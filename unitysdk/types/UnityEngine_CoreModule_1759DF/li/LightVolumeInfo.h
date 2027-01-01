#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct LightVolumeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4879u;
    static constexpr ::std::size_t kSize = 0x128u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_posmType = 0x0u;
    static constexpr ::std::size_t kField_bounds = 0x4u;
    static constexpr ::std::size_t kField_offset = 0x1Cu;
    static constexpr ::std::size_t kField_worldToBounds = 0x28u;
    static constexpr ::std::size_t kField_localToWorld = 0x68u;
    static constexpr ::std::size_t kField_worldToLocal = 0xA8u;
    static constexpr ::std::size_t kField_oobbDelegateDrawMatrix = 0xE8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightVolumeInfo_TypeDefinitionIndex = 4879u;
#pragma pack(push, 1)
struct LightVolumeInfo {
    ::System::Int32 posmType; // 0x0
    ::UnityEngine::Bounds bounds; // 0x4
    ::UnityEngine::Vector3 offset; // 0x1C
    ::UnityEngine::Matrix4x4 worldToBounds; // 0x28
    ::UnityEngine::Matrix4x4 localToWorld; // 0x68
    ::UnityEngine::Matrix4x4 worldToLocal; // 0xA8
    ::UnityEngine::Matrix4x4 oobbDelegateDrawMatrix; // 0xE8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightVolumeInfo) == 0x128, "LightVolumeInfo size mismatch");
static_assert(offsetof(LightVolumeInfo, posmType) == 0x0, "LightVolumeInfo.posmType offset mismatch");
static_assert(offsetof(LightVolumeInfo, bounds) == 0x4, "LightVolumeInfo.bounds offset mismatch");
static_assert(offsetof(LightVolumeInfo, offset) == 0x1C, "LightVolumeInfo.offset offset mismatch");
static_assert(offsetof(LightVolumeInfo, worldToBounds) == 0x28, "LightVolumeInfo.worldToBounds offset mismatch");
static_assert(offsetof(LightVolumeInfo, localToWorld) == 0x68, "LightVolumeInfo.localToWorld offset mismatch");
static_assert(offsetof(LightVolumeInfo, worldToLocal) == 0xA8, "LightVolumeInfo.worldToLocal offset mismatch");
static_assert(offsetof(LightVolumeInfo, oobbDelegateDrawMatrix) == 0xE8, "LightVolumeInfo.oobbDelegateDrawMatrix offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
