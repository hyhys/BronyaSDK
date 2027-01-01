#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/ex/Expression.h"

#define SYSTEM_LINQ_EXPRESSIONS_TYPEBINARYEXPRESSION_GET_EXPRESSION_OFFSET UNITYSDK_OFFSET(0x20FDF780)
#define SYSTEM_LINQ_EXPRESSIONS_TYPEBINARYEXPRESSION_GET_TYPEOPERAND_OFFSET UNITYSDK_OFFSET(0x20FDF790)

namespace System::Linq::Expressions {
namespace offsets {
struct TypeBinaryExpression_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3280u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TypeOperand_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Expression_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva_get_Expression = 0x20FDF780u;
    static constexpr ::std::uintptr_t kRva_get_TypeOperand = 0x20FDF790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeBinaryExpression_TypeDefinitionIndex = 3280u;
#pragma pack(push, 1)
class TypeBinaryExpression : public ::System::Linq::Expressions::Expression {
public:
    ::System::Type* m_TypeOperand_k_u_BackingField; // 0x10
    ::System::Linq::Expressions::Expression* m_Expression_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Expression = ::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Expression { static constexpr ::std::uintptr_t rva = 0x20FDF780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Expression"; using Fn = Fn_get_Expression; };
    ::System::Linq::Expressions::Expression* get_Expression(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_TYPEBINARYEXPRESSION_GET_EXPRESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_TYPEBINARYEXPRESSION_GET_EXPRESSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TypeOperand = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeOperand { static constexpr ::std::uintptr_t rva = 0x20FDF790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeOperand"; using Fn = Fn_get_TypeOperand; };
    ::System::Type* get_TypeOperand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_TYPEBINARYEXPRESSION_GET_TYPEOPERAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_TYPEBINARYEXPRESSION_GET_TYPEOPERAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeBinaryExpression) == 0x20, "TypeBinaryExpression size mismatch");
static_assert(offsetof(TypeBinaryExpression, m_TypeOperand_k_u_BackingField) == 0x10, "TypeBinaryExpression.m_TypeOperand_k_u_BackingField offset mismatch");
static_assert(offsetof(TypeBinaryExpression, m_Expression_k_u_BackingField) == 0x18, "TypeBinaryExpression.m_Expression_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
