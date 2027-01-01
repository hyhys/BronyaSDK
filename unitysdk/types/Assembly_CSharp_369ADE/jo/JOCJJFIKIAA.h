#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JOCJJFIKIAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62081u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AGNDDHOLJNL = 0x0u;
    static constexpr ::std::size_t kField_PHDMCAEPMKC = 0x8u;
    static constexpr ::std::size_t kField_FJEHLDMDBFN = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOCJJFIKIAA_TypeDefinitionIndex = 62081u;
#pragma pack(push, 1)
struct JOCJJFIKIAA {
    ::System::String* AGNDDHOLJNL; // 0x0
    ::RPG::Client::BattleAssetPreload__CharacterPreloadGroupBase* PHDMCAEPMKC; // 0x8
    ::System::String* FJEHLDMDBFN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOCJJFIKIAA) == 0x18, "JOCJJFIKIAA size mismatch");
static_assert(offsetof(JOCJJFIKIAA, AGNDDHOLJNL) == 0x0, "JOCJJFIKIAA.AGNDDHOLJNL offset mismatch");
static_assert(offsetof(JOCJJFIKIAA, PHDMCAEPMKC) == 0x8, "JOCJJFIKIAA.PHDMCAEPMKC offset mismatch");
static_assert(offsetof(JOCJJFIKIAA, FJEHLDMDBFN) == 0x10, "JOCJJFIKIAA.FJEHLDMDBFN offset mismatch");
UNITYSDK_DIAG_POP
