#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FiveDimRenderingPanel__IEMCCPDFKIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48995u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PJLHOKMKCCH = 0x0u;
    static constexpr ::std::size_t kField_IOBCIMIPEOM = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimRenderingPanel__IEMCCPDFKIN_TypeDefinitionIndex = 48995u;
#pragma pack(push, 1)
struct FiveDimRenderingPanel__IEMCCPDFKIN {
    ::DEBEAKKOHLN* PJLHOKMKCCH; // 0x0
    ::System::Int32 IOBCIMIPEOM; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimRenderingPanel__IEMCCPDFKIN) == 0x10, "FiveDimRenderingPanel__IEMCCPDFKIN size mismatch");
static_assert(offsetof(FiveDimRenderingPanel__IEMCCPDFKIN, PJLHOKMKCCH) == 0x0, "FiveDimRenderingPanel__IEMCCPDFKIN.PJLHOKMKCCH offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel__IEMCCPDFKIN, IOBCIMIPEOM) == 0x8, "FiveDimRenderingPanel__IEMCCPDFKIN.IOBCIMIPEOM offset mismatch");
UNITYSDK_DIAG_POP
