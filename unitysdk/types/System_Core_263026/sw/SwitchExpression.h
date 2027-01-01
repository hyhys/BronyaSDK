#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/ex/Expression.h"

#define SYSTEM_LINQ_EXPRESSIONS_SWITCHEXPRESSION_GET_SWITCHVALUE_OFFSET UNITYSDK_OFFSET(0x20FDF4C0)
#define SYSTEM_LINQ_EXPRESSIONS_SWITCHEXPRESSION_GET_CASES_OFFSET UNITYSDK_OFFSET(0x20FDF4D0)
#define SYSTEM_LINQ_EXPRESSIONS_SWITCHEXPRESSION_GET_DEFAULTBODY_OFFSET UNITYSDK_OFFSET(0x20FDF4E0)
#define SYSTEM_LINQ_EXPRESSIONS_SWITCHEXPRESSION_GET_COMPARISON_OFFSET UNITYSDK_OFFSET(0x20FDF4F0)

namespace System::Linq::Expressions {
namespace offsets {
struct SwitchExpression_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3277u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Comparison_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Cases_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SwitchValue_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DefaultBody_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva_get_SwitchValue = 0x20FDF4C0u;
    static constexpr ::std::uintptr_t kRva_get_Cases = 0x20FDF4D0u;
    static constexpr ::std::uintptr_t kRva_get_DefaultBody = 0x20FDF4E0u;
    static constexpr ::std::uintptr_t kRva_get_Comparison = 0x20FDF4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchExpression_TypeDefinitionIndex = 3277u;
#pragma pack(push, 1)
class SwitchExpression : public ::System::Linq::Expressions::Expression {
public:
    ::System::Reflection::MethodInfo_* m_Comparison_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Cases_k_u_BackingField; // 0x18
    ::System::Linq::Expressions::Expression* m_SwitchValue_k_u_BackingField; // 0x20
    ::System::Linq::Expressions::Expression* m_DefaultBody_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_SwitchValue = ::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SwitchValue { static constexpr ::std::uintptr_t rva = 0x20FDF4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SwitchValue"; using Fn = Fn_get_SwitchValue; };
    ::System::Linq::Expressions::Expression* get_SwitchValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_SWITCHEXPRESSION_GET_SWITCHVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_SWITCHEXPRESSION_GET_SWITCHVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Cases = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cases { static constexpr ::std::uintptr_t rva = 0x20FDF4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cases"; using Fn = Fn_get_Cases; };
    ::Il2CppObject* get_Cases(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_SWITCHEXPRESSION_GET_CASES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_SWITCHEXPRESSION_GET_CASES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultBody = ::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultBody { static constexpr ::std::uintptr_t rva = 0x20FDF4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultBody"; using Fn = Fn_get_DefaultBody; };
    ::System::Linq::Expressions::Expression* get_DefaultBody(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_SWITCHEXPRESSION_GET_DEFAULTBODY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_SWITCHEXPRESSION_GET_DEFAULTBODY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Comparison = ::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Comparison { static constexpr ::std::uintptr_t rva = 0x20FDF4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Comparison"; using Fn = Fn_get_Comparison; };
    ::System::Reflection::MethodInfo_* get_Comparison(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_SWITCHEXPRESSION_GET_COMPARISON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_SWITCHEXPRESSION_GET_COMPARISON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchExpression) == 0x30, "SwitchExpression size mismatch");
static_assert(offsetof(SwitchExpression, m_Comparison_k_u_BackingField) == 0x10, "SwitchExpression.m_Comparison_k_u_BackingField offset mismatch");
static_assert(offsetof(SwitchExpression, m_Cases_k_u_BackingField) == 0x18, "SwitchExpression.m_Cases_k_u_BackingField offset mismatch");
static_assert(offsetof(SwitchExpression, m_SwitchValue_k_u_BackingField) == 0x20, "SwitchExpression.m_SwitchValue_k_u_BackingField offset mismatch");
static_assert(offsetof(SwitchExpression, m_DefaultBody_k_u_BackingField) == 0x28, "SwitchExpression.m_DefaultBody_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
