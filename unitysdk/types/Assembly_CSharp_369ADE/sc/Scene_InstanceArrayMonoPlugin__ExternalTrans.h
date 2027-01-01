#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client {
namespace offsets {
struct Scene_InstanceArrayMonoPlugin__ExternalTransformInput_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74052u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WorldMatrix = 0x0u;
    static constexpr ::std::size_t kField_LossyScale = 0x40u;
    static constexpr ::std::size_t kField_Priority = 0x4Cu;
    static constexpr ::std::size_t kField_FrameStamp = 0x50u;
    static constexpr ::std::size_t kField_Sequence = 0x58u;
    static constexpr ::std::size_t kField_SourceTag = 0x60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Scene_InstanceArrayMonoPlugin__ExternalTransformInput_TypeDefinitionIndex = 74052u;
#pragma pack(push, 1)
struct Scene_InstanceArrayMonoPlugin__ExternalTransformInput {
    ::UnityEngine::Matrix4x4 WorldMatrix; // 0x0
    ::UnityEngine::Vector3 LossyScale; // 0x40
    ::System::Int32 Priority; // 0x4C
    ::System::Int32 FrameStamp; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::System::Int64 Sequence; // 0x58
    ::System::String* SourceTag; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Scene_InstanceArrayMonoPlugin__ExternalTransformInput) == 0x68, "Scene_InstanceArrayMonoPlugin__ExternalTransformInput size mismatch");
static_assert(offsetof(Scene_InstanceArrayMonoPlugin__ExternalTransformInput, WorldMatrix) == 0x0, "Scene_InstanceArrayMonoPlugin__ExternalTransformInput.WorldMatrix offset mismatch");
static_assert(offsetof(Scene_InstanceArrayMonoPlugin__ExternalTransformInput, LossyScale) == 0x40, "Scene_InstanceArrayMonoPlugin__ExternalTransformInput.LossyScale offset mismatch");
static_assert(offsetof(Scene_InstanceArrayMonoPlugin__ExternalTransformInput, Priority) == 0x4C, "Scene_InstanceArrayMonoPlugin__ExternalTransformInput.Priority offset mismatch");
static_assert(offsetof(Scene_InstanceArrayMonoPlugin__ExternalTransformInput, FrameStamp) == 0x50, "Scene_InstanceArrayMonoPlugin__ExternalTransformInput.FrameStamp offset mismatch");
static_assert(offsetof(Scene_InstanceArrayMonoPlugin__ExternalTransformInput, Sequence) == 0x58, "Scene_InstanceArrayMonoPlugin__ExternalTransformInput.Sequence offset mismatch");
static_assert(offsetof(Scene_InstanceArrayMonoPlugin__ExternalTransformInput, SourceTag) == 0x60, "Scene_InstanceArrayMonoPlugin__ExternalTransformInput.SourceTag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
