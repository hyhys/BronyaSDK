#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ph/PhantomPlayerFinishMode.h"

namespace offsets {
struct EMMEADNPNIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45055u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FHJPNNJGNKP = 0x0u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x8u;
    static constexpr ::std::size_t kField_DFDMNILBBNH = 0x10u;
    static constexpr ::std::size_t kField_PFGOOOMLOMK = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMMEADNPNIB_TypeDefinitionIndex = 45055u;
#pragma pack(push, 1)
struct EMMEADNPNIB {
    ::System::String* FHJPNNJGNKP; // 0x0
    ::System::String* OENAMINOLLF; // 0x8
    ::System::Boolean DFDMNILBBNH; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerFinishMode PFGOOOMLOMK; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMMEADNPNIB) == 0x18, "EMMEADNPNIB size mismatch");
static_assert(offsetof(EMMEADNPNIB, FHJPNNJGNKP) == 0x0, "EMMEADNPNIB.FHJPNNJGNKP offset mismatch");
static_assert(offsetof(EMMEADNPNIB, OENAMINOLLF) == 0x8, "EMMEADNPNIB.OENAMINOLLF offset mismatch");
static_assert(offsetof(EMMEADNPNIB, DFDMNILBBNH) == 0x10, "EMMEADNPNIB.DFDMNILBBNH offset mismatch");
static_assert(offsetof(EMMEADNPNIB, PFGOOOMLOMK) == 0x14, "EMMEADNPNIB.PFGOOOMLOMK offset mismatch");
UNITYSDK_DIAG_POP
