#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NEGONDHAJFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50900u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LDALFGDPLLF = 0x0u;
    static constexpr ::std::size_t kField_HOICJBFLKGD = 0x8u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_POJGOEPMDHG = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEGONDHAJFG_TypeDefinitionIndex = 50900u;
#pragma pack(push, 1)
struct NEGONDHAJFG {
    ::UnityEngine::Playables::PlayableDirector* LDALFGDPLLF; // 0x0
    ::System::Double HOICJBFLKGD; // 0x8
    ::RPGTools::Timeline::Audio::WwiseExternalAudioConfig* EABKOHGCHFP; // 0x10
    ::System::Boolean POJGOEPMDHG; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEGONDHAJFG) == 0x20, "NEGONDHAJFG size mismatch");
static_assert(offsetof(NEGONDHAJFG, LDALFGDPLLF) == 0x0, "NEGONDHAJFG.LDALFGDPLLF offset mismatch");
static_assert(offsetof(NEGONDHAJFG, HOICJBFLKGD) == 0x8, "NEGONDHAJFG.HOICJBFLKGD offset mismatch");
static_assert(offsetof(NEGONDHAJFG, EABKOHGCHFP) == 0x10, "NEGONDHAJFG.EABKOHGCHFP offset mismatch");
static_assert(offsetof(NEGONDHAJFG, POJGOEPMDHG) == 0x18, "NEGONDHAJFG.POJGOEPMDHG offset mismatch");
UNITYSDK_DIAG_POP
