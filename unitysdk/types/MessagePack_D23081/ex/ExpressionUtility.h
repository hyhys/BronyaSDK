#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_INTERNAL_EXPRESSIONUTILITY_GETMETHODINFOCORE_OFFSET UNITYSDK_OFFSET(0x1DB4BEF0)

namespace MessagePack::Internal {
namespace offsets {
struct ExpressionUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7316u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetMethodInfoCore = 0x1DB4BEF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpressionUtility_TypeDefinitionIndex = 7316u;
#pragma pack(push, 1)
class ExpressionUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetMethodInfoCore = ::System::Reflection::MethodInfo_* (*)(::System::Linq::Expressions::LambdaExpression*, const ::MethodInfo*);
    struct Hook_GetMethodInfoCore { static constexpr ::std::uintptr_t rva = 0x1DB4BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethodInfoCore"; using Fn = Fn_GetMethodInfoCore; };
    static ::System::Reflection::MethodInfo_* GetMethodInfoCore(::System::Linq::Expressions::LambdaExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_EXPRESSIONUTILITY_GETMETHODINFOCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(::System::Linq::Expressions::LambdaExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_EXPRESSIONUTILITY_GETMETHODINFOCORE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpressionUtility) == 0x10, "ExpressionUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal
