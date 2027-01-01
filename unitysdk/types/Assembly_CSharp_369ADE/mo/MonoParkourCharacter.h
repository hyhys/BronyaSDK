#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/Engine.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PARKOURGAME_MONOPARKOURCHARACTER_CTOR_OFFSET UNITYSDK_OFFSET(0xEE80610)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURCHARACTER_AWAKE_OFFSET UNITYSDK_OFFSET(0xEE804F0)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURCHARACTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEE80570)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURCHARACTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEE805C0)

namespace RPG::Client::ParkourGame {
namespace offsets {
struct MonoParkourCharacter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77525u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Engine = 0x18u;
    static constexpr ::std::size_t kField_SwitchRoadSpeed = 0x28u;
    static constexpr ::std::size_t kField_SwitchRoadCurve = 0x30u;
    static constexpr ::std::size_t kField_TiltLerpHalfTime = 0x38u;
    static constexpr ::std::size_t kField_SwitchRoadRecoverTurnOffset = 0x3Cu;
    static constexpr ::std::size_t kField_SwitchRoadRecoverTurnMoveOffset = 0x40u;
    static constexpr ::std::size_t kField_TurnRotationCurve = 0x48u;
    static constexpr ::std::size_t kField_TurnRotationRecoverCurve = 0x50u;
    static constexpr ::std::size_t kField_TurnDuration = 0x58u;
    static constexpr ::std::size_t kField_TurnRecoverDuration = 0x5Cu;
    static constexpr ::std::size_t kField_MaxTurnRotationAngle = 0x60u;
    static constexpr ::std::size_t kField_TurnYawRotationCurve = 0x68u;
    static constexpr ::std::size_t kField_TurnYawRotationRecoverCurve = 0x70u;
    static constexpr ::std::size_t kField_TurnYawDuration = 0x78u;
    static constexpr ::std::size_t kField_TurnYawRecoverDuration = 0x7Cu;
    static constexpr ::std::size_t kField_MaxTurnYawRotationAngle = 0x80u;
    static constexpr ::std::size_t kField_TurnMoveXRecoverCurve = 0x88u;
    static constexpr ::std::size_t kField_TurnMoveXRecoverDuration = 0x90u;
    static constexpr ::std::size_t kField_TurnMoveXLerpHalfTime = 0x94u;
    static constexpr ::std::size_t kField_FallingDownMaxAngle = 0x98u;
    static constexpr ::std::size_t kField_FallingDownRotateAngleSpeed = 0x9Cu;
    static constexpr ::std::size_t kField_Animator = 0xA0u;
    static constexpr ::std::size_t kField_SubTransform = 0xA8u;
    static constexpr ::std::size_t kField_LevelGraphConfigPath = 0xB0u;
    static constexpr ::std::size_t kField_AIGraphConfigPath = 0xB8u;
    static constexpr ::std::size_t kField_SkillConfig = 0xC0u;
    static constexpr ::std::size_t kField_OnTriggerItem = 0xC8u;
    static constexpr ::std::size_t kField_OnTriggerOtherCharacter = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE80610u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEE804F0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEE80570u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEE805C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoParkourCharacter_TypeDefinitionIndex = 77525u;
#pragma pack(push, 1)
class MonoParkourCharacter : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::ParkourGame::Engine Engine; // 0x18
    ::System::Single SwitchRoadSpeed; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::AnimationCurve* SwitchRoadCurve; // 0x30
    ::System::Single TiltLerpHalfTime; // 0x38
    ::System::Single SwitchRoadRecoverTurnOffset; // 0x3C
    ::System::Single SwitchRoadRecoverTurnMoveOffset; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::UnityEngine::AnimationCurve* TurnRotationCurve; // 0x48
    ::UnityEngine::AnimationCurve* TurnRotationRecoverCurve; // 0x50
    ::System::Single TurnDuration; // 0x58
    ::System::Single TurnRecoverDuration; // 0x5C
    ::System::Single MaxTurnRotationAngle; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::UnityEngine::AnimationCurve* TurnYawRotationCurve; // 0x68
    ::UnityEngine::AnimationCurve* TurnYawRotationRecoverCurve; // 0x70
    ::System::Single TurnYawDuration; // 0x78
    ::System::Single TurnYawRecoverDuration; // 0x7C
    ::System::Single MaxTurnYawRotationAngle; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::UnityEngine::AnimationCurve* TurnMoveXRecoverCurve; // 0x88
    ::System::Single TurnMoveXRecoverDuration; // 0x90
    ::System::Single TurnMoveXLerpHalfTime; // 0x94
    ::System::Single FallingDownMaxAngle; // 0x98
    ::System::Single FallingDownRotateAngleSpeed; // 0x9C
    ::UnityEngine::Animator* Animator; // 0xA0
    ::UnityEngine::Transform* SubTransform; // 0xA8
    ::System::String* LevelGraphConfigPath; // 0xB0
    ::System::String* AIGraphConfigPath; // 0xB8
    ::RPG::Client::ParkourGame::ParkourSkillConfig* SkillConfig; // 0xC0
    ::Il2CppObject* OnTriggerItem; // 0xC8
    ::Il2CppObject* OnTriggerOtherCharacter; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE80610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURCHARACTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURCHARACTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEE804F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURCHARACTER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURCHARACTER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEE80570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURCHARACTER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURCHARACTER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEE805C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURCHARACTER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURCHARACTER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoParkourCharacter) == 0xD8, "MonoParkourCharacter size mismatch");
static_assert(offsetof(MonoParkourCharacter, Engine) == 0x18, "MonoParkourCharacter.Engine offset mismatch");
static_assert(offsetof(MonoParkourCharacter, SwitchRoadSpeed) == 0x28, "MonoParkourCharacter.SwitchRoadSpeed offset mismatch");
static_assert(offsetof(MonoParkourCharacter, SwitchRoadCurve) == 0x30, "MonoParkourCharacter.SwitchRoadCurve offset mismatch");
static_assert(offsetof(MonoParkourCharacter, TiltLerpHalfTime) == 0x38, "MonoParkourCharacter.TiltLerpHalfTime offset mismatch");
static_assert(offsetof(MonoParkourCharacter, SwitchRoadRecoverTurnOffset) == 0x3C, "MonoParkourCharacter.SwitchRoadRecoverTurnOffset offset mismatch");
static_assert(offsetof(MonoParkourCharacter, SwitchRoadRecoverTurnMoveOffset) == 0x40, "MonoParkourCharacter.SwitchRoadRecoverTurnMoveOffset offset mismatch");
static_assert(offsetof(MonoParkourCharacter, TurnRotationCurve) == 0x48, "MonoParkourCharacter.TurnRotationCurve offset mismatch");
static_assert(offsetof(MonoParkourCharacter, TurnRotationRecoverCurve) == 0x50, "MonoParkourCharacter.TurnRotationRecoverCurve offset mismatch");
static_assert(offsetof(MonoParkourCharacter, TurnDuration) == 0x58, "MonoParkourCharacter.TurnDuration offset mismatch");
static_assert(offsetof(MonoParkourCharacter, TurnRecoverDuration) == 0x5C, "MonoParkourCharacter.TurnRecoverDuration offset mismatch");
static_assert(offsetof(MonoParkourCharacter, MaxTurnRotationAngle) == 0x60, "MonoParkourCharacter.MaxTurnRotationAngle offset mismatch");
static_assert(offsetof(MonoParkourCharacter, TurnYawRotationCurve) == 0x68, "MonoParkourCharacter.TurnYawRotationCurve offset mismatch");
static_assert(offsetof(MonoParkourCharacter, TurnYawRotationRecoverCurve) == 0x70, "MonoParkourCharacter.TurnYawRotationRecoverCurve offset mismatch");
static_assert(offsetof(MonoParkourCharacter, TurnYawDuration) == 0x78, "MonoParkourCharacter.TurnYawDuration offset mismatch");
static_assert(offsetof(MonoParkourCharacter, TurnYawRecoverDuration) == 0x7C, "MonoParkourCharacter.TurnYawRecoverDuration offset mismatch");
static_assert(offsetof(MonoParkourCharacter, MaxTurnYawRotationAngle) == 0x80, "MonoParkourCharacter.MaxTurnYawRotationAngle offset mismatch");
static_assert(offsetof(MonoParkourCharacter, TurnMoveXRecoverCurve) == 0x88, "MonoParkourCharacter.TurnMoveXRecoverCurve offset mismatch");
static_assert(offsetof(MonoParkourCharacter, TurnMoveXRecoverDuration) == 0x90, "MonoParkourCharacter.TurnMoveXRecoverDuration offset mismatch");
static_assert(offsetof(MonoParkourCharacter, TurnMoveXLerpHalfTime) == 0x94, "MonoParkourCharacter.TurnMoveXLerpHalfTime offset mismatch");
static_assert(offsetof(MonoParkourCharacter, FallingDownMaxAngle) == 0x98, "MonoParkourCharacter.FallingDownMaxAngle offset mismatch");
static_assert(offsetof(MonoParkourCharacter, FallingDownRotateAngleSpeed) == 0x9C, "MonoParkourCharacter.FallingDownRotateAngleSpeed offset mismatch");
static_assert(offsetof(MonoParkourCharacter, Animator) == 0xA0, "MonoParkourCharacter.Animator offset mismatch");
static_assert(offsetof(MonoParkourCharacter, SubTransform) == 0xA8, "MonoParkourCharacter.SubTransform offset mismatch");
static_assert(offsetof(MonoParkourCharacter, LevelGraphConfigPath) == 0xB0, "MonoParkourCharacter.LevelGraphConfigPath offset mismatch");
static_assert(offsetof(MonoParkourCharacter, AIGraphConfigPath) == 0xB8, "MonoParkourCharacter.AIGraphConfigPath offset mismatch");
static_assert(offsetof(MonoParkourCharacter, SkillConfig) == 0xC0, "MonoParkourCharacter.SkillConfig offset mismatch");
static_assert(offsetof(MonoParkourCharacter, OnTriggerItem) == 0xC8, "MonoParkourCharacter.OnTriggerItem offset mismatch");
static_assert(offsetof(MonoParkourCharacter, OnTriggerOtherCharacter) == 0xD0, "MonoParkourCharacter.OnTriggerOtherCharacter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
