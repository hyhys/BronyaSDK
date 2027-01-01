#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/in/Instruction.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_EQUALINSTRUCTION_CTOR_OFFSET UNITYSDK_OFFSET(0x20F8F110)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_EQUALINSTRUCTION_GET_CONSUMEDSTACK_OFFSET UNITYSDK_OFFSET(0x20F8F0B0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_EQUALINSTRUCTION_GET_PRODUCEDSTACK_OFFSET UNITYSDK_OFFSET(0x20F8F0C0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_EQUALINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET UNITYSDK_OFFSET(0x20F8F0D0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_EQUALINSTRUCTION_CREATE_OFFSET UNITYSDK_OFFSET(0x20F8F120)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct EqualInstruction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3360u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_Int32LiftedToNull = 0x51A00u;
    static constexpr ::std::uint32_t kStatic_s_UInt16LiftedToNull = 0x51A08u;
    static constexpr ::std::uint32_t kStatic_s_UInt32LiftedToNull = 0x51A10u;
    static constexpr ::std::uint32_t kStatic_s_Int16 = 0x51A18u;
    static constexpr ::std::uint32_t kStatic_s_Int64LiftedToNull = 0x51A20u;
    static constexpr ::std::uint32_t kStatic_s_SByte = 0x51A28u;
    static constexpr ::std::uint32_t kStatic_s_CharLiftedToNull = 0x51A30u;
    static constexpr ::std::uint32_t kStatic_s_ByteLiftedToNull = 0x51A38u;
    static constexpr ::std::uint32_t kStatic_s_DoubleLiftedToNull = 0x51A40u;
    static constexpr ::std::uint32_t kStatic_s_UInt64LiftedToNull = 0x51A48u;
    static constexpr ::std::uint32_t kStatic_s_Single = 0x51A50u;
    static constexpr ::std::uint32_t kStatic_s_Int32 = 0x51A58u;
    static constexpr ::std::uint32_t kStatic_s_Int16LiftedToNull = 0x51A60u;
    static constexpr ::std::uint32_t kStatic_s_Char = 0x51A68u;
    static constexpr ::std::uint32_t kStatic_s_UInt64 = 0x51A70u;
    static constexpr ::std::uint32_t kStatic_s_BooleanLiftedToNull = 0x51A78u;
    static constexpr ::std::uint32_t kStatic_s_SingleLiftedToNull = 0x51A80u;
    static constexpr ::std::uint32_t kStatic_s_UInt16 = 0x51A88u;
    static constexpr ::std::uint32_t kStatic_s_Byte = 0x51A90u;
    static constexpr ::std::uint32_t kStatic_s_Int64 = 0x51A98u;
    static constexpr ::std::uint32_t kStatic_s_Boolean = 0x51AA0u;
    static constexpr ::std::uint32_t kStatic_s_reference = 0x51AA8u;
    static constexpr ::std::uint32_t kStatic_s_Double = 0x51AB0u;
    static constexpr ::std::uint32_t kStatic_s_SByteLiftedToNull = 0x51AB8u;
    static constexpr ::std::uint32_t kStatic_s_UInt32 = 0x51AC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F8F110u;
    static constexpr ::std::uintptr_t kRva_get_ConsumedStack = 0x20F8F0B0u;
    static constexpr int kSlot_get_ConsumedStack = 4;
    static constexpr ::std::uintptr_t kRva_get_ProducedStack = 0x20F8F0C0u;
    static constexpr int kSlot_get_ProducedStack = 5;
    static constexpr ::std::uintptr_t kRva_get_InstructionName = 0x20F8F0D0u;
    static constexpr int kSlot_get_InstructionName = 9;
    static constexpr ::std::uintptr_t kRva_Create = 0x20F8F120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EqualInstruction_TypeDefinitionIndex = 3360u;
#pragma pack(push, 1)
class EqualInstruction : public ::System::Linq::Expressions::Interpreter::Instruction {
public:
    using EqualBoolean = ::System::Linq::Expressions::Interpreter::EqualInstruction__EqualBoolean;
    using EqualSByte = ::System::Linq::Expressions::Interpreter::EqualInstruction__EqualSByte;
    using EqualInt16 = ::System::Linq::Expressions::Interpreter::EqualInstruction__EqualInt16;
    using EqualChar = ::System::Linq::Expressions::Interpreter::EqualInstruction__EqualChar;
    using EqualInt32 = ::System::Linq::Expressions::Interpreter::EqualInstruction__EqualInt32;
    using EqualInt64 = ::System::Linq::Expressions::Interpreter::EqualInstruction__EqualInt64;
    using EqualByte = ::System::Linq::Expressions::Interpreter::EqualInstruction__EqualByte;
    using EqualUInt16 = ::System::Linq::Expressions::Interpreter::EqualInstruction__EqualUInt16;
    using EqualUInt32 = ::System::Linq::Expressions::Interpreter::EqualInstruction__EqualUInt32;
    using EqualUInt64 = ::System::Linq::Expressions::Interpreter::EqualInstruction__EqualUInt64;
    using EqualSingle = ::System::Linq::Expressions::Interpreter::EqualInstruction__EqualSingle;
    using EqualDouble = ::System::Linq::Expressions::Interpreter::EqualInstruction__EqualDouble;
    using EqualReference = ::System::Linq::Expressions::Interpreter::EqualInstruction__EqualReference;
    using EqualBooleanLiftedToNull = ::System::Linq::Expressions::Interpreter::EqualInstruction__EqualBooleanLiftedToNull;
    using EqualSByteLiftedToNull = ::System::Linq::Expressions::Interpreter::EqualInstruction__EqualSByteLiftedToNull;
    using EqualInt16LiftedToNull = ::System::Linq::Expressions::Interpreter::EqualInstruction__EqualInt16LiftedToNull;
    using EqualCharLiftedToNull = ::System::Linq::Expressions::Interpreter::EqualInstruction__EqualCharLiftedToNull;
    using EqualInt32LiftedToNull = ::System::Linq::Expressions::Interpreter::EqualInstruction__EqualInt32LiftedToNull;
    using EqualInt64LiftedToNull = ::System::Linq::Expressions::Interpreter::EqualInstruction__EqualInt64LiftedToNull;
    using EqualByteLiftedToNull = ::System::Linq::Expressions::Interpreter::EqualInstruction__EqualByteLiftedToNull;
    using EqualUInt16LiftedToNull = ::System::Linq::Expressions::Interpreter::EqualInstruction__EqualUInt16LiftedToNull;
    using EqualUInt32LiftedToNull = ::System::Linq::Expressions::Interpreter::EqualInstruction__EqualUInt32LiftedToNull;
    using EqualUInt64LiftedToNull = ::System::Linq::Expressions::Interpreter::EqualInstruction__EqualUInt64LiftedToNull;
    using EqualSingleLiftedToNull = ::System::Linq::Expressions::Interpreter::EqualInstruction__EqualSingleLiftedToNull;
    using EqualDoubleLiftedToNull = ::System::Linq::Expressions::Interpreter::EqualInstruction__EqualDoubleLiftedToNull;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Int32LiftedToNull() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(EqualInstruction_TypeDefinitionIndex, 0x51A00u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_UInt16LiftedToNull() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(EqualInstruction_TypeDefinitionIndex, 0x51A08u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_UInt32LiftedToNull() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(EqualInstruction_TypeDefinitionIndex, 0x51A10u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Int16() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(EqualInstruction_TypeDefinitionIndex, 0x51A18u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Int64LiftedToNull() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(EqualInstruction_TypeDefinitionIndex, 0x51A20u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_SByte() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(EqualInstruction_TypeDefinitionIndex, 0x51A28u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_CharLiftedToNull() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(EqualInstruction_TypeDefinitionIndex, 0x51A30u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_ByteLiftedToNull() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(EqualInstruction_TypeDefinitionIndex, 0x51A38u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_DoubleLiftedToNull() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(EqualInstruction_TypeDefinitionIndex, 0x51A40u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_UInt64LiftedToNull() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(EqualInstruction_TypeDefinitionIndex, 0x51A48u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Single() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(EqualInstruction_TypeDefinitionIndex, 0x51A50u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Int32() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(EqualInstruction_TypeDefinitionIndex, 0x51A58u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Int16LiftedToNull() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(EqualInstruction_TypeDefinitionIndex, 0x51A60u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Char() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(EqualInstruction_TypeDefinitionIndex, 0x51A68u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_UInt64() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(EqualInstruction_TypeDefinitionIndex, 0x51A70u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_BooleanLiftedToNull() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(EqualInstruction_TypeDefinitionIndex, 0x51A78u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_SingleLiftedToNull() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(EqualInstruction_TypeDefinitionIndex, 0x51A80u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_UInt16() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(EqualInstruction_TypeDefinitionIndex, 0x51A88u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Byte() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(EqualInstruction_TypeDefinitionIndex, 0x51A90u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Int64() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(EqualInstruction_TypeDefinitionIndex, 0x51A98u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Boolean() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(EqualInstruction_TypeDefinitionIndex, 0x51AA0u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_reference() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(EqualInstruction_TypeDefinitionIndex, 0x51AA8u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Double() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(EqualInstruction_TypeDefinitionIndex, 0x51AB0u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_SByteLiftedToNull() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(EqualInstruction_TypeDefinitionIndex, 0x51AB8u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_UInt32() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(EqualInstruction_TypeDefinitionIndex, 0x51AC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F8F110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_EQUALINSTRUCTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_EQUALINSTRUCTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConsumedStack = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsumedStack { static constexpr ::std::uintptr_t rva = 0x20F8F0B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ConsumedStack"; using Fn = Fn_get_ConsumedStack; };
    ::System::Int32 get_ConsumedStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_EQUALINSTRUCTION_GET_CONSUMEDSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_EQUALINSTRUCTION_GET_CONSUMEDSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ConsumedStack() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ProducedStack = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProducedStack { static constexpr ::std::uintptr_t rva = 0x20F8F0C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ProducedStack"; using Fn = Fn_get_ProducedStack; };
    ::System::Int32 get_ProducedStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_EQUALINSTRUCTION_GET_PRODUCEDSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_EQUALINSTRUCTION_GET_PRODUCEDSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ProducedStack() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_InstructionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstructionName { static constexpr ::std::uintptr_t rva = 0x20F8F0D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_InstructionName"; using Fn = Fn_get_InstructionName; };
    ::System::String* get_InstructionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_EQUALINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_EQUALINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_InstructionName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Create = ::System::Linq::Expressions::Interpreter::Instruction* (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x20F8F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Linq::Expressions::Interpreter::Instruction* Create(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_EQUALINSTRUCTION_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction* (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_EQUALINSTRUCTION_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EqualInstruction) == 0x10, "EqualInstruction size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
