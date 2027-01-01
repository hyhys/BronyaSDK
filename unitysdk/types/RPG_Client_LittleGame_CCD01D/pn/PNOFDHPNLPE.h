#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct PNOFDHPNLPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45081u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECFOFCCIHMF = 0x0u;
    static constexpr ::std::size_t kField_PHJMNJDKJEP = 0x4u;
    static constexpr ::std::size_t kField_NHACDCMIKLJ = 0x8u;
    static constexpr ::std::size_t kField_OPKOLFLPEJE = 0xCu;
    static constexpr ::std::size_t kField_MCAFKKOOGPI = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNOFDHPNLPE_TypeDefinitionIndex = 45081u;
#pragma pack(push, 1)
struct PNOFDHPNLPE {
    ::System::Single ECFOFCCIHMF; // 0x0
    ::System::Single PHJMNJDKJEP; // 0x4
    ::System::Single NHACDCMIKLJ; // 0x8
    ::UnityEngine::Vector3 OPKOLFLPEJE; // 0xC
    ::System::Boolean MCAFKKOOGPI; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNOFDHPNLPE) == 0x1C, "PNOFDHPNLPE size mismatch");
static_assert(offsetof(PNOFDHPNLPE, ECFOFCCIHMF) == 0x0, "PNOFDHPNLPE.ECFOFCCIHMF offset mismatch");
static_assert(offsetof(PNOFDHPNLPE, PHJMNJDKJEP) == 0x4, "PNOFDHPNLPE.PHJMNJDKJEP offset mismatch");
static_assert(offsetof(PNOFDHPNLPE, NHACDCMIKLJ) == 0x8, "PNOFDHPNLPE.NHACDCMIKLJ offset mismatch");
static_assert(offsetof(PNOFDHPNLPE, OPKOLFLPEJE) == 0xC, "PNOFDHPNLPE.OPKOLFLPEJE offset mismatch");
static_assert(offsetof(PNOFDHPNLPE, MCAFKKOOGPI) == 0x18, "PNOFDHPNLPE.MCAFKKOOGPI offset mismatch");
UNITYSDK_DIAG_POP
