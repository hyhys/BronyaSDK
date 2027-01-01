#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct IFateRinBattlePauseButtonViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85654u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFateRinBattlePauseButtonViewModel_TypeDefinitionIndex = 85654u;
#pragma pack(push, 1)
class IFateRinBattlePauseButtonViewModel : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFateRinBattlePauseButtonViewModel) == 0x10, "IFateRinBattlePauseButtonViewModel size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
