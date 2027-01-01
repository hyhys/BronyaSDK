#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/jf/JFFOAJNHNIP.h"

namespace offsets {
struct GDJPCNLFDLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45066u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IJIJIBOAGGP = 0x0u;
    static constexpr ::std::size_t kField_MCAFKKOOGPI = 0x4u;
    static constexpr ::std::size_t kField_KKEJNFMENIG = 0x5u;
    static constexpr ::std::size_t kField_CDGEPBHFJNP = 0x6u;
    static constexpr ::std::size_t kField_BIPGBHIHIOM = 0x8u;
    static constexpr ::std::size_t kField_IMOFMAEHGPM = 0x10u;
    static constexpr ::std::size_t kField_EDPBKEIAIKP = 0x28u;
    static constexpr ::std::size_t kField_JIHJLELEGPJ = 0x2Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDJPCNLFDLN_TypeDefinitionIndex = 45066u;
#pragma pack(push, 1)
struct GDJPCNLFDLN {
    ::System::Single IJIJIBOAGGP; // 0x0
    ::System::Boolean MCAFKKOOGPI; // 0x4
    ::System::Boolean KKEJNFMENIG; // 0x5
    ::System::Boolean CDGEPBHFJNP; // 0x6
    ::std::uint8_t _pad_0x7[0x1];
    ::System::UInt32 BIPGBHIHIOM; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::JFFOAJNHNIP IMOFMAEHGPM; // 0x10
    ::System::Boolean EDPBKEIAIKP; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::UInt32 JIHJLELEGPJ; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDJPCNLFDLN) == 0x30, "GDJPCNLFDLN size mismatch");
static_assert(offsetof(GDJPCNLFDLN, IJIJIBOAGGP) == 0x0, "GDJPCNLFDLN.IJIJIBOAGGP offset mismatch");
static_assert(offsetof(GDJPCNLFDLN, MCAFKKOOGPI) == 0x4, "GDJPCNLFDLN.MCAFKKOOGPI offset mismatch");
static_assert(offsetof(GDJPCNLFDLN, KKEJNFMENIG) == 0x5, "GDJPCNLFDLN.KKEJNFMENIG offset mismatch");
static_assert(offsetof(GDJPCNLFDLN, CDGEPBHFJNP) == 0x6, "GDJPCNLFDLN.CDGEPBHFJNP offset mismatch");
static_assert(offsetof(GDJPCNLFDLN, BIPGBHIHIOM) == 0x8, "GDJPCNLFDLN.BIPGBHIHIOM offset mismatch");
static_assert(offsetof(GDJPCNLFDLN, IMOFMAEHGPM) == 0x10, "GDJPCNLFDLN.IMOFMAEHGPM offset mismatch");
static_assert(offsetof(GDJPCNLFDLN, EDPBKEIAIKP) == 0x28, "GDJPCNLFDLN.EDPBKEIAIKP offset mismatch");
static_assert(offsetof(GDJPCNLFDLN, JIHJLELEGPJ) == 0x2C, "GDJPCNLFDLN.JIHJLELEGPJ offset mismatch");
UNITYSDK_DIAG_POP
