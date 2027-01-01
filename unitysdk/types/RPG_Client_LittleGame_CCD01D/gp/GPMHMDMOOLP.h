#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct GPMHMDMOOLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43629u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDEEHGCEOKN = 0x0u;
    static constexpr ::std::size_t kField_FCDAFMMLHEM = 0x8u;
    static constexpr ::std::size_t kField_LDDBFJDDNJO = 0x10u;
    static constexpr ::std::size_t kField_KHOPAMJJINE = 0x1Cu;
    static constexpr ::std::size_t kField_DAMGODKAAKO = 0x2Cu;
    static constexpr ::std::size_t kField_IOAMJMEEHMN = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPMHMDMOOLP_TypeDefinitionIndex = 43629u;
#pragma pack(push, 1)
struct GPMHMDMOOLP {
    ::System::String* CDEEHGCEOKN; // 0x0
    ::System::String* FCDAFMMLHEM; // 0x8
    ::UnityEngine::Vector3 LDDBFJDDNJO; // 0x10
    ::UnityEngine::Quaternion KHOPAMJJINE; // 0x1C
    ::System::Boolean DAMGODKAAKO; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::UnityEngine::Vector3 IOAMJMEEHMN; // 0x30
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPMHMDMOOLP) == 0x40, "GPMHMDMOOLP size mismatch");
static_assert(offsetof(GPMHMDMOOLP, CDEEHGCEOKN) == 0x0, "GPMHMDMOOLP.CDEEHGCEOKN offset mismatch");
static_assert(offsetof(GPMHMDMOOLP, FCDAFMMLHEM) == 0x8, "GPMHMDMOOLP.FCDAFMMLHEM offset mismatch");
static_assert(offsetof(GPMHMDMOOLP, LDDBFJDDNJO) == 0x10, "GPMHMDMOOLP.LDDBFJDDNJO offset mismatch");
static_assert(offsetof(GPMHMDMOOLP, KHOPAMJJINE) == 0x1C, "GPMHMDMOOLP.KHOPAMJJINE offset mismatch");
static_assert(offsetof(GPMHMDMOOLP, DAMGODKAAKO) == 0x2C, "GPMHMDMOOLP.DAMGODKAAKO offset mismatch");
static_assert(offsetof(GPMHMDMOOLP, IOAMJMEEHMN) == 0x30, "GPMHMDMOOLP.IOAMJMEEHMN offset mismatch");
UNITYSDK_DIAG_POP
