#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

namespace RPG::Client::FateRin::Avatar {
namespace offsets {
struct IFateRinBattleAvatarViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85941u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFateRinBattleAvatarViewModel_TypeDefinitionIndex = 85941u;
#pragma pack(push, 1)
class IFateRinBattleAvatarViewModel : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFateRinBattleAvatarViewModel) == 0x10, "IFateRinBattleAvatarViewModel size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Avatar
