#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

namespace RPG::GameCore {
namespace offsets {
struct IAvatarServantRowWrap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13239u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAvatarServantRowWrap_TypeDefinitionIndex = 13239u;
#pragma pack(push, 1)
class IAvatarServantRowWrap : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAvatarServantRowWrap) == 0x10, "IAvatarServantRowWrap size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
