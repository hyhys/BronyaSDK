#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimScrollViewType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

namespace offsets {
struct AFLELOJKGHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45004u;
    static constexpr ::std::size_t kSize = 0x5Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PKIGFMDBFDG = 0x0u;
    static constexpr ::std::size_t kField_JGCEAKPOLHA = 0x4u;
    static constexpr ::std::size_t kField_NDGJAEDONEC = 0x8u;
    static constexpr ::std::size_t kField_NPNKJAPMINI = 0x10u;
    static constexpr ::std::size_t kField_BNOEMAIOHDH = 0x18u;
    static constexpr ::std::size_t kField_EMALDDHPFCA = 0x28u;
    static constexpr ::std::size_t kField_KJEOAHIIGDH = 0x38u;
    static constexpr ::std::size_t kField_NIGKFMPCBCC = 0x48u;
    static constexpr ::std::size_t kField_IECGDKLIPDJ = 0x50u;
    static constexpr ::std::size_t kField_LMOHPKFLJCL = 0x58u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFLELOJKGHN_TypeDefinitionIndex = 45004u;
#pragma pack(push, 1)
struct AFLELOJKGHN {
    ::System::Int32 PKIGFMDBFDG; // 0x0
    ::System::Int32 JGCEAKPOLHA; // 0x4
    ::UnityEngine::Vector2 NDGJAEDONEC; // 0x8
    ::UnityEngine::Vector2 NPNKJAPMINI; // 0x10
    ::UnityEngine::Rect BNOEMAIOHDH; // 0x18
    ::UnityEngine::Rect EMALDDHPFCA; // 0x28
    ::UnityEngine::Rect KJEOAHIIGDH; // 0x38
    ::UnityEngine::Vector2 NIGKFMPCBCC; // 0x48
    ::UnityEngine::Vector2 IECGDKLIPDJ; // 0x50
    ::RPG::GameCore::FiveDimScrollViewType LMOHPKFLJCL; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFLELOJKGHN) == 0x5C, "AFLELOJKGHN size mismatch");
static_assert(offsetof(AFLELOJKGHN, PKIGFMDBFDG) == 0x0, "AFLELOJKGHN.PKIGFMDBFDG offset mismatch");
static_assert(offsetof(AFLELOJKGHN, JGCEAKPOLHA) == 0x4, "AFLELOJKGHN.JGCEAKPOLHA offset mismatch");
static_assert(offsetof(AFLELOJKGHN, NDGJAEDONEC) == 0x8, "AFLELOJKGHN.NDGJAEDONEC offset mismatch");
static_assert(offsetof(AFLELOJKGHN, NPNKJAPMINI) == 0x10, "AFLELOJKGHN.NPNKJAPMINI offset mismatch");
static_assert(offsetof(AFLELOJKGHN, BNOEMAIOHDH) == 0x18, "AFLELOJKGHN.BNOEMAIOHDH offset mismatch");
static_assert(offsetof(AFLELOJKGHN, EMALDDHPFCA) == 0x28, "AFLELOJKGHN.EMALDDHPFCA offset mismatch");
static_assert(offsetof(AFLELOJKGHN, KJEOAHIIGDH) == 0x38, "AFLELOJKGHN.KJEOAHIIGDH offset mismatch");
static_assert(offsetof(AFLELOJKGHN, NIGKFMPCBCC) == 0x48, "AFLELOJKGHN.NIGKFMPCBCC offset mismatch");
static_assert(offsetof(AFLELOJKGHN, IECGDKLIPDJ) == 0x50, "AFLELOJKGHN.IECGDKLIPDJ offset mismatch");
static_assert(offsetof(AFLELOJKGHN, LMOHPKFLJCL) == 0x58, "AFLELOJKGHN.LMOHPKFLJCL offset mismatch");
UNITYSDK_DIAG_POP
