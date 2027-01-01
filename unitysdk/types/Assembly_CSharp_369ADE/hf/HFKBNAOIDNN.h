#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HFKBNAOIDNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86281u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AILCKDGKPFM = 0x0u;
    static constexpr ::std::size_t kField_MLCNMPCOMBM = 0x8u;
    static constexpr ::std::size_t kField_NDPDAIAPMIH = 0x10u;
    static constexpr ::std::size_t kField_GDDDGJPLPPB = 0x18u;
    static constexpr ::std::size_t kField_LFJJFPHBOJL = 0x20u;
    static constexpr ::std::size_t kField_EBJCGDPCNCL = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFKBNAOIDNN_TypeDefinitionIndex = 86281u;
#pragma pack(push, 1)
struct HFKBNAOIDNN {
    ::AAMBJLPEANJ* AILCKDGKPFM; // 0x0
    ::BLGDOBIDGOG* MLCNMPCOMBM; // 0x8
    ::ICLOJMNAEJL* NDPDAIAPMIH; // 0x10
    ::LMJKDOMIBEF* GDDDGJPLPPB; // 0x18
    ::EFLLGIHDMHH* LFJJFPHBOJL; // 0x20
    ::DJBMGDMEDCN* EBJCGDPCNCL; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFKBNAOIDNN) == 0x30, "HFKBNAOIDNN size mismatch");
static_assert(offsetof(HFKBNAOIDNN, AILCKDGKPFM) == 0x0, "HFKBNAOIDNN.AILCKDGKPFM offset mismatch");
static_assert(offsetof(HFKBNAOIDNN, MLCNMPCOMBM) == 0x8, "HFKBNAOIDNN.MLCNMPCOMBM offset mismatch");
static_assert(offsetof(HFKBNAOIDNN, NDPDAIAPMIH) == 0x10, "HFKBNAOIDNN.NDPDAIAPMIH offset mismatch");
static_assert(offsetof(HFKBNAOIDNN, GDDDGJPLPPB) == 0x18, "HFKBNAOIDNN.GDDDGJPLPPB offset mismatch");
static_assert(offsetof(HFKBNAOIDNN, LFJJFPHBOJL) == 0x20, "HFKBNAOIDNN.LFJJFPHBOJL offset mismatch");
static_assert(offsetof(HFKBNAOIDNN, EBJCGDPCNCL) == 0x28, "HFKBNAOIDNN.EBJCGDPCNCL offset mismatch");
UNITYSDK_DIAG_POP
