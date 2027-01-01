#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IKTransformRef.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct KJGEHBINBJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71645u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFIPFPBJJBM = 0x0u;
    static constexpr ::std::size_t kField_LIBHAIADKPD = 0x10u;
    static constexpr ::std::size_t kField_IBGNPPGLPOP = 0x20u;
    static constexpr ::std::size_t kField_FEHPOGEELBK = 0x2Cu;
    static constexpr ::std::size_t kField_HCHLJCNFMAP = 0x3Cu;
    static constexpr ::std::size_t kField_ICGEFMFJHNP = 0x48u;
    static constexpr ::std::size_t kField_CIFNCBBOHNG = 0x50u;
    static constexpr ::std::size_t kField_BBIGBBDILLG = 0x58u;
    static constexpr ::std::size_t kField_IODLHGBHHBE = 0x59u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJGEHBINBJP_TypeDefinitionIndex = 71645u;
#pragma pack(push, 1)
struct KJGEHBINBJP {
    ::RootMotion::IKJob::IKTransformRef IFIPFPBJJBM; // 0x0
    ::UnityEngine::Quaternion LIBHAIADKPD; // 0x10
    ::UnityEngine::Vector3 IBGNPPGLPOP; // 0x20
    ::UnityEngine::Quaternion FEHPOGEELBK; // 0x2C
    ::UnityEngine::Vector3 HCHLJCNFMAP; // 0x3C
    ::System::Single ICGEFMFJHNP; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::UnityEngine::AnimationCurve* CIFNCBBOHNG; // 0x50
    ::System::Boolean BBIGBBDILLG; // 0x58
    ::System::Boolean IODLHGBHHBE; // 0x59
    ::std::uint8_t _tail_pad_0x5A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJGEHBINBJP) == 0x60, "KJGEHBINBJP size mismatch");
static_assert(offsetof(KJGEHBINBJP, IFIPFPBJJBM) == 0x0, "KJGEHBINBJP.IFIPFPBJJBM offset mismatch");
static_assert(offsetof(KJGEHBINBJP, LIBHAIADKPD) == 0x10, "KJGEHBINBJP.LIBHAIADKPD offset mismatch");
static_assert(offsetof(KJGEHBINBJP, IBGNPPGLPOP) == 0x20, "KJGEHBINBJP.IBGNPPGLPOP offset mismatch");
static_assert(offsetof(KJGEHBINBJP, FEHPOGEELBK) == 0x2C, "KJGEHBINBJP.FEHPOGEELBK offset mismatch");
static_assert(offsetof(KJGEHBINBJP, HCHLJCNFMAP) == 0x3C, "KJGEHBINBJP.HCHLJCNFMAP offset mismatch");
static_assert(offsetof(KJGEHBINBJP, ICGEFMFJHNP) == 0x48, "KJGEHBINBJP.ICGEFMFJHNP offset mismatch");
static_assert(offsetof(KJGEHBINBJP, CIFNCBBOHNG) == 0x50, "KJGEHBINBJP.CIFNCBBOHNG offset mismatch");
static_assert(offsetof(KJGEHBINBJP, BBIGBBDILLG) == 0x58, "KJGEHBINBJP.BBIGBBDILLG offset mismatch");
static_assert(offsetof(KJGEHBINBJP, IODLHGBHHBE) == 0x59, "KJGEHBINBJP.IODLHGBHHBE offset mismatch");
UNITYSDK_DIAG_POP
