#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/ex/Expression.h"

#define SYSTEM_LINQ_EXPRESSIONS_LISTINITEXPRESSION_GET_NEWEXPRESSION_OFFSET UNITYSDK_OFFSET(0x20FD87A0)
#define SYSTEM_LINQ_EXPRESSIONS_LISTINITEXPRESSION_GET_INITIALIZERS_OFFSET UNITYSDK_OFFSET(0x20FD87B0)

namespace System::Linq::Expressions {
namespace offsets {
struct ListInitExpression_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3239u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NewExpression_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Initializers_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva_get_NewExpression = 0x20FD87A0u;
    static constexpr ::std::uintptr_t kRva_get_Initializers = 0x20FD87B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ListInitExpression_TypeDefinitionIndex = 3239u;
#pragma pack(push, 1)
class ListInitExpression : public ::System::Linq::Expressions::Expression {
public:
    ::System::Linq::Expressions::NewExpression* m_NewExpression_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Initializers_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_NewExpression = ::System::Linq::Expressions::NewExpression* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewExpression { static constexpr ::std::uintptr_t rva = 0x20FD87A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewExpression"; using Fn = Fn_get_NewExpression; };
    ::System::Linq::Expressions::NewExpression* get_NewExpression(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_LISTINITEXPRESSION_GET_NEWEXPRESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::NewExpression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_LISTINITEXPRESSION_GET_NEWEXPRESSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Initializers = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Initializers { static constexpr ::std::uintptr_t rva = 0x20FD87B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Initializers"; using Fn = Fn_get_Initializers; };
    ::Il2CppObject* get_Initializers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_LISTINITEXPRESSION_GET_INITIALIZERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_LISTINITEXPRESSION_GET_INITIALIZERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ListInitExpression) == 0x20, "ListInitExpression size mismatch");
static_assert(offsetof(ListInitExpression, m_NewExpression_k_u_BackingField) == 0x10, "ListInitExpression.m_NewExpression_k_u_BackingField offset mismatch");
static_assert(offsetof(ListInitExpression, m_Initializers_k_u_BackingField) == 0x18, "ListInitExpression.m_Initializers_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
