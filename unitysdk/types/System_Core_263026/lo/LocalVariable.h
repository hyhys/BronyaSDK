#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x20FC2FC0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLE_GET_ISBOXED_OFFSET UNITYSDK_OFFSET(0x20FC2F90)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLE_SET_ISBOXED_OFFSET UNITYSDK_OFFSET(0x20FC2FA0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLE_GET_INCLOSURE_OFFSET UNITYSDK_OFFSET(0x20FC2FB0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20FC2FD0)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct LocalVariable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3519u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__flags = 0x10u;
    static constexpr ::std::size_t kField_Index = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FC2FC0u;
    static constexpr ::std::uintptr_t kRva_get_IsBoxed = 0x20FC2F90u;
    static constexpr ::std::uintptr_t kRva_set_IsBoxed = 0x20FC2FA0u;
    static constexpr ::std::uintptr_t kRva_get_InClosure = 0x20FC2FB0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20FC2FD0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocalVariable_TypeDefinitionIndex = 3519u;
#pragma pack(push, 1)
class LocalVariable : public ::Il2CppObject {
public:
    ::System::Int32 _flags; // 0x10
    ::System::Int32 Index; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FC2FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsBoxed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBoxed { static constexpr ::std::uintptr_t rva = 0x20FC2F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBoxed"; using Fn = Fn_get_IsBoxed; };
    ::System::Boolean get_IsBoxed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLE_GET_ISBOXED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLE_GET_ISBOXED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBoxed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBoxed { static constexpr ::std::uintptr_t rva = 0x20FC2FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBoxed"; using Fn = Fn_set_IsBoxed; };
    ::System::Void set_IsBoxed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLE_SET_ISBOXED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLE_SET_ISBOXED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InClosure = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InClosure { static constexpr ::std::uintptr_t rva = 0x20FC2FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InClosure"; using Fn = Fn_get_InClosure; };
    ::System::Boolean get_InClosure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLE_GET_INCLOSURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLE_GET_INCLOSURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20FC2FD0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALVARIABLE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocalVariable) == 0x18, "LocalVariable size mismatch");
static_assert(offsetof(LocalVariable, _flags) == 0x10, "LocalVariable._flags offset mismatch");
static_assert(offsetof(LocalVariable, Index) == 0x14, "LocalVariable.Index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
