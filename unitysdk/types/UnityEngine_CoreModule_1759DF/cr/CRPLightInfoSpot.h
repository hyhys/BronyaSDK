#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CRPLightInfoSpot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4883u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CookieAtten = 0x0u;
    static constexpr ::std::size_t kField_CookieHeight = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPLightInfoSpot_TypeDefinitionIndex = 4883u;
#pragma pack(push, 1)
struct CRPLightInfoSpot {
    ::System::Single CookieAtten; // 0x0
    ::System::Single CookieHeight; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPLightInfoSpot) == 0x8, "CRPLightInfoSpot size mismatch");
static_assert(offsetof(CRPLightInfoSpot, CookieAtten) == 0x0, "CRPLightInfoSpot.CookieAtten offset mismatch");
static_assert(offsetof(CRPLightInfoSpot, CookieHeight) == 0x4, "CRPLightInfoSpot.CookieHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
