#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

namespace offsets {
struct FFNOMKOBGGL__FINEDMJAKPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76627u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PNJEGPAFNCI = 0x0u;
    static constexpr ::std::size_t kField_IFEPJHGNCOI = 0x4u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x8u;
    static constexpr ::std::size_t kField_ALECIAHENKA = 0xCu;
    static constexpr ::std::size_t kField_PECPBEOHOJC = 0x10u;
    static constexpr ::std::size_t kField_OGPDIJFMIHM = 0x18u;
    static constexpr ::std::size_t kField_KOMLOEBAOHL = 0x20u;
    static constexpr ::std::size_t kField_AANHHDDAFDF = 0x28u;
    static constexpr ::std::size_t kField_FGAGBOPDDOE = 0x30u;
    static constexpr ::std::size_t kField_AABNPBGMOFN = 0x40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFNOMKOBGGL__FINEDMJAKPM_TypeDefinitionIndex = 76627u;
#pragma pack(push, 1)
struct FFNOMKOBGGL__FINEDMJAKPM {
    ::System::Single PNJEGPAFNCI; // 0x0
    ::System::Single IFEPJHGNCOI; // 0x4
    ::System::Single IEHPFADHJFD; // 0x8
    ::System::Single ALECIAHENKA; // 0xC
    ::UnityEngine::Vector2 PECPBEOHOJC; // 0x10
    ::UnityEngine::Vector2 OGPDIJFMIHM; // 0x18
    ::UnityEngine::Vector2 KOMLOEBAOHL; // 0x20
    ::UnityEngine::Vector2 AANHHDDAFDF; // 0x28
    ::UnityEngine::Color FGAGBOPDDOE; // 0x30
    ::System::String* AABNPBGMOFN; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFNOMKOBGGL__FINEDMJAKPM) == 0x48, "FFNOMKOBGGL__FINEDMJAKPM size mismatch");
static_assert(offsetof(FFNOMKOBGGL__FINEDMJAKPM, PNJEGPAFNCI) == 0x0, "FFNOMKOBGGL__FINEDMJAKPM.PNJEGPAFNCI offset mismatch");
static_assert(offsetof(FFNOMKOBGGL__FINEDMJAKPM, IFEPJHGNCOI) == 0x4, "FFNOMKOBGGL__FINEDMJAKPM.IFEPJHGNCOI offset mismatch");
static_assert(offsetof(FFNOMKOBGGL__FINEDMJAKPM, IEHPFADHJFD) == 0x8, "FFNOMKOBGGL__FINEDMJAKPM.IEHPFADHJFD offset mismatch");
static_assert(offsetof(FFNOMKOBGGL__FINEDMJAKPM, ALECIAHENKA) == 0xC, "FFNOMKOBGGL__FINEDMJAKPM.ALECIAHENKA offset mismatch");
static_assert(offsetof(FFNOMKOBGGL__FINEDMJAKPM, PECPBEOHOJC) == 0x10, "FFNOMKOBGGL__FINEDMJAKPM.PECPBEOHOJC offset mismatch");
static_assert(offsetof(FFNOMKOBGGL__FINEDMJAKPM, OGPDIJFMIHM) == 0x18, "FFNOMKOBGGL__FINEDMJAKPM.OGPDIJFMIHM offset mismatch");
static_assert(offsetof(FFNOMKOBGGL__FINEDMJAKPM, KOMLOEBAOHL) == 0x20, "FFNOMKOBGGL__FINEDMJAKPM.KOMLOEBAOHL offset mismatch");
static_assert(offsetof(FFNOMKOBGGL__FINEDMJAKPM, AANHHDDAFDF) == 0x28, "FFNOMKOBGGL__FINEDMJAKPM.AANHHDDAFDF offset mismatch");
static_assert(offsetof(FFNOMKOBGGL__FINEDMJAKPM, FGAGBOPDDOE) == 0x30, "FFNOMKOBGGL__FINEDMJAKPM.FGAGBOPDDOE offset mismatch");
static_assert(offsetof(FFNOMKOBGGL__FINEDMJAKPM, AABNPBGMOFN) == 0x40, "FFNOMKOBGGL__FINEDMJAKPM.AABNPBGMOFN offset mismatch");
UNITYSDK_DIAG_POP
