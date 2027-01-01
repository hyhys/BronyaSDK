#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLES_VARIABLESCOPE_CTOR_OFFSET UNITYSDK_OFFSET(0x20FC32A0)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct LocalVariables__VariableScope_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3522u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Parent = 0x10u;
    static constexpr ::std::size_t kField_ChildScopes = 0x18u;
    static constexpr ::std::size_t kField_Variable = 0x20u;
    static constexpr ::std::size_t kField_Stop = 0x28u;
    static constexpr ::std::size_t kField_Start = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FC32A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocalVariables__VariableScope_TypeDefinitionIndex = 3522u;
#pragma pack(push, 1)
class LocalVariables__VariableScope : public ::Il2CppObject {
public:
    ::System::Linq::Expressions::Interpreter::LocalVariables__VariableScope* Parent; // 0x10
    ::Il2CppList<::System::Linq::Expressions::Interpreter::LocalVariables__VariableScope*>* ChildScopes; // 0x18
    ::System::Linq::Expressions::Interpreter::LocalVariable* Variable; // 0x20
    ::System::Int32 Stop; // 0x28
    ::System::Int32 Start; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::LocalVariable*, ::System::Int32, ::System::Linq::Expressions::Interpreter::LocalVariables__VariableScope*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FC32A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Linq::Expressions::Interpreter::LocalVariable* a1, ::System::Int32 a2, ::System::Linq::Expressions::Interpreter::LocalVariables__VariableScope* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLES_VARIABLESCOPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::LocalVariable*, ::System::Int32, ::System::Linq::Expressions::Interpreter::LocalVariables__VariableScope*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLES_VARIABLESCOPE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocalVariables__VariableScope) == 0x30, "LocalVariables__VariableScope size mismatch");
static_assert(offsetof(LocalVariables__VariableScope, Parent) == 0x10, "LocalVariables__VariableScope.Parent offset mismatch");
static_assert(offsetof(LocalVariables__VariableScope, ChildScopes) == 0x18, "LocalVariables__VariableScope.ChildScopes offset mismatch");
static_assert(offsetof(LocalVariables__VariableScope, Variable) == 0x20, "LocalVariables__VariableScope.Variable offset mismatch");
static_assert(offsetof(LocalVariables__VariableScope, Stop) == 0x28, "LocalVariables__VariableScope.Stop offset mismatch");
static_assert(offsetof(LocalVariables__VariableScope, Start) == 0x2C, "LocalVariables__VariableScope.Start offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
