#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/pe/PendingSkillEffectType.h"

namespace offsets {
struct OJMIDGODIKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38686u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x0u;
    static constexpr ::std::size_t kField_CIKPBGDIABO = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJMIDGODIKC_TypeDefinitionIndex = 38686u;
#pragma pack(push, 1)
struct OJMIDGODIKC {
    ::RPG::Client::LittleGameShare::TeamTowersCore::PendingSkillEffectType GMPGDEINODK; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::KPPPKJJDPBK* CIKPBGDIABO; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJMIDGODIKC) == 0x10, "OJMIDGODIKC size mismatch");
static_assert(offsetof(OJMIDGODIKC, GMPGDEINODK) == 0x0, "OJMIDGODIKC.GMPGDEINODK offset mismatch");
static_assert(offsetof(OJMIDGODIKC, CIKPBGDIABO) == 0x8, "OJMIDGODIKC.CIKPBGDIABO offset mismatch");
UNITYSDK_DIAG_POP
