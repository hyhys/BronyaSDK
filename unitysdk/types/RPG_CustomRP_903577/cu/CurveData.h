#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

namespace RPG::CustomRP {
namespace offsets {
struct CurveData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39400u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CustomToneCurve = 0x0u;
    static constexpr ::std::size_t kField_ToeSegmentA = 0x10u;
    static constexpr ::std::size_t kField_ToeSegmentB = 0x20u;
    static constexpr ::std::size_t kField_MidSegmentA = 0x30u;
    static constexpr ::std::size_t kField_MidSegmentB = 0x40u;
    static constexpr ::std::size_t kField_ShoSegmentA = 0x50u;
    static constexpr ::std::size_t kField_ShoSegmentB = 0x60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CurveData_TypeDefinitionIndex = 39400u;
#pragma pack(push, 1)
struct CurveData {
    ::UnityEngine::Vector4 CustomToneCurve; // 0x0
    ::UnityEngine::Vector4 ToeSegmentA; // 0x10
    ::UnityEngine::Vector4 ToeSegmentB; // 0x20
    ::UnityEngine::Vector4 MidSegmentA; // 0x30
    ::UnityEngine::Vector4 MidSegmentB; // 0x40
    ::UnityEngine::Vector4 ShoSegmentA; // 0x50
    ::UnityEngine::Vector4 ShoSegmentB; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CurveData) == 0x70, "CurveData size mismatch");
static_assert(offsetof(CurveData, CustomToneCurve) == 0x0, "CurveData.CustomToneCurve offset mismatch");
static_assert(offsetof(CurveData, ToeSegmentA) == 0x10, "CurveData.ToeSegmentA offset mismatch");
static_assert(offsetof(CurveData, ToeSegmentB) == 0x20, "CurveData.ToeSegmentB offset mismatch");
static_assert(offsetof(CurveData, MidSegmentA) == 0x30, "CurveData.MidSegmentA offset mismatch");
static_assert(offsetof(CurveData, MidSegmentB) == 0x40, "CurveData.MidSegmentB offset mismatch");
static_assert(offsetof(CurveData, ShoSegmentA) == 0x50, "CurveData.ShoSegmentA offset mismatch");
static_assert(offsetof(CurveData, ShoSegmentB) == 0x60, "CurveData.ShoSegmentB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
