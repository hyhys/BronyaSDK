#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/ex/Expression.h"

#define SYSTEM_LINQ_EXPRESSIONS_RUNTIMEVARIABLESEXPRESSION_GET_VARIABLES_OFFSET UNITYSDK_OFFSET(0x20FDC050)

namespace System::Linq::Expressions {
namespace offsets {
struct RuntimeVariablesExpression_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3272u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Variables_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva_get_Variables = 0x20FDC050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeVariablesExpression_TypeDefinitionIndex = 3272u;
#pragma pack(push, 1)
class RuntimeVariablesExpression : public ::System::Linq::Expressions::Expression {
public:
    ::Il2CppObject* m_Variables_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Variables = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Variables { static constexpr ::std::uintptr_t rva = 0x20FDC050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Variables"; using Fn = Fn_get_Variables; };
    ::Il2CppObject* get_Variables(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_RUNTIMEVARIABLESEXPRESSION_GET_VARIABLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_RUNTIMEVARIABLESEXPRESSION_GET_VARIABLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeVariablesExpression) == 0x18, "RuntimeVariablesExpression size mismatch");
static_assert(offsetof(RuntimeVariablesExpression, m_Variables_k_u_BackingField) == 0x10, "RuntimeVariablesExpression.m_Variables_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
