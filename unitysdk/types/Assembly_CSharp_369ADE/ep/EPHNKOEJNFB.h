#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEmoPlayableGraph__EyeState.h"

namespace offsets {
struct EPHNKOEJNFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50682u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NBMOPGJNFGK = 0x0u;
    static constexpr ::std::size_t kField_HFBCDPKEMBN = 0x8u;
    static constexpr ::std::size_t kField_FGDHOCMKKCP = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPHNKOEJNFB_TypeDefinitionIndex = 50682u;
#pragma pack(push, 1)
struct EPHNKOEJNFB {
    ::System::Double NBMOPGJNFGK; // 0x0
    ::System::Double HFBCDPKEMBN; // 0x8
    ::RPG::Client::MonoEmoPlayableGraph__EyeState FGDHOCMKKCP; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPHNKOEJNFB) == 0x18, "EPHNKOEJNFB size mismatch");
static_assert(offsetof(EPHNKOEJNFB, NBMOPGJNFGK) == 0x0, "EPHNKOEJNFB.NBMOPGJNFGK offset mismatch");
static_assert(offsetof(EPHNKOEJNFB, HFBCDPKEMBN) == 0x8, "EPHNKOEJNFB.HFBCDPKEMBN offset mismatch");
static_assert(offsetof(EPHNKOEJNFB, FGDHOCMKKCP) == 0x10, "EPHNKOEJNFB.FGDHOCMKKCP offset mismatch");
UNITYSDK_DIAG_POP
