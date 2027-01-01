#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_CurveType.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_CurveInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42147u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_curveType = 0x0u;
    static constexpr ::std::size_t kField_curveCount = 0x4u;
    static constexpr ::std::size_t kField_vertexCount = 0x8u;
    static constexpr ::std::size_t kField_knotCount = 0xCu;
    static constexpr ::std::size_t kField_isPeriodic = 0x10u;
    static constexpr ::std::size_t kField_isRational = 0x11u;
    static constexpr ::std::size_t kField_order = 0x14u;
    static constexpr ::std::size_t kField_hasKnots = 0x18u;
    static constexpr ::std::size_t kField_isClosed = 0x19u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPI_CurveInfo_TypeDefinitionIndex = 42147u;
#pragma pack(push, 1)
struct HAPI_CurveInfo {
    ::HoudiniEngineUnity::HAPI_CurveType curveType; // 0x0
    ::System::Int32 curveCount; // 0x4
    ::System::Int32 vertexCount; // 0x8
    ::System::Int32 knotCount; // 0xC
    ::System::Boolean isPeriodic; // 0x10
    ::System::Boolean isRational; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::Int32 order; // 0x14
    ::System::Boolean hasKnots; // 0x18
    ::System::Boolean isClosed; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPI_CurveInfo) == 0x1C, "HAPI_CurveInfo size mismatch");
static_assert(offsetof(HAPI_CurveInfo, curveType) == 0x0, "HAPI_CurveInfo.curveType offset mismatch");
static_assert(offsetof(HAPI_CurveInfo, curveCount) == 0x4, "HAPI_CurveInfo.curveCount offset mismatch");
static_assert(offsetof(HAPI_CurveInfo, vertexCount) == 0x8, "HAPI_CurveInfo.vertexCount offset mismatch");
static_assert(offsetof(HAPI_CurveInfo, knotCount) == 0xC, "HAPI_CurveInfo.knotCount offset mismatch");
static_assert(offsetof(HAPI_CurveInfo, isPeriodic) == 0x10, "HAPI_CurveInfo.isPeriodic offset mismatch");
static_assert(offsetof(HAPI_CurveInfo, isRational) == 0x11, "HAPI_CurveInfo.isRational offset mismatch");
static_assert(offsetof(HAPI_CurveInfo, order) == 0x14, "HAPI_CurveInfo.order offset mismatch");
static_assert(offsetof(HAPI_CurveInfo, hasKnots) == 0x18, "HAPI_CurveInfo.hasKnots offset mismatch");
static_assert(offsetof(HAPI_CurveInfo, isClosed) == 0x19, "HAPI_CurveInfo.isClosed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
