#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/lo/LocalDefinition.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLES_CTOR_OFFSET UNITYSDK_OFFSET(0x20FC3860)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLES_DEFINELOCAL_OFFSET UNITYSDK_OFFSET(0x20FC3090)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLES_UNDEFINELOCAL_OFFSET UNITYSDK_OFFSET(0x20FC32C0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLES_BOX_OFFSET UNITYSDK_OFFSET(0x20FC3400)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLES_GET_LOCALCOUNT_OFFSET UNITYSDK_OFFSET(0x20FC35F0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLES_TRYGETLOCALORCLOSURE_OFFSET UNITYSDK_OFFSET(0x20FC3600)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLES_GET_CLOSUREVARIABLES_OFFSET UNITYSDK_OFFSET(0x20FC3710)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLES_ADDCLOSUREVARIABLE_OFFSET UNITYSDK_OFFSET(0x20FC3720)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct LocalVariables_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3521u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__closureVariables = 0x10u;
    static constexpr ::std::size_t kField__variables = 0x18u;
    static constexpr ::std::size_t kField__localCount = 0x20u;
    static constexpr ::std::size_t kField__maxLocalCount = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FC3860u;
    static constexpr ::std::uintptr_t kRva_DefineLocal = 0x20FC3090u;
    static constexpr ::std::uintptr_t kRva_UndefineLocal = 0x20FC32C0u;
    static constexpr ::std::uintptr_t kRva_Box = 0x20FC3400u;
    static constexpr ::std::uintptr_t kRva_get_LocalCount = 0x20FC35F0u;
    static constexpr ::std::uintptr_t kRva_TryGetLocalOrClosure = 0x20FC3600u;
    static constexpr ::std::uintptr_t kRva_get_ClosureVariables = 0x20FC3710u;
    static constexpr ::std::uintptr_t kRva_AddClosureVariable = 0x20FC3720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocalVariables_TypeDefinitionIndex = 3521u;
#pragma pack(push, 1)
class LocalVariables : public ::Il2CppObject {
public:
    using VariableScope = ::System::Linq::Expressions::Interpreter::LocalVariables__VariableScope;
    ::Il2CppDictionary<::System::Linq::Expressions::ParameterExpression*, ::System::Linq::Expressions::Interpreter::LocalVariable*>* _closureVariables; // 0x10
    ::Il2CppObject* _variables; // 0x18
    ::System::Int32 _localCount; // 0x20
    ::System::Int32 _maxLocalCount; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FC3860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DefineLocal = ::System::Linq::Expressions::Interpreter::LocalDefinition (*)(void*, ::System::Linq::Expressions::ParameterExpression*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DefineLocal { static constexpr ::std::uintptr_t rva = 0x20FC3090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DefineLocal"; using Fn = Fn_DefineLocal; };
    ::System::Linq::Expressions::Interpreter::LocalDefinition DefineLocal(::System::Linq::Expressions::ParameterExpression* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLES_DEFINELOCAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::LocalDefinition (*)(void*, ::System::Linq::Expressions::ParameterExpression*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLES_DEFINELOCAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UndefineLocal = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::LocalDefinition, ::System::Int32, const ::MethodInfo*);
    struct Hook_UndefineLocal { static constexpr ::std::uintptr_t rva = 0x20FC32C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UndefineLocal"; using Fn = Fn_UndefineLocal; };
    ::System::Void UndefineLocal(::System::Linq::Expressions::Interpreter::LocalDefinition a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLES_UNDEFINELOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::LocalDefinition, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLES_UNDEFINELOCAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Box = ::System::Void (*)(void*, ::System::Linq::Expressions::ParameterExpression*, ::System::Linq::Expressions::Interpreter::InstructionList*, const ::MethodInfo*);
    struct Hook_Box { static constexpr ::std::uintptr_t rva = 0x20FC3400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Box"; using Fn = Fn_Box; };
    ::System::Void Box(::System::Linq::Expressions::ParameterExpression* a1, ::System::Linq::Expressions::Interpreter::InstructionList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLES_BOX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::ParameterExpression*, ::System::Linq::Expressions::Interpreter::InstructionList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLES_BOX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_LocalCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalCount { static constexpr ::std::uintptr_t rva = 0x20FC35F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalCount"; using Fn = Fn_get_LocalCount; };
    ::System::Int32 get_LocalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLES_GET_LOCALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLES_GET_LOCALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetLocalOrClosure = ::System::Boolean (*)(void*, ::System::Linq::Expressions::ParameterExpression*, ::System::Linq::Expressions::Interpreter::LocalVariable**, const ::MethodInfo*);
    struct Hook_TryGetLocalOrClosure { static constexpr ::std::uintptr_t rva = 0x20FC3600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetLocalOrClosure"; using Fn = Fn_TryGetLocalOrClosure; };
    ::System::Boolean TryGetLocalOrClosure(::System::Linq::Expressions::ParameterExpression* a1, ::System::Linq::Expressions::Interpreter::LocalVariable** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLES_TRYGETLOCALORCLOSURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Linq::Expressions::ParameterExpression*, ::System::Linq::Expressions::Interpreter::LocalVariable**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLES_TRYGETLOCALORCLOSURE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ClosureVariables = ::Il2CppDictionary<::System::Linq::Expressions::ParameterExpression*, ::System::Linq::Expressions::Interpreter::LocalVariable*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClosureVariables { static constexpr ::std::uintptr_t rva = 0x20FC3710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClosureVariables"; using Fn = Fn_get_ClosureVariables; };
    ::Il2CppDictionary<::System::Linq::Expressions::ParameterExpression*, ::System::Linq::Expressions::Interpreter::LocalVariable*>* get_ClosureVariables(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLES_GET_CLOSUREVARIABLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Linq::Expressions::ParameterExpression*, ::System::Linq::Expressions::Interpreter::LocalVariable*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLES_GET_CLOSUREVARIABLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddClosureVariable = ::System::Linq::Expressions::Interpreter::LocalVariable* (*)(void*, ::System::Linq::Expressions::ParameterExpression*, const ::MethodInfo*);
    struct Hook_AddClosureVariable { static constexpr ::std::uintptr_t rva = 0x20FC3720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddClosureVariable"; using Fn = Fn_AddClosureVariable; };
    ::System::Linq::Expressions::Interpreter::LocalVariable* AddClosureVariable(::System::Linq::Expressions::ParameterExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLES_ADDCLOSUREVARIABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::LocalVariable* (*)(void*, ::System::Linq::Expressions::ParameterExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLES_ADDCLOSUREVARIABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocalVariables) == 0x28, "LocalVariables size mismatch");
static_assert(offsetof(LocalVariables, _closureVariables) == 0x10, "LocalVariables._closureVariables offset mismatch");
static_assert(offsetof(LocalVariables, _variables) == 0x18, "LocalVariables._variables offset mismatch");
static_assert(offsetof(LocalVariables, _localCount) == 0x20, "LocalVariables._localCount offset mismatch");
static_assert(offsetof(LocalVariables, _maxLocalCount) == 0x24, "LocalVariables._maxLocalCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
