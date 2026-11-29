import os

Import("env", "projenv")

CONFIG_KEYS = (
    "WIFI_SSID",
    "WIFI_PASSWORD",
    "TIME_ZONE",
    "API_KEY",
    "LOCATION",
)


def parse_dotenv(path):
    values = {}
    if not os.path.isfile(path):
        return values
    with open(path, "r", encoding="utf-8") as f:
        for raw_line in f:
            line = raw_line.strip()
            if not line or line.startswith("#") or "=" not in line:
                continue
            key, val = line.split("=", 1)
            key = key.strip()
            val = val.strip()
            if len(val) >= 2 and val[0] == val[-1] and val[0] in ("'", '"'):
                val = val[1:-1]
            values[key] = val
    return values


dotenv_values = parse_dotenv(os.path.join(env["PROJECT_DIR"], ".env"))
defines = []

for key in CONFIG_KEYS:
    value = os.environ.get(key)
    if value is None or value == "":
        value = dotenv_values.get(key)
    if value is not None and value != "":
        defines.append((key, projenv.StringifyMacro(value)))

if defines:
    projenv.Append(CPPDEFINES=defines)
