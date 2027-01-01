#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/in/IndexedBranchInstruction.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_ENTERFAULTINSTRUCTION_CTOR_OFFSET UNITYSDK_OFFSET(0x20F8DBB0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_ENTERFAULTINSTRUCTION_CCTOR_OFFSET UNITYSDK_OFFSET(0x20F8DF60)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_ENTERFAULTINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET UNITYSDK_OFFSET(0x20F8DBD0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_ENTERFAULTINSTRUCTION_GET_PRODUCEDSTACK_OFFSET UNITYSDK_OFFSET(0x20F8DC10)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_ENTERFAULTINSTRUCTION_CREATE_OFFSET UNITYSDK_OFFSET(0x20F8DC20)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_ENTERFAULTINSTRUCTION_RUN_OFFSET UNITYSDK_OFFSET(0x20F8DD10)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct EnterFaultInstruction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3332u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_cache = 0x51890u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F8DBB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20F8DF60u;
    static constexpr ::std::uintptr_t kRva_get_InstructionName = 0x20F8DBD0u;
    static constexpr int kSlot_get_InstructionName = 9;
    static constexpr ::std::uintptr_t kRva_get_ProducedStack = 0x20F8DC10u;
    static constexpr int kSlot_get_ProducedStack = 5;
    static constexpr ::std::uintptr_t kRva_Create = 0x20F8DC20u;
    static constexpr ::std::uintptr_t kRva_Run = 0x20F8DD10u;
    static constexpr int kSlot_Run = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnterFaultInstruction_TypeDefinitionIndex = 3332u;
#pragma pack(push, 1)
class EnterFaultInstruction : public ::System::Linq::Expressions::Interpreter::IndexedBranchInstruction {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Linq::Expressions::Interpreter::EnterFaultInstruction*>** StaticGet_s_cache() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Linq::Expressions::Interpreter::EnterFaultInstruction*>**>(::Il2CppClass::GetStaticFieldFromIndex(EnterFaultInstruction_TypeDefinitionIndex, 0x51890u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F8DBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_ENTERFAULTINSTRUCTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_ENTERFAULTINSTRUCTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20F8DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_ENTERFAULTINSTRUCTION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_ENTERFAULTINSTRUCTION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_InstructionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstructionName { static constexpr ::std::uintptr_t rva = 0x20F8DBD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_InstructionName"; using Fn = Fn_get_InstructionName; };
    ::System::String* get_InstructionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_ENTERFAULTINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_ENTERFAULTINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_InstructionName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_ProducedStack = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProducedStack { static constexpr ::std::uintptr_t rva = 0x20F8DC10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ProducedStack"; using Fn = Fn_get_ProducedStack; };
    ::System::Int32 get_ProducedStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_ENTERFAULTINSTRUCTION_GET_PRODUCEDSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_ENTERFAULTINSTRUCTION_GET_PRODUCEDSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ProducedStack() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Create = ::System::Linq::Expressions::Interpreter::EnterFaultInstruction* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x20F8DC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Linq::Expressions::Interpreter::EnterFaultInstruction* Create(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_ENTERFAULTINSTRUCTION_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::EnterFaultInstruction* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_ENTERFAULTINSTRUCTION_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Run = ::System::Int32 (*)(void*, ::System::Linq::Expressions::Interpreter::InterpretedFrame*, const ::MethodInfo*);
    struct Hook_Run { static constexpr ::std::uintptr_t rva = 0x20F8DD10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Run"; using Fn = Fn_Run; };
    ::System::Int32 Run(::System::Linq::Expressions::Interpreter::InterpretedFrame* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_ENTERFAULTINSTRUCTION_RUN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Linq::Expressions::Interpreter::InterpretedFrame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_ENTERFAULTINSTRUCTION_RUN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Run(::System::Linq::Expressions::Interpreter::InterpretedFrame* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnterFaultInstruction) == 0x18, "EnterFaultInstruction size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
