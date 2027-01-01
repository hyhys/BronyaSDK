#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Timeline_197ECC/IntervalTreeNode.h"

namespace UnityEngine::Timeline {
namespace offsets {
struct IntervalTree_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40408u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IntervalTree_1_TypeDefinitionIndex = 40408u;
#pragma pack(push, 1)
class IntervalTree_1 : public ::Il2CppObject {
public:
    using Entry = ::UnityEngine::Timeline::IntervalTree_1__Entry;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace UnityEngine::Timeline
