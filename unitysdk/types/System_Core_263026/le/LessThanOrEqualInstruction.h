#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/in/Instruction.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LESSTHANOREQUALINSTRUCTION_CTOR_OFFSET UNITYSDK_OFFSET(0x20FA5850)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LESSTHANOREQUALINSTRUCTION_GET_CONSUMEDSTACK_OFFSET UNITYSDK_OFFSET(0x20FA57F0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LESSTHANOREQUALINSTRUCTION_GET_PRODUCEDSTACK_OFFSET UNITYSDK_OFFSET(0x20FA5800)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LESSTHANOREQUALINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET UNITYSDK_OFFSET(0x20FA5810)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LESSTHANOREQUALINSTRUCTION_CREATE_OFFSET UNITYSDK_OFFSET(0x20F9D670)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct LessThanOrEqualInstruction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3465u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__nullValue = 0x10u;
    static constexpr ::std::uint32_t kStatic_s_Int64 = 0x52DA0u;
    static constexpr ::std::uint32_t kStatic_s_liftedToNullUInt32 = 0x52DA8u;
    static constexpr ::std::uint32_t kStatic_s_liftedToNullInt16 = 0x52DB0u;
    static constexpr ::std::uint32_t kStatic_s_Char = 0x52DB8u;
    static constexpr ::std::uint32_t kStatic_s_liftedToNullUInt64 = 0x52DC0u;
    static constexpr ::std::uint32_t kStatic_s_liftedToNullUInt16 = 0x52DC8u;
    static constexpr ::std::uint32_t kStatic_s_UInt32 = 0x52DD0u;
    static constexpr ::std::uint32_t kStatic_s_liftedToNullInt64 = 0x52DD8u;
    static constexpr ::std::uint32_t kStatic_s_Int32 = 0x52DE0u;
    static constexpr ::std::uint32_t kStatic_s_liftedToNullByte = 0x52DE8u;
    static constexpr ::std::uint32_t kStatic_s_liftedToNullSByte = 0x52DF0u;
    static constexpr ::std::uint32_t kStatic_s_liftedToNullDouble = 0x52DF8u;
    static constexpr ::std::uint32_t kStatic_s_SByte = 0x52E00u;
    static constexpr ::std::uint32_t kStatic_s_liftedToNullChar = 0x52E08u;
    static constexpr ::std::uint32_t kStatic_s_liftedToNullInt32 = 0x52E10u;
    static constexpr ::std::uint32_t kStatic_s_Single = 0x52E18u;
    static constexpr ::std::uint32_t kStatic_s_Double = 0x52E20u;
    static constexpr ::std::uint32_t kStatic_s_Int16 = 0x52E28u;
    static constexpr ::std::uint32_t kStatic_s_liftedToNullSingle = 0x52E30u;
    static constexpr ::std::uint32_t kStatic_s_UInt16 = 0x52E38u;
    static constexpr ::std::uint32_t kStatic_s_UInt64 = 0x52E40u;
    static constexpr ::std::uint32_t kStatic_s_Byte = 0x52E48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FA5850u;
    static constexpr ::std::uintptr_t kRva_get_ConsumedStack = 0x20FA57F0u;
    static constexpr int kSlot_get_ConsumedStack = 4;
    static constexpr ::std::uintptr_t kRva_get_ProducedStack = 0x20FA5800u;
    static constexpr int kSlot_get_ProducedStack = 5;
    static constexpr ::std::uintptr_t kRva_get_InstructionName = 0x20FA5810u;
    static constexpr int kSlot_get_InstructionName = 9;
    static constexpr ::std::uintptr_t kRva_Create = 0x20F9D670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LessThanOrEqualInstruction_TypeDefinitionIndex = 3465u;
#pragma pack(push, 1)
class LessThanOrEqualInstruction : public ::System::Linq::Expressions::Interpreter::Instruction {
public:
    using LessThanOrEqualSByte = ::System::Linq::Expressions::Interpreter::LessThanOrEqualInstruction__LessThanOrEqualSByte;
    using LessThanOrEqualInt16 = ::System::Linq::Expressions::Interpreter::LessThanOrEqualInstruction__LessThanOrEqualInt16;
    using LessThanOrEqualChar = ::System::Linq::Expressions::Interpreter::LessThanOrEqualInstruction__LessThanOrEqualChar;
    using LessThanOrEqualInt32 = ::System::Linq::Expressions::Interpreter::LessThanOrEqualInstruction__LessThanOrEqualInt32;
    using LessThanOrEqualInt64 = ::System::Linq::Expressions::Interpreter::LessThanOrEqualInstruction__LessThanOrEqualInt64;
    using LessThanOrEqualByte = ::System::Linq::Expressions::Interpreter::LessThanOrEqualInstruction__LessThanOrEqualByte;
    using LessThanOrEqualUInt16 = ::System::Linq::Expressions::Interpreter::LessThanOrEqualInstruction__LessThanOrEqualUInt16;
    using LessThanOrEqualUInt32 = ::System::Linq::Expressions::Interpreter::LessThanOrEqualInstruction__LessThanOrEqualUInt32;
    using LessThanOrEqualUInt64 = ::System::Linq::Expressions::Interpreter::LessThanOrEqualInstruction__LessThanOrEqualUInt64;
    using LessThanOrEqualSingle = ::System::Linq::Expressions::Interpreter::LessThanOrEqualInstruction__LessThanOrEqualSingle;
    using LessThanOrEqualDouble = ::System::Linq::Expressions::Interpreter::LessThanOrEqualInstruction__LessThanOrEqualDouble;
    ::Il2CppObject* _nullValue; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Int64() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(LessThanOrEqualInstruction_TypeDefinitionIndex, 0x52DA0u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_liftedToNullUInt32() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(LessThanOrEqualInstruction_TypeDefinitionIndex, 0x52DA8u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_liftedToNullInt16() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(LessThanOrEqualInstruction_TypeDefinitionIndex, 0x52DB0u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Char() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(LessThanOrEqualInstruction_TypeDefinitionIndex, 0x52DB8u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_liftedToNullUInt64() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(LessThanOrEqualInstruction_TypeDefinitionIndex, 0x52DC0u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_liftedToNullUInt16() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(LessThanOrEqualInstruction_TypeDefinitionIndex, 0x52DC8u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_UInt32() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(LessThanOrEqualInstruction_TypeDefinitionIndex, 0x52DD0u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_liftedToNullInt64() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(LessThanOrEqualInstruction_TypeDefinitionIndex, 0x52DD8u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Int32() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(LessThanOrEqualInstruction_TypeDefinitionIndex, 0x52DE0u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_liftedToNullByte() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(LessThanOrEqualInstruction_TypeDefinitionIndex, 0x52DE8u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_liftedToNullSByte() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(LessThanOrEqualInstruction_TypeDefinitionIndex, 0x52DF0u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_liftedToNullDouble() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(LessThanOrEqualInstruction_TypeDefinitionIndex, 0x52DF8u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_SByte() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(LessThanOrEqualInstruction_TypeDefinitionIndex, 0x52E00u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_liftedToNullChar() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(LessThanOrEqualInstruction_TypeDefinitionIndex, 0x52E08u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_liftedToNullInt32() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(LessThanOrEqualInstruction_TypeDefinitionIndex, 0x52E10u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Single() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(LessThanOrEqualInstruction_TypeDefinitionIndex, 0x52E18u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Double() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(LessThanOrEqualInstruction_TypeDefinitionIndex, 0x52E20u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Int16() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(LessThanOrEqualInstruction_TypeDefinitionIndex, 0x52E28u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_liftedToNullSingle() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(LessThanOrEqualInstruction_TypeDefinitionIndex, 0x52E30u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_UInt16() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(LessThanOrEqualInstruction_TypeDefinitionIndex, 0x52E38u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_UInt64() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(LessThanOrEqualInstruction_TypeDefinitionIndex, 0x52E40u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Byte() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(LessThanOrEqualInstruction_TypeDefinitionIndex, 0x52E48u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FA5850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LESSTHANOREQUALINSTRUCTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LESSTHANOREQUALINSTRUCTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConsumedStack = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsumedStack { static constexpr ::std::uintptr_t rva = 0x20FA57F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ConsumedStack"; using Fn = Fn_get_ConsumedStack; };
    ::System::Int32 get_ConsumedStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LESSTHANOREQUALINSTRUCTION_GET_CONSUMEDSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LESSTHANOREQUALINSTRUCTION_GET_CONSUMEDSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ConsumedStack() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ProducedStack = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProducedStack { static constexpr ::std::uintptr_t rva = 0x20FA5800u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ProducedStack"; using Fn = Fn_get_ProducedStack; };
    ::System::Int32 get_ProducedStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LESSTHANOREQUALINSTRUCTION_GET_PRODUCEDSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LESSTHANOREQUALINSTRUCTION_GET_PRODUCEDSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ProducedStack() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_InstructionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstructionName { static constexpr ::std::uintptr_t rva = 0x20FA5810u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_InstructionName"; using Fn = Fn_get_InstructionName; };
    ::System::String* get_InstructionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LESSTHANOREQUALINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LESSTHANOREQUALINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_InstructionName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Create = ::System::Linq::Expressions::Interpreter::Instruction* (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x20F9D670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Linq::Expressions::Interpreter::Instruction* Create(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LESSTHANOREQUALINSTRUCTION_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction* (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LESSTHANOREQUALINSTRUCTION_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LessThanOrEqualInstruction) == 0x18, "LessThanOrEqualInstruction size mismatch");
static_assert(offsetof(LessThanOrEqualInstruction, _nullValue) == 0x10, "LessThanOrEqualInstruction._nullValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
