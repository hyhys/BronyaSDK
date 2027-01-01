#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct IFateRinBattleStatusDetailViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85669u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFateRinBattleStatusDetailViewModel_TypeDefinitionIndex = 85669u;
#pragma pack(push, 1)
class IFateRinBattleStatusDetailViewModel : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFateRinBattleStatusDetailViewModel) == 0x10, "IFateRinBattleStatusDetailViewModel size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
