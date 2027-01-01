#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/in/Instruction.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_GREATERTHANINSTRUCTION_CTOR_OFFSET UNITYSDK_OFFSET(0x20F93550)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_GREATERTHANINSTRUCTION_GET_CONSUMEDSTACK_OFFSET UNITYSDK_OFFSET(0x20F934F0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_GREATERTHANINSTRUCTION_GET_PRODUCEDSTACK_OFFSET UNITYSDK_OFFSET(0x20F93500)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_GREATERTHANINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET UNITYSDK_OFFSET(0x20F93510)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_GREATERTHANINSTRUCTION_CREATE_OFFSET UNITYSDK_OFFSET(0x20F93560)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct GreaterThanInstruction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3401u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__nullValue = 0x10u;
    static constexpr ::std::uint32_t kStatic_s_Char = 0x51E70u;
    static constexpr ::std::uint32_t kStatic_s_UInt64 = 0x51E78u;
    static constexpr ::std::uint32_t kStatic_s_liftedToNullInt16 = 0x51E80u;
    static constexpr ::std::uint32_t kStatic_s_liftedToNullInt64 = 0x51E88u;
    static constexpr ::std::uint32_t kStatic_s_liftedToNullUInt32 = 0x51E90u;
    static constexpr ::std::uint32_t kStatic_s_liftedToNullSingle = 0x51E98u;
    static constexpr ::std::uint32_t kStatic_s_Int32 = 0x51EA0u;
    static constexpr ::std::uint32_t kStatic_s_liftedToNullSByte = 0x51EA8u;
    static constexpr ::std::uint32_t kStatic_s_liftedToNullByte = 0x51EB0u;
    static constexpr ::std::uint32_t kStatic_s_Double = 0x51EB8u;
    static constexpr ::std::uint32_t kStatic_s_UInt16 = 0x51EC0u;
    static constexpr ::std::uint32_t kStatic_s_liftedToNullDouble = 0x51EC8u;
    static constexpr ::std::uint32_t kStatic_s_Int64 = 0x51ED0u;
    static constexpr ::std::uint32_t kStatic_s_Byte = 0x51ED8u;
    static constexpr ::std::uint32_t kStatic_s_UInt32 = 0x51EE0u;
    static constexpr ::std::uint32_t kStatic_s_Int16 = 0x51EE8u;
    static constexpr ::std::uint32_t kStatic_s_liftedToNullChar = 0x51EF0u;
    static constexpr ::std::uint32_t kStatic_s_liftedToNullUInt64 = 0x51EF8u;
    static constexpr ::std::uint32_t kStatic_s_Single = 0x51F00u;
    static constexpr ::std::uint32_t kStatic_s_liftedToNullInt32 = 0x51F08u;
    static constexpr ::std::uint32_t kStatic_s_liftedToNullUInt16 = 0x51F10u;
    static constexpr ::std::uint32_t kStatic_s_SByte = 0x51F18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F93550u;
    static constexpr ::std::uintptr_t kRva_get_ConsumedStack = 0x20F934F0u;
    static constexpr int kSlot_get_ConsumedStack = 4;
    static constexpr ::std::uintptr_t kRva_get_ProducedStack = 0x20F93500u;
    static constexpr int kSlot_get_ProducedStack = 5;
    static constexpr ::std::uintptr_t kRva_get_InstructionName = 0x20F93510u;
    static constexpr int kSlot_get_InstructionName = 9;
    static constexpr ::std::uintptr_t kRva_Create = 0x20F93560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GreaterThanInstruction_TypeDefinitionIndex = 3401u;
#pragma pack(push, 1)
class GreaterThanInstruction : public ::System::Linq::Expressions::Interpreter::Instruction {
public:
    using GreaterThanSByte = ::System::Linq::Expressions::Interpreter::GreaterThanInstruction__GreaterThanSByte;
    using GreaterThanInt16 = ::System::Linq::Expressions::Interpreter::GreaterThanInstruction__GreaterThanInt16;
    using GreaterThanChar = ::System::Linq::Expressions::Interpreter::GreaterThanInstruction__GreaterThanChar;
    using GreaterThanInt32 = ::System::Linq::Expressions::Interpreter::GreaterThanInstruction__GreaterThanInt32;
    using GreaterThanInt64 = ::System::Linq::Expressions::Interpreter::GreaterThanInstruction__GreaterThanInt64;
    using GreaterThanByte = ::System::Linq::Expressions::Interpreter::GreaterThanInstruction__GreaterThanByte;
    using GreaterThanUInt16 = ::System::Linq::Expressions::Interpreter::GreaterThanInstruction__GreaterThanUInt16;
    using GreaterThanUInt32 = ::System::Linq::Expressions::Interpreter::GreaterThanInstruction__GreaterThanUInt32;
    using GreaterThanUInt64 = ::System::Linq::Expressions::Interpreter::GreaterThanInstruction__GreaterThanUInt64;
    using GreaterThanSingle = ::System::Linq::Expressions::Interpreter::GreaterThanInstruction__GreaterThanSingle;
    using GreaterThanDouble = ::System::Linq::Expressions::Interpreter::GreaterThanInstruction__GreaterThanDouble;
    ::Il2CppObject* _nullValue; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Char() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanInstruction_TypeDefinitionIndex, 0x51E70u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_UInt64() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanInstruction_TypeDefinitionIndex, 0x51E78u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_liftedToNullInt16() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanInstruction_TypeDefinitionIndex, 0x51E80u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_liftedToNullInt64() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanInstruction_TypeDefinitionIndex, 0x51E88u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_liftedToNullUInt32() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanInstruction_TypeDefinitionIndex, 0x51E90u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_liftedToNullSingle() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanInstruction_TypeDefinitionIndex, 0x51E98u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Int32() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanInstruction_TypeDefinitionIndex, 0x51EA0u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_liftedToNullSByte() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanInstruction_TypeDefinitionIndex, 0x51EA8u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_liftedToNullByte() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanInstruction_TypeDefinitionIndex, 0x51EB0u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Double() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanInstruction_TypeDefinitionIndex, 0x51EB8u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_UInt16() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanInstruction_TypeDefinitionIndex, 0x51EC0u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_liftedToNullDouble() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanInstruction_TypeDefinitionIndex, 0x51EC8u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Int64() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanInstruction_TypeDefinitionIndex, 0x51ED0u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Byte() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanInstruction_TypeDefinitionIndex, 0x51ED8u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_UInt32() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanInstruction_TypeDefinitionIndex, 0x51EE0u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Int16() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanInstruction_TypeDefinitionIndex, 0x51EE8u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_liftedToNullChar() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanInstruction_TypeDefinitionIndex, 0x51EF0u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_liftedToNullUInt64() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanInstruction_TypeDefinitionIndex, 0x51EF8u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Single() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanInstruction_TypeDefinitionIndex, 0x51F00u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_liftedToNullInt32() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanInstruction_TypeDefinitionIndex, 0x51F08u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_liftedToNullUInt16() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanInstruction_TypeDefinitionIndex, 0x51F10u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_SByte() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(GreaterThanInstruction_TypeDefinitionIndex, 0x51F18u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F93550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_GREATERTHANINSTRUCTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_GREATERTHANINSTRUCTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConsumedStack = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsumedStack { static constexpr ::std::uintptr_t rva = 0x20F934F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ConsumedStack"; using Fn = Fn_get_ConsumedStack; };
    ::System::Int32 get_ConsumedStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_GREATERTHANINSTRUCTION_GET_CONSUMEDSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_GREATERTHANINSTRUCTION_GET_CONSUMEDSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ConsumedStack() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ProducedStack = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProducedStack { static constexpr ::std::uintptr_t rva = 0x20F93500u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ProducedStack"; using Fn = Fn_get_ProducedStack; };
    ::System::Int32 get_ProducedStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_GREATERTHANINSTRUCTION_GET_PRODUCEDSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_GREATERTHANINSTRUCTION_GET_PRODUCEDSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ProducedStack() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_InstructionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstructionName { static constexpr ::std::uintptr_t rva = 0x20F93510u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_InstructionName"; using Fn = Fn_get_InstructionName; };
    ::System::String* get_InstructionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_GREATERTHANINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_GREATERTHANINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_InstructionName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Create = ::System::Linq::Expressions::Interpreter::Instruction* (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x20F93560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Linq::Expressions::Interpreter::Instruction* Create(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_GREATERTHANINSTRUCTION_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction* (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_GREATERTHANINSTRUCTION_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GreaterThanInstruction) == 0x18, "GreaterThanInstruction size mismatch");
static_assert(offsetof(GreaterThanInstruction, _nullValue) == 0x10, "GreaterThanInstruction._nullValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
