#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/in/Instruction.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_MODULOINSTRUCTION_CTOR_OFFSET UNITYSDK_OFFSET(0x20FC4130)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_MODULOINSTRUCTION_GET_CONSUMEDSTACK_OFFSET UNITYSDK_OFFSET(0x20FC40D0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_MODULOINSTRUCTION_GET_PRODUCEDSTACK_OFFSET UNITYSDK_OFFSET(0x20FC40E0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_MODULOINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET UNITYSDK_OFFSET(0x20FC40F0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_MODULOINSTRUCTION_CREATE_OFFSET UNITYSDK_OFFSET(0x20FC4140)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct ModuloInstruction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3523u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_Int16 = 0x55E00u;
    static constexpr ::std::uint32_t kStatic_s_UInt64 = 0x55E08u;
    static constexpr ::std::uint32_t kStatic_s_Double = 0x55E10u;
    static constexpr ::std::uint32_t kStatic_s_UInt16 = 0x55E18u;
    static constexpr ::std::uint32_t kStatic_s_Int32 = 0x55E20u;
    static constexpr ::std::uint32_t kStatic_s_UInt32 = 0x55E28u;
    static constexpr ::std::uint32_t kStatic_s_Single = 0x55E30u;
    static constexpr ::std::uint32_t kStatic_s_Int64 = 0x55E38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FC4130u;
    static constexpr ::std::uintptr_t kRva_get_ConsumedStack = 0x20FC40D0u;
    static constexpr int kSlot_get_ConsumedStack = 4;
    static constexpr ::std::uintptr_t kRva_get_ProducedStack = 0x20FC40E0u;
    static constexpr int kSlot_get_ProducedStack = 5;
    static constexpr ::std::uintptr_t kRva_get_InstructionName = 0x20FC40F0u;
    static constexpr int kSlot_get_InstructionName = 9;
    static constexpr ::std::uintptr_t kRva_Create = 0x20FC4140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModuloInstruction_TypeDefinitionIndex = 3523u;
#pragma pack(push, 1)
class ModuloInstruction : public ::System::Linq::Expressions::Interpreter::Instruction {
public:
    using ModuloInt16 = ::System::Linq::Expressions::Interpreter::ModuloInstruction__ModuloInt16;
    using ModuloInt32 = ::System::Linq::Expressions::Interpreter::ModuloInstruction__ModuloInt32;
    using ModuloInt64 = ::System::Linq::Expressions::Interpreter::ModuloInstruction__ModuloInt64;
    using ModuloUInt16 = ::System::Linq::Expressions::Interpreter::ModuloInstruction__ModuloUInt16;
    using ModuloUInt32 = ::System::Linq::Expressions::Interpreter::ModuloInstruction__ModuloUInt32;
    using ModuloUInt64 = ::System::Linq::Expressions::Interpreter::ModuloInstruction__ModuloUInt64;
    using ModuloSingle = ::System::Linq::Expressions::Interpreter::ModuloInstruction__ModuloSingle;
    using ModuloDouble = ::System::Linq::Expressions::Interpreter::ModuloInstruction__ModuloDouble;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Int16() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(ModuloInstruction_TypeDefinitionIndex, 0x55E00u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_UInt64() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(ModuloInstruction_TypeDefinitionIndex, 0x55E08u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Double() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(ModuloInstruction_TypeDefinitionIndex, 0x55E10u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_UInt16() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(ModuloInstruction_TypeDefinitionIndex, 0x55E18u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Int32() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(ModuloInstruction_TypeDefinitionIndex, 0x55E20u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_UInt32() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(ModuloInstruction_TypeDefinitionIndex, 0x55E28u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Single() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(ModuloInstruction_TypeDefinitionIndex, 0x55E30u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_Int64() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(ModuloInstruction_TypeDefinitionIndex, 0x55E38u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FC4130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_MODULOINSTRUCTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_MODULOINSTRUCTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConsumedStack = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsumedStack { static constexpr ::std::uintptr_t rva = 0x20FC40D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ConsumedStack"; using Fn = Fn_get_ConsumedStack; };
    ::System::Int32 get_ConsumedStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_MODULOINSTRUCTION_GET_CONSUMEDSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_MODULOINSTRUCTION_GET_CONSUMEDSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ConsumedStack() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ProducedStack = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProducedStack { static constexpr ::std::uintptr_t rva = 0x20FC40E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ProducedStack"; using Fn = Fn_get_ProducedStack; };
    ::System::Int32 get_ProducedStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_MODULOINSTRUCTION_GET_PRODUCEDSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_MODULOINSTRUCTION_GET_PRODUCEDSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ProducedStack() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_InstructionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstructionName { static constexpr ::std::uintptr_t rva = 0x20FC40F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_InstructionName"; using Fn = Fn_get_InstructionName; };
    ::System::String* get_InstructionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_MODULOINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_MODULOINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_InstructionName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Create = ::System::Linq::Expressions::Interpreter::Instruction* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x20FC4140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Linq::Expressions::Interpreter::Instruction* Create(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_MODULOINSTRUCTION_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_MODULOINSTRUCTION_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModuloInstruction) == 0x10, "ModuloInstruction size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
