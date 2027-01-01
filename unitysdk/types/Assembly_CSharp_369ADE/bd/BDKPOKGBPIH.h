#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vc/VCameraBlendType.h"

namespace offsets {
struct BDKPOKGBPIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48978u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FBKGACECGOG = 0x0u;
    static constexpr ::std::size_t kField_HFMPMFICPKL = 0x8u;
    static constexpr ::std::size_t kField_LAJKDIGIBOF = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDKPOKGBPIH_TypeDefinitionIndex = 48978u;
#pragma pack(push, 1)
struct BDKPOKGBPIH {
    ::RPG::GameCore::VCameraBlendType FBKGACECGOG; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::UnityEngine::AnimationCurve* HFMPMFICPKL; // 0x8
    ::System::Single LAJKDIGIBOF; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDKPOKGBPIH) == 0x18, "BDKPOKGBPIH size mismatch");
static_assert(offsetof(BDKPOKGBPIH, FBKGACECGOG) == 0x0, "BDKPOKGBPIH.FBKGACECGOG offset mismatch");
static_assert(offsetof(BDKPOKGBPIH, HFMPMFICPKL) == 0x8, "BDKPOKGBPIH.HFMPMFICPKL offset mismatch");
static_assert(offsetof(BDKPOKGBPIH, LAJKDIGIBOF) == 0x10, "BDKPOKGBPIH.LAJKDIGIBOF offset mismatch");
UNITYSDK_DIAG_POP
