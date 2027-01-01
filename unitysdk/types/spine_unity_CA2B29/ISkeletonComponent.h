#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine::Unity {
namespace offsets {
struct ISkeletonComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46977u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ISkeletonComponent_TypeDefinitionIndex = 46977u;
#pragma pack(push, 1)
class ISkeletonComponent : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ISkeletonComponent) == 0x10, "ISkeletonComponent size mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
