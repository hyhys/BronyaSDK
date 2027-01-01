#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/in/InitializeLocalInstruction.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INITIALIZELOCALINSTRUCTION_MUTABLEVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x20F97CD0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INITIALIZELOCALINSTRUCTION_MUTABLEVALUE_RUN_OFFSET UNITYSDK_OFFSET(0x20F97CE0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INITIALIZELOCALINSTRUCTION_MUTABLEVALUE_BOXIFINDEXMATCHES_OFFSET UNITYSDK_OFFSET(0x20F97E20)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INITIALIZELOCALINSTRUCTION_MUTABLEVALUE_GET_INSTRUCTIONNAME_OFFSET UNITYSDK_OFFSET(0x20F97E80)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct InitializeLocalInstruction__MutableValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3516u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__type = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F97CD0u;
    static constexpr ::std::uintptr_t kRva_Run = 0x20F97CE0u;
    static constexpr int kSlot_Run = 8;
    static constexpr ::std::uintptr_t kRva_BoxIfIndexMatches = 0x20F97E20u;
    static constexpr int kSlot_BoxIfIndexMatches = 10;
    static constexpr ::std::uintptr_t kRva_get_InstructionName = 0x20F97E80u;
    static constexpr int kSlot_get_InstructionName = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InitializeLocalInstruction__MutableValue_TypeDefinitionIndex = 3516u;
#pragma pack(push, 1)
class InitializeLocalInstruction__MutableValue : public ::System::Linq::Expressions::Interpreter::InitializeLocalInstruction {
public:
    ::System::Type* _type; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F97CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INITIALIZELOCALINSTRUCTION_MUTABLEVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INITIALIZELOCALINSTRUCTION_MUTABLEVALUE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Run = ::System::Int32 (*)(void*, ::System::Linq::Expressions::Interpreter::InterpretedFrame*, const ::MethodInfo*);
    struct Hook_Run { static constexpr ::std::uintptr_t rva = 0x20F97CE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Run"; using Fn = Fn_Run; };
    ::System::Int32 Run(::System::Linq::Expressions::Interpreter::InterpretedFrame* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INITIALIZELOCALINSTRUCTION_MUTABLEVALUE_RUN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Linq::Expressions::Interpreter::InterpretedFrame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INITIALIZELOCALINSTRUCTION_MUTABLEVALUE_RUN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Run(::System::Linq::Expressions::Interpreter::InterpretedFrame* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BoxIfIndexMatches = ::System::Linq::Expressions::Interpreter::Instruction* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BoxIfIndexMatches { static constexpr ::std::uintptr_t rva = 0x20F97E20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BoxIfIndexMatches"; using Fn = Fn_BoxIfIndexMatches; };
    ::System::Linq::Expressions::Interpreter::Instruction* BoxIfIndexMatches(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INITIALIZELOCALINSTRUCTION_MUTABLEVALUE_BOXIFINDEXMATCHES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INITIALIZELOCALINSTRUCTION_MUTABLEVALUE_BOXIFINDEXMATCHES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Interpreter::Instruction* CallVirtual_BoxIfIndexMatches(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Interpreter::Instruction*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_get_InstructionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstructionName { static constexpr ::std::uintptr_t rva = 0x20F97E80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_InstructionName"; using Fn = Fn_get_InstructionName; };
    ::System::String* get_InstructionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INITIALIZELOCALINSTRUCTION_MUTABLEVALUE_GET_INSTRUCTIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INITIALIZELOCALINSTRUCTION_MUTABLEVALUE_GET_INSTRUCTIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_InstructionName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InitializeLocalInstruction__MutableValue) == 0x20, "InitializeLocalInstruction__MutableValue size mismatch");
static_assert(offsetof(InitializeLocalInstruction__MutableValue, _type) == 0x18, "InitializeLocalInstruction__MutableValue._type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
