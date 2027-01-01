#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin::Avatar {
namespace offsets {
struct IFateRinAvatarViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85936u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFateRinAvatarViewModel_TypeDefinitionIndex = 85936u;
#pragma pack(push, 1)
class IFateRinAvatarViewModel : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFateRinAvatarViewModel) == 0x10, "IFateRinAvatarViewModel size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Avatar
