#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/in/Instruction.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NULLABLEMETHODCALLINSTRUCTION_CTOR_OFFSET UNITYSDK_OFFSET(0x20FCC720)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NULLABLEMETHODCALLINSTRUCTION_GET_CONSUMEDSTACK_OFFSET UNITYSDK_OFFSET(0x20FCC6C0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NULLABLEMETHODCALLINSTRUCTION_GET_PRODUCEDSTACK_OFFSET UNITYSDK_OFFSET(0x20FCC6D0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NULLABLEMETHODCALLINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET UNITYSDK_OFFSET(0x20FCC6E0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NULLABLEMETHODCALLINSTRUCTION_CREATE_OFFSET UNITYSDK_OFFSET(0x20FCC730)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NULLABLEMETHODCALLINSTRUCTION_CREATEGETVALUE_OFFSET UNITYSDK_OFFSET(0x20FCCB00)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct NullableMethodCallInstruction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3644u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_toString = 0x56750u;
    static constexpr ::std::uint32_t kStatic_s_hasValue = 0x56758u;
    static constexpr ::std::uint32_t kStatic_s_getHashCode = 0x56760u;
    static constexpr ::std::uint32_t kStatic_s_getValueOrDefault1 = 0x56768u;
    static constexpr ::std::uint32_t kStatic_s_value = 0x56770u;
    static constexpr ::std::uint32_t kStatic_s_equals = 0x56778u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FCC720u;
    static constexpr ::std::uintptr_t kRva_get_ConsumedStack = 0x20FCC6C0u;
    static constexpr int kSlot_get_ConsumedStack = 4;
    static constexpr ::std::uintptr_t kRva_get_ProducedStack = 0x20FCC6D0u;
    static constexpr int kSlot_get_ProducedStack = 5;
    static constexpr ::std::uintptr_t kRva_get_InstructionName = 0x20FCC6E0u;
    static constexpr int kSlot_get_InstructionName = 9;
    static constexpr ::std::uintptr_t kRva_Create = 0x20FCC730u;
    static constexpr ::std::uintptr_t kRva_CreateGetValue = 0x20FCCB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NullableMethodCallInstruction_TypeDefinitionIndex = 3644u;
#pragma pack(push, 1)
class NullableMethodCallInstruction : public ::System::Linq::Expressions::Interpreter::Instruction {
public:
    using HasValue = ::System::Linq::Expressions::Interpreter::NullableMethodCallInstruction__HasValue;
    using GetValue = ::System::Linq::Expressions::Interpreter::NullableMethodCallInstruction__GetValue;
    using GetValueOrDefault = ::System::Linq::Expressions::Interpreter::NullableMethodCallInstruction__GetValueOrDefault;
    using GetValueOrDefault1 = ::System::Linq::Expressions::Interpreter::NullableMethodCallInstruction__GetValueOrDefault1;
    using EqualsClass = ::System::Linq::Expressions::Interpreter::NullableMethodCallInstruction__EqualsClass;
    using ToStringClass = ::System::Linq::Expressions::Interpreter::NullableMethodCallInstruction__ToStringClass;
    using GetHashCodeClass = ::System::Linq::Expressions::Interpreter::NullableMethodCallInstruction__GetHashCodeClass;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::NullableMethodCallInstruction** StaticGet_s_toString() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::NullableMethodCallInstruction**>(::Il2CppClass::GetStaticFieldFromIndex(NullableMethodCallInstruction_TypeDefinitionIndex, 0x56750u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::NullableMethodCallInstruction** StaticGet_s_hasValue() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::NullableMethodCallInstruction**>(::Il2CppClass::GetStaticFieldFromIndex(NullableMethodCallInstruction_TypeDefinitionIndex, 0x56758u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::NullableMethodCallInstruction** StaticGet_s_getHashCode() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::NullableMethodCallInstruction**>(::Il2CppClass::GetStaticFieldFromIndex(NullableMethodCallInstruction_TypeDefinitionIndex, 0x56760u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::NullableMethodCallInstruction** StaticGet_s_getValueOrDefault1() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::NullableMethodCallInstruction**>(::Il2CppClass::GetStaticFieldFromIndex(NullableMethodCallInstruction_TypeDefinitionIndex, 0x56768u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::NullableMethodCallInstruction** StaticGet_s_value() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::NullableMethodCallInstruction**>(::Il2CppClass::GetStaticFieldFromIndex(NullableMethodCallInstruction_TypeDefinitionIndex, 0x56770u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::NullableMethodCallInstruction** StaticGet_s_equals() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::NullableMethodCallInstruction**>(::Il2CppClass::GetStaticFieldFromIndex(NullableMethodCallInstruction_TypeDefinitionIndex, 0x56778u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FCC720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NULLABLEMETHODCALLINSTRUCTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NULLABLEMETHODCALLINSTRUCTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConsumedStack = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsumedStack { static constexpr ::std::uintptr_t rva = 0x20FCC6C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ConsumedStack"; using Fn = Fn_get_ConsumedStack; };
    ::System::Int32 get_ConsumedStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NULLABLEMETHODCALLINSTRUCTION_GET_CONSUMEDSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NULLABLEMETHODCALLINSTRUCTION_GET_CONSUMEDSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ConsumedStack() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ProducedStack = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProducedStack { static constexpr ::std::uintptr_t rva = 0x20FCC6D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ProducedStack"; using Fn = Fn_get_ProducedStack; };
    ::System::Int32 get_ProducedStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NULLABLEMETHODCALLINSTRUCTION_GET_PRODUCEDSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NULLABLEMETHODCALLINSTRUCTION_GET_PRODUCEDSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ProducedStack() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_InstructionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstructionName { static constexpr ::std::uintptr_t rva = 0x20FCC6E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_InstructionName"; using Fn = Fn_get_InstructionName; };
    ::System::String* get_InstructionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NULLABLEMETHODCALLINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NULLABLEMETHODCALLINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_InstructionName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Create = ::System::Linq::Expressions::Interpreter::Instruction* (*)(::System::String*, ::System::Int32, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x20FCC730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Linq::Expressions::Interpreter::Instruction* Create(::System::String* a1, ::System::Int32 a2, ::System::Reflection::MethodInfo_* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NULLABLEMETHODCALLINSTRUCTION_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction* (*)(::System::String*, ::System::Int32, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NULLABLEMETHODCALLINSTRUCTION_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateGetValue = ::System::Linq::Expressions::Interpreter::Instruction* (*)(const ::MethodInfo*);
    struct Hook_CreateGetValue { static constexpr ::std::uintptr_t rva = 0x20FCCB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateGetValue"; using Fn = Fn_CreateGetValue; };
    static ::System::Linq::Expressions::Interpreter::Instruction* CreateGetValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NULLABLEMETHODCALLINSTRUCTION_CREATEGETVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NULLABLEMETHODCALLINSTRUCTION_CREATEGETVALUE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NullableMethodCallInstruction) == 0x10, "NullableMethodCallInstruction size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
