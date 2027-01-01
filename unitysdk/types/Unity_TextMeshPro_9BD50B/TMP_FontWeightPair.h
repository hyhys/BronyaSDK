#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct TMP_FontWeightPair_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46478u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_regularTypeface = 0x0u;
    static constexpr ::std::size_t kField_italicTypeface = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_FontWeightPair_TypeDefinitionIndex = 46478u;
#pragma pack(push, 1)
struct TMP_FontWeightPair {
    ::TMPro::TMP_FontAsset* regularTypeface; // 0x0
    ::TMPro::TMP_FontAsset* italicTypeface; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_FontWeightPair) == 0x10, "TMP_FontWeightPair size mismatch");
static_assert(offsetof(TMP_FontWeightPair, regularTypeface) == 0x0, "TMP_FontWeightPair.regularTypeface offset mismatch");
static_assert(offsetof(TMP_FontWeightPair, italicTypeface) == 0x8, "TMP_FontWeightPair.italicTypeface offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
