#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KJAKHIPNPGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59725u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APGOMHPJMEC = 0x0u;
    static constexpr ::std::size_t kField_HMAIEJIODHO = 0x4u;
    static constexpr ::std::size_t kField_MNLINFEODPJ = 0x8u;
    static constexpr ::std::size_t kField_GMPKBKLGDMA = 0x10u;
    static constexpr ::std::size_t kField_JIAKGABBIAN = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJAKHIPNPGM_TypeDefinitionIndex = 59725u;
#pragma pack(push, 1)
struct KJAKHIPNPGM {
    ::System::Int32 APGOMHPJMEC; // 0x0
    ::System::Boolean HMAIEJIODHO; // 0x4
    ::std::uint8_t _pad_0x5[0x3];
    ::std::uint8_t MNLINFEODPJ[0x8]; // 0x8 (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t GMPKBKLGDMA[0x8]; // 0x10 (opaque: System.Nullable<System.Single>)
    ::std::uint8_t JIAKGABBIAN[0x2]; // 0x18 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _tail_pad_0x1A[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJAKHIPNPGM) == 0x1C, "KJAKHIPNPGM size mismatch");
static_assert(offsetof(KJAKHIPNPGM, APGOMHPJMEC) == 0x0, "KJAKHIPNPGM.APGOMHPJMEC offset mismatch");
static_assert(offsetof(KJAKHIPNPGM, HMAIEJIODHO) == 0x4, "KJAKHIPNPGM.HMAIEJIODHO offset mismatch");
static_assert(offsetof(KJAKHIPNPGM, MNLINFEODPJ) == 0x8, "KJAKHIPNPGM.MNLINFEODPJ offset mismatch");
static_assert(offsetof(KJAKHIPNPGM, GMPKBKLGDMA) == 0x10, "KJAKHIPNPGM.GMPKBKLGDMA offset mismatch");
static_assert(offsetof(KJAKHIPNPGM, JIAKGABBIAN) == 0x18, "KJAKHIPNPGM.JIAKGABBIAN offset mismatch");
UNITYSDK_DIAG_POP
