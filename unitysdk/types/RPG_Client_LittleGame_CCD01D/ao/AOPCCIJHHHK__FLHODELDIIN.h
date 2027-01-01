#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AOPCCIJHHHK__FLHODELDIIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45348u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AGNDNNNOKAF = 0x0u;
    static constexpr ::std::size_t kField_GPECHKJIGEF = 0x4u;
    static constexpr ::std::size_t kField_MNIHEIFNDDK = 0x8u;
    static constexpr ::std::size_t kField_JANONIAAGJO = 0xCu;
    static constexpr ::std::size_t kField_FGEKNOLAJKN = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOPCCIJHHHK__FLHODELDIIN_TypeDefinitionIndex = 45348u;
#pragma pack(push, 1)
struct AOPCCIJHHHK__FLHODELDIIN {
    ::System::Single AGNDNNNOKAF; // 0x0
    ::System::Single GPECHKJIGEF; // 0x4
    ::System::Single MNIHEIFNDDK; // 0x8
    ::System::Single JANONIAAGJO; // 0xC
    ::System::Boolean FGEKNOLAJKN; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOPCCIJHHHK__FLHODELDIIN) == 0x14, "AOPCCIJHHHK__FLHODELDIIN size mismatch");
static_assert(offsetof(AOPCCIJHHHK__FLHODELDIIN, AGNDNNNOKAF) == 0x0, "AOPCCIJHHHK__FLHODELDIIN.AGNDNNNOKAF offset mismatch");
static_assert(offsetof(AOPCCIJHHHK__FLHODELDIIN, GPECHKJIGEF) == 0x4, "AOPCCIJHHHK__FLHODELDIIN.GPECHKJIGEF offset mismatch");
static_assert(offsetof(AOPCCIJHHHK__FLHODELDIIN, MNIHEIFNDDK) == 0x8, "AOPCCIJHHHK__FLHODELDIIN.MNIHEIFNDDK offset mismatch");
static_assert(offsetof(AOPCCIJHHHK__FLHODELDIIN, JANONIAAGJO) == 0xC, "AOPCCIJHHHK__FLHODELDIIN.JANONIAAGJO offset mismatch");
static_assert(offsetof(AOPCCIJHHHK__FLHODELDIIN, FGEKNOLAJKN) == 0x10, "AOPCCIJHHHK__FLHODELDIIN.FGEKNOLAJKN offset mismatch");
UNITYSDK_DIAG_POP
