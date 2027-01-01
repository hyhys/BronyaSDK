#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct TMP_PageInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46585u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_firstCharacterIndex = 0x0u;
    static constexpr ::std::size_t kField_lastCharacterIndex = 0x4u;
    static constexpr ::std::size_t kField_ascender = 0x8u;
    static constexpr ::std::size_t kField_baseLine = 0xCu;
    static constexpr ::std::size_t kField_descender = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_PageInfo_TypeDefinitionIndex = 46585u;
#pragma pack(push, 1)
struct TMP_PageInfo {
    ::System::Int32 firstCharacterIndex; // 0x0
    ::System::Int32 lastCharacterIndex; // 0x4
    ::System::Single ascender; // 0x8
    ::System::Single baseLine; // 0xC
    ::System::Single descender; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_PageInfo) == 0x14, "TMP_PageInfo size mismatch");
static_assert(offsetof(TMP_PageInfo, firstCharacterIndex) == 0x0, "TMP_PageInfo.firstCharacterIndex offset mismatch");
static_assert(offsetof(TMP_PageInfo, lastCharacterIndex) == 0x4, "TMP_PageInfo.lastCharacterIndex offset mismatch");
static_assert(offsetof(TMP_PageInfo, ascender) == 0x8, "TMP_PageInfo.ascender offset mismatch");
static_assert(offsetof(TMP_PageInfo, baseLine) == 0xC, "TMP_PageInfo.baseLine offset mismatch");
static_assert(offsetof(TMP_PageInfo, descender) == 0x10, "TMP_PageInfo.descender offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
