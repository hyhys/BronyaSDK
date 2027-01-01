#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PNIDGEPGDHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62719u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BIOPPFFJPGI = 0x0u;
    static constexpr ::std::size_t kField_GFCFHLJEHMC = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNIDGEPGDHI_TypeDefinitionIndex = 62719u;
#pragma pack(push, 1)
struct PNIDGEPGDHI {
    ::System::String* BIOPPFFJPGI; // 0x0
    ::System::Single GFCFHLJEHMC; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNIDGEPGDHI) == 0x10, "PNIDGEPGDHI size mismatch");
static_assert(offsetof(PNIDGEPGDHI, BIOPPFFJPGI) == 0x0, "PNIDGEPGDHI.BIOPPFFJPGI offset mismatch");
static_assert(offsetof(PNIDGEPGDHI, GFCFHLJEHMC) == 0x8, "PNIDGEPGDHI.GFCFHLJEHMC offset mismatch");
UNITYSDK_DIAG_POP
