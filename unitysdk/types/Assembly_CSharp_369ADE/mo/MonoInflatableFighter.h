#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOINFLATABLEFIGHTER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC484C0)

namespace RPG::Client {
namespace offsets {
struct MonoInflatableFighter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71836u;
    static constexpr ::std::size_t kSize = 0x128u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MinPressure = 0x18u;
    static constexpr ::std::size_t kField_MaxPressure = 0x1Cu;
    static constexpr ::std::size_t kField_DischargeRate = 0x20u;
    static constexpr ::std::size_t kField_DischargeRateAcceleration = 0x24u;
    static constexpr ::std::size_t kField_LowCut_Enter = 0x28u;
    static constexpr ::std::size_t kField_LowCut_Exit = 0x2Cu;
    static constexpr ::std::size_t kField_HighCut_Enter = 0x30u;
    static constexpr ::std::size_t kField_HighCut_Exit = 0x34u;
    static constexpr ::std::size_t kField_OverInflateVulnerableTime = 0x38u;
    static constexpr ::std::size_t kField_StartPressure = 0x3Cu;
    static constexpr ::std::size_t kField_MaxHP = 0x40u;
    static constexpr ::std::size_t kField_FreezeOscillateWhenOver = 0x44u;
    static constexpr ::std::size_t kField_DefaultFrequency = 0x48u;
    static constexpr ::std::size_t kField_AttackFrequency = 0x4Cu;
    static constexpr ::std::size_t kField_ChargeAmount = 0x50u;
    static constexpr ::std::size_t kField_FrequencyMin = 0x54u;
    static constexpr ::std::size_t kField_FrequencyMax = 0x58u;
    static constexpr ::std::size_t kField_PressureTo01 = 0x60u;
    static constexpr ::std::size_t kField_FreqSmoothTau = 0x68u;
    static constexpr ::std::size_t kField_AttackStart = 0x6Cu;
    static constexpr ::std::size_t kField_AttackEnd = 0x70u;
    static constexpr ::std::size_t kField_DamageStart = 0x74u;
    static constexpr ::std::size_t kField_DamageEnd = 0x78u;
    static constexpr ::std::size_t kField_ActiveTime = 0x7Cu;
    static constexpr ::std::size_t kField_Cooldown = 0x80u;
    static constexpr ::std::size_t kField_SelfDeflateOnStart = 0x84u;
    static constexpr ::std::size_t kField_AttackerPressureGainOnEvade = 0x88u;
    static constexpr ::std::size_t kField_DodgeStateName = 0x90u;
    static constexpr ::std::size_t kField_DodgeCrossFadeTime = 0x98u;
    static constexpr ::std::size_t kField_DodgeLayerIndex = 0x9Cu;
    static constexpr ::std::size_t kField_StartLatchSeconds = 0xA0u;
    static constexpr ::std::size_t kField_DizzyStateName = 0xA8u;
    static constexpr ::std::size_t kField_DizzyCrossFadeTime = 0xB0u;
    static constexpr ::std::size_t kField_DizzyLayerIndex = 0xB4u;
    static constexpr ::std::size_t kField_BaseStateName = 0xB8u;
    static constexpr ::std::size_t kField_BaseLayerIndex = 0xC0u;
    static constexpr ::std::size_t kField_PhaseOffset = 0xC4u;
    static constexpr ::std::size_t kField_ForceAnimatorSpeedZero = 0xC8u;
    static constexpr ::std::size_t kField_FistColliders = 0xD0u;
    static constexpr ::std::size_t kField_BodyColliders = 0xD8u;
    static constexpr ::std::size_t kField_DamagePerHit = 0xE0u;
    static constexpr ::std::size_t kField_SelfDeflateAmount = 0xE4u;
    static constexpr ::std::size_t kField_HitVfxPrefabPath = 0xE8u;
    static constexpr ::std::size_t kField_VfxScale = 0xF0u;
    static constexpr ::std::size_t kField_CameraShakeName = 0xF8u;
    static constexpr ::std::size_t kField_CriticalRate = 0x100u;
    static constexpr ::std::size_t kField_CriticalDamageMultiplier = 0x104u;
    static constexpr ::std::size_t kField_CriticalGuaranteeMaxMissCount = 0x108u;
    static constexpr ::std::size_t kField_CriticalVfxPrefabPath = 0x110u;
    static constexpr ::std::size_t kField_CriticalVfxScale = 0x118u;
    static constexpr ::std::size_t kField_CriticalCameraShakeName = 0x120u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC484C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoInflatableFighter_TypeDefinitionIndex = 71836u;
#pragma pack(push, 1)
class MonoInflatableFighter : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single MinPressure; // 0x18
    ::System::Single MaxPressure; // 0x1C
    ::System::Single DischargeRate; // 0x20
    ::System::Single DischargeRateAcceleration; // 0x24
    ::System::Single LowCut_Enter; // 0x28
    ::System::Single LowCut_Exit; // 0x2C
    ::System::Single HighCut_Enter; // 0x30
    ::System::Single HighCut_Exit; // 0x34
    ::System::Single OverInflateVulnerableTime; // 0x38
    ::System::Single StartPressure; // 0x3C
    ::System::Int32 MaxHP; // 0x40
    ::System::Boolean FreezeOscillateWhenOver; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::Single DefaultFrequency; // 0x48
    ::System::Single AttackFrequency; // 0x4C
    ::System::Single ChargeAmount; // 0x50
    ::System::Single FrequencyMin; // 0x54
    ::System::Single FrequencyMax; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::UnityEngine::AnimationCurve* PressureTo01; // 0x60
    ::System::Single FreqSmoothTau; // 0x68
    ::System::Single AttackStart; // 0x6C
    ::System::Single AttackEnd; // 0x70
    ::System::Single DamageStart; // 0x74
    ::System::Single DamageEnd; // 0x78
    ::System::Single ActiveTime; // 0x7C
    ::System::Single Cooldown; // 0x80
    ::System::Single SelfDeflateOnStart; // 0x84
    ::System::Single AttackerPressureGainOnEvade; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::System::String* DodgeStateName; // 0x90
    ::System::Single DodgeCrossFadeTime; // 0x98
    ::System::Int32 DodgeLayerIndex; // 0x9C
    ::System::Single StartLatchSeconds; // 0xA0
    ::std::uint8_t _pad_0xA4[0x4];
    ::System::String* DizzyStateName; // 0xA8
    ::System::Single DizzyCrossFadeTime; // 0xB0
    ::System::Int32 DizzyLayerIndex; // 0xB4
    ::System::String* BaseStateName; // 0xB8
    ::System::Int32 BaseLayerIndex; // 0xC0
    ::System::Single PhaseOffset; // 0xC4
    ::System::Boolean ForceAnimatorSpeedZero; // 0xC8
    ::std::uint8_t _pad_0xC9[0x7];
    ::Il2CppList<::UnityEngine::Collider*>* FistColliders; // 0xD0
    ::Il2CppList<::UnityEngine::Collider*>* BodyColliders; // 0xD8
    ::System::Int32 DamagePerHit; // 0xE0
    ::System::Single SelfDeflateAmount; // 0xE4
    ::System::String* HitVfxPrefabPath; // 0xE8
    ::System::Single VfxScale; // 0xF0
    ::std::uint8_t _pad_0xF4[0x4];
    ::System::String* CameraShakeName; // 0xF8
    ::System::Single CriticalRate; // 0x100
    ::System::Single CriticalDamageMultiplier; // 0x104
    ::System::Int32 CriticalGuaranteeMaxMissCount; // 0x108
    ::std::uint8_t _pad_0x10C[0x4];
    ::System::String* CriticalVfxPrefabPath; // 0x110
    ::System::Single CriticalVfxScale; // 0x118
    ::std::uint8_t _pad_0x11C[0x4];
    ::System::String* CriticalCameraShakeName; // 0x120
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC484C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINFLATABLEFIGHTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINFLATABLEFIGHTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoInflatableFighter) == 0x128, "MonoInflatableFighter size mismatch");
static_assert(offsetof(MonoInflatableFighter, MinPressure) == 0x18, "MonoInflatableFighter.MinPressure offset mismatch");
static_assert(offsetof(MonoInflatableFighter, MaxPressure) == 0x1C, "MonoInflatableFighter.MaxPressure offset mismatch");
static_assert(offsetof(MonoInflatableFighter, DischargeRate) == 0x20, "MonoInflatableFighter.DischargeRate offset mismatch");
static_assert(offsetof(MonoInflatableFighter, DischargeRateAcceleration) == 0x24, "MonoInflatableFighter.DischargeRateAcceleration offset mismatch");
static_assert(offsetof(MonoInflatableFighter, LowCut_Enter) == 0x28, "MonoInflatableFighter.LowCut_Enter offset mismatch");
static_assert(offsetof(MonoInflatableFighter, LowCut_Exit) == 0x2C, "MonoInflatableFighter.LowCut_Exit offset mismatch");
static_assert(offsetof(MonoInflatableFighter, HighCut_Enter) == 0x30, "MonoInflatableFighter.HighCut_Enter offset mismatch");
static_assert(offsetof(MonoInflatableFighter, HighCut_Exit) == 0x34, "MonoInflatableFighter.HighCut_Exit offset mismatch");
static_assert(offsetof(MonoInflatableFighter, OverInflateVulnerableTime) == 0x38, "MonoInflatableFighter.OverInflateVulnerableTime offset mismatch");
static_assert(offsetof(MonoInflatableFighter, StartPressure) == 0x3C, "MonoInflatableFighter.StartPressure offset mismatch");
static_assert(offsetof(MonoInflatableFighter, MaxHP) == 0x40, "MonoInflatableFighter.MaxHP offset mismatch");
static_assert(offsetof(MonoInflatableFighter, FreezeOscillateWhenOver) == 0x44, "MonoInflatableFighter.FreezeOscillateWhenOver offset mismatch");
static_assert(offsetof(MonoInflatableFighter, DefaultFrequency) == 0x48, "MonoInflatableFighter.DefaultFrequency offset mismatch");
static_assert(offsetof(MonoInflatableFighter, AttackFrequency) == 0x4C, "MonoInflatableFighter.AttackFrequency offset mismatch");
static_assert(offsetof(MonoInflatableFighter, ChargeAmount) == 0x50, "MonoInflatableFighter.ChargeAmount offset mismatch");
static_assert(offsetof(MonoInflatableFighter, FrequencyMin) == 0x54, "MonoInflatableFighter.FrequencyMin offset mismatch");
static_assert(offsetof(MonoInflatableFighter, FrequencyMax) == 0x58, "MonoInflatableFighter.FrequencyMax offset mismatch");
static_assert(offsetof(MonoInflatableFighter, PressureTo01) == 0x60, "MonoInflatableFighter.PressureTo01 offset mismatch");
static_assert(offsetof(MonoInflatableFighter, FreqSmoothTau) == 0x68, "MonoInflatableFighter.FreqSmoothTau offset mismatch");
static_assert(offsetof(MonoInflatableFighter, AttackStart) == 0x6C, "MonoInflatableFighter.AttackStart offset mismatch");
static_assert(offsetof(MonoInflatableFighter, AttackEnd) == 0x70, "MonoInflatableFighter.AttackEnd offset mismatch");
static_assert(offsetof(MonoInflatableFighter, DamageStart) == 0x74, "MonoInflatableFighter.DamageStart offset mismatch");
static_assert(offsetof(MonoInflatableFighter, DamageEnd) == 0x78, "MonoInflatableFighter.DamageEnd offset mismatch");
static_assert(offsetof(MonoInflatableFighter, ActiveTime) == 0x7C, "MonoInflatableFighter.ActiveTime offset mismatch");
static_assert(offsetof(MonoInflatableFighter, Cooldown) == 0x80, "MonoInflatableFighter.Cooldown offset mismatch");
static_assert(offsetof(MonoInflatableFighter, SelfDeflateOnStart) == 0x84, "MonoInflatableFighter.SelfDeflateOnStart offset mismatch");
static_assert(offsetof(MonoInflatableFighter, AttackerPressureGainOnEvade) == 0x88, "MonoInflatableFighter.AttackerPressureGainOnEvade offset mismatch");
static_assert(offsetof(MonoInflatableFighter, DodgeStateName) == 0x90, "MonoInflatableFighter.DodgeStateName offset mismatch");
static_assert(offsetof(MonoInflatableFighter, DodgeCrossFadeTime) == 0x98, "MonoInflatableFighter.DodgeCrossFadeTime offset mismatch");
static_assert(offsetof(MonoInflatableFighter, DodgeLayerIndex) == 0x9C, "MonoInflatableFighter.DodgeLayerIndex offset mismatch");
static_assert(offsetof(MonoInflatableFighter, StartLatchSeconds) == 0xA0, "MonoInflatableFighter.StartLatchSeconds offset mismatch");
static_assert(offsetof(MonoInflatableFighter, DizzyStateName) == 0xA8, "MonoInflatableFighter.DizzyStateName offset mismatch");
static_assert(offsetof(MonoInflatableFighter, DizzyCrossFadeTime) == 0xB0, "MonoInflatableFighter.DizzyCrossFadeTime offset mismatch");
static_assert(offsetof(MonoInflatableFighter, DizzyLayerIndex) == 0xB4, "MonoInflatableFighter.DizzyLayerIndex offset mismatch");
static_assert(offsetof(MonoInflatableFighter, BaseStateName) == 0xB8, "MonoInflatableFighter.BaseStateName offset mismatch");
static_assert(offsetof(MonoInflatableFighter, BaseLayerIndex) == 0xC0, "MonoInflatableFighter.BaseLayerIndex offset mismatch");
static_assert(offsetof(MonoInflatableFighter, PhaseOffset) == 0xC4, "MonoInflatableFighter.PhaseOffset offset mismatch");
static_assert(offsetof(MonoInflatableFighter, ForceAnimatorSpeedZero) == 0xC8, "MonoInflatableFighter.ForceAnimatorSpeedZero offset mismatch");
static_assert(offsetof(MonoInflatableFighter, FistColliders) == 0xD0, "MonoInflatableFighter.FistColliders offset mismatch");
static_assert(offsetof(MonoInflatableFighter, BodyColliders) == 0xD8, "MonoInflatableFighter.BodyColliders offset mismatch");
static_assert(offsetof(MonoInflatableFighter, DamagePerHit) == 0xE0, "MonoInflatableFighter.DamagePerHit offset mismatch");
static_assert(offsetof(MonoInflatableFighter, SelfDeflateAmount) == 0xE4, "MonoInflatableFighter.SelfDeflateAmount offset mismatch");
static_assert(offsetof(MonoInflatableFighter, HitVfxPrefabPath) == 0xE8, "MonoInflatableFighter.HitVfxPrefabPath offset mismatch");
static_assert(offsetof(MonoInflatableFighter, VfxScale) == 0xF0, "MonoInflatableFighter.VfxScale offset mismatch");
static_assert(offsetof(MonoInflatableFighter, CameraShakeName) == 0xF8, "MonoInflatableFighter.CameraShakeName offset mismatch");
static_assert(offsetof(MonoInflatableFighter, CriticalRate) == 0x100, "MonoInflatableFighter.CriticalRate offset mismatch");
static_assert(offsetof(MonoInflatableFighter, CriticalDamageMultiplier) == 0x104, "MonoInflatableFighter.CriticalDamageMultiplier offset mismatch");
static_assert(offsetof(MonoInflatableFighter, CriticalGuaranteeMaxMissCount) == 0x108, "MonoInflatableFighter.CriticalGuaranteeMaxMissCount offset mismatch");
static_assert(offsetof(MonoInflatableFighter, CriticalVfxPrefabPath) == 0x110, "MonoInflatableFighter.CriticalVfxPrefabPath offset mismatch");
static_assert(offsetof(MonoInflatableFighter, CriticalVfxScale) == 0x118, "MonoInflatableFighter.CriticalVfxScale offset mismatch");
static_assert(offsetof(MonoInflatableFighter, CriticalCameraShakeName) == 0x120, "MonoInflatableFighter.CriticalCameraShakeName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
