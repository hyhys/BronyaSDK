#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NCOONILMDAC__IPIJOKCPPFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62157u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NIJCIDIGKHG = 0x0u;
    static constexpr ::std::size_t kField_NGEBPJAFLBG = 0x4u;
    static constexpr ::std::size_t kField_DNPHBNJLLAP = 0x8u;
    static constexpr ::std::size_t kField_OOCKPBFDCLK = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCOONILMDAC__IPIJOKCPPFJ_TypeDefinitionIndex = 62157u;
#pragma pack(push, 1)
struct NCOONILMDAC__IPIJOKCPPFJ {
    ::System::UInt32 NIJCIDIGKHG; // 0x0
    ::System::Int32 NGEBPJAFLBG; // 0x4
    ::System::UInt32 DNPHBNJLLAP; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::System::UInt64 OOCKPBFDCLK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCOONILMDAC__IPIJOKCPPFJ) == 0x18, "NCOONILMDAC__IPIJOKCPPFJ size mismatch");
static_assert(offsetof(NCOONILMDAC__IPIJOKCPPFJ, NIJCIDIGKHG) == 0x0, "NCOONILMDAC__IPIJOKCPPFJ.NIJCIDIGKHG offset mismatch");
static_assert(offsetof(NCOONILMDAC__IPIJOKCPPFJ, NGEBPJAFLBG) == 0x4, "NCOONILMDAC__IPIJOKCPPFJ.NGEBPJAFLBG offset mismatch");
static_assert(offsetof(NCOONILMDAC__IPIJOKCPPFJ, DNPHBNJLLAP) == 0x8, "NCOONILMDAC__IPIJOKCPPFJ.DNPHBNJLLAP offset mismatch");
static_assert(offsetof(NCOONILMDAC__IPIJOKCPPFJ, OOCKPBFDCLK) == 0x10, "NCOONILMDAC__IPIJOKCPPFJ.OOCKPBFDCLK offset mismatch");
UNITYSDK_DIAG_POP
