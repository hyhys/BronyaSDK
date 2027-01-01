#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/np/NPCBodySize.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client {
namespace offsets {
struct NpcBodyEyeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62472u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bodySize = 0x0u;
    static constexpr ::std::size_t kField_transforms = 0x8u;
    static constexpr ::std::size_t kField_eyeBlinkRotateAxis = 0x10u;
    static constexpr ::std::size_t kField_eyeBlinkRotateAngle = 0x1Cu;
    static constexpr ::std::size_t kField_lookAtOriginPath = 0x20u;
    static constexpr ::std::size_t kField_leftEyePath = 0x28u;
    static constexpr ::std::size_t kField_leftEyeEndPath = 0x30u;
    static constexpr ::std::size_t kField_leftEyeEnd01Path = 0x38u;
    static constexpr ::std::size_t kField_rightEyePath = 0x40u;
    static constexpr ::std::size_t kField_rightEyeEndPath = 0x48u;
    static constexpr ::std::size_t kField_rightEyeEnd01Path = 0x50u;
    static constexpr ::std::size_t kField_lookAtStopTime = 0x58u;
    static constexpr ::std::size_t kField_lookAtSpeed = 0x5Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NpcBodyEyeConfig_TypeDefinitionIndex = 62472u;
#pragma pack(push, 1)
struct NpcBodyEyeConfig {
    using EyeTransform = ::RPG::Client::NpcBodyEyeConfig__EyeTransform;
    ::RPG::GameCore::NPCBodySize bodySize; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppArray<::RPG::Client::NpcBodyEyeConfig__EyeTransform*>* transforms; // 0x8
    ::UnityEngine::Vector3 eyeBlinkRotateAxis; // 0x10
    ::System::Single eyeBlinkRotateAngle; // 0x1C
    ::System::String* lookAtOriginPath; // 0x20
    ::System::String* leftEyePath; // 0x28
    ::System::String* leftEyeEndPath; // 0x30
    ::System::String* leftEyeEnd01Path; // 0x38
    ::System::String* rightEyePath; // 0x40
    ::System::String* rightEyeEndPath; // 0x48
    ::System::String* rightEyeEnd01Path; // 0x50
    ::System::Single lookAtStopTime; // 0x58
    ::UnityEngine::Vector2 lookAtSpeed; // 0x5C
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NpcBodyEyeConfig) == 0x68, "NpcBodyEyeConfig size mismatch");
static_assert(offsetof(NpcBodyEyeConfig, bodySize) == 0x0, "NpcBodyEyeConfig.bodySize offset mismatch");
static_assert(offsetof(NpcBodyEyeConfig, transforms) == 0x8, "NpcBodyEyeConfig.transforms offset mismatch");
static_assert(offsetof(NpcBodyEyeConfig, eyeBlinkRotateAxis) == 0x10, "NpcBodyEyeConfig.eyeBlinkRotateAxis offset mismatch");
static_assert(offsetof(NpcBodyEyeConfig, eyeBlinkRotateAngle) == 0x1C, "NpcBodyEyeConfig.eyeBlinkRotateAngle offset mismatch");
static_assert(offsetof(NpcBodyEyeConfig, lookAtOriginPath) == 0x20, "NpcBodyEyeConfig.lookAtOriginPath offset mismatch");
static_assert(offsetof(NpcBodyEyeConfig, leftEyePath) == 0x28, "NpcBodyEyeConfig.leftEyePath offset mismatch");
static_assert(offsetof(NpcBodyEyeConfig, leftEyeEndPath) == 0x30, "NpcBodyEyeConfig.leftEyeEndPath offset mismatch");
static_assert(offsetof(NpcBodyEyeConfig, leftEyeEnd01Path) == 0x38, "NpcBodyEyeConfig.leftEyeEnd01Path offset mismatch");
static_assert(offsetof(NpcBodyEyeConfig, rightEyePath) == 0x40, "NpcBodyEyeConfig.rightEyePath offset mismatch");
static_assert(offsetof(NpcBodyEyeConfig, rightEyeEndPath) == 0x48, "NpcBodyEyeConfig.rightEyeEndPath offset mismatch");
static_assert(offsetof(NpcBodyEyeConfig, rightEyeEnd01Path) == 0x50, "NpcBodyEyeConfig.rightEyeEnd01Path offset mismatch");
static_assert(offsetof(NpcBodyEyeConfig, lookAtStopTime) == 0x58, "NpcBodyEyeConfig.lookAtStopTime offset mismatch");
static_assert(offsetof(NpcBodyEyeConfig, lookAtSpeed) == 0x5C, "NpcBodyEyeConfig.lookAtSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
