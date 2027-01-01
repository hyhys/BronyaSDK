#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/in/Instruction.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_GREATERTHANOREQUALINSTRUCTION_CTOR_OFFSET UNITYSDK_OFFSET(0x20F94CE0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_GREATERTHANOREQUALINSTRUCTION_GET_CONSUMEDSTACK_OFFSET UNITYSDK_OFFSET(0x20F94C80)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_GREATERTHANOREQUALINSTRUCTION_GET_PRODUCEDSTACK_OFFSET UNITYSDK_OFFSET(0x20F94C90)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_GREATERTHANOREQUALINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET UNITYSDK_OFFSET(0x20F94CA0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_GREATERTHANOREQUALINSTRUCTION_CREATE_OFFSET UNITYSDK_OFFSET(0x20F94CF0)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct GreaterThanOrEqualInstruction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3413u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__nullValue = 0x10u;
    static constexpr ::std::uint32_t kStatic_s_UInt32 = 0x52170u;
    static constexpr ::std::uint32_t kStatic_s_Single = 0x52178u;
    static constexpr ::std::uint32_t kStatic_s_liftedToNullUInt16 = 0x52180u;
    static constexpr ::std::uint32_t kStatic_s_liftedToNullInt16 = 0x52188u;
    static constexpr ::std::uint32_t kStatic_s_liftedToNullUInt64 = 0x52190u;
    static constexpr ::std::uint32_t kStatic_s_liftedToNullInt32 = 0x52198u;
    static constexpr ::std::uint32_t kStatic_s_liftedToNullChar = 0x521A0u;
    static constexpr ::std::uint32_t kStatic_s_liftedToNullInt64 = 0x521A8u;
    static constexpr ::std::uint32_t kStatic_s_liftedToNullByte = 0x521B0u;
    static constexpr ::std::uint32_t kStatic_s_Char = 0x521B8u;
    static constexpr ::std::uint32_t kStatic_s_Double = 0x521C0u;
    static constexpr ::std::uint32_t kStatic_s_liftedToNullSByte = 0x521C8u;
    static constexpr ::std::uint32_t kStatic_s_Int32 = 0x521D0u;
    static constexpr ::std::uint32_t kStatic_s_SByte = 0x521D8u;
    static constexpr ::std::uint32_t kStatic_s_UInt64 = 0x521E0u;
    static constexpr ::std::uint32_t kStatic_s_Int64 = 0x521E8u;
    static constexpr ::std::uint32_t kStatic_s_liftedToNullDouble = 0x521F0u;
    static constexpr ::std::uint32_t kStatic_s_liftedToNullUInt32 = 0x521F8u;
    static constexpr ::std::uint32_t kStatic_s_liftedToNullSingle = 0x52200u;
    static constexpr ::std::uint32_t kStatic_s_Int16 = 0x52208u;
    static constexpr ::std::uint32_t kStatic_s_UInt16 = 0x52210u;
    static constexpr ::std::uint32_t kStatic_s_Byte = 0x52218u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F94CE0u;
    static constexpr ::std::uintptr_t kRva_get_ConsumedStack = 0x20F94C80u;
    static constexpr int kSlot_get_ConsumedStack = 4;
    static constexpr ::std::uintptr_t kRva_get_ProducedStack = 0x20F94C90u;
    static constexpr int kSlot_get_ProducedStack = 5;
    static constexpr ::std::uintptr_t kRva_get_InstructionName = 0x20F94CA0u;
    static constexpr int kSlot_get_InstructionName = 9;
    static constexpr ::std::uintptr_t kRva_Create = 0x20F94CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GreaterThanOrEqualInstruction_TypeDefinitionIndex = 3413u;
#pragma pack(push, 1)
class GreaterThanOrEqualInstruction : public ::System::Linq::Expressions::Interpreter::Instruction {
public:
    using GreaterThanOrEqualSByte = ::System::Linq::Expressions::Interpreter::GreaterThanOrEqualInstruction__GreaterThanOrEqualSByte;
    using GreaterThanOrEqualInt16 = ::System::Linq::Expressions::Interpreter::GreaterThanOrEqualInstruction__GreaterThanOrEqualInt16;
    using GreaterThanOrEqualChar = ::System::Linq::Expressions::Interpreter::GreaterThanOrEqualInstruction__GreaterThanOrEqualChar;
    using GreaterThanOrEqualInt32 = ::System::Linq::Expressions::Interpreter::GreaterThanOrEqualInstruction__GreaterThanOrEqualInt32;
    using GreaterThanOrEqualInt64 = ::System::Linq::Expressions::Interpreter::GreaterThanOrEqualInstruction__GreaterThanOrEqualInt64;
    using GreaterThanOrEqualByte = ::System::Linq::Expressions::Interpreter::GreaterThanOrEqualInstruction__GreaterThanOrEqualByte;
    using GreaterThanOrEqualUInt16 = ::System::Linq::Expressions::Interpreter::GreaterThanOrEqualInstruction__GreaterThanOrEqualUInt16;
    using GreaterThanOrEqualUInt32 = ::System::Linq::Expressions::Interpreter::GreaterThanOrEqualInstruction__GreaterThanOrEqualUInt32;
    using GreaterThanOrEqualUInt64 = ::System::Linq::Expressions::Interpreter::GreaterThanOrEqualInstruction__GreaterThanOrEqualUInt64;
    using GreaterThanOrEqualSingle = ::System::Linq::Expressions::Interpreter::GreaterThanOrEqualInstruction__GreaterThanOrEqualSingle;
    using GreaterThanOrEqualDouble = ::System::Linq::Expressions::Interpreter::GreaterThanOrEqualInstruction__GreaterThanOrEqualDouble;
    ::Il2CppObject* _nullValue; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_UInt32() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanOrEqualInstruction_TypeDefinitionIndex, 0x52170u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Single() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanOrEqualInstruction_TypeDefinitionIndex, 0x52178u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_liftedToNullUInt16() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanOrEqualInstruction_TypeDefinitionIndex, 0x52180u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_liftedToNullInt16() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanOrEqualInstruction_TypeDefinitionIndex, 0x52188u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_liftedToNullUInt64() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanOrEqualInstruction_TypeDefinitionIndex, 0x52190u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_liftedToNullInt32() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanOrEqualInstruction_TypeDefinitionIndex, 0x52198u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_liftedToNullChar() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanOrEqualInstruction_TypeDefinitionIndex, 0x521A0u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_liftedToNullInt64() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanOrEqualInstruction_TypeDefinitionIndex, 0x521A8u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_liftedToNullByte() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanOrEqualInstruction_TypeDefinitionIndex, 0x521B0u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Char() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanOrEqualInstruction_TypeDefinitionIndex, 0x521B8u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Double() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanOrEqualInstruction_TypeDefinitionIndex, 0x521C0u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_liftedToNullSByte() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanOrEqualInstruction_TypeDefinitionIndex, 0x521C8u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Int32() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanOrEqualInstruction_TypeDefinitionIndex, 0x521D0u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_SByte() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanOrEqualInstruction_TypeDefinitionIndex, 0x521D8u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_UInt64() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanOrEqualInstruction_TypeDefinitionIndex, 0x521E0u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Int64() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanOrEqualInstruction_TypeDefinitionIndex, 0x521E8u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_liftedToNullDouble() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanOrEqualInstruction_TypeDefinitionIndex, 0x521F0u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_liftedToNullUInt32() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanOrEqualInstruction_TypeDefinitionIndex, 0x521F8u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_liftedToNullSingle() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanOrEqualInstruction_TypeDefinitionIndex, 0x52200u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Int16() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanOrEqualInstruction_TypeDefinitionIndex, 0x52208u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_UInt16() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanOrEqualInstruction_TypeDefinitionIndex, 0x52210u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Byte() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanOrEqualInstruction_TypeDefinitionIndex, 0x52218u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F94CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_GREATERTHANOREQUALINSTRUCTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_GREATERTHANOREQUALINSTRUCTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConsumedStack = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsumedStack { static constexpr ::std::uintptr_t rva = 0x20F94C80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ConsumedStack"; using Fn = Fn_get_ConsumedStack; };
    ::System::Int32 get_ConsumedStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_GREATERTHANOREQUALINSTRUCTION_GET_CONSUMEDSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_GREATERTHANOREQUALINSTRUCTION_GET_CONSUMEDSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ConsumedStack() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ProducedStack = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProducedStack { static constexpr ::std::uintptr_t rva = 0x20F94C90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ProducedStack"; using Fn = Fn_get_ProducedStack; };
    ::System::Int32 get_ProducedStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_GREATERTHANOREQUALINSTRUCTION_GET_PRODUCEDSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_GREATERTHANOREQUALINSTRUCTION_GET_PRODUCEDSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ProducedStack() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_InstructionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstructionName { static constexpr ::std::uintptr_t rva = 0x20F94CA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_InstructionName"; using Fn = Fn_get_InstructionName; };
    ::System::String* get_InstructionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_GREATERTHANOREQUALINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_GREATERTHANOREQUALINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_InstructionName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Create = ::System::Linq::Expressions::Interpreter::Instruction* (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x20F94CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Linq::Expressions::Interpreter::Instruction* Create(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_GREATERTHANOREQUALINSTRUCTION_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction* (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_GREATERTHANOREQUALINSTRUCTION_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GreaterThanOrEqualInstruction) == 0x18, "GreaterThanOrEqualInstruction size mismatch");
static_assert(offsetof(GreaterThanOrEqualInstruction, _nullValue) == 0x10, "GreaterThanOrEqualInstruction._nullValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
