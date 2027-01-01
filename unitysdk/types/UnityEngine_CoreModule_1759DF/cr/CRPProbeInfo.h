#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CRPProbeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4888u;
    static constexpr ::std::size_t kSize = 0x124u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_probe2World = 0x0u;
    static constexpr ::std::size_t kField_world2probeNoScale = 0x40u;
    static constexpr ::std::size_t kField_probeRot = 0x80u;
    static constexpr ::std::size_t kField_probeParam = 0xC0u;
    static constexpr ::std::size_t kField_rampTexID = 0xD0u;
    static constexpr ::std::size_t kField_stencil2World = 0xD4u;
    static constexpr ::std::size_t kField_baseProbeId = 0x114u;
    static constexpr ::std::size_t kField_probeRangeMode = 0x118u;
    static constexpr ::std::size_t kField_blendOnBase = 0x11Cu;
    static constexpr ::std::size_t kField_customProbeQualityFilter = 0x120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPProbeInfo_TypeDefinitionIndex = 4888u;
#pragma pack(push, 1)
struct CRPProbeInfo {
    ::UnityEngine::Matrix4x4 probe2World; // 0x0
    ::UnityEngine::Matrix4x4 world2probeNoScale; // 0x40
    ::UnityEngine::Matrix4x4 probeRot; // 0x80
    ::UnityEngine::Vector4 probeParam; // 0xC0
    ::System::Int32 rampTexID; // 0xD0
    ::UnityEngine::Matrix4x4 stencil2World; // 0xD4
    ::System::Int32 baseProbeId; // 0x114
    ::System::Int32 probeRangeMode; // 0x118
    ::System::Boolean blendOnBase; // 0x11C
    ::std::uint8_t _pad_0x11D[0x3];
    ::System::Int32 customProbeQualityFilter; // 0x120
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPProbeInfo) == 0x124, "CRPProbeInfo size mismatch");
static_assert(offsetof(CRPProbeInfo, probe2World) == 0x0, "CRPProbeInfo.probe2World offset mismatch");
static_assert(offsetof(CRPProbeInfo, world2probeNoScale) == 0x40, "CRPProbeInfo.world2probeNoScale offset mismatch");
static_assert(offsetof(CRPProbeInfo, probeRot) == 0x80, "CRPProbeInfo.probeRot offset mismatch");
static_assert(offsetof(CRPProbeInfo, probeParam) == 0xC0, "CRPProbeInfo.probeParam offset mismatch");
static_assert(offsetof(CRPProbeInfo, rampTexID) == 0xD0, "CRPProbeInfo.rampTexID offset mismatch");
static_assert(offsetof(CRPProbeInfo, stencil2World) == 0xD4, "CRPProbeInfo.stencil2World offset mismatch");
static_assert(offsetof(CRPProbeInfo, baseProbeId) == 0x114, "CRPProbeInfo.baseProbeId offset mismatch");
static_assert(offsetof(CRPProbeInfo, probeRangeMode) == 0x118, "CRPProbeInfo.probeRangeMode offset mismatch");
static_assert(offsetof(CRPProbeInfo, blendOnBase) == 0x11C, "CRPProbeInfo.blendOnBase offset mismatch");
static_assert(offsetof(CRPProbeInfo, customProbeQualityFilter) == 0x120, "CRPProbeInfo.customProbeQualityFilter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
