#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FateRinBattleCardIdentifier.h"

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct IFateRinBattleCardViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85832u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFateRinBattleCardViewModel_TypeDefinitionIndex = 85832u;
#pragma pack(push, 1)
class IFateRinBattleCardViewModel : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFateRinBattleCardViewModel) == 0x10, "IFateRinBattleCardViewModel size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
