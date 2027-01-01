#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/in/Instruction.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NEWARRAYBOUNDSINSTRUCTION_CTOR_OFFSET UNITYSDK_OFFSET(0x20FC8760)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NEWARRAYBOUNDSINSTRUCTION_GET_CONSUMEDSTACK_OFFSET UNITYSDK_OFFSET(0x20FC8770)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NEWARRAYBOUNDSINSTRUCTION_GET_PRODUCEDSTACK_OFFSET UNITYSDK_OFFSET(0x20FC8780)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NEWARRAYBOUNDSINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET UNITYSDK_OFFSET(0x20FC8790)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NEWARRAYBOUNDSINSTRUCTION_RUN_OFFSET UNITYSDK_OFFSET(0x20FC87D0)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct NewArrayBoundsInstruction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3311u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__elementType = 0x10u;
    static constexpr ::std::size_t kField__rank = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FC8760u;
    static constexpr ::std::uintptr_t kRva_get_ConsumedStack = 0x20FC8770u;
    static constexpr int kSlot_get_ConsumedStack = 4;
    static constexpr ::std::uintptr_t kRva_get_ProducedStack = 0x20FC8780u;
    static constexpr int kSlot_get_ProducedStack = 5;
    static constexpr ::std::uintptr_t kRva_get_InstructionName = 0x20FC8790u;
    static constexpr int kSlot_get_InstructionName = 9;
    static constexpr ::std::uintptr_t kRva_Run = 0x20FC87D0u;
    static constexpr int kSlot_Run = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NewArrayBoundsInstruction_TypeDefinitionIndex = 3311u;
#pragma pack(push, 1)
class NewArrayBoundsInstruction : public ::System::Linq::Expressions::Interpreter::Instruction {
public:
    ::System::Type* _elementType; // 0x10
    ::System::Int32 _rank; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FC8760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NEWARRAYBOUNDSINSTRUCTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NEWARRAYBOUNDSINSTRUCTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ConsumedStack = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsumedStack { static constexpr ::std::uintptr_t rva = 0x20FC8770u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ConsumedStack"; using Fn = Fn_get_ConsumedStack; };
    ::System::Int32 get_ConsumedStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NEWARRAYBOUNDSINSTRUCTION_GET_CONSUMEDSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NEWARRAYBOUNDSINSTRUCTION_GET_CONSUMEDSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ConsumedStack() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ProducedStack = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProducedStack { static constexpr ::std::uintptr_t rva = 0x20FC8780u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ProducedStack"; using Fn = Fn_get_ProducedStack; };
    ::System::Int32 get_ProducedStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NEWARRAYBOUNDSINSTRUCTION_GET_PRODUCEDSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NEWARRAYBOUNDSINSTRUCTION_GET_PRODUCEDSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ProducedStack() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_InstructionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstructionName { static constexpr ::std::uintptr_t rva = 0x20FC8790u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_InstructionName"; using Fn = Fn_get_InstructionName; };
    ::System::String* get_InstructionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NEWARRAYBOUNDSINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NEWARRAYBOUNDSINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_InstructionName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Run = ::System::Int32 (*)(void*, ::System::Linq::Expressions::Interpreter::InterpretedFrame*, const ::MethodInfo*);
    struct Hook_Run { static constexpr ::std::uintptr_t rva = 0x20FC87D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Run"; using Fn = Fn_Run; };
    ::System::Int32 Run(::System::Linq::Expressions::Interpreter::InterpretedFrame* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NEWARRAYBOUNDSINSTRUCTION_RUN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Linq::Expressions::Interpreter::InterpretedFrame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NEWARRAYBOUNDSINSTRUCTION_RUN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Run(::System::Linq::Expressions::Interpreter::InterpretedFrame* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NewArrayBoundsInstruction) == 0x20, "NewArrayBoundsInstruction size mismatch");
static_assert(offsetof(NewArrayBoundsInstruction, _elementType) == 0x10, "NewArrayBoundsInstruction._elementType offset mismatch");
static_assert(offsetof(NewArrayBoundsInstruction, _rank) == 0x18, "NewArrayBoundsInstruction._rank offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
