#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/ex/Expression.h"

#define SYSTEM_LINQ_EXPRESSIONS_LOOPEXPRESSION_GET_BODY_OFFSET UNITYSDK_OFFSET(0x20FD8870)
#define SYSTEM_LINQ_EXPRESSIONS_LOOPEXPRESSION_GET_BREAKLABEL_OFFSET UNITYSDK_OFFSET(0x20FD8880)
#define SYSTEM_LINQ_EXPRESSIONS_LOOPEXPRESSION_GET_CONTINUELABEL_OFFSET UNITYSDK_OFFSET(0x20FD8890)

namespace System::Linq::Expressions {
namespace offsets {
struct LoopExpression_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3240u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ContinueLabel_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Body_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BreakLabel_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva_get_Body = 0x20FD8870u;
    static constexpr ::std::uintptr_t kRva_get_BreakLabel = 0x20FD8880u;
    static constexpr ::std::uintptr_t kRva_get_ContinueLabel = 0x20FD8890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopExpression_TypeDefinitionIndex = 3240u;
#pragma pack(push, 1)
class LoopExpression : public ::System::Linq::Expressions::Expression {
public:
    ::System::Linq::Expressions::LabelTarget* m_ContinueLabel_k_u_BackingField; // 0x10
    ::System::Linq::Expressions::Expression* m_Body_k_u_BackingField; // 0x18
    ::System::Linq::Expressions::LabelTarget* m_BreakLabel_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Body = ::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Body { static constexpr ::std::uintptr_t rva = 0x20FD8870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Body"; using Fn = Fn_get_Body; };
    ::System::Linq::Expressions::Expression* get_Body(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_LOOPEXPRESSION_GET_BODY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_LOOPEXPRESSION_GET_BODY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BreakLabel = ::System::Linq::Expressions::LabelTarget* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BreakLabel { static constexpr ::std::uintptr_t rva = 0x20FD8880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BreakLabel"; using Fn = Fn_get_BreakLabel; };
    ::System::Linq::Expressions::LabelTarget* get_BreakLabel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_LOOPEXPRESSION_GET_BREAKLABEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::LabelTarget* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_LOOPEXPRESSION_GET_BREAKLABEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContinueLabel = ::System::Linq::Expressions::LabelTarget* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContinueLabel { static constexpr ::std::uintptr_t rva = 0x20FD8890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContinueLabel"; using Fn = Fn_get_ContinueLabel; };
    ::System::Linq::Expressions::LabelTarget* get_ContinueLabel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_LOOPEXPRESSION_GET_CONTINUELABEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::LabelTarget* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_LOOPEXPRESSION_GET_CONTINUELABEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopExpression) == 0x28, "LoopExpression size mismatch");
static_assert(offsetof(LoopExpression, m_ContinueLabel_k_u_BackingField) == 0x10, "LoopExpression.m_ContinueLabel_k_u_BackingField offset mismatch");
static_assert(offsetof(LoopExpression, m_Body_k_u_BackingField) == 0x18, "LoopExpression.m_Body_k_u_BackingField offset mismatch");
static_assert(offsetof(LoopExpression, m_BreakLabel_k_u_BackingField) == 0x20, "LoopExpression.m_BreakLabel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
