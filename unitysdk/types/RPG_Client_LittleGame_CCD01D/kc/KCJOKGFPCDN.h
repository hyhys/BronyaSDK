#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ma/Match3PVE1v1GameResult.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/mh/MHCOBFJNNJB.h"

namespace offsets {
struct KCJOKGFPCDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43897u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JCHFCNFHCMM = 0x0u;
    static constexpr ::std::size_t kField_AFNFLDNKCNP = 0x4u;
    static constexpr ::std::size_t kField_EJAGLEMAIKI = 0x40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCJOKGFPCDN_TypeDefinitionIndex = 43897u;
#pragma pack(push, 1)
struct KCJOKGFPCDN {
    ::RPG::Client::LittleGame::Match3::Match3PVE1v1GameResult JCHFCNFHCMM; // 0x0
    ::MHCOBFJNNJB AFNFLDNKCNP; // 0x4
    ::System::String* EJAGLEMAIKI; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCJOKGFPCDN) == 0x48, "KCJOKGFPCDN size mismatch");
static_assert(offsetof(KCJOKGFPCDN, JCHFCNFHCMM) == 0x0, "KCJOKGFPCDN.JCHFCNFHCMM offset mismatch");
static_assert(offsetof(KCJOKGFPCDN, AFNFLDNKCNP) == 0x4, "KCJOKGFPCDN.AFNFLDNKCNP offset mismatch");
static_assert(offsetof(KCJOKGFPCDN, EJAGLEMAIKI) == 0x40, "KCJOKGFPCDN.EJAGLEMAIKI offset mismatch");
UNITYSDK_DIAG_POP
