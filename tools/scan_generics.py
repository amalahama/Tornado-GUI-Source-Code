import re

TARGET_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\mission\mission_save_load.c"

with open(TARGET_PATH, "r", encoding="utf-8") as f:
    text = f.read()

pat_generic = re.compile(r'\b(?:param_\d+|[a-z]{1,3}Var\d+|unaff_[A-Za-z0-9_]+|in_[A-Za-z0-9_]+|[uicapb]{1,2}Stack_?[0-9a-fA-F]+|extraout_[A-Za-z0-9_]+)\b')
all_generics = set(pat_generic.findall(text))
print(f"Total unique generic variable names across mission_save_load.c: {len(all_generics)}")

# Let's break them down by category
params = sorted([v for v in all_generics if v.startswith('param_')])
vars_ = sorted([v for v in all_generics if re.match(r'^[a-z]{1,3}Var\d+$', v)])
stacks = sorted([v for v in all_generics if 'Stack' in v])
unaffs = sorted([v for v in all_generics if v.startswith('unaff_') or v.startswith('in_')])
extraouts = sorted([v for v in all_generics if v.startswith('extraout_')])

print(f"param_*: {len(params)} -> {params}")
print(f"Var*: {len(vars_)} -> {vars_}")
print(f"Stack*: {len(stacks)} -> {stacks}")
print(f"unaff_/in_*: {len(unaffs)} -> {unaffs}")
print(f"extraout_*: {len(extraouts)} -> {extraouts}")
