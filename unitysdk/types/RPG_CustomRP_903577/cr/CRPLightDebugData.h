#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/cr/CRPLightType.h"
#include "unitysdk/types/RPG_CustomRP_903577/li/LightFeature.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/li/LightType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::CustomRP {
namespace offsets {
struct CRPLightDebugData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39156u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_light = 0x0u;
    static constexpr ::std::size_t kField_pos = 0x8u;
    static constexpr ::std::size_t kField_color = 0x14u;
    static constexpr ::std::size_t kField_finalRange = 0x24u;
    static constexpr ::std::size_t kField_type = 0x28u;
    static constexpr ::std::size_t kField_internalLightType = 0x2Cu;
    static constexpr ::std::size_t kField_lightFeature = 0x30u;
    static constexpr ::std::size_t kField_lod = 0x34u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPLightDebugData_TypeDefinitionIndex = 39156u;
#pragma pack(push, 1)
struct CRPLightDebugData {
    ::RPG::CustomRP::CustomAdditionalLightData* light; // 0x0
    ::UnityEngine::Vector3 pos; // 0x8
    ::UnityEngine::Color color; // 0x14
    ::System::Single finalRange; // 0x24
    ::UnityEngine::LightType type; // 0x28
    ::RPG::CustomRP::CRPLightType internalLightType; // 0x2C
    ::RPG::CustomRP::LightFeature lightFeature; // 0x30
    ::System::Int32 lod; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPLightDebugData) == 0x38, "CRPLightDebugData size mismatch");
static_assert(offsetof(CRPLightDebugData, light) == 0x0, "CRPLightDebugData.light offset mismatch");
static_assert(offsetof(CRPLightDebugData, pos) == 0x8, "CRPLightDebugData.pos offset mismatch");
static_assert(offsetof(CRPLightDebugData, color) == 0x14, "CRPLightDebugData.color offset mismatch");
static_assert(offsetof(CRPLightDebugData, finalRange) == 0x24, "CRPLightDebugData.finalRange offset mismatch");
static_assert(offsetof(CRPLightDebugData, type) == 0x28, "CRPLightDebugData.type offset mismatch");
static_assert(offsetof(CRPLightDebugData, internalLightType) == 0x2C, "CRPLightDebugData.internalLightType offset mismatch");
static_assert(offsetof(CRPLightDebugData, lightFeature) == 0x30, "CRPLightDebugData.lightFeature offset mismatch");
static_assert(offsetof(CRPLightDebugData, lod) == 0x34, "CRPLightDebugData.lod offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
