#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_BezierCurve_C08191/BezierPoint__HandleStyle.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client {
namespace offsets {
struct BezierPointData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37669u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0x0u;
    static constexpr ::std::size_t kField_Handle1 = 0xCu;
    static constexpr ::std::size_t kField_Handle2 = 0x18u;
    static constexpr ::std::size_t kField_HandleType = 0x24u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BezierPointData_TypeDefinitionIndex = 37669u;
#pragma pack(push, 1)
struct BezierPointData {
    ::UnityEngine::Vector3 Position; // 0x0
    ::UnityEngine::Vector3 Handle1; // 0xC
    ::UnityEngine::Vector3 Handle2; // 0x18
    ::RPG::Client::BezierPoint__HandleStyle HandleType; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BezierPointData) == 0x28, "BezierPointData size mismatch");
static_assert(offsetof(BezierPointData, Position) == 0x0, "BezierPointData.Position offset mismatch");
static_assert(offsetof(BezierPointData, Handle1) == 0xC, "BezierPointData.Handle1 offset mismatch");
static_assert(offsetof(BezierPointData, Handle2) == 0x18, "BezierPointData.Handle2 offset mismatch");
static_assert(offsetof(BezierPointData, HandleType) == 0x24, "BezierPointData.HandleType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
