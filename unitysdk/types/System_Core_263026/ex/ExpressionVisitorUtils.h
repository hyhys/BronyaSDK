#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DYNAMIC_UTILS_EXPRESSIONVISITORUTILS_VISITBLOCKEXPRESSIONS_OFFSET UNITYSDK_OFFSET(0x20F3A920)
#define SYSTEM_DYNAMIC_UTILS_EXPRESSIONVISITORUTILS_VISITPARAMETERS_OFFSET UNITYSDK_OFFSET(0x20F3ADC0)
#define SYSTEM_DYNAMIC_UTILS_EXPRESSIONVISITORUTILS_VISITARGUMENTS_OFFSET UNITYSDK_OFFSET(0x20F3B2A0)

namespace System::Dynamic::Utils {
namespace offsets {
struct ExpressionVisitorUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3689u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_VisitBlockExpressions = 0x20F3A920u;
    static constexpr ::std::uintptr_t kRva_VisitParameters = 0x20F3ADC0u;
    static constexpr ::std::uintptr_t kRva_VisitArguments = 0x20F3B2A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpressionVisitorUtils_TypeDefinitionIndex = 3689u;
#pragma pack(push, 1)
class ExpressionVisitorUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_VisitBlockExpressions = ::Il2CppArray<::System::Linq::Expressions::Expression*>* (*)(::System::Linq::Expressions::ExpressionVisitor*, ::System::Linq::Expressions::BlockExpression*, const ::MethodInfo*);
    struct Hook_VisitBlockExpressions { static constexpr ::std::uintptr_t rva = 0x20F3A920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VisitBlockExpressions"; using Fn = Fn_VisitBlockExpressions; };
    static ::Il2CppArray<::System::Linq::Expressions::Expression*>* VisitBlockExpressions(::System::Linq::Expressions::ExpressionVisitor* a1, ::System::Linq::Expressions::BlockExpression* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_EXPRESSIONVISITORUTILS_VISITBLOCKEXPRESSIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Linq::Expressions::Expression*>* (*)(::System::Linq::Expressions::ExpressionVisitor*, ::System::Linq::Expressions::BlockExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_EXPRESSIONVISITORUTILS_VISITBLOCKEXPRESSIONS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_VisitParameters = ::Il2CppArray<::System::Linq::Expressions::ParameterExpression*>* (*)(::System::Linq::Expressions::ExpressionVisitor*, ::System::Linq::Expressions::IParameterProvider*, ::System::String*, const ::MethodInfo*);
    struct Hook_VisitParameters { static constexpr ::std::uintptr_t rva = 0x20F3ADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VisitParameters"; using Fn = Fn_VisitParameters; };
    static ::Il2CppArray<::System::Linq::Expressions::ParameterExpression*>* VisitParameters(::System::Linq::Expressions::ExpressionVisitor* a1, ::System::Linq::Expressions::IParameterProvider* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_EXPRESSIONVISITORUTILS_VISITPARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Linq::Expressions::ParameterExpression*>* (*)(::System::Linq::Expressions::ExpressionVisitor*, ::System::Linq::Expressions::IParameterProvider*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_EXPRESSIONVISITORUTILS_VISITPARAMETERS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_VisitArguments = ::Il2CppArray<::System::Linq::Expressions::Expression*>* (*)(::System::Linq::Expressions::ExpressionVisitor*, ::System::Linq::Expressions::IArgumentProvider*, const ::MethodInfo*);
    struct Hook_VisitArguments { static constexpr ::std::uintptr_t rva = 0x20F3B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VisitArguments"; using Fn = Fn_VisitArguments; };
    static ::Il2CppArray<::System::Linq::Expressions::Expression*>* VisitArguments(::System::Linq::Expressions::ExpressionVisitor* a1, ::System::Linq::Expressions::IArgumentProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_EXPRESSIONVISITORUTILS_VISITARGUMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Linq::Expressions::Expression*>* (*)(::System::Linq::Expressions::ExpressionVisitor*, ::System::Linq::Expressions::IArgumentProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_EXPRESSIONVISITORUTILS_VISITARGUMENTS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpressionVisitorUtils) == 0x10, "ExpressionVisitorUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Dynamic::Utils
