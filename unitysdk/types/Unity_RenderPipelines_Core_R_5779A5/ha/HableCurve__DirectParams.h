#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct HableCurve__DirectParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37288u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x0 = 0x0u;
    static constexpr ::std::size_t kField_y0 = 0x4u;
    static constexpr ::std::size_t kField_x1 = 0x8u;
    static constexpr ::std::size_t kField_y1 = 0xCu;
    static constexpr ::std::size_t kField_W = 0x10u;
    static constexpr ::std::size_t kField_overshootX = 0x14u;
    static constexpr ::std::size_t kField_overshootY = 0x18u;
    static constexpr ::std::size_t kField_gamma = 0x1Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HableCurve__DirectParams_TypeDefinitionIndex = 37288u;
#pragma pack(push, 1)
struct HableCurve__DirectParams {
    ::System::Single x0; // 0x0
    ::System::Single y0; // 0x4
    ::System::Single x1; // 0x8
    ::System::Single y1; // 0xC
    ::System::Single W; // 0x10
    ::System::Single overshootX; // 0x14
    ::System::Single overshootY; // 0x18
    ::System::Single gamma; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HableCurve__DirectParams) == 0x20, "HableCurve__DirectParams size mismatch");
static_assert(offsetof(HableCurve__DirectParams, x0) == 0x0, "HableCurve__DirectParams.x0 offset mismatch");
static_assert(offsetof(HableCurve__DirectParams, y0) == 0x4, "HableCurve__DirectParams.y0 offset mismatch");
static_assert(offsetof(HableCurve__DirectParams, x1) == 0x8, "HableCurve__DirectParams.x1 offset mismatch");
static_assert(offsetof(HableCurve__DirectParams, y1) == 0xC, "HableCurve__DirectParams.y1 offset mismatch");
static_assert(offsetof(HableCurve__DirectParams, W) == 0x10, "HableCurve__DirectParams.W offset mismatch");
static_assert(offsetof(HableCurve__DirectParams, overshootX) == 0x14, "HableCurve__DirectParams.overshootX offset mismatch");
static_assert(offsetof(HableCurve__DirectParams, overshootY) == 0x18, "HableCurve__DirectParams.overshootY offset mismatch");
static_assert(offsetof(HableCurve__DirectParams, gamma) == 0x1C, "HableCurve__DirectParams.gamma offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
