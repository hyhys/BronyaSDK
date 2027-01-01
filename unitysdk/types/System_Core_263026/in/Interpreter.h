#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/in/InstructionArray.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETER_CTOR_OFFSET UNITYSDK_OFFSET(0x20FA22E0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETER_CCTOR_OFFSET UNITYSDK_OFFSET(0x20FA24B0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x20FA2340)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETER_GET_LOCALCOUNT_OFFSET UNITYSDK_OFFSET(0x20FA2350)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETER_GET_CLOSURESIZE_OFFSET UNITYSDK_OFFSET(0x20F8A4A0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETER_GET_INSTRUCTIONS_OFFSET UNITYSDK_OFFSET(0x20FA2360)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETER_GET_CLOSUREVARIABLES_OFFSET UNITYSDK_OFFSET(0x20FA2380)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETER_RUN_OFFSET UNITYSDK_OFFSET(0x20FA2390)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct Interpreter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3439u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__instructions = 0x10u;
    static constexpr ::std::size_t kField_m_ClosureVariables_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField__debugInfos = 0x40u;
    static constexpr ::std::size_t kField__objects = 0x48u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField__labels = 0x58u;
    static constexpr ::std::size_t kField_m_LocalCount_k_u_BackingField = 0x60u;
    static constexpr ::std::uint32_t kStatic_NoValue = 0x51E00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FA22E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20FA24B0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x20FA2340u;
    static constexpr ::std::uintptr_t kRva_get_LocalCount = 0x20FA2350u;
    static constexpr ::std::uintptr_t kRva_get_ClosureSize = 0x20F8A4A0u;
    static constexpr ::std::uintptr_t kRva_get_Instructions = 0x20FA2360u;
    static constexpr ::std::uintptr_t kRva_get_ClosureVariables = 0x20FA2380u;
    static constexpr ::std::uintptr_t kRva_Run = 0x20FA2390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Interpreter_TypeDefinitionIndex = 3439u;
#pragma pack(push, 1)
class Interpreter : public ::Il2CppObject {
public:
    ::System::Linq::Expressions::Interpreter::InstructionArray _instructions; // 0x10
    ::Il2CppDictionary<::System::Linq::Expressions::ParameterExpression*, ::System::Linq::Expressions::Interpreter::LocalVariable*>* m_ClosureVariables_k_u_BackingField; // 0x38
    ::Il2CppArray<::System::Linq::Expressions::Interpreter::DebugInfo*>* _debugInfos; // 0x40
    ::Il2CppArray<::Il2CppObject*>* _objects; // 0x48
    ::System::String* m_Name_k_u_BackingField; // 0x50
    ::Il2CppArray<::System::Linq::Expressions::Interpreter::RuntimeLabel>* _labels; // 0x58
    ::System::Int32 m_LocalCount_k_u_BackingField; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_NoValue() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Interpreter_TypeDefinitionIndex, 0x51E00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Linq::Expressions::Interpreter::LocalVariables*, ::System::Linq::Expressions::Interpreter::InstructionArray, ::Il2CppArray<::System::Linq::Expressions::Interpreter::DebugInfo*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FA22E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Linq::Expressions::Interpreter::LocalVariables* a2, ::System::Linq::Expressions::Interpreter::InstructionArray a3, ::Il2CppArray<::System::Linq::Expressions::Interpreter::DebugInfo*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Linq::Expressions::Interpreter::LocalVariables*, ::System::Linq::Expressions::Interpreter::InstructionArray, ::Il2CppArray<::System::Linq::Expressions::Interpreter::DebugInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20FA24B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x20FA2340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETER_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETER_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LocalCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalCount { static constexpr ::std::uintptr_t rva = 0x20FA2350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalCount"; using Fn = Fn_get_LocalCount; };
    ::System::Int32 get_LocalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETER_GET_LOCALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETER_GET_LOCALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClosureSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClosureSize { static constexpr ::std::uintptr_t rva = 0x20F8A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClosureSize"; using Fn = Fn_get_ClosureSize; };
    ::System::Int32 get_ClosureSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETER_GET_CLOSURESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETER_GET_CLOSURESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instructions = ::System::Linq::Expressions::Interpreter::InstructionArray (*)(void*, const ::MethodInfo*);
    struct Hook_get_Instructions { static constexpr ::std::uintptr_t rva = 0x20FA2360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instructions"; using Fn = Fn_get_Instructions; };
    ::System::Linq::Expressions::Interpreter::InstructionArray get_Instructions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETER_GET_INSTRUCTIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::InstructionArray (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETER_GET_INSTRUCTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClosureVariables = ::Il2CppDictionary<::System::Linq::Expressions::ParameterExpression*, ::System::Linq::Expressions::Interpreter::LocalVariable*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClosureVariables { static constexpr ::std::uintptr_t rva = 0x20FA2380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClosureVariables"; using Fn = Fn_get_ClosureVariables; };
    ::Il2CppDictionary<::System::Linq::Expressions::ParameterExpression*, ::System::Linq::Expressions::Interpreter::LocalVariable*>* get_ClosureVariables(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETER_GET_CLOSUREVARIABLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Linq::Expressions::ParameterExpression*, ::System::Linq::Expressions::Interpreter::LocalVariable*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETER_GET_CLOSUREVARIABLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Run = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::InterpretedFrame*, const ::MethodInfo*);
    struct Hook_Run { static constexpr ::std::uintptr_t rva = 0x20FA2390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Run"; using Fn = Fn_Run; };
    ::System::Void Run(::System::Linq::Expressions::Interpreter::InterpretedFrame* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETER_RUN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::InterpretedFrame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETER_RUN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Interpreter) == 0x68, "Interpreter size mismatch");
static_assert(offsetof(Interpreter, _instructions) == 0x10, "Interpreter._instructions offset mismatch");
static_assert(offsetof(Interpreter, m_ClosureVariables_k_u_BackingField) == 0x38, "Interpreter.m_ClosureVariables_k_u_BackingField offset mismatch");
static_assert(offsetof(Interpreter, _debugInfos) == 0x40, "Interpreter._debugInfos offset mismatch");
static_assert(offsetof(Interpreter, _objects) == 0x48, "Interpreter._objects offset mismatch");
static_assert(offsetof(Interpreter, m_Name_k_u_BackingField) == 0x50, "Interpreter.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(Interpreter, _labels) == 0x58, "Interpreter._labels offset mismatch");
static_assert(offsetof(Interpreter, m_LocalCount_k_u_BackingField) == 0x60, "Interpreter.m_LocalCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
