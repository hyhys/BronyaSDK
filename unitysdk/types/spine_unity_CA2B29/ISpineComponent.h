#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine::Unity {
namespace offsets {
struct ISpineComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46973u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ISpineComponent_TypeDefinitionIndex = 46973u;
#pragma pack(push, 1)
class ISpineComponent : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ISpineComponent) == 0x10, "ISpineComponent size mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
