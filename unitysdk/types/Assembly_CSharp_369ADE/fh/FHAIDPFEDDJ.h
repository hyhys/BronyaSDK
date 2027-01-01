#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IKTransformRef.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct FHAIDPFEDDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71643u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJBOOOCDMPK = 0x0u;
    static constexpr ::std::size_t kField_KPEGIDIFPHJ = 0x10u;
    static constexpr ::std::size_t kField_PKADPNAJEHE = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHAIDPFEDDJ_TypeDefinitionIndex = 71643u;
#pragma pack(push, 1)
struct FHAIDPFEDDJ {
    ::RootMotion::IKJob::IKTransformRef EJBOOOCDMPK; // 0x0
    ::UnityEngine::Quaternion KPEGIDIFPHJ; // 0x10
    ::UnityEngine::Vector3 PKADPNAJEHE; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHAIDPFEDDJ) == 0x30, "FHAIDPFEDDJ size mismatch");
static_assert(offsetof(FHAIDPFEDDJ, EJBOOOCDMPK) == 0x0, "FHAIDPFEDDJ.EJBOOOCDMPK offset mismatch");
static_assert(offsetof(FHAIDPFEDDJ, KPEGIDIFPHJ) == 0x10, "FHAIDPFEDDJ.KPEGIDIFPHJ offset mismatch");
static_assert(offsetof(FHAIDPFEDDJ, PKADPNAJEHE) == 0x20, "FHAIDPFEDDJ.PKADPNAJEHE offset mismatch");
UNITYSDK_DIAG_POP
