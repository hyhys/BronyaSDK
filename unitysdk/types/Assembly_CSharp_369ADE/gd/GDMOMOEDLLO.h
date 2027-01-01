#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/AliveState.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace offsets {
struct GDMOMOEDLLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60082u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x0u;
    static constexpr ::std::size_t kField_CEAFCCKCCDK = 0x8u;
    static constexpr ::std::size_t kField_INHFEOMMHKJ = 0x10u;
    static constexpr ::std::size_t kField_OHLNBIFAELP = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDMOMOEDLLO_TypeDefinitionIndex = 60082u;
#pragma pack(push, 1)
struct GDMOMOEDLLO {
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x0
    ::RPG::GameCore::AliveState CEAFCCKCCDK; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::RPG::GameCore::FixPoint INHFEOMMHKJ; // 0x10
    ::RPG::GameCore::FixPoint OHLNBIFAELP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDMOMOEDLLO) == 0x20, "GDMOMOEDLLO size mismatch");
static_assert(offsetof(GDMOMOEDLLO, MCLLALGABAB) == 0x0, "GDMOMOEDLLO.MCLLALGABAB offset mismatch");
static_assert(offsetof(GDMOMOEDLLO, CEAFCCKCCDK) == 0x8, "GDMOMOEDLLO.CEAFCCKCCDK offset mismatch");
static_assert(offsetof(GDMOMOEDLLO, INHFEOMMHKJ) == 0x10, "GDMOMOEDLLO.INHFEOMMHKJ offset mismatch");
static_assert(offsetof(GDMOMOEDLLO, OHLNBIFAELP) == 0x18, "GDMOMOEDLLO.OHLNBIFAELP offset mismatch");
UNITYSDK_DIAG_POP
