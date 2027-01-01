#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MNCOPNHONHO__GPHJBDGFLPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80263u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIFBFAGEFPA = 0x0u;
    static constexpr ::std::size_t kField_CKHBDPNPPIG = 0x1u;
    static constexpr ::std::size_t kField_IOBOHNCFNMB = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNCOPNHONHO__GPHJBDGFLPB_TypeDefinitionIndex = 80263u;
#pragma pack(push, 1)
struct MNCOPNHONHO__GPHJBDGFLPB {
    ::System::Boolean CIFBFAGEFPA; // 0x0
    ::System::Boolean CKHBDPNPPIG; // 0x1
    ::std::uint8_t _pad_0x2[0x2];
    ::System::Int32 IOBOHNCFNMB; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNCOPNHONHO__GPHJBDGFLPB) == 0x8, "MNCOPNHONHO__GPHJBDGFLPB size mismatch");
static_assert(offsetof(MNCOPNHONHO__GPHJBDGFLPB, CIFBFAGEFPA) == 0x0, "MNCOPNHONHO__GPHJBDGFLPB.CIFBFAGEFPA offset mismatch");
static_assert(offsetof(MNCOPNHONHO__GPHJBDGFLPB, CKHBDPNPPIG) == 0x1, "MNCOPNHONHO__GPHJBDGFLPB.CKHBDPNPPIG offset mismatch");
static_assert(offsetof(MNCOPNHONHO__GPHJBDGFLPB, IOBOHNCFNMB) == 0x4, "MNCOPNHONHO__GPHJBDGFLPB.IOBOHNCFNMB offset mismatch");
UNITYSDK_DIAG_POP
