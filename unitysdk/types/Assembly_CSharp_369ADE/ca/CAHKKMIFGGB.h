#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CAHKKMIFGGB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67686u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHALFHPNNGL = 0x0u;
    static constexpr ::std::size_t kField_NEGAKCMCDKC = 0x8u;
    static constexpr ::std::size_t kField_PHCFMCOJHAO = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAHKKMIFGGB_TypeDefinitionIndex = 67686u;
#pragma pack(push, 1)
struct CAHKKMIFGGB {
    ::System::UInt32 IHALFHPNNGL; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::Client::GridFightEquipTrackData* NEGAKCMCDKC; // 0x8
    ::NDPFOOJIAIJ* PHCFMCOJHAO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CAHKKMIFGGB) == 0x18, "CAHKKMIFGGB size mismatch");
static_assert(offsetof(CAHKKMIFGGB, IHALFHPNNGL) == 0x0, "CAHKKMIFGGB.IHALFHPNNGL offset mismatch");
static_assert(offsetof(CAHKKMIFGGB, NEGAKCMCDKC) == 0x8, "CAHKKMIFGGB.NEGAKCMCDKC offset mismatch");
static_assert(offsetof(CAHKKMIFGGB, PHCFMCOJHAO) == 0x10, "CAHKKMIFGGB.PHCFMCOJHAO offset mismatch");
UNITYSDK_DIAG_POP
