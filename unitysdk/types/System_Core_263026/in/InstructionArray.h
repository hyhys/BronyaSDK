#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONARRAY_CTOR_OFFSET UNITYSDK_OFFSET(0x3EF2670)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct InstructionArray_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3435u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxStackDepth = 0x0u;
    static constexpr ::std::size_t kField_MaxContinuationDepth = 0x4u;
    static constexpr ::std::size_t kField_Instructions = 0x8u;
    static constexpr ::std::size_t kField_Objects = 0x10u;
    static constexpr ::std::size_t kField_Labels = 0x18u;
    static constexpr ::std::size_t kField_DebugCookies = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EF2670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InstructionArray_TypeDefinitionIndex = 3435u;
#pragma pack(push, 1)
struct InstructionArray {
    ::System::Int32 MaxStackDepth; // 0x0
    ::System::Int32 MaxContinuationDepth; // 0x4
    ::Il2CppArray<::System::Linq::Expressions::Interpreter::Instruction*>* Instructions; // 0x8
    ::Il2CppArray<::Il2CppObject*>* Objects; // 0x10
    ::Il2CppArray<::System::Linq::Expressions::Interpreter::RuntimeLabel>* Labels; // 0x18
    ::Il2CppList<::Il2CppObject*>* DebugCookies; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Linq::Expressions::Interpreter::Instruction*>*, ::Il2CppArray<::Il2CppObject*>*, ::Il2CppArray<::System::Linq::Expressions::Interpreter::RuntimeLabel>*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EF2670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Linq::Expressions::Interpreter::Instruction*>* a3, ::Il2CppArray<::Il2CppObject*>* a4, ::Il2CppArray<::System::Linq::Expressions::Interpreter::RuntimeLabel>* a5, ::Il2CppList<::Il2CppObject*>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONARRAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Linq::Expressions::Interpreter::Instruction*>*, ::Il2CppArray<::Il2CppObject*>*, ::Il2CppArray<::System::Linq::Expressions::Interpreter::RuntimeLabel>*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONARRAY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InstructionArray) == 0x28, "InstructionArray size mismatch");
static_assert(offsetof(InstructionArray, MaxStackDepth) == 0x0, "InstructionArray.MaxStackDepth offset mismatch");
static_assert(offsetof(InstructionArray, MaxContinuationDepth) == 0x4, "InstructionArray.MaxContinuationDepth offset mismatch");
static_assert(offsetof(InstructionArray, Instructions) == 0x8, "InstructionArray.Instructions offset mismatch");
static_assert(offsetof(InstructionArray, Objects) == 0x10, "InstructionArray.Objects offset mismatch");
static_assert(offsetof(InstructionArray, Labels) == 0x18, "InstructionArray.Labels offset mismatch");
static_assert(offsetof(InstructionArray, DebugCookies) == 0x20, "InstructionArray.DebugCookies offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
