#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MOOOBLNKFLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58521u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFFBHFJMIOK = 0x0u;
    static constexpr ::std::size_t kField_NEMOMKPCCMG = 0x8u;
    static constexpr ::std::size_t kField_JLHEPCCCCEH = 0x10u;
    static constexpr ::std::size_t kField_BPGHHDNMHKM = 0x18u;
    static constexpr ::std::size_t kField_PPOINPPCJLE = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOOOBLNKFLL_TypeDefinitionIndex = 58521u;
#pragma pack(push, 1)
struct MOOOBLNKFLL {
    ::System::UInt32 JFFBHFJMIOK; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::Double NEMOMKPCCMG; // 0x8
    ::System::Double JLHEPCCCCEH; // 0x10
    ::System::Double BPGHHDNMHKM; // 0x18
    ::System::Double PPOINPPCJLE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOOOBLNKFLL) == 0x28, "MOOOBLNKFLL size mismatch");
static_assert(offsetof(MOOOBLNKFLL, JFFBHFJMIOK) == 0x0, "MOOOBLNKFLL.JFFBHFJMIOK offset mismatch");
static_assert(offsetof(MOOOBLNKFLL, NEMOMKPCCMG) == 0x8, "MOOOBLNKFLL.NEMOMKPCCMG offset mismatch");
static_assert(offsetof(MOOOBLNKFLL, JLHEPCCCCEH) == 0x10, "MOOOBLNKFLL.JLHEPCCCCEH offset mismatch");
static_assert(offsetof(MOOOBLNKFLL, BPGHHDNMHKM) == 0x18, "MOOOBLNKFLL.BPGHHDNMHKM offset mismatch");
static_assert(offsetof(MOOOBLNKFLL, PPOINPPCJLE) == 0x20, "MOOOBLNKFLL.PPOINPPCJLE offset mismatch");
UNITYSDK_DIAG_POP
