#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_TRANSFORMOPERATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF530CC0)
#define RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_TRANSFORMOPERATOR_GET_RELIVEINGDURATION_OFFSET UNITYSDK_OFFSET(0xF5301D0)

namespace RPG::Client {
namespace offsets {
struct StageHarmonyEmotionOperatorBehavior__TransformOperator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74155u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_scallingTarget = 0x10u;
    static constexpr ::std::size_t kField_startPosition = 0x18u;
    static constexpr ::std::size_t kField_startRotation = 0x24u;
    static constexpr ::std::size_t kField_startScale = 0x30u;
    static constexpr ::std::size_t kField_defaultPosition = 0x3Cu;
    static constexpr ::std::size_t kField_defaultRotation = 0x48u;
    static constexpr ::std::size_t kField_defaultScale = 0x54u;
    static constexpr ::std::size_t kField_engagineDistance = 0x60u;
    static constexpr ::std::size_t kField_engagineProgress = 0x68u;
    static constexpr ::std::size_t kField_engagingDuration = 0x70u;
    static constexpr ::std::size_t kField_reliveingProgress = 0x78u;
    static constexpr ::std::size_t kField_reliveingDuration = 0x80u;
    static constexpr ::std::size_t kField_AudioSource = 0x88u;
    static constexpr ::std::size_t kField_AudioThreshold = 0x90u;
    static constexpr ::std::size_t kField_AudioEventTriggered = 0x94u;
    static constexpr ::std::size_t kField_rePlayFlipBookOnEngage = 0x95u;
    static constexpr ::std::size_t kField_engagingStatus = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF530CC0u;
    static constexpr ::std::uintptr_t kRva_get_ReliveingDuration = 0xF5301D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyEmotionOperatorBehavior__TransformOperator_TypeDefinitionIndex = 74155u;
#pragma pack(push, 1)
class StageHarmonyEmotionOperatorBehavior__TransformOperator : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* scallingTarget; // 0x10
    ::UnityEngine::Vector3 startPosition; // 0x18
    ::UnityEngine::Vector3 startRotation; // 0x24
    ::UnityEngine::Vector3 startScale; // 0x30
    ::UnityEngine::Vector3 defaultPosition; // 0x3C
    ::UnityEngine::Vector3 defaultRotation; // 0x48
    ::UnityEngine::Vector3 defaultScale; // 0x54
    ::System::Single engagineDistance; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::UnityEngine::AnimationCurve* engagineProgress; // 0x68
    ::System::Single engagingDuration; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::UnityEngine::AnimationCurve* reliveingProgress; // 0x78
    ::System::Single reliveingDuration; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::UnityEngine::GameObject* AudioSource; // 0x88
    ::System::Single AudioThreshold; // 0x90
    ::System::Boolean AudioEventTriggered; // 0x94
    ::System::Boolean rePlayFlipBookOnEngage; // 0x95
    ::std::uint8_t _pad_0x96[0x2];
    ::System::Int32 engagingStatus; // 0x98
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF530CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_TRANSFORMOPERATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_TRANSFORMOPERATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReliveingDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReliveingDuration { static constexpr ::std::uintptr_t rva = 0xF5301D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReliveingDuration"; using Fn = Fn_get_ReliveingDuration; };
    ::System::Single get_ReliveingDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_TRANSFORMOPERATOR_GET_RELIVEINGDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORBEHAVIOR_TRANSFORMOPERATOR_GET_RELIVEINGDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyEmotionOperatorBehavior__TransformOperator) == 0xA0, "StageHarmonyEmotionOperatorBehavior__TransformOperator size mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorBehavior__TransformOperator, scallingTarget) == 0x10, "StageHarmonyEmotionOperatorBehavior__TransformOperator.scallingTarget offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorBehavior__TransformOperator, startPosition) == 0x18, "StageHarmonyEmotionOperatorBehavior__TransformOperator.startPosition offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorBehavior__TransformOperator, startRotation) == 0x24, "StageHarmonyEmotionOperatorBehavior__TransformOperator.startRotation offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorBehavior__TransformOperator, startScale) == 0x30, "StageHarmonyEmotionOperatorBehavior__TransformOperator.startScale offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorBehavior__TransformOperator, defaultPosition) == 0x3C, "StageHarmonyEmotionOperatorBehavior__TransformOperator.defaultPosition offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorBehavior__TransformOperator, defaultRotation) == 0x48, "StageHarmonyEmotionOperatorBehavior__TransformOperator.defaultRotation offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorBehavior__TransformOperator, defaultScale) == 0x54, "StageHarmonyEmotionOperatorBehavior__TransformOperator.defaultScale offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorBehavior__TransformOperator, engagineDistance) == 0x60, "StageHarmonyEmotionOperatorBehavior__TransformOperator.engagineDistance offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorBehavior__TransformOperator, engagineProgress) == 0x68, "StageHarmonyEmotionOperatorBehavior__TransformOperator.engagineProgress offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorBehavior__TransformOperator, engagingDuration) == 0x70, "StageHarmonyEmotionOperatorBehavior__TransformOperator.engagingDuration offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorBehavior__TransformOperator, reliveingProgress) == 0x78, "StageHarmonyEmotionOperatorBehavior__TransformOperator.reliveingProgress offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorBehavior__TransformOperator, reliveingDuration) == 0x80, "StageHarmonyEmotionOperatorBehavior__TransformOperator.reliveingDuration offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorBehavior__TransformOperator, AudioSource) == 0x88, "StageHarmonyEmotionOperatorBehavior__TransformOperator.AudioSource offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorBehavior__TransformOperator, AudioThreshold) == 0x90, "StageHarmonyEmotionOperatorBehavior__TransformOperator.AudioThreshold offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorBehavior__TransformOperator, AudioEventTriggered) == 0x94, "StageHarmonyEmotionOperatorBehavior__TransformOperator.AudioEventTriggered offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorBehavior__TransformOperator, rePlayFlipBookOnEngage) == 0x95, "StageHarmonyEmotionOperatorBehavior__TransformOperator.rePlayFlipBookOnEngage offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorBehavior__TransformOperator, engagingStatus) == 0x98, "StageHarmonyEmotionOperatorBehavior__TransformOperator.engagingStatus offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
