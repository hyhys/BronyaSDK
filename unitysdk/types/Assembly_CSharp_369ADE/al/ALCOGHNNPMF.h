#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct ALCOGHNNPMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61465u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FEKMAHNKHPP = 0x0u;
    static constexpr ::std::size_t kField_DGDALKFDELG = 0xCu;
    static constexpr ::std::size_t kField_HAIDKAEHMLL = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALCOGHNNPMF_TypeDefinitionIndex = 61465u;
#pragma pack(push, 1)
struct ALCOGHNNPMF {
    ::UnityEngine::Vector3 FEKMAHNKHPP; // 0x0
    ::System::Single DGDALKFDELG; // 0xC
    ::RPG::GameCore::GameEntity* HAIDKAEHMLL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALCOGHNNPMF) == 0x18, "ALCOGHNNPMF size mismatch");
static_assert(offsetof(ALCOGHNNPMF, FEKMAHNKHPP) == 0x0, "ALCOGHNNPMF.FEKMAHNKHPP offset mismatch");
static_assert(offsetof(ALCOGHNNPMF, DGDALKFDELG) == 0xC, "ALCOGHNNPMF.DGDALKFDELG offset mismatch");
static_assert(offsetof(ALCOGHNNPMF, HAIDKAEHMLL) == 0x10, "ALCOGHNNPMF.HAIDKAEHMLL offset mismatch");
UNITYSDK_DIAG_POP
