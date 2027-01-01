#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ma/Match3PVP1v1GameResult.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/mh/MHCOBFJNNJB.h"

namespace offsets {
struct FMNFBBPPCNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43899u;
    static constexpr ::std::size_t kSize = 0x44u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JCHFCNFHCMM = 0x0u;
    static constexpr ::std::size_t kField_ADIPCPIPLDA = 0x4u;
    static constexpr ::std::size_t kField_AFNFLDNKCNP = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMNFBBPPCNN_TypeDefinitionIndex = 43899u;
#pragma pack(push, 1)
struct FMNFBBPPCNN {
    ::RPG::Client::LittleGame::Match3::Match3PVP1v1GameResult JCHFCNFHCMM; // 0x0
    ::System::Boolean ADIPCPIPLDA; // 0x4
    ::std::uint8_t _pad_0x5[0x3];
    ::MHCOBFJNNJB AFNFLDNKCNP; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMNFBBPPCNN) == 0x44, "FMNFBBPPCNN size mismatch");
static_assert(offsetof(FMNFBBPPCNN, JCHFCNFHCMM) == 0x0, "FMNFBBPPCNN.JCHFCNFHCMM offset mismatch");
static_assert(offsetof(FMNFBBPPCNN, ADIPCPIPLDA) == 0x4, "FMNFBBPPCNN.ADIPCPIPLDA offset mismatch");
static_assert(offsetof(FMNFBBPPCNN, AFNFLDNKCNP) == 0x8, "FMNFBBPPCNN.AFNFLDNKCNP offset mismatch");
UNITYSDK_DIAG_POP
