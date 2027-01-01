#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JCDLILGOODD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38447u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPLLHOALFLE = 0x0u;
    static constexpr ::std::size_t kField_ALJDCFEEBIO = 0x4u;
    static constexpr ::std::size_t kField_HEGEGHBBAAG = 0x8u;
    static constexpr ::std::size_t kField_GCJIHMDFOJC = 0x10u;
    static constexpr ::std::size_t kField_MOAHBBEFIHK = 0x18u;
    static constexpr ::std::size_t kField_FFHPOHLHKPA = 0x1Cu;
    static constexpr ::std::size_t kField_NLJNNPIHKCM = 0x20u;
    static constexpr ::std::size_t kField_CPCACLPLHIH = 0x28u;
    static constexpr ::std::size_t kField_DAIHDCCCFCK = 0x2Cu;
    static constexpr ::std::size_t kField_IKFMHLMOMPL = 0x30u;
    static constexpr ::std::size_t kField_PHJKANKECIN = 0x38u;
    static constexpr ::std::size_t kField_PAEANMBONDF = 0x3Cu;
    static constexpr ::std::size_t kField_AHCONINCIIK = 0x40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCDLILGOODD_TypeDefinitionIndex = 38447u;
#pragma pack(push, 1)
struct JCDLILGOODD {
    ::System::UInt32 FPLLHOALFLE; // 0x0
    ::System::UInt32 ALJDCFEEBIO; // 0x4
    ::System::UInt32 HEGEGHBBAAG; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::System::UInt64 GCJIHMDFOJC; // 0x10
    ::System::UInt32 MOAHBBEFIHK; // 0x18
    ::System::UInt32 FFHPOHLHKPA; // 0x1C
    ::System::UInt64 NLJNNPIHKCM; // 0x20
    ::System::UInt32 CPCACLPLHIH; // 0x28
    ::System::UInt32 DAIHDCCCFCK; // 0x2C
    ::System::UInt64 IKFMHLMOMPL; // 0x30
    ::System::Single PHJKANKECIN; // 0x38
    ::System::Single PAEANMBONDF; // 0x3C
    ::std::uint8_t AHCONINCIIK[0x8]; // 0x40 (opaque: System.Nullable<System.UInt32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCDLILGOODD) == 0x48, "JCDLILGOODD size mismatch");
static_assert(offsetof(JCDLILGOODD, FPLLHOALFLE) == 0x0, "JCDLILGOODD.FPLLHOALFLE offset mismatch");
static_assert(offsetof(JCDLILGOODD, ALJDCFEEBIO) == 0x4, "JCDLILGOODD.ALJDCFEEBIO offset mismatch");
static_assert(offsetof(JCDLILGOODD, HEGEGHBBAAG) == 0x8, "JCDLILGOODD.HEGEGHBBAAG offset mismatch");
static_assert(offsetof(JCDLILGOODD, GCJIHMDFOJC) == 0x10, "JCDLILGOODD.GCJIHMDFOJC offset mismatch");
static_assert(offsetof(JCDLILGOODD, MOAHBBEFIHK) == 0x18, "JCDLILGOODD.MOAHBBEFIHK offset mismatch");
static_assert(offsetof(JCDLILGOODD, FFHPOHLHKPA) == 0x1C, "JCDLILGOODD.FFHPOHLHKPA offset mismatch");
static_assert(offsetof(JCDLILGOODD, NLJNNPIHKCM) == 0x20, "JCDLILGOODD.NLJNNPIHKCM offset mismatch");
static_assert(offsetof(JCDLILGOODD, CPCACLPLHIH) == 0x28, "JCDLILGOODD.CPCACLPLHIH offset mismatch");
static_assert(offsetof(JCDLILGOODD, DAIHDCCCFCK) == 0x2C, "JCDLILGOODD.DAIHDCCCFCK offset mismatch");
static_assert(offsetof(JCDLILGOODD, IKFMHLMOMPL) == 0x30, "JCDLILGOODD.IKFMHLMOMPL offset mismatch");
static_assert(offsetof(JCDLILGOODD, PHJKANKECIN) == 0x38, "JCDLILGOODD.PHJKANKECIN offset mismatch");
static_assert(offsetof(JCDLILGOODD, PAEANMBONDF) == 0x3C, "JCDLILGOODD.PAEANMBONDF offset mismatch");
static_assert(offsetof(JCDLILGOODD, AHCONINCIIK) == 0x40, "JCDLILGOODD.AHCONINCIIK offset mismatch");
UNITYSDK_DIAG_POP
