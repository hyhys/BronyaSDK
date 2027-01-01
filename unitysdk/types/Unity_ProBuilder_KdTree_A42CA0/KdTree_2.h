#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder::KdTree {
namespace offsets {
struct KdTree_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40310u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KdTree_2_TypeDefinitionIndex = 40310u;
#pragma pack(push, 1)
class KdTree_2 : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass33_0 = ::UnityEngine::ProBuilder::KdTree::KdTree_2__u_u_c_u_DisplayClass33_0;
    using m_GetEnumerator_d_u_33 = ::UnityEngine::ProBuilder::KdTree::KdTree_2__m_GetEnumerator_d_u_33;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace UnityEngine::ProBuilder::KdTree
