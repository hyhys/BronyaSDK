#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace offsets {
struct BGMFAGEMHOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57291u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HCICPDGOPKI = 0x0u;
    static constexpr ::std::size_t kField_LLEEFHICECO = 0x8u;
    static constexpr ::std::size_t kField_MKDKNBMAPFN = 0x10u;
    static constexpr ::std::size_t kField_BHNGBDKKBCF = 0x18u;
    static constexpr ::std::size_t kField_IMEEEKIODMO = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGMFAGEMHOM_TypeDefinitionIndex = 57291u;
#pragma pack(push, 1)
struct BGMFAGEMHOM {
    ::RPG::GameCore::FixPoint HCICPDGOPKI; // 0x0
    ::RPG::GameCore::FixPoint LLEEFHICECO; // 0x8
    ::RPG::GameCore::FixPoint MKDKNBMAPFN; // 0x10
    ::RPG::GameCore::FixPoint BHNGBDKKBCF; // 0x18
    ::System::Boolean IMEEEKIODMO; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGMFAGEMHOM) == 0x28, "BGMFAGEMHOM size mismatch");
static_assert(offsetof(BGMFAGEMHOM, HCICPDGOPKI) == 0x0, "BGMFAGEMHOM.HCICPDGOPKI offset mismatch");
static_assert(offsetof(BGMFAGEMHOM, LLEEFHICECO) == 0x8, "BGMFAGEMHOM.LLEEFHICECO offset mismatch");
static_assert(offsetof(BGMFAGEMHOM, MKDKNBMAPFN) == 0x10, "BGMFAGEMHOM.MKDKNBMAPFN offset mismatch");
static_assert(offsetof(BGMFAGEMHOM, BHNGBDKKBCF) == 0x18, "BGMFAGEMHOM.BHNGBDKKBCF offset mismatch");
static_assert(offsetof(BGMFAGEMHOM, IMEEEKIODMO) == 0x20, "BGMFAGEMHOM.IMEEEKIODMO offset mismatch");
UNITYSDK_DIAG_POP
