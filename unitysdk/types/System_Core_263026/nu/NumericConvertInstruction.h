#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/in/Instruction.h"
#include "unitysdk/types/mscorlib_137265/ty/TypeCode.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NUMERICCONVERTINSTRUCTION_CTOR_OFFSET UNITYSDK_OFFSET(0x20FCD280)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NUMERICCONVERTINSTRUCTION_RUN_OFFSET UNITYSDK_OFFSET(0x20FCD290)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NUMERICCONVERTINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET UNITYSDK_OFFSET(0x20FCD440)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NUMERICCONVERTINSTRUCTION_GET_CONSUMEDSTACK_OFFSET UNITYSDK_OFFSET(0x20FCD480)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NUMERICCONVERTINSTRUCTION_GET_PRODUCEDSTACK_OFFSET UNITYSDK_OFFSET(0x20FCD490)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NUMERICCONVERTINSTRUCTION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20FCD4A0)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct NumericConvertInstruction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3596u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__from = 0x10u;
    static constexpr ::std::size_t kField__to = 0x14u;
    static constexpr ::std::size_t kField__isLiftedToNull = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FCD280u;
    static constexpr ::std::uintptr_t kRva_Run = 0x20FCD290u;
    static constexpr int kSlot_Run = 8;
    static constexpr ::std::uintptr_t kRva_get_InstructionName = 0x20FCD440u;
    static constexpr int kSlot_get_InstructionName = 9;
    static constexpr ::std::uintptr_t kRva_get_ConsumedStack = 0x20FCD480u;
    static constexpr int kSlot_get_ConsumedStack = 4;
    static constexpr ::std::uintptr_t kRva_get_ProducedStack = 0x20FCD490u;
    static constexpr int kSlot_get_ProducedStack = 5;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20FCD4A0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NumericConvertInstruction_TypeDefinitionIndex = 3596u;
#pragma pack(push, 1)
class NumericConvertInstruction : public ::System::Linq::Expressions::Interpreter::Instruction {
public:
    using Unchecked = ::System::Linq::Expressions::Interpreter::NumericConvertInstruction__Unchecked;
    using Checked = ::System::Linq::Expressions::Interpreter::NumericConvertInstruction__Checked;
    using ToUnderlying = ::System::Linq::Expressions::Interpreter::NumericConvertInstruction__ToUnderlying;
    ::System::TypeCode _from; // 0x10
    ::System::TypeCode _to; // 0x14
    ::System::Boolean _isLiftedToNull; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::TypeCode, ::System::TypeCode, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FCD280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::TypeCode a1, ::System::TypeCode a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NUMERICCONVERTINSTRUCTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::TypeCode, ::System::TypeCode, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NUMERICCONVERTINSTRUCTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Run = ::System::Int32 (*)(void*, ::System::Linq::Expressions::Interpreter::InterpretedFrame*, const ::MethodInfo*);
    struct Hook_Run { static constexpr ::std::uintptr_t rva = 0x20FCD290u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Run"; using Fn = Fn_Run; };
    ::System::Int32 Run(::System::Linq::Expressions::Interpreter::InterpretedFrame* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NUMERICCONVERTINSTRUCTION_RUN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Linq::Expressions::Interpreter::InterpretedFrame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NUMERICCONVERTINSTRUCTION_RUN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Run(::System::Linq::Expressions::Interpreter::InterpretedFrame* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_InstructionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstructionName { static constexpr ::std::uintptr_t rva = 0x20FCD440u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_InstructionName"; using Fn = Fn_get_InstructionName; };
    ::System::String* get_InstructionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NUMERICCONVERTINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NUMERICCONVERTINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_InstructionName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_ConsumedStack = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsumedStack { static constexpr ::std::uintptr_t rva = 0x20FCD480u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ConsumedStack"; using Fn = Fn_get_ConsumedStack; };
    ::System::Int32 get_ConsumedStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NUMERICCONVERTINSTRUCTION_GET_CONSUMEDSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NUMERICCONVERTINSTRUCTION_GET_CONSUMEDSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ConsumedStack() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ProducedStack = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProducedStack { static constexpr ::std::uintptr_t rva = 0x20FCD490u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ProducedStack"; using Fn = Fn_get_ProducedStack; };
    ::System::Int32 get_ProducedStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NUMERICCONVERTINSTRUCTION_GET_PRODUCEDSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NUMERICCONVERTINSTRUCTION_GET_PRODUCEDSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ProducedStack() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20FCD4A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NUMERICCONVERTINSTRUCTION_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_NUMERICCONVERTINSTRUCTION_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NumericConvertInstruction) == 0x20, "NumericConvertInstruction size mismatch");
static_assert(offsetof(NumericConvertInstruction, _from) == 0x10, "NumericConvertInstruction._from offset mismatch");
static_assert(offsetof(NumericConvertInstruction, _to) == 0x14, "NumericConvertInstruction._to offset mismatch");
static_assert(offsetof(NumericConvertInstruction, _isLiftedToNull) == 0x18, "NumericConvertInstruction._isLiftedToNull offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
