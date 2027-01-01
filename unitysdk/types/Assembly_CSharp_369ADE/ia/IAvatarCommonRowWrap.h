#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fc/FCKHMPJOLFA.h"

namespace RPG::GameCore {
namespace offsets {
struct IAvatarCommonRowWrap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58893u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAvatarCommonRowWrap_TypeDefinitionIndex = 58893u;
#pragma pack(push, 1)
class IAvatarCommonRowWrap : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAvatarCommonRowWrap) == 0x10, "IAvatarCommonRowWrap size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
