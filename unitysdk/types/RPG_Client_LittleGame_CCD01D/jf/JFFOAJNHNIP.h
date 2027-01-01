#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/pl/PlayerDisableInteractReason.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/oe/OEEKHELGHKF.h"

namespace offsets {
struct JFFOAJNHNIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45065u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEAFFFIHOAG = 0x0u;
    static constexpr ::std::size_t kField_DLMEMPJJBPF = 0x4u;
    static constexpr ::std::size_t kField_IDEBBGPMKLN = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFFOAJNHNIP_TypeDefinitionIndex = 45065u;
#pragma pack(push, 1)
struct JFFOAJNHNIP {
    ::RPG::Client::LittleGame::FiveDim::PlayerDisableInteractReason GEAFFFIHOAG; // 0x0
    ::System::Boolean DLMEMPJJBPF; // 0x4
    ::std::uint8_t _pad_0x5[0x3];
    ::OEEKHELGHKF IDEBBGPMKLN; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFFOAJNHNIP) == 0x18, "JFFOAJNHNIP size mismatch");
static_assert(offsetof(JFFOAJNHNIP, GEAFFFIHOAG) == 0x0, "JFFOAJNHNIP.GEAFFFIHOAG offset mismatch");
static_assert(offsetof(JFFOAJNHNIP, DLMEMPJJBPF) == 0x4, "JFFOAJNHNIP.DLMEMPJJBPF offset mismatch");
static_assert(offsetof(JFFOAJNHNIP, IDEBBGPMKLN) == 0x8, "JFFOAJNHNIP.IDEBBGPMKLN offset mismatch");
UNITYSDK_DIAG_POP
