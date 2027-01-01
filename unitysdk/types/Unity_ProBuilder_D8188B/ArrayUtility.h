#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct ArrayUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46231u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ArrayUtility_TypeDefinitionIndex = 46231u;
#pragma pack(push, 1)
class ArrayUtility : public ::Il2CppObject {
public:
    using SearchRange = ::UnityEngine::ProBuilder::ArrayUtility__SearchRange;
    using u_u_c_u_23_1 = ::UnityEngine::ProBuilder::ArrayUtility__u_u_c_u_23_1;
    using u_u_c_u_DisplayClass21_0_2 = ::UnityEngine::ProBuilder::ArrayUtility__u_u_c_u_DisplayClass21_0_2;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ArrayUtility) == 0x10, "ArrayUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
