#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine::Unity {
namespace offsets {
struct IHasSkeletonComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46980u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHasSkeletonComponent_TypeDefinitionIndex = 46980u;
#pragma pack(push, 1)
class IHasSkeletonComponent : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHasSkeletonComponent) == 0x10, "IHasSkeletonComponent size mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
