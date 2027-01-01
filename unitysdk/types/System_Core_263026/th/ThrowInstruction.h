#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/in/Instruction.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_THROWINSTRUCTION_CTOR_OFFSET UNITYSDK_OFFSET(0x20FD67F0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_THROWINSTRUCTION_CCTOR_OFFSET UNITYSDK_OFFSET(0x20FD6CF0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_THROWINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET UNITYSDK_OFFSET(0x20FD6800)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_THROWINSTRUCTION_GET_PRODUCEDSTACK_OFFSET UNITYSDK_OFFSET(0x20FD6840)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_THROWINSTRUCTION_GET_CONSUMEDSTACK_OFFSET UNITYSDK_OFFSET(0x20FD6850)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_THROWINSTRUCTION_RUN_OFFSET UNITYSDK_OFFSET(0x20FD6860)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_THROWINSTRUCTION_WRAPTHROWNOBJECT_OFFSET UNITYSDK_OFFSET(0x20FD6990)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_THROWINSTRUCTION_RUNTIMEWRAP_OFFSET UNITYSDK_OFFSET(0x20FD6A20)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct ThrowInstruction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3338u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__hasResult = 0x10u;
    static constexpr ::std::size_t kField__rethrow = 0x11u;
    static constexpr ::std::uint32_t kStatic_Throw = 0x529C0u;
    static constexpr ::std::uint32_t kStatic__runtimeWrappedExceptionCtor = 0x529C8u;
    static constexpr ::std::uint32_t kStatic_Rethrow = 0x529D0u;
    static constexpr ::std::uint32_t kStatic_VoidThrow = 0x529D8u;
    static constexpr ::std::uint32_t kStatic_VoidRethrow = 0x529E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FD67F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20FD6CF0u;
    static constexpr ::std::uintptr_t kRva_get_InstructionName = 0x20FD6800u;
    static constexpr int kSlot_get_InstructionName = 9;
    static constexpr ::std::uintptr_t kRva_get_ProducedStack = 0x20FD6840u;
    static constexpr int kSlot_get_ProducedStack = 5;
    static constexpr ::std::uintptr_t kRva_get_ConsumedStack = 0x20FD6850u;
    static constexpr int kSlot_get_ConsumedStack = 4;
    static constexpr ::std::uintptr_t kRva_Run = 0x20FD6860u;
    static constexpr int kSlot_Run = 8;
    static constexpr ::std::uintptr_t kRva_WrapThrownObject = 0x20FD6990u;
    static constexpr ::std::uintptr_t kRva_RuntimeWrap = 0x20FD6A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThrowInstruction_TypeDefinitionIndex = 3338u;
#pragma pack(push, 1)
class ThrowInstruction : public ::System::Linq::Expressions::Interpreter::Instruction {
public:
    ::System::Boolean _hasResult; // 0x10
    ::System::Boolean _rethrow; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::ThrowInstruction** StaticGet_Throw() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::ThrowInstruction**>(::Il2CppClass::GetStaticFieldFromIndex(ThrowInstruction_TypeDefinitionIndex, 0x529C0u));
    }
    [[nodiscard]] static ::System::Reflection::ConstructorInfo** StaticGet__runtimeWrappedExceptionCtor() noexcept {
        return reinterpret_cast<::System::Reflection::ConstructorInfo**>(::Il2CppClass::GetStaticFieldFromIndex(ThrowInstruction_TypeDefinitionIndex, 0x529C8u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::ThrowInstruction** StaticGet_Rethrow() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::ThrowInstruction**>(::Il2CppClass::GetStaticFieldFromIndex(ThrowInstruction_TypeDefinitionIndex, 0x529D0u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::ThrowInstruction** StaticGet_VoidThrow() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::ThrowInstruction**>(::Il2CppClass::GetStaticFieldFromIndex(ThrowInstruction_TypeDefinitionIndex, 0x529D8u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::ThrowInstruction** StaticGet_VoidRethrow() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::ThrowInstruction**>(::Il2CppClass::GetStaticFieldFromIndex(ThrowInstruction_TypeDefinitionIndex, 0x529E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FD67F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_THROWINSTRUCTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_THROWINSTRUCTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20FD6CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_THROWINSTRUCTION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_THROWINSTRUCTION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_InstructionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstructionName { static constexpr ::std::uintptr_t rva = 0x20FD6800u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_InstructionName"; using Fn = Fn_get_InstructionName; };
    ::System::String* get_InstructionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_THROWINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_THROWINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_InstructionName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_ProducedStack = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProducedStack { static constexpr ::std::uintptr_t rva = 0x20FD6840u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ProducedStack"; using Fn = Fn_get_ProducedStack; };
    ::System::Int32 get_ProducedStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_THROWINSTRUCTION_GET_PRODUCEDSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_THROWINSTRUCTION_GET_PRODUCEDSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ProducedStack() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ConsumedStack = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsumedStack { static constexpr ::std::uintptr_t rva = 0x20FD6850u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ConsumedStack"; using Fn = Fn_get_ConsumedStack; };
    ::System::Int32 get_ConsumedStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_THROWINSTRUCTION_GET_CONSUMEDSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_THROWINSTRUCTION_GET_CONSUMEDSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ConsumedStack() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Run = ::System::Int32 (*)(void*, ::System::Linq::Expressions::Interpreter::InterpretedFrame*, const ::MethodInfo*);
    struct Hook_Run { static constexpr ::std::uintptr_t rva = 0x20FD6860u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Run"; using Fn = Fn_Run; };
    ::System::Int32 Run(::System::Linq::Expressions::Interpreter::InterpretedFrame* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_THROWINSTRUCTION_RUN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Linq::Expressions::Interpreter::InterpretedFrame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_THROWINSTRUCTION_RUN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Run(::System::Linq::Expressions::Interpreter::InterpretedFrame* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_WrapThrownObject = ::System::Exception* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WrapThrownObject { static constexpr ::std::uintptr_t rva = 0x20FD6990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WrapThrownObject"; using Fn = Fn_WrapThrownObject; };
    static ::System::Exception* WrapThrownObject(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_THROWINSTRUCTION_WRAPTHROWNOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_THROWINSTRUCTION_WRAPTHROWNOBJECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RuntimeWrap = ::System::Runtime::CompilerServices::RuntimeWrappedException* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RuntimeWrap { static constexpr ::std::uintptr_t rva = 0x20FD6A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RuntimeWrap"; using Fn = Fn_RuntimeWrap; };
    static ::System::Runtime::CompilerServices::RuntimeWrappedException* RuntimeWrap(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_THROWINSTRUCTION_RUNTIMEWRAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::CompilerServices::RuntimeWrappedException* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_THROWINSTRUCTION_RUNTIMEWRAP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThrowInstruction) == 0x18, "ThrowInstruction size mismatch");
static_assert(offsetof(ThrowInstruction, _hasResult) == 0x10, "ThrowInstruction._hasResult offset mismatch");
static_assert(offsetof(ThrowInstruction, _rethrow) == 0x11, "ThrowInstruction._rethrow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
