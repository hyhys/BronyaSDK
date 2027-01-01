#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct OGLAJJBODAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77323u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FCLBGFFNMHM = 0x0u;
    static constexpr ::std::size_t kField_OLDIKDMOOGK = 0x4u;
    static constexpr ::std::size_t kField_PDINIIKGHMM = 0x5u;
    static constexpr ::std::size_t kField_MGHCPFHADBB = 0x6u;
    static constexpr ::std::size_t kField_ANIIACCIMMB = 0x7u;
    static constexpr ::std::size_t kField_DKGDCHFCONE = 0x8u;
    static constexpr ::std::size_t kField_OIHGPMFDIEA = 0xCu;
    static constexpr ::std::size_t kField_ELBPCGBJBIF = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGLAJJBODAH_TypeDefinitionIndex = 77323u;
#pragma pack(push, 1)
struct OGLAJJBODAH {
    ::System::Int32 FCLBGFFNMHM; // 0x0
    ::System::Boolean OLDIKDMOOGK; // 0x4
    ::System::Boolean PDINIIKGHMM; // 0x5
    ::System::Boolean MGHCPFHADBB; // 0x6
    ::System::Boolean ANIIACCIMMB; // 0x7
    ::System::Boolean DKGDCHFCONE; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::UnityEngine::Vector3 OIHGPMFDIEA; // 0xC
    ::System::Boolean ELBPCGBJBIF; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGLAJJBODAH) == 0x1C, "OGLAJJBODAH size mismatch");
static_assert(offsetof(OGLAJJBODAH, FCLBGFFNMHM) == 0x0, "OGLAJJBODAH.FCLBGFFNMHM offset mismatch");
static_assert(offsetof(OGLAJJBODAH, OLDIKDMOOGK) == 0x4, "OGLAJJBODAH.OLDIKDMOOGK offset mismatch");
static_assert(offsetof(OGLAJJBODAH, PDINIIKGHMM) == 0x5, "OGLAJJBODAH.PDINIIKGHMM offset mismatch");
static_assert(offsetof(OGLAJJBODAH, MGHCPFHADBB) == 0x6, "OGLAJJBODAH.MGHCPFHADBB offset mismatch");
static_assert(offsetof(OGLAJJBODAH, ANIIACCIMMB) == 0x7, "OGLAJJBODAH.ANIIACCIMMB offset mismatch");
static_assert(offsetof(OGLAJJBODAH, DKGDCHFCONE) == 0x8, "OGLAJJBODAH.DKGDCHFCONE offset mismatch");
static_assert(offsetof(OGLAJJBODAH, OIHGPMFDIEA) == 0xC, "OGLAJJBODAH.OIHGPMFDIEA offset mismatch");
static_assert(offsetof(OGLAJJBODAH, ELBPCGBJBIF) == 0x18, "OGLAJJBODAH.ELBPCGBJBIF offset mismatch");
UNITYSDK_DIAG_POP
