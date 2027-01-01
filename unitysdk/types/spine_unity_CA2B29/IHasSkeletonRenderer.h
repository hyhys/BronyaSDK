#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine::Unity {
namespace offsets {
struct IHasSkeletonRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46979u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHasSkeletonRenderer_TypeDefinitionIndex = 46979u;
#pragma pack(push, 1)
class IHasSkeletonRenderer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHasSkeletonRenderer) == 0x10, "IHasSkeletonRenderer size mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
