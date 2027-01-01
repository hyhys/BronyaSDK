#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GamepadPickupSource.h"

namespace offsets {
struct ALBPAJGDCNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81403u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BGJMONEGGGO = 0x0u;
    static constexpr ::std::size_t kField_MIAJNJNECOG = 0x4u;
    static constexpr ::std::size_t kField_HCOFMFKFMDK = 0x8u;
    static constexpr ::std::size_t kField_KHNINHBIKLE = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALBPAJGDCNK_TypeDefinitionIndex = 81403u;
#pragma pack(push, 1)
struct ALBPAJGDCNK {
    ::System::UInt32 BGJMONEGGGO; // 0x0
    ::RPG::Client::LittleGame::ComicDessert::GamepadPickupSource MIAJNJNECOG; // 0x4
    ::System::Boolean HCOFMFKFMDK; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::System::UInt32 KHNINHBIKLE; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALBPAJGDCNK) == 0x10, "ALBPAJGDCNK size mismatch");
static_assert(offsetof(ALBPAJGDCNK, BGJMONEGGGO) == 0x0, "ALBPAJGDCNK.BGJMONEGGGO offset mismatch");
static_assert(offsetof(ALBPAJGDCNK, MIAJNJNECOG) == 0x4, "ALBPAJGDCNK.MIAJNJNECOG offset mismatch");
static_assert(offsetof(ALBPAJGDCNK, HCOFMFKFMDK) == 0x8, "ALBPAJGDCNK.HCOFMFKFMDK offset mismatch");
static_assert(offsetof(ALBPAJGDCNK, KHNINHBIKLE) == 0xC, "ALBPAJGDCNK.KHNINHBIKLE offset mismatch");
UNITYSDK_DIAG_POP
