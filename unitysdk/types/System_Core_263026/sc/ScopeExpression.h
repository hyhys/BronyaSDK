#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/bl/BlockExpression.h"

#define SYSTEM_LINQ_EXPRESSIONS_SCOPEEXPRESSION_CTOR_OFFSET UNITYSDK_OFFSET(0x20FDC140)
#define SYSTEM_LINQ_EXPRESSIONS_SCOPEEXPRESSION_GETORMAKEVARIABLES_OFFSET UNITYSDK_OFFSET(0x20FDC3F0)
#define SYSTEM_LINQ_EXPRESSIONS_SCOPEEXPRESSION_GET_VARIABLESLIST_OFFSET UNITYSDK_OFFSET(0x20FDC430)
#define SYSTEM_LINQ_EXPRESSIONS_SCOPEEXPRESSION_REUSEORVALIDATEVARIABLES_OFFSET UNITYSDK_OFFSET(0x20FDC370)

namespace System::Linq::Expressions {
namespace offsets {
struct ScopeExpression_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3199u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__variables = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FDC140u;
    static constexpr ::std::uintptr_t kRva_GetOrMakeVariables = 0x20FDC3F0u;
    static constexpr int kSlot_GetOrMakeVariables = 13;
    static constexpr ::std::uintptr_t kRva_get_VariablesList = 0x20FDC430u;
    static constexpr ::std::uintptr_t kRva_ReuseOrValidateVariables = 0x20FDC370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScopeExpression_TypeDefinitionIndex = 3199u;
#pragma pack(push, 1)
class ScopeExpression : public ::System::Linq::Expressions::BlockExpression {
public:
    ::Il2CppObject* _variables; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FDC140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_SCOPEEXPRESSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_SCOPEEXPRESSION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOrMakeVariables = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOrMakeVariables { static constexpr ::std::uintptr_t rva = 0x20FDC3F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetOrMakeVariables"; using Fn = Fn_GetOrMakeVariables; };
    ::Il2CppObject* GetOrMakeVariables(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_SCOPEEXPRESSION_GETORMAKEVARIABLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_SCOPEEXPRESSION_GETORMAKEVARIABLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetOrMakeVariables() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_VariablesList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VariablesList { static constexpr ::std::uintptr_t rva = 0x20FDC430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VariablesList"; using Fn = Fn_get_VariablesList; };
    ::Il2CppObject* get_VariablesList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_SCOPEEXPRESSION_GET_VARIABLESLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_SCOPEEXPRESSION_GET_VARIABLESLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReuseOrValidateVariables = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ReuseOrValidateVariables { static constexpr ::std::uintptr_t rva = 0x20FDC370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReuseOrValidateVariables"; using Fn = Fn_ReuseOrValidateVariables; };
    ::Il2CppObject* ReuseOrValidateVariables(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_SCOPEEXPRESSION_REUSEORVALIDATEVARIABLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_SCOPEEXPRESSION_REUSEORVALIDATEVARIABLES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScopeExpression) == 0x18, "ScopeExpression size mismatch");
static_assert(offsetof(ScopeExpression, _variables) == 0x10, "ScopeExpression._variables offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
