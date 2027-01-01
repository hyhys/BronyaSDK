#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct IFateRinCardDeckSectionViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85836u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFateRinCardDeckSectionViewModel_TypeDefinitionIndex = 85836u;
#pragma pack(push, 1)
class IFateRinCardDeckSectionViewModel : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFateRinCardDeckSectionViewModel) == 0x10, "IFateRinCardDeckSectionViewModel size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
