#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CurvePreviewInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73318u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Index = 0x0u;
    static constexpr ::std::size_t kField_CurveName = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CurvePreviewInfo_TypeDefinitionIndex = 73318u;
#pragma pack(push, 1)
struct CurvePreviewInfo {
    ::System::Int32 Index; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* CurveName; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CurvePreviewInfo) == 0x10, "CurvePreviewInfo size mismatch");
static_assert(offsetof(CurvePreviewInfo, Index) == 0x0, "CurvePreviewInfo.Index offset mismatch");
static_assert(offsetof(CurvePreviewInfo, CurveName) == 0x8, "CurvePreviewInfo.CurveName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
