#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct CLFPDHFOBAH__DEIKEMLGMEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49001u;
    static constexpr ::std::size_t kSize = 0x5Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JMFCJFACICD = 0x0u;
    static constexpr ::std::size_t kField_GFDMCHOEIAN = 0x40u;
    static constexpr ::std::size_t kField_JHEIDIKHDBF = 0x4Cu;
    static constexpr ::std::size_t kField_NLDLLPECLCH = 0x58u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLFPDHFOBAH__DEIKEMLGMEC_TypeDefinitionIndex = 49001u;
#pragma pack(push, 1)
struct CLFPDHFOBAH__DEIKEMLGMEC {
    ::UnityEngine::Matrix4x4 JMFCJFACICD; // 0x0
    ::UnityEngine::Vector3 GFDMCHOEIAN; // 0x40
    ::UnityEngine::Vector3 JHEIDIKHDBF; // 0x4C
    ::System::Byte NLDLLPECLCH; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLFPDHFOBAH__DEIKEMLGMEC) == 0x5C, "CLFPDHFOBAH__DEIKEMLGMEC size mismatch");
static_assert(offsetof(CLFPDHFOBAH__DEIKEMLGMEC, JMFCJFACICD) == 0x0, "CLFPDHFOBAH__DEIKEMLGMEC.JMFCJFACICD offset mismatch");
static_assert(offsetof(CLFPDHFOBAH__DEIKEMLGMEC, GFDMCHOEIAN) == 0x40, "CLFPDHFOBAH__DEIKEMLGMEC.GFDMCHOEIAN offset mismatch");
static_assert(offsetof(CLFPDHFOBAH__DEIKEMLGMEC, JHEIDIKHDBF) == 0x4C, "CLFPDHFOBAH__DEIKEMLGMEC.JHEIDIKHDBF offset mismatch");
static_assert(offsetof(CLFPDHFOBAH__DEIKEMLGMEC, NLDLLPECLCH) == 0x58, "CLFPDHFOBAH__DEIKEMLGMEC.NLDLLPECLCH offset mismatch");
UNITYSDK_DIAG_POP
