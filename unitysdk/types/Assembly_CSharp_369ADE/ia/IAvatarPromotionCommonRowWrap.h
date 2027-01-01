#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct IAvatarPromotionCommonRowWrap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58899u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAvatarPromotionCommonRowWrap_TypeDefinitionIndex = 58899u;
#pragma pack(push, 1)
class IAvatarPromotionCommonRowWrap : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAvatarPromotionCommonRowWrap) == 0x10, "IAvatarPromotionCommonRowWrap size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
