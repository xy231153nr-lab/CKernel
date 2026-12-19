# Rules
- this document sets forth the rules of the Leah standard
## Rule-set 1
- 1.Disallow complex control flow.*[1]
- 2.All loops must have a known upper bound.*[1] in order for a checking tool to verify
- 3.Disallow dynamic memory management post-initialisation.*[1]
- 4.No more than 60 lines per function. Not including the name of the function or "{" and "}".
- 5.All Data objects should be declared within the smallest possible scope.
- 6.All called functions must return a valid value and caller must validate all provided parameters
- 7.The use of the pre-processor must be limited to the inclusion of header files and simple macros definitions. Token pasting, variable argument lists (ellipses), and recursive macro calls are not allowed. All macros must expand into complete syntactic units. The use of conditional compilation directives must be kept to a minimum.
- 8.The use of pointers must be restricted. Specifically, no more than one level of de-reference should be used. Pointer de-reference operations may not be hidden in macro definitions or inside typedef declarations. Function pointers are not permitted.
- 9.All code must be compiled, from the first day of development, with all compiler warnings enabled at the most pedantic setting available. All code must compile without warnings. All code must also be checked daily with at least one, but preferably more than one, strong static source code analyzer and should pass all analyses with zero warnings.
## Rule-set 2
- 1.functions and comments must provide valid information and must be clear minimal
- 2.function comments must follow the set structure this being:<br/>
function:FunctionName<br/>
parameters:list parameters use [N/A] if it has no parameters<br/>
returns:return value<br/>
info:(optional)<br/>
*[2]*[3]*[4]
- 3.Functions must be named using Pascal casing eg)
PascalCase(foo)*[1]
- 4.all functions must have compliant comments
- 5.standard return functions must end with "_"<br/>
- 6. All functions must use {} No exceptions
- 7. Additionally functions should have one instruction per line<br/>
*[1]unless non-compliance with said rule can be reasonably justified.<br/>
*[2] validity is defined in this context as able to provide clarity in understanding how a function works<br/>
*[3] functions can be omitted in the case of main() and start() or similar<br/>
*[4]this results in the use of void for functions being strictly forbidden*[1]
# Extra rules
- standard return codes are as follows:
- -1(special error),0(general error),1(success)
- true is 1 .false is 0.
- no interface or similar should be given more information or permissions than should be required to execute a task.
- AI usage policy refer to the Gentoo AI policy.
- endif macro requires a comment showing which block its ending
# Document info
Document version 6
