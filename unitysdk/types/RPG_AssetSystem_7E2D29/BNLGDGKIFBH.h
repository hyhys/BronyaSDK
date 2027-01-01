#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BNLGDGKIFBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43081u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EMHEHGDFOKH = 0x0u;
    static constexpr ::std::size_t kField_GACDBBDJAND = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNLGDGKIFBH_TypeDefinitionIndex = 43081u;
#pragma pack(push, 1)
struct BNLGDGKIFBH {
    ::System::UInt64 EMHEHGDFOKH; // 0x0
    ::System::Int32 GACDBBDJAND; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNLGDGKIFBH) == 0x10, "BNLGDGKIFBH size mismatch");
static_assert(offsetof(BNLGDGKIFBH, EMHEHGDFOKH) == 0x0, "BNLGDGKIFBH.EMHEHGDFOKH offset mismatch");
static_assert(offsetof(BNLGDGKIFBH, GACDBBDJAND) == 0x8, "BNLGDGKIFBH.GACDBBDJAND offset mismatch");
UNITYSDK_DIAG_POP
