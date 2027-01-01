#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine::Unity {
namespace offsets {
struct SkeletonDataCompatibility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46906u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonDataCompatibility_TypeDefinitionIndex = 46906u;
#pragma pack(push, 1)
class SkeletonDataCompatibility : public ::Il2CppObject {
public:
    using SourceType = ::Spine::Unity::SkeletonDataCompatibility__SourceType;
    using VersionInfo = ::Spine::Unity::SkeletonDataCompatibility__VersionInfo;
    using CompatibilityProblemInfo = ::Spine::Unity::SkeletonDataCompatibility__CompatibilityProblemInfo;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonDataCompatibility) == 0x10, "SkeletonDataCompatibility size mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
