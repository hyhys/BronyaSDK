#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct IFateRinHandbookCardViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85895u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFateRinHandbookCardViewModel_TypeDefinitionIndex = 85895u;
#pragma pack(push, 1)
class IFateRinHandbookCardViewModel : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFateRinHandbookCardViewModel) == 0x10, "IFateRinHandbookCardViewModel size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
