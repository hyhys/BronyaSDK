#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/in/Instruction.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NOTEQUALINSTRUCTION_CTOR_OFFSET UNITYSDK_OFFSET(0x20FC9450)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NOTEQUALINSTRUCTION_GET_CONSUMEDSTACK_OFFSET UNITYSDK_OFFSET(0x20FC93F0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NOTEQUALINSTRUCTION_GET_PRODUCEDSTACK_OFFSET UNITYSDK_OFFSET(0x20FC9400)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NOTEQUALINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET UNITYSDK_OFFSET(0x20FC9410)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NOTEQUALINSTRUCTION_CREATE_OFFSET UNITYSDK_OFFSET(0x20FC9460)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct NotEqualInstruction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3560u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_DoubleLiftedToNull = 0x562D0u;
    static constexpr ::std::uint32_t kStatic_s_Int16LiftedToNull = 0x562D8u;
    static constexpr ::std::uint32_t kStatic_s_Boolean = 0x562E0u;
    static constexpr ::std::uint32_t kStatic_s_UInt32 = 0x562E8u;
    static constexpr ::std::uint32_t kStatic_s_reference = 0x562F0u;
    static constexpr ::std::uint32_t kStatic_s_Int32LiftedToNull = 0x562F8u;
    static constexpr ::std::uint32_t kStatic_s_Byte = 0x56300u;
    static constexpr ::std::uint32_t kStatic_s_UInt64 = 0x56308u;
    static constexpr ::std::uint32_t kStatic_s_UInt16LiftedToNull = 0x56310u;
    static constexpr ::std::uint32_t kStatic_s_SByteLiftedToNull = 0x56318u;
    static constexpr ::std::uint32_t kStatic_s_UInt32LiftedToNull = 0x56320u;
    static constexpr ::std::uint32_t kStatic_s_SingleLiftedToNull = 0x56328u;
    static constexpr ::std::uint32_t kStatic_s_SByte = 0x56330u;
    static constexpr ::std::uint32_t kStatic_s_Char = 0x56338u;
    static constexpr ::std::uint32_t kStatic_s_UInt16 = 0x56340u;
    static constexpr ::std::uint32_t kStatic_s_Int64 = 0x56348u;
    static constexpr ::std::uint32_t kStatic_s_Single = 0x56350u;
    static constexpr ::std::uint32_t kStatic_s_Int16 = 0x56358u;
    static constexpr ::std::uint32_t kStatic_s_ByteLiftedToNull = 0x56360u;
    static constexpr ::std::uint32_t kStatic_s_UInt64LiftedToNull = 0x56368u;
    static constexpr ::std::uint32_t kStatic_s_Int64LiftedToNull = 0x56370u;
    static constexpr ::std::uint32_t kStatic_s_Double = 0x56378u;
    static constexpr ::std::uint32_t kStatic_s_CharLiftedToNull = 0x56380u;
    static constexpr ::std::uint32_t kStatic_s_Int32 = 0x56388u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FC9450u;
    static constexpr ::std::uintptr_t kRva_get_ConsumedStack = 0x20FC93F0u;
    static constexpr int kSlot_get_ConsumedStack = 4;
    static constexpr ::std::uintptr_t kRva_get_ProducedStack = 0x20FC9400u;
    static constexpr int kSlot_get_ProducedStack = 5;
    static constexpr ::std::uintptr_t kRva_get_InstructionName = 0x20FC9410u;
    static constexpr int kSlot_get_InstructionName = 9;
    static constexpr ::std::uintptr_t kRva_Create = 0x20FC9460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NotEqualInstruction_TypeDefinitionIndex = 3560u;
#pragma pack(push, 1)
class NotEqualInstruction : public ::System::Linq::Expressions::Interpreter::Instruction {
public:
    using NotEqualBoolean = ::System::Linq::Expressions::Interpreter::NotEqualInstruction__NotEqualBoolean;
    using NotEqualSByte = ::System::Linq::Expressions::Interpreter::NotEqualInstruction__NotEqualSByte;
    using NotEqualInt16 = ::System::Linq::Expressions::Interpreter::NotEqualInstruction__NotEqualInt16;
    using NotEqualChar = ::System::Linq::Expressions::Interpreter::NotEqualInstruction__NotEqualChar;
    using NotEqualInt32 = ::System::Linq::Expressions::Interpreter::NotEqualInstruction__NotEqualInt32;
    using NotEqualInt64 = ::System::Linq::Expressions::Interpreter::NotEqualInstruction__NotEqualInt64;
    using NotEqualByte = ::System::Linq::Expressions::Interpreter::NotEqualInstruction__NotEqualByte;
    using NotEqualUInt16 = ::System::Linq::Expressions::Interpreter::NotEqualInstruction__NotEqualUInt16;
    using NotEqualUInt32 = ::System::Linq::Expressions::Interpreter::NotEqualInstruction__NotEqualUInt32;
    using NotEqualUInt64 = ::System::Linq::Expressions::Interpreter::NotEqualInstruction__NotEqualUInt64;
    using NotEqualSingle = ::System::Linq::Expressions::Interpreter::NotEqualInstruction__NotEqualSingle;
    using NotEqualDouble = ::System::Linq::Expressions::Interpreter::NotEqualInstruction__NotEqualDouble;
    using NotEqualReference = ::System::Linq::Expressions::Interpreter::NotEqualInstruction__NotEqualReference;
    using NotEqualSByteLiftedToNull = ::System::Linq::Expressions::Interpreter::NotEqualInstruction__NotEqualSByteLiftedToNull;
    using NotEqualInt16LiftedToNull = ::System::Linq::Expressions::Interpreter::NotEqualInstruction__NotEqualInt16LiftedToNull;
    using NotEqualCharLiftedToNull = ::System::Linq::Expressions::Interpreter::NotEqualInstruction__NotEqualCharLiftedToNull;
    using NotEqualInt32LiftedToNull = ::System::Linq::Expressions::Interpreter::NotEqualInstruction__NotEqualInt32LiftedToNull;
    using NotEqualInt64LiftedToNull = ::System::Linq::Expressions::Interpreter::NotEqualInstruction__NotEqualInt64LiftedToNull;
    using NotEqualByteLiftedToNull = ::System::Linq::Expressions::Interpreter::NotEqualInstruction__NotEqualByteLiftedToNull;
    using NotEqualUInt16LiftedToNull = ::System::Linq::Expressions::Interpreter::NotEqualInstruction__NotEqualUInt16LiftedToNull;
    using NotEqualUInt32LiftedToNull = ::System::Linq::Expressions::Interpreter::NotEqualInstruction__NotEqualUInt32LiftedToNull;
    using NotEqualUInt64LiftedToNull = ::System::Linq::Expressions::Interpreter::NotEqualInstruction__NotEqualUInt64LiftedToNull;
    using NotEqualSingleLiftedToNull = ::System::Linq::Expressions::Interpreter::NotEqualInstruction__NotEqualSingleLiftedToNull;
    using NotEqualDoubleLiftedToNull = ::System::Linq::Expressions::Interpreter::NotEqualInstruction__NotEqualDoubleLiftedToNull;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_DoubleLiftedToNull() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(NotEqualInstruction_TypeDefinitionIndex, 0x562D0u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Int16LiftedToNull() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(NotEqualInstruction_TypeDefinitionIndex, 0x562D8u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Boolean() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(NotEqualInstruction_TypeDefinitionIndex, 0x562E0u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_UInt32() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(NotEqualInstruction_TypeDefinitionIndex, 0x562E8u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_reference() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(NotEqualInstruction_TypeDefinitionIndex, 0x562F0u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Int32LiftedToNull() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(NotEqualInstruction_TypeDefinitionIndex, 0x562F8u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Byte() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(NotEqualInstruction_TypeDefinitionIndex, 0x56300u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_UInt64() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(NotEqualInstruction_TypeDefinitionIndex, 0x56308u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_UInt16LiftedToNull() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(NotEqualInstruction_TypeDefinitionIndex, 0x56310u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_SByteLiftedToNull() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(NotEqualInstruction_TypeDefinitionIndex, 0x56318u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_UInt32LiftedToNull() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(NotEqualInstruction_TypeDefinitionIndex, 0x56320u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_SingleLiftedToNull() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(NotEqualInstruction_TypeDefinitionIndex, 0x56328u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_SByte() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(NotEqualInstruction_TypeDefinitionIndex, 0x56330u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Char() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(NotEqualInstruction_TypeDefinitionIndex, 0x56338u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_UInt16() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(NotEqualInstruction_TypeDefinitionIndex, 0x56340u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Int64() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(NotEqualInstruction_TypeDefinitionIndex, 0x56348u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Single() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(NotEqualInstruction_TypeDefinitionIndex, 0x56350u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Int16() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(NotEqualInstruction_TypeDefinitionIndex, 0x56358u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_ByteLiftedToNull() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(NotEqualInstruction_TypeDefinitionIndex, 0x56360u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_UInt64LiftedToNull() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(NotEqualInstruction_TypeDefinitionIndex, 0x56368u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Int64LiftedToNull() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(NotEqualInstruction_TypeDefinitionIndex, 0x56370u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Double() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(NotEqualInstruction_TypeDefinitionIndex, 0x56378u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_CharLiftedToNull() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(NotEqualInstruction_TypeDefinitionIndex, 0x56380u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Int32() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(NotEqualInstruction_TypeDefinitionIndex, 0x56388u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FC9450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NOTEQUALINSTRUCTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NOTEQUALINSTRUCTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConsumedStack = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsumedStack { static constexpr ::std::uintptr_t rva = 0x20FC93F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ConsumedStack"; using Fn = Fn_get_ConsumedStack; };
    ::System::Int32 get_ConsumedStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NOTEQUALINSTRUCTION_GET_CONSUMEDSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NOTEQUALINSTRUCTION_GET_CONSUMEDSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ConsumedStack() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ProducedStack = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProducedStack { static constexpr ::std::uintptr_t rva = 0x20FC9400u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ProducedStack"; using Fn = Fn_get_ProducedStack; };
    ::System::Int32 get_ProducedStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NOTEQUALINSTRUCTION_GET_PRODUCEDSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NOTEQUALINSTRUCTION_GET_PRODUCEDSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ProducedStack() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_InstructionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstructionName { static constexpr ::std::uintptr_t rva = 0x20FC9410u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_InstructionName"; using Fn = Fn_get_InstructionName; };
    ::System::String* get_InstructionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NOTEQUALINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NOTEQUALINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_InstructionName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Create = ::System::Linq::Expressions::Interpreter::Instruction* (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x20FC9460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Linq::Expressions::Interpreter::Instruction* Create(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NOTEQUALINSTRUCTION_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction* (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NOTEQUALINSTRUCTION_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NotEqualInstruction) == 0x10, "NotEqualInstruction size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
