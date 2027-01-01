#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EFFECT_PARTICLEBACKWARDMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE0B6A30)
#define RPG_CLIENT_EFFECT_PARTICLEBACKWARDMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xE0B69E0)

namespace RPG::Client {
namespace offsets {
struct Effect_ParticleBackwardMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73710u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExampleProperty = 0x30u;
    static constexpr ::std::size_t kField_ParticlesBackwardDataPath = 0x38u;
    static constexpr ::std::size_t kField_UseMotionEmmision = 0x40u;
    static constexpr ::std::size_t kField_LoopCycles = 0x44u;
    static constexpr ::std::size_t kField_isLoop = 0x48u;
    static constexpr ::std::size_t kField_useMaterialTimeReverse = 0x49u;
    static constexpr ::std::size_t kField_isDebug = 0x4Au;
    static constexpr ::std::size_t kField_AdaptFrameRate = 0x4Bu;
    static constexpr ::std::size_t kField_CutTime = 0x4Cu;
    static constexpr ::std::size_t kField_BackwardToForwardImmediate = 0x50u;
    static constexpr ::std::size_t kField_m_DebugRecorder = 0x58u;
    static constexpr ::std::size_t kField_m_MotionEmissionDebug = 0x60u;
    static constexpr ::std::size_t kField_positionX = 0x68u;
    static constexpr ::std::size_t kField_positionY = 0x70u;
    static constexpr ::std::size_t kField_positionZ = 0x78u;
    static constexpr ::std::size_t kField_particleAlpha = 0x80u;
    static constexpr ::std::size_t kField_RuntimeRewindTrack = 0x88u;
    static constexpr ::std::size_t kField_MotionTrackTotalTime = 0x90u;
    static constexpr ::std::size_t kField_useRuntimeTrack = 0x94u;
    static constexpr ::std::size_t kField_gameTimeScale = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0B6A30u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xE0B69E0u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_ParticleBackwardMonoPlugin_TypeDefinitionIndex = 73710u;
#pragma pack(push, 1)
class Effect_ParticleBackwardMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Int32 ExampleProperty; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* ParticlesBackwardDataPath; // 0x38
    ::System::Boolean UseMotionEmmision; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Int32 LoopCycles; // 0x44
    ::System::Boolean isLoop; // 0x48
    ::System::Boolean useMaterialTimeReverse; // 0x49
    ::System::Boolean isDebug; // 0x4A
    ::System::Boolean AdaptFrameRate; // 0x4B
    ::System::Single CutTime; // 0x4C
    ::System::Boolean BackwardToForwardImmediate; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::Il2CppList<::ParticleRecorder::ParticleRecorders*>* m_DebugRecorder; // 0x58
    ::Il2CppList<::UnityEngine::Vector3>* m_MotionEmissionDebug; // 0x60
    ::UnityEngine::AnimationCurve* positionX; // 0x68
    ::UnityEngine::AnimationCurve* positionY; // 0x70
    ::UnityEngine::AnimationCurve* positionZ; // 0x78
    ::UnityEngine::AnimationCurve* particleAlpha; // 0x80
    ::LMMIDDEFOAA* RuntimeRewindTrack; // 0x88
    ::System::Single MotionTrackTotalTime; // 0x90
    ::System::Boolean useRuntimeTrack; // 0x94
    ::std::uint8_t _pad_0x95[0x3];
    ::System::Single gameTimeScale; // 0x98
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0B6A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEBACKWARDMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEBACKWARDMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xE0B69E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEBACKWARDMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEBACKWARDMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_ParticleBackwardMonoPlugin) == 0xA0, "Effect_ParticleBackwardMonoPlugin size mismatch");
static_assert(offsetof(Effect_ParticleBackwardMonoPlugin, ExampleProperty) == 0x30, "Effect_ParticleBackwardMonoPlugin.ExampleProperty offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardMonoPlugin, ParticlesBackwardDataPath) == 0x38, "Effect_ParticleBackwardMonoPlugin.ParticlesBackwardDataPath offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardMonoPlugin, UseMotionEmmision) == 0x40, "Effect_ParticleBackwardMonoPlugin.UseMotionEmmision offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardMonoPlugin, LoopCycles) == 0x44, "Effect_ParticleBackwardMonoPlugin.LoopCycles offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardMonoPlugin, isLoop) == 0x48, "Effect_ParticleBackwardMonoPlugin.isLoop offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardMonoPlugin, useMaterialTimeReverse) == 0x49, "Effect_ParticleBackwardMonoPlugin.useMaterialTimeReverse offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardMonoPlugin, isDebug) == 0x4A, "Effect_ParticleBackwardMonoPlugin.isDebug offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardMonoPlugin, AdaptFrameRate) == 0x4B, "Effect_ParticleBackwardMonoPlugin.AdaptFrameRate offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardMonoPlugin, CutTime) == 0x4C, "Effect_ParticleBackwardMonoPlugin.CutTime offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardMonoPlugin, BackwardToForwardImmediate) == 0x50, "Effect_ParticleBackwardMonoPlugin.BackwardToForwardImmediate offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardMonoPlugin, m_DebugRecorder) == 0x58, "Effect_ParticleBackwardMonoPlugin.m_DebugRecorder offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardMonoPlugin, m_MotionEmissionDebug) == 0x60, "Effect_ParticleBackwardMonoPlugin.m_MotionEmissionDebug offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardMonoPlugin, positionX) == 0x68, "Effect_ParticleBackwardMonoPlugin.positionX offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardMonoPlugin, positionY) == 0x70, "Effect_ParticleBackwardMonoPlugin.positionY offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardMonoPlugin, positionZ) == 0x78, "Effect_ParticleBackwardMonoPlugin.positionZ offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardMonoPlugin, particleAlpha) == 0x80, "Effect_ParticleBackwardMonoPlugin.particleAlpha offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardMonoPlugin, RuntimeRewindTrack) == 0x88, "Effect_ParticleBackwardMonoPlugin.RuntimeRewindTrack offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardMonoPlugin, MotionTrackTotalTime) == 0x90, "Effect_ParticleBackwardMonoPlugin.MotionTrackTotalTime offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardMonoPlugin, useRuntimeTrack) == 0x94, "Effect_ParticleBackwardMonoPlugin.useRuntimeTrack offset mismatch");
static_assert(offsetof(Effect_ParticleBackwardMonoPlugin, gameTimeScale) == 0x98, "Effect_ParticleBackwardMonoPlugin.gameTimeScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
