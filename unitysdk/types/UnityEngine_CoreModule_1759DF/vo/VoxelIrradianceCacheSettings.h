#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/vo/VoxelIrradianceCacheShadingFallback.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/vo/VoxelIrradianceCacheShadingPass.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct VoxelIrradianceCacheSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4868u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HalfRes = 0x0u;
    static constexpr ::std::size_t kField_ForceDisableAO = 0x1u;
    static constexpr ::std::size_t kField_HDRAmbientTex = 0x2u;
    static constexpr ::std::size_t kField_SHCompression = 0x3u;
    static constexpr ::std::size_t kField_EvalSHSimple = 0x4u;
    static constexpr ::std::size_t kField_ShadingPass = 0x8u;
    static constexpr ::std::size_t kField_ShadingFallback = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VoxelIrradianceCacheSettings_TypeDefinitionIndex = 4868u;
#pragma pack(push, 1)
struct VoxelIrradianceCacheSettings {
    ::System::Boolean HalfRes; // 0x0
    ::System::Boolean ForceDisableAO; // 0x1
    ::System::Boolean HDRAmbientTex; // 0x2
    ::System::Boolean SHCompression; // 0x3
    ::System::Boolean EvalSHSimple; // 0x4
    ::std::uint8_t _pad_0x5[0x3];
    ::UnityEngine::Rendering::VoxelIrradianceCacheShadingPass ShadingPass; // 0x8
    ::UnityEngine::Rendering::VoxelIrradianceCacheShadingFallback ShadingFallback; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VoxelIrradianceCacheSettings) == 0x10, "VoxelIrradianceCacheSettings size mismatch");
static_assert(offsetof(VoxelIrradianceCacheSettings, HalfRes) == 0x0, "VoxelIrradianceCacheSettings.HalfRes offset mismatch");
static_assert(offsetof(VoxelIrradianceCacheSettings, ForceDisableAO) == 0x1, "VoxelIrradianceCacheSettings.ForceDisableAO offset mismatch");
static_assert(offsetof(VoxelIrradianceCacheSettings, HDRAmbientTex) == 0x2, "VoxelIrradianceCacheSettings.HDRAmbientTex offset mismatch");
static_assert(offsetof(VoxelIrradianceCacheSettings, SHCompression) == 0x3, "VoxelIrradianceCacheSettings.SHCompression offset mismatch");
static_assert(offsetof(VoxelIrradianceCacheSettings, EvalSHSimple) == 0x4, "VoxelIrradianceCacheSettings.EvalSHSimple offset mismatch");
static_assert(offsetof(VoxelIrradianceCacheSettings, ShadingPass) == 0x8, "VoxelIrradianceCacheSettings.ShadingPass offset mismatch");
static_assert(offsetof(VoxelIrradianceCacheSettings, ShadingFallback) == 0xC, "VoxelIrradianceCacheSettings.ShadingFallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
