#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder::KdTree {
namespace offsets {
struct KdTreeNode_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40313u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KdTreeNode_2_TypeDefinitionIndex = 40313u;
#pragma pack(push, 1)
class KdTreeNode_2 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace UnityEngine::ProBuilder::KdTree
