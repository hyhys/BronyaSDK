#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace offsets {
struct CDMFNLNOEAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56145u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HCICPDGOPKI = 0x0u;
    static constexpr ::std::size_t kField_LLEEFHICECO = 0x8u;
    static constexpr ::std::size_t kField_BHNGBDKKBCF = 0x10u;
    static constexpr ::std::size_t kField_IMEEEKIODMO = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDMFNLNOEAC_TypeDefinitionIndex = 56145u;
#pragma pack(push, 1)
struct CDMFNLNOEAC {
    ::RPG::GameCore::FixPoint HCICPDGOPKI; // 0x0
    ::RPG::GameCore::FixPoint LLEEFHICECO; // 0x8
    ::RPG::GameCore::FixPoint BHNGBDKKBCF; // 0x10
    ::System::Boolean IMEEEKIODMO; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDMFNLNOEAC) == 0x20, "CDMFNLNOEAC size mismatch");
static_assert(offsetof(CDMFNLNOEAC, HCICPDGOPKI) == 0x0, "CDMFNLNOEAC.HCICPDGOPKI offset mismatch");
static_assert(offsetof(CDMFNLNOEAC, LLEEFHICECO) == 0x8, "CDMFNLNOEAC.LLEEFHICECO offset mismatch");
static_assert(offsetof(CDMFNLNOEAC, BHNGBDKKBCF) == 0x10, "CDMFNLNOEAC.BHNGBDKKBCF offset mismatch");
static_assert(offsetof(CDMFNLNOEAC, IMEEEKIODMO) == 0x18, "CDMFNLNOEAC.IMEEEKIODMO offset mismatch");
UNITYSDK_DIAG_POP
