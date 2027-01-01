#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/si/SimpleTransform.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_EFFECT_INSTANCEARRAYMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE099E90)

namespace RPG::Client {
namespace offsets {
struct Effect_InstanceArrayMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73810u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RendererPackages = 0x30u;
    static constexpr ::std::size_t kField_RelativeTransform = 0x38u;
    static constexpr ::std::size_t kField_AdditionalTransformers = 0x60u;
    static constexpr ::std::size_t kField_PossiblePropertiesFloat = 0x68u;
    static constexpr ::std::size_t kField_PossiblePropertiesVector = 0x70u;
    static constexpr ::std::size_t kField_EnableAnimation = 0x78u;
    static constexpr ::std::size_t kField_AnimationTime = 0x7Cu;
    static constexpr ::std::size_t kField_AnimationDuration = 0x80u;
    static constexpr ::std::size_t kField_AnimationTranslation = 0x88u;
    static constexpr ::std::size_t kField_AnimationRotation = 0x90u;
    static constexpr ::std::size_t kField_AnimationScale = 0x98u;
    static constexpr ::std::size_t kField_AnimationPropertyFloat = 0xA0u;
    static constexpr ::std::size_t kField_AnimationPropertyVector = 0xA8u;
    static constexpr ::std::size_t kField_AutoPlay = 0xB0u;
    static constexpr ::std::size_t kField_AutoPlaySpeed = 0xB4u;
    static constexpr ::std::size_t kField_AutoPlayLoop = 0xB8u;
    static constexpr ::std::size_t kField_AutoPlayLoopRange = 0xBCu;
    static constexpr ::std::size_t kField_UseRandomSeed = 0xC4u;
    static constexpr ::std::size_t kField_RandomSeed = 0xC8u;
    static constexpr ::std::size_t kField_InitialTransforms = 0xD0u;
    static constexpr ::std::size_t kField_InitialTransformProxies = 0xD8u;
    static constexpr ::std::size_t kField_InitialTransformAnimations = 0xE0u;
    static constexpr ::std::size_t kField_InitialAnimationDelays = 0xE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE099E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_InstanceArrayMonoPlugin_TypeDefinitionIndex = 73810u;
#pragma pack(push, 1)
class Effect_InstanceArrayMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppList<::RPG::Client::Effect_InstanceArrayBehavior__RendererPackage*>* RendererPackages; // 0x30
    ::RPG::Client::TAUtils::SimpleTransform RelativeTransform; // 0x38
    ::std::uint8_t _pad_0x5C[0x4];
    ::Il2CppList<::RPG::Client::Effect_InstanceArrayBehavior__HDAJKGDDGDI*>* AdditionalTransformers; // 0x60
    ::Il2CppList<::RPG::Client::Effect_InstanceArrayBehavior__PossiblePropertyFloat*>* PossiblePropertiesFloat; // 0x68
    ::Il2CppList<::RPG::Client::Effect_InstanceArrayBehavior__PossiblePropertyVector*>* PossiblePropertiesVector; // 0x70
    ::System::Boolean EnableAnimation; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::System::Single AnimationTime; // 0x7C
    ::System::Single AnimationDuration; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::RPG::Client::TAUtils::Vector3AnimationCurve* AnimationTranslation; // 0x88
    ::RPG::Client::TAUtils::Vector3AnimationCurve* AnimationRotation; // 0x90
    ::RPG::Client::TAUtils::Vector3AnimationCurve* AnimationScale; // 0x98
    ::Il2CppList<::RPG::Client::Effect_InstanceArrayBehavior__AnimationPropertyFloat*>* AnimationPropertyFloat; // 0xA0
    ::Il2CppList<::RPG::Client::Effect_InstanceArrayBehavior__AnimationPropertyVector*>* AnimationPropertyVector; // 0xA8
    ::System::Boolean AutoPlay; // 0xB0
    ::std::uint8_t _pad_0xB1[0x3];
    ::System::Single AutoPlaySpeed; // 0xB4
    ::System::Boolean AutoPlayLoop; // 0xB8
    ::std::uint8_t _pad_0xB9[0x3];
    ::UnityEngine::Vector2 AutoPlayLoopRange; // 0xBC
    ::System::Boolean UseRandomSeed; // 0xC4
    ::std::uint8_t _pad_0xC5[0x3];
    ::System::Int32 RandomSeed; // 0xC8
    ::std::uint8_t _pad_0xCC[0x4];
    ::Il2CppList<::RPG::Client::TAUtils::SimpleTransform>* InitialTransforms; // 0xD0
    ::Il2CppList<::UnityEngine::Transform*>* InitialTransformProxies; // 0xD8
    ::Il2CppList<::RPG::Client::TAUtils::QuaternionTransformAnimationCurve*>* InitialTransformAnimations; // 0xE0
    ::Il2CppList<::System::Single>* InitialAnimationDelays; // 0xE8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE099E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_InstanceArrayMonoPlugin) == 0xF0, "Effect_InstanceArrayMonoPlugin size mismatch");
static_assert(offsetof(Effect_InstanceArrayMonoPlugin, RendererPackages) == 0x30, "Effect_InstanceArrayMonoPlugin.RendererPackages offset mismatch");
static_assert(offsetof(Effect_InstanceArrayMonoPlugin, RelativeTransform) == 0x38, "Effect_InstanceArrayMonoPlugin.RelativeTransform offset mismatch");
static_assert(offsetof(Effect_InstanceArrayMonoPlugin, AdditionalTransformers) == 0x60, "Effect_InstanceArrayMonoPlugin.AdditionalTransformers offset mismatch");
static_assert(offsetof(Effect_InstanceArrayMonoPlugin, PossiblePropertiesFloat) == 0x68, "Effect_InstanceArrayMonoPlugin.PossiblePropertiesFloat offset mismatch");
static_assert(offsetof(Effect_InstanceArrayMonoPlugin, PossiblePropertiesVector) == 0x70, "Effect_InstanceArrayMonoPlugin.PossiblePropertiesVector offset mismatch");
static_assert(offsetof(Effect_InstanceArrayMonoPlugin, EnableAnimation) == 0x78, "Effect_InstanceArrayMonoPlugin.EnableAnimation offset mismatch");
static_assert(offsetof(Effect_InstanceArrayMonoPlugin, AnimationTime) == 0x7C, "Effect_InstanceArrayMonoPlugin.AnimationTime offset mismatch");
static_assert(offsetof(Effect_InstanceArrayMonoPlugin, AnimationDuration) == 0x80, "Effect_InstanceArrayMonoPlugin.AnimationDuration offset mismatch");
static_assert(offsetof(Effect_InstanceArrayMonoPlugin, AnimationTranslation) == 0x88, "Effect_InstanceArrayMonoPlugin.AnimationTranslation offset mismatch");
static_assert(offsetof(Effect_InstanceArrayMonoPlugin, AnimationRotation) == 0x90, "Effect_InstanceArrayMonoPlugin.AnimationRotation offset mismatch");
static_assert(offsetof(Effect_InstanceArrayMonoPlugin, AnimationScale) == 0x98, "Effect_InstanceArrayMonoPlugin.AnimationScale offset mismatch");
static_assert(offsetof(Effect_InstanceArrayMonoPlugin, AnimationPropertyFloat) == 0xA0, "Effect_InstanceArrayMonoPlugin.AnimationPropertyFloat offset mismatch");
static_assert(offsetof(Effect_InstanceArrayMonoPlugin, AnimationPropertyVector) == 0xA8, "Effect_InstanceArrayMonoPlugin.AnimationPropertyVector offset mismatch");
static_assert(offsetof(Effect_InstanceArrayMonoPlugin, AutoPlay) == 0xB0, "Effect_InstanceArrayMonoPlugin.AutoPlay offset mismatch");
static_assert(offsetof(Effect_InstanceArrayMonoPlugin, AutoPlaySpeed) == 0xB4, "Effect_InstanceArrayMonoPlugin.AutoPlaySpeed offset mismatch");
static_assert(offsetof(Effect_InstanceArrayMonoPlugin, AutoPlayLoop) == 0xB8, "Effect_InstanceArrayMonoPlugin.AutoPlayLoop offset mismatch");
static_assert(offsetof(Effect_InstanceArrayMonoPlugin, AutoPlayLoopRange) == 0xBC, "Effect_InstanceArrayMonoPlugin.AutoPlayLoopRange offset mismatch");
static_assert(offsetof(Effect_InstanceArrayMonoPlugin, UseRandomSeed) == 0xC4, "Effect_InstanceArrayMonoPlugin.UseRandomSeed offset mismatch");
static_assert(offsetof(Effect_InstanceArrayMonoPlugin, RandomSeed) == 0xC8, "Effect_InstanceArrayMonoPlugin.RandomSeed offset mismatch");
static_assert(offsetof(Effect_InstanceArrayMonoPlugin, InitialTransforms) == 0xD0, "Effect_InstanceArrayMonoPlugin.InitialTransforms offset mismatch");
static_assert(offsetof(Effect_InstanceArrayMonoPlugin, InitialTransformProxies) == 0xD8, "Effect_InstanceArrayMonoPlugin.InitialTransformProxies offset mismatch");
static_assert(offsetof(Effect_InstanceArrayMonoPlugin, InitialTransformAnimations) == 0xE0, "Effect_InstanceArrayMonoPlugin.InitialTransformAnimations offset mismatch");
static_assert(offsetof(Effect_InstanceArrayMonoPlugin, InitialAnimationDelays) == 0xE8, "Effect_InstanceArrayMonoPlugin.InitialAnimationDelays offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
