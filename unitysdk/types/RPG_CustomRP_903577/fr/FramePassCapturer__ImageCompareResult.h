#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct FramePassCapturer__ImageCompareResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39211u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_corr = 0x0u;
    static constexpr ::std::size_t kField_diff = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FramePassCapturer__ImageCompareResult_TypeDefinitionIndex = 39211u;
#pragma pack(push, 1)
struct FramePassCapturer__ImageCompareResult {
    ::System::Single corr; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppArray<::System::Byte>* diff; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FramePassCapturer__ImageCompareResult) == 0x10, "FramePassCapturer__ImageCompareResult size mismatch");
static_assert(offsetof(FramePassCapturer__ImageCompareResult, corr) == 0x0, "FramePassCapturer__ImageCompareResult.corr offset mismatch");
static_assert(offsetof(FramePassCapturer__ImageCompareResult, diff) == 0x8, "FramePassCapturer__ImageCompareResult.diff offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
