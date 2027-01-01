#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/mh/MHCOBFJNNJB.h"

namespace offsets {
struct LDIMIJBHBPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43914u;
    static constexpr ::std::size_t kSize = 0x44u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BCAKPNCHIIJ = 0x0u;
    static constexpr ::std::size_t kField_KEAAGAIAHLA = 0x4u;
    static constexpr ::std::size_t kField_AFNFLDNKCNP = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDIMIJBHBPB_TypeDefinitionIndex = 43914u;
#pragma pack(push, 1)
struct LDIMIJBHBPB {
    ::System::UInt32 BCAKPNCHIIJ; // 0x0
    ::System::Boolean KEAAGAIAHLA; // 0x4
    ::std::uint8_t _pad_0x5[0x3];
    ::MHCOBFJNNJB AFNFLDNKCNP; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDIMIJBHBPB) == 0x44, "LDIMIJBHBPB size mismatch");
static_assert(offsetof(LDIMIJBHBPB, BCAKPNCHIIJ) == 0x0, "LDIMIJBHBPB.BCAKPNCHIIJ offset mismatch");
static_assert(offsetof(LDIMIJBHBPB, KEAAGAIAHLA) == 0x4, "LDIMIJBHBPB.KEAAGAIAHLA offset mismatch");
static_assert(offsetof(LDIMIJBHBPB, AFNFLDNKCNP) == 0x8, "LDIMIJBHBPB.AFNFLDNKCNP offset mismatch");
UNITYSDK_DIAG_POP
