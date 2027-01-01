#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/in/Instruction.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CASTINSTRUCTION_CTOR_OFFSET UNITYSDK_OFFSET(0x20F89620)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CASTINSTRUCTION_GET_CONSUMEDSTACK_OFFSET UNITYSDK_OFFSET(0x20F88F50)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CASTINSTRUCTION_GET_PRODUCEDSTACK_OFFSET UNITYSDK_OFFSET(0x20F88F60)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CASTINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET UNITYSDK_OFFSET(0x20F88F70)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CASTINSTRUCTION_CREATE_OFFSET UNITYSDK_OFFSET(0x20F88FB0)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct CastInstruction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3652u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_Double = 0x51410u;
    static constexpr ::std::uint32_t kStatic_s_SByte = 0x51418u;
    static constexpr ::std::uint32_t kStatic_s_DateTime = 0x51420u;
    static constexpr ::std::uint32_t kStatic_s_Char = 0x51428u;
    static constexpr ::std::uint32_t kStatic_s_UInt16 = 0x51430u;
    static constexpr ::std::uint32_t kStatic_s_Int16 = 0x51438u;
    static constexpr ::std::uint32_t kStatic_s_UInt32 = 0x51440u;
    static constexpr ::std::uint32_t kStatic_s_UInt64 = 0x51448u;
    static constexpr ::std::uint32_t kStatic_s_Decimal = 0x51450u;
    static constexpr ::std::uint32_t kStatic_s_Byte = 0x51458u;
    static constexpr ::std::uint32_t kStatic_s_String = 0x51460u;
    static constexpr ::std::uint32_t kStatic_s_Single = 0x51468u;
    static constexpr ::std::uint32_t kStatic_s_Int64 = 0x51470u;
    static constexpr ::std::uint32_t kStatic_s_Boolean = 0x51478u;
    static constexpr ::std::uint32_t kStatic_s_Int32 = 0x51480u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F89620u;
    static constexpr ::std::uintptr_t kRva_get_ConsumedStack = 0x20F88F50u;
    static constexpr int kSlot_get_ConsumedStack = 4;
    static constexpr ::std::uintptr_t kRva_get_ProducedStack = 0x20F88F60u;
    static constexpr int kSlot_get_ProducedStack = 5;
    static constexpr ::std::uintptr_t kRva_get_InstructionName = 0x20F88F70u;
    static constexpr int kSlot_get_InstructionName = 9;
    static constexpr ::std::uintptr_t kRva_Create = 0x20F88FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CastInstruction_TypeDefinitionIndex = 3652u;
#pragma pack(push, 1)
class CastInstruction : public ::System::Linq::Expressions::Interpreter::Instruction {
public:
    using CastInstructionT_1 = ::System::Linq::Expressions::Interpreter::CastInstruction__CastInstructionT_1;
    using CastInstructionNoT = ::System::Linq::Expressions::Interpreter::CastInstruction__CastInstructionNoT;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::CastInstruction** StaticGet_s_Double() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::CastInstruction**>(::Il2CppClass::GetStaticFieldFromIndex(CastInstruction_TypeDefinitionIndex, 0x51410u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::CastInstruction** StaticGet_s_SByte() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::CastInstruction**>(::Il2CppClass::GetStaticFieldFromIndex(CastInstruction_TypeDefinitionIndex, 0x51418u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::CastInstruction** StaticGet_s_DateTime() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::CastInstruction**>(::Il2CppClass::GetStaticFieldFromIndex(CastInstruction_TypeDefinitionIndex, 0x51420u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::CastInstruction** StaticGet_s_Char() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::CastInstruction**>(::Il2CppClass::GetStaticFieldFromIndex(CastInstruction_TypeDefinitionIndex, 0x51428u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::CastInstruction** StaticGet_s_UInt16() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::CastInstruction**>(::Il2CppClass::GetStaticFieldFromIndex(CastInstruction_TypeDefinitionIndex, 0x51430u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::CastInstruction** StaticGet_s_Int16() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::CastInstruction**>(::Il2CppClass::GetStaticFieldFromIndex(CastInstruction_TypeDefinitionIndex, 0x51438u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::CastInstruction** StaticGet_s_UInt32() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::CastInstruction**>(::Il2CppClass::GetStaticFieldFromIndex(CastInstruction_TypeDefinitionIndex, 0x51440u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::CastInstruction** StaticGet_s_UInt64() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::CastInstruction**>(::Il2CppClass::GetStaticFieldFromIndex(CastInstruction_TypeDefinitionIndex, 0x51448u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::CastInstruction** StaticGet_s_Decimal() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::CastInstruction**>(::Il2CppClass::GetStaticFieldFromIndex(CastInstruction_TypeDefinitionIndex, 0x51450u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::CastInstruction** StaticGet_s_Byte() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::CastInstruction**>(::Il2CppClass::GetStaticFieldFromIndex(CastInstruction_TypeDefinitionIndex, 0x51458u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::CastInstruction** StaticGet_s_String() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::CastInstruction**>(::Il2CppClass::GetStaticFieldFromIndex(CastInstruction_TypeDefinitionIndex, 0x51460u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::CastInstruction** StaticGet_s_Single() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::CastInstruction**>(::Il2CppClass::GetStaticFieldFromIndex(CastInstruction_TypeDefinitionIndex, 0x51468u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::CastInstruction** StaticGet_s_Int64() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::CastInstruction**>(::Il2CppClass::GetStaticFieldFromIndex(CastInstruction_TypeDefinitionIndex, 0x51470u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::CastInstruction** StaticGet_s_Boolean() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::CastInstruction**>(::Il2CppClass::GetStaticFieldFromIndex(CastInstruction_TypeDefinitionIndex, 0x51478u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::CastInstruction** StaticGet_s_Int32() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::CastInstruction**>(::Il2CppClass::GetStaticFieldFromIndex(CastInstruction_TypeDefinitionIndex, 0x51480u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F89620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CASTINSTRUCTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CASTINSTRUCTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConsumedStack = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsumedStack { static constexpr ::std::uintptr_t rva = 0x20F88F50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ConsumedStack"; using Fn = Fn_get_ConsumedStack; };
    ::System::Int32 get_ConsumedStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CASTINSTRUCTION_GET_CONSUMEDSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CASTINSTRUCTION_GET_CONSUMEDSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ConsumedStack() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ProducedStack = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProducedStack { static constexpr ::std::uintptr_t rva = 0x20F88F60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ProducedStack"; using Fn = Fn_get_ProducedStack; };
    ::System::Int32 get_ProducedStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CASTINSTRUCTION_GET_PRODUCEDSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CASTINSTRUCTION_GET_PRODUCEDSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ProducedStack() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_InstructionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstructionName { static constexpr ::std::uintptr_t rva = 0x20F88F70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_InstructionName"; using Fn = Fn_get_InstructionName; };
    ::System::String* get_InstructionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CASTINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CASTINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_InstructionName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Create = ::System::Linq::Expressions::Interpreter::Instruction* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x20F88FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Linq::Expressions::Interpreter::Instruction* Create(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CASTINSTRUCTION_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CASTINSTRUCTION_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CastInstruction) == 0x10, "CastInstruction size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
