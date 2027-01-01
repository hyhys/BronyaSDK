#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectConfig.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoSpeedEffectConfig.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RoadRashGameSettingsConfigure__ImpactEffectC.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_CTOR_OFFSET UNITYSDK_OFFSET(0xF33ED40)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_FINDCURVE_OFFSET UNITYSDK_OFFSET(0xF33E240)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_COLLECTALLREFASSETPATH_OFFSET UNITYSDK_OFFSET(0xF33E390)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_AWAKE_OFFSET UNITYSDK_OFFSET(0xF33E420)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_GET_BINDENTITY_OFFSET UNITYSDK_OFFSET(0xF33E580)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_SET_BINDENTITY_OFFSET UNITYSDK_OFFSET(0xF33E590)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_GET_SERVICES_OFFSET UNITYSDK_OFFSET(0xF33E5A0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_SET_SERVICES_OFFSET UNITYSDK_OFFSET(0xF33E5B0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_BIND_OFFSET UNITYSDK_OFFSET(0xF33E5C0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_UNBIND_OFFSET UNITYSDK_OFFSET(0xF33E620)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0xF33E670)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_ONTRIGGERSTAY_OFFSET UNITYSDK_OFFSET(0xF33EC90)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_MMNMOFJBNJH_OFFSET UNITYSDK_OFFSET(0xF33E6C0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_JHPDFKCJANG_OFFSET UNITYSDK_OFFSET(0xF33ECE0)

namespace RPG::Client::RoadRash {
namespace offsets {
struct MonoRoadRashGameCar_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79425u;
    static constexpr ::std::size_t kSize = 0x540u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RootRigidbody = 0x18u;
    static constexpr ::std::size_t kField_RootCollider = 0x20u;
    static constexpr ::std::size_t kField_UltimateTrigger = 0x28u;
    static constexpr ::std::size_t kField_BoundingBox = 0x30u;
    static constexpr ::std::size_t kField_BaseMaxSpeed = 0x3Cu;
    static constexpr ::std::size_t kField_BaseMaxAcceleration = 0x40u;
    static constexpr ::std::size_t kField_BaseMaxDeceleration = 0x44u;
    static constexpr ::std::size_t kField_BaseAccelerationSpeed = 0x48u;
    static constexpr ::std::size_t kField_BaseDecelerationSpeed = 0x4Cu;
    static constexpr ::std::size_t kField_BaseSpeedDirectionTurnSpeed = 0x50u;
    static constexpr ::std::size_t kField_BaseRotationTurnSpeed = 0x54u;
    static constexpr ::std::size_t kField_BaseLateralOffsetCorrectionSpeed = 0x58u;
    static constexpr ::std::size_t kField_CurvatureBlendLookAheadDistance = 0x5Cu;
    static constexpr ::std::size_t kField_ChargeMaxDeceleration = 0x60u;
    static constexpr ::std::size_t kField_ChargeDecelerationSpeed = 0x64u;
    static constexpr ::std::size_t kField_ChargeSpeedDirectionTurnSpeed = 0x68u;
    static constexpr ::std::size_t kField_ChargeRotationTurnSpeed = 0x6Cu;
    static constexpr ::std::size_t kField_ChargeLateralDampingSpeed = 0x70u;
    static constexpr ::std::size_t kField_ReleaseChargingDirectionCorrectionHalfTime = 0x74u;
    static constexpr ::std::size_t kField_ImpactRoadVelocityDefaultRebound = 0x78u;
    static constexpr ::std::size_t kField_ImpactRoadVelocityChargeRebound = 0x7Cu;
    static constexpr ::std::size_t kField_ImpactRoadVelocityReleaseChargeRebound = 0x80u;
    static constexpr ::std::size_t kField_ImpactRoadVelocitySlamRebound = 0x84u;
    static constexpr ::std::size_t kField_CurvatureToRoadOffsetBlendCurve = 0x88u;
    static constexpr ::std::size_t kField_CurvatureToMaxSpeedRatioCurve = 0x90u;
    static constexpr ::std::size_t kField_CurvatureToSpeedDirectionTurnSpeedRatioCurve = 0x98u;
    static constexpr ::std::size_t kField_SpeedDirectionTurnSpeedRatioCurve = 0xA0u;
    static constexpr ::std::size_t kField_RotationTurnSpeedRatioCurve = 0xA8u;
    static constexpr ::std::size_t kField_SkillConfigPath = 0xB0u;
    static constexpr ::std::size_t kField_SkillCurves = 0xB8u;
    static constexpr ::std::size_t kField_DefaultPassiveModifierUniqueNames = 0xC0u;
    static constexpr ::std::size_t kField_FirstSlamComboExitCustomString = 0xC8u;
    static constexpr ::std::size_t kField_UltimateQTEEnterSuccessWindowCustomString = 0xD0u;
    static constexpr ::std::size_t kField_SpeedEffectConfig = 0xD8u;
    static constexpr ::std::size_t kField_BlueFireSpeedEffectPrefabPath = 0x138u;
    static constexpr ::std::size_t kField_BlueFireImpactEffectConfig = 0x140u;
    static constexpr ::std::size_t kField_BlueFireFullScreenEffectConfig = 0x170u;
    static constexpr ::std::size_t kField_CarEffectConfig = 0x1A0u;
    static constexpr ::std::size_t kField_CarEffectRendererRoots = 0x1D0u;
    static constexpr ::std::size_t kField_DefaultEffectConfig = 0x1D8u;
    static constexpr ::std::size_t kField_ChargeEffectConfig = 0x208u;
    static constexpr ::std::size_t kField_ReleaseChargeEffectConfig = 0x238u;
    static constexpr ::std::size_t kField_SlamCastEffectConfig = 0x268u;
    static constexpr ::std::size_t kField_SlamCastLv3EffectConfig = 0x298u;
    static constexpr ::std::size_t kField_SlamEffectConfig = 0x2C8u;
    static constexpr ::std::size_t kField_SlamLv2EffectConfig = 0x2F8u;
    static constexpr ::std::size_t kField_SlamLv3EffectConfig = 0x328u;
    static constexpr ::std::size_t kField_SlamLv3FadeOutEffectConfig = 0x358u;
    static constexpr ::std::size_t kField_SlamLv3TrailEffectConfig = 0x388u;
    static constexpr ::std::size_t kField_SlamRecoverEnergyEffectConfig = 0x3B8u;
    static constexpr ::std::size_t kField_FallingLandingQTEAddUltimateEnergyEffectConfig = 0x3E8u;
    static constexpr ::std::size_t kField_ImpactVisualEffectFollowRoot = 0x418u;
    static constexpr ::std::size_t kField_SlamLv1ImpactVisualOverride = 0x420u;
    static constexpr ::std::size_t kField_UltimateImpactVisualOverride = 0x458u;
    static constexpr ::std::size_t kField_ChaseEffectConfig = 0x490u;
    static constexpr ::std::size_t kField_UltimateEffectConfigs = 0x4C0u;
    static constexpr ::std::size_t kField_UltimateRecolorEffectConfigs = 0x4C8u;
    static constexpr ::std::size_t kField_SpeedLineDefaultEffectConfig = 0x4D0u;
    static constexpr ::std::size_t kField_SpeedLineBoostEffectConfig = 0x500u;
    static constexpr ::std::size_t kField_m_BindEntity_k_u_BackingField = 0x530u;
    static constexpr ::std::size_t kField_m_Services_k_u_BackingField = 0x538u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF33ED40u;
    static constexpr ::std::uintptr_t kRva_FindCurve = 0xF33E240u;
    static constexpr ::std::uintptr_t kRva_CollectAllRefAssetPath = 0xF33E390u;
    static constexpr int kSlot_CollectAllRefAssetPath = 4;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF33E420u;
    static constexpr ::std::uintptr_t kRva_get_BindEntity = 0xF33E580u;
    static constexpr ::std::uintptr_t kRva_set_BindEntity = 0xF33E590u;
    static constexpr ::std::uintptr_t kRva_get_Services = 0xF33E5A0u;
    static constexpr ::std::uintptr_t kRva_set_Services = 0xF33E5B0u;
    static constexpr ::std::uintptr_t kRva_Bind = 0xF33E5C0u;
    static constexpr ::std::uintptr_t kRva_Unbind = 0xF33E620u;
    static constexpr ::std::uintptr_t kRva_OnTriggerEnter = 0xF33E670u;
    static constexpr ::std::uintptr_t kRva_OnTriggerStay = 0xF33EC90u;
    static constexpr ::std::uintptr_t kRva_MMNMOFJBNJH = 0xF33E6C0u;
    static constexpr ::std::uintptr_t kRva_JHPDFKCJANG = 0xF33ECE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRoadRashGameCar_TypeDefinitionIndex = 79425u;
#pragma pack(push, 1)
class MonoRoadRashGameCar : public ::UnityEngine::MonoBehaviour {
public:
    using m_CollectAllRefAssetPath_d_u_60 = ::RPG::Client::RoadRash::MonoRoadRashGameCar__m_CollectAllRefAssetPath_d_u_60;
    ::UnityEngine::Rigidbody* RootRigidbody; // 0x18
    ::UnityEngine::Collider* RootCollider; // 0x20
    ::UnityEngine::Collider* UltimateTrigger; // 0x28
    ::UnityEngine::Vector3 BoundingBox; // 0x30
    ::System::Single BaseMaxSpeed; // 0x3C
    ::System::Single BaseMaxAcceleration; // 0x40
    ::System::Single BaseMaxDeceleration; // 0x44
    ::System::Single BaseAccelerationSpeed; // 0x48
    ::System::Single BaseDecelerationSpeed; // 0x4C
    ::System::Single BaseSpeedDirectionTurnSpeed; // 0x50
    ::System::Single BaseRotationTurnSpeed; // 0x54
    ::System::Single BaseLateralOffsetCorrectionSpeed; // 0x58
    ::System::Single CurvatureBlendLookAheadDistance; // 0x5C
    ::System::Single ChargeMaxDeceleration; // 0x60
    ::System::Single ChargeDecelerationSpeed; // 0x64
    ::System::Single ChargeSpeedDirectionTurnSpeed; // 0x68
    ::System::Single ChargeRotationTurnSpeed; // 0x6C
    ::System::Single ChargeLateralDampingSpeed; // 0x70
    ::System::Single ReleaseChargingDirectionCorrectionHalfTime; // 0x74
    ::System::Single ImpactRoadVelocityDefaultRebound; // 0x78
    ::System::Single ImpactRoadVelocityChargeRebound; // 0x7C
    ::System::Single ImpactRoadVelocityReleaseChargeRebound; // 0x80
    ::System::Single ImpactRoadVelocitySlamRebound; // 0x84
    ::UnityEngine::AnimationCurve* CurvatureToRoadOffsetBlendCurve; // 0x88
    ::UnityEngine::AnimationCurve* CurvatureToMaxSpeedRatioCurve; // 0x90
    ::UnityEngine::AnimationCurve* CurvatureToSpeedDirectionTurnSpeedRatioCurve; // 0x98
    ::UnityEngine::AnimationCurve* SpeedDirectionTurnSpeedRatioCurve; // 0xA0
    ::UnityEngine::AnimationCurve* RotationTurnSpeedRatioCurve; // 0xA8
    ::System::String* SkillConfigPath; // 0xB0
    ::Il2CppArray<::RPG::Client::NamedCurve*>* SkillCurves; // 0xB8
    ::Il2CppArray<::System::String*>* DefaultPassiveModifierUniqueNames; // 0xC0
    ::System::String* FirstSlamComboExitCustomString; // 0xC8
    ::System::String* UltimateQTEEnterSuccessWindowCustomString; // 0xD0
    ::RPG::Client::RoadRash::MonoSpeedEffectConfig SpeedEffectConfig; // 0xD8
    ::System::String* BlueFireSpeedEffectPrefabPath; // 0x138
    ::RPG::Client::RoadRash::MonoEffectConfig BlueFireImpactEffectConfig; // 0x140
    ::RPG::Client::RoadRash::MonoEffectConfig BlueFireFullScreenEffectConfig; // 0x170
    ::RPG::Client::RoadRash::MonoEffectConfig CarEffectConfig; // 0x1A0
    ::Il2CppArray<::UnityEngine::GameObject*>* CarEffectRendererRoots; // 0x1D0
    ::RPG::Client::RoadRash::MonoEffectConfig DefaultEffectConfig; // 0x1D8
    ::RPG::Client::RoadRash::MonoEffectConfig ChargeEffectConfig; // 0x208
    ::RPG::Client::RoadRash::MonoEffectConfig ReleaseChargeEffectConfig; // 0x238
    ::RPG::Client::RoadRash::MonoEffectConfig SlamCastEffectConfig; // 0x268
    ::RPG::Client::RoadRash::MonoEffectConfig SlamCastLv3EffectConfig; // 0x298
    ::RPG::Client::RoadRash::MonoEffectConfig SlamEffectConfig; // 0x2C8
    ::RPG::Client::RoadRash::MonoEffectConfig SlamLv2EffectConfig; // 0x2F8
    ::RPG::Client::RoadRash::MonoEffectConfig SlamLv3EffectConfig; // 0x328
    ::RPG::Client::RoadRash::MonoEffectConfig SlamLv3FadeOutEffectConfig; // 0x358
    ::RPG::Client::RoadRash::MonoEffectConfig SlamLv3TrailEffectConfig; // 0x388
    ::RPG::Client::RoadRash::MonoEffectConfig SlamRecoverEnergyEffectConfig; // 0x3B8
    ::RPG::Client::RoadRash::MonoEffectConfig FallingLandingQTEAddUltimateEnergyEffectConfig; // 0x3E8
    ::UnityEngine::Transform* ImpactVisualEffectFollowRoot; // 0x418
    ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__ImpactEffectConfig SlamLv1ImpactVisualOverride; // 0x420
    ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__ImpactEffectConfig UltimateImpactVisualOverride; // 0x458
    ::RPG::Client::RoadRash::MonoEffectConfig ChaseEffectConfig; // 0x490
    ::Il2CppArray<::RPG::Client::RoadRash::MonoEffectConfig>* UltimateEffectConfigs; // 0x4C0
    ::Il2CppArray<::RPG::Client::RoadRash::MonoEffectConfig>* UltimateRecolorEffectConfigs; // 0x4C8
    ::RPG::Client::RoadRash::MonoEffectConfig SpeedLineDefaultEffectConfig; // 0x4D0
    ::RPG::Client::RoadRash::MonoEffectConfig SpeedLineBoostEffectConfig; // 0x500
    ::GHMGGIHEHJE* m_BindEntity_k_u_BackingField; // 0x530
    ::KPDKCEAFBHI* m_Services_k_u_BackingField; // 0x538
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF33ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FindCurve = ::UnityEngine::AnimationCurve* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindCurve { static constexpr ::std::uintptr_t rva = 0xF33E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindCurve"; using Fn = Fn_FindCurve; };
    ::UnityEngine::AnimationCurve* FindCurve(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_FINDCURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_FINDCURVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CollectAllRefAssetPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CollectAllRefAssetPath { static constexpr ::std::uintptr_t rva = 0xF33E390u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CollectAllRefAssetPath"; using Fn = Fn_CollectAllRefAssetPath; };
    ::Il2CppObject* CollectAllRefAssetPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_COLLECTALLREFASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_COLLECTALLREFASSETPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CollectAllRefAssetPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF33E420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BindEntity = ::GHMGGIHEHJE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BindEntity { static constexpr ::std::uintptr_t rva = 0xF33E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BindEntity"; using Fn = Fn_get_BindEntity; };
    ::GHMGGIHEHJE* get_BindEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_GET_BINDENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHMGGIHEHJE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_GET_BINDENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BindEntity = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_set_BindEntity { static constexpr ::std::uintptr_t rva = 0xF33E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BindEntity"; using Fn = Fn_set_BindEntity; };
    ::System::Void set_BindEntity(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_SET_BINDENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_SET_BINDENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Services = ::KPDKCEAFBHI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Services { static constexpr ::std::uintptr_t rva = 0xF33E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Services"; using Fn = Fn_get_Services; };
    ::KPDKCEAFBHI* get_Services(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_GET_SERVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KPDKCEAFBHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_GET_SERVICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Services = ::System::Void (*)(void*, ::KPDKCEAFBHI*, const ::MethodInfo*);
    struct Hook_set_Services { static constexpr ::std::uintptr_t rva = 0xF33E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Services"; using Fn = Fn_set_Services; };
    ::System::Void set_Services(::KPDKCEAFBHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_SET_SERVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPDKCEAFBHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_SET_SERVICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Bind = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::KPDKCEAFBHI*, const ::MethodInfo*);
    struct Hook_Bind { static constexpr ::std::uintptr_t rva = 0xF33E5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bind"; using Fn = Fn_Bind; };
    ::System::Void Bind(::GHMGGIHEHJE* a1, ::KPDKCEAFBHI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_BIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::KPDKCEAFBHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_BIND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Unbind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Unbind { static constexpr ::std::uintptr_t rva = 0xF33E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unbind"; using Fn = Fn_Unbind; };
    ::System::Void Unbind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_UNBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_UNBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTriggerEnter = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerEnter { static constexpr ::std::uintptr_t rva = 0xF33E670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerEnter"; using Fn = Fn_OnTriggerEnter; };
    ::System::Void OnTriggerEnter(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_ONTRIGGERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_ONTRIGGERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerStay = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerStay { static constexpr ::std::uintptr_t rva = 0xF33EC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerStay"; using Fn = Fn_OnTriggerStay; };
    ::System::Void OnTriggerStay(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_ONTRIGGERSTAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_ONTRIGGERSTAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMNMOFJBNJH = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_MMNMOFJBNJH { static constexpr ::std::uintptr_t rva = 0xF33E6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMNMOFJBNJH"; using Fn = Fn_MMNMOFJBNJH; };
    ::System::Void MMNMOFJBNJH(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_MMNMOFJBNJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_MMNMOFJBNJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHPDFKCJANG = ::Il2CppObject* (*)(::RPG::Client::B51Racing::RoadRashGameHitSource, ::RPG::Client::B51Racing::RoadRashGameHitSource, const ::MethodInfo*);
    struct Hook_JHPDFKCJANG { static constexpr ::std::uintptr_t rva = 0xF33ECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHPDFKCJANG"; using Fn = Fn_JHPDFKCJANG; };
    static ::Il2CppObject* JHPDFKCJANG(::RPG::Client::B51Racing::RoadRashGameHitSource a1, ::RPG::Client::B51Racing::RoadRashGameHitSource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_JHPDFKCJANG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::B51Racing::RoadRashGameHitSource, ::RPG::Client::B51Racing::RoadRashGameHitSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMECAR_JHPDFKCJANG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRoadRashGameCar) == 0x540, "MonoRoadRashGameCar size mismatch");
static_assert(offsetof(MonoRoadRashGameCar, RootRigidbody) == 0x18, "MonoRoadRashGameCar.RootRigidbody offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, RootCollider) == 0x20, "MonoRoadRashGameCar.RootCollider offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, UltimateTrigger) == 0x28, "MonoRoadRashGameCar.UltimateTrigger offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, BoundingBox) == 0x30, "MonoRoadRashGameCar.BoundingBox offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, BaseMaxSpeed) == 0x3C, "MonoRoadRashGameCar.BaseMaxSpeed offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, BaseMaxAcceleration) == 0x40, "MonoRoadRashGameCar.BaseMaxAcceleration offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, BaseMaxDeceleration) == 0x44, "MonoRoadRashGameCar.BaseMaxDeceleration offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, BaseAccelerationSpeed) == 0x48, "MonoRoadRashGameCar.BaseAccelerationSpeed offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, BaseDecelerationSpeed) == 0x4C, "MonoRoadRashGameCar.BaseDecelerationSpeed offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, BaseSpeedDirectionTurnSpeed) == 0x50, "MonoRoadRashGameCar.BaseSpeedDirectionTurnSpeed offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, BaseRotationTurnSpeed) == 0x54, "MonoRoadRashGameCar.BaseRotationTurnSpeed offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, BaseLateralOffsetCorrectionSpeed) == 0x58, "MonoRoadRashGameCar.BaseLateralOffsetCorrectionSpeed offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, CurvatureBlendLookAheadDistance) == 0x5C, "MonoRoadRashGameCar.CurvatureBlendLookAheadDistance offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, ChargeMaxDeceleration) == 0x60, "MonoRoadRashGameCar.ChargeMaxDeceleration offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, ChargeDecelerationSpeed) == 0x64, "MonoRoadRashGameCar.ChargeDecelerationSpeed offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, ChargeSpeedDirectionTurnSpeed) == 0x68, "MonoRoadRashGameCar.ChargeSpeedDirectionTurnSpeed offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, ChargeRotationTurnSpeed) == 0x6C, "MonoRoadRashGameCar.ChargeRotationTurnSpeed offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, ChargeLateralDampingSpeed) == 0x70, "MonoRoadRashGameCar.ChargeLateralDampingSpeed offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, ReleaseChargingDirectionCorrectionHalfTime) == 0x74, "MonoRoadRashGameCar.ReleaseChargingDirectionCorrectionHalfTime offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, ImpactRoadVelocityDefaultRebound) == 0x78, "MonoRoadRashGameCar.ImpactRoadVelocityDefaultRebound offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, ImpactRoadVelocityChargeRebound) == 0x7C, "MonoRoadRashGameCar.ImpactRoadVelocityChargeRebound offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, ImpactRoadVelocityReleaseChargeRebound) == 0x80, "MonoRoadRashGameCar.ImpactRoadVelocityReleaseChargeRebound offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, ImpactRoadVelocitySlamRebound) == 0x84, "MonoRoadRashGameCar.ImpactRoadVelocitySlamRebound offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, CurvatureToRoadOffsetBlendCurve) == 0x88, "MonoRoadRashGameCar.CurvatureToRoadOffsetBlendCurve offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, CurvatureToMaxSpeedRatioCurve) == 0x90, "MonoRoadRashGameCar.CurvatureToMaxSpeedRatioCurve offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, CurvatureToSpeedDirectionTurnSpeedRatioCurve) == 0x98, "MonoRoadRashGameCar.CurvatureToSpeedDirectionTurnSpeedRatioCurve offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, SpeedDirectionTurnSpeedRatioCurve) == 0xA0, "MonoRoadRashGameCar.SpeedDirectionTurnSpeedRatioCurve offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, RotationTurnSpeedRatioCurve) == 0xA8, "MonoRoadRashGameCar.RotationTurnSpeedRatioCurve offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, SkillConfigPath) == 0xB0, "MonoRoadRashGameCar.SkillConfigPath offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, SkillCurves) == 0xB8, "MonoRoadRashGameCar.SkillCurves offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, DefaultPassiveModifierUniqueNames) == 0xC0, "MonoRoadRashGameCar.DefaultPassiveModifierUniqueNames offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, FirstSlamComboExitCustomString) == 0xC8, "MonoRoadRashGameCar.FirstSlamComboExitCustomString offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, UltimateQTEEnterSuccessWindowCustomString) == 0xD0, "MonoRoadRashGameCar.UltimateQTEEnterSuccessWindowCustomString offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, SpeedEffectConfig) == 0xD8, "MonoRoadRashGameCar.SpeedEffectConfig offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, BlueFireSpeedEffectPrefabPath) == 0x138, "MonoRoadRashGameCar.BlueFireSpeedEffectPrefabPath offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, BlueFireImpactEffectConfig) == 0x140, "MonoRoadRashGameCar.BlueFireImpactEffectConfig offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, BlueFireFullScreenEffectConfig) == 0x170, "MonoRoadRashGameCar.BlueFireFullScreenEffectConfig offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, CarEffectConfig) == 0x1A0, "MonoRoadRashGameCar.CarEffectConfig offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, CarEffectRendererRoots) == 0x1D0, "MonoRoadRashGameCar.CarEffectRendererRoots offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, DefaultEffectConfig) == 0x1D8, "MonoRoadRashGameCar.DefaultEffectConfig offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, ChargeEffectConfig) == 0x208, "MonoRoadRashGameCar.ChargeEffectConfig offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, ReleaseChargeEffectConfig) == 0x238, "MonoRoadRashGameCar.ReleaseChargeEffectConfig offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, SlamCastEffectConfig) == 0x268, "MonoRoadRashGameCar.SlamCastEffectConfig offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, SlamCastLv3EffectConfig) == 0x298, "MonoRoadRashGameCar.SlamCastLv3EffectConfig offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, SlamEffectConfig) == 0x2C8, "MonoRoadRashGameCar.SlamEffectConfig offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, SlamLv2EffectConfig) == 0x2F8, "MonoRoadRashGameCar.SlamLv2EffectConfig offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, SlamLv3EffectConfig) == 0x328, "MonoRoadRashGameCar.SlamLv3EffectConfig offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, SlamLv3FadeOutEffectConfig) == 0x358, "MonoRoadRashGameCar.SlamLv3FadeOutEffectConfig offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, SlamLv3TrailEffectConfig) == 0x388, "MonoRoadRashGameCar.SlamLv3TrailEffectConfig offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, SlamRecoverEnergyEffectConfig) == 0x3B8, "MonoRoadRashGameCar.SlamRecoverEnergyEffectConfig offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, FallingLandingQTEAddUltimateEnergyEffectConfig) == 0x3E8, "MonoRoadRashGameCar.FallingLandingQTEAddUltimateEnergyEffectConfig offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, ImpactVisualEffectFollowRoot) == 0x418, "MonoRoadRashGameCar.ImpactVisualEffectFollowRoot offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, SlamLv1ImpactVisualOverride) == 0x420, "MonoRoadRashGameCar.SlamLv1ImpactVisualOverride offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, UltimateImpactVisualOverride) == 0x458, "MonoRoadRashGameCar.UltimateImpactVisualOverride offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, ChaseEffectConfig) == 0x490, "MonoRoadRashGameCar.ChaseEffectConfig offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, UltimateEffectConfigs) == 0x4C0, "MonoRoadRashGameCar.UltimateEffectConfigs offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, UltimateRecolorEffectConfigs) == 0x4C8, "MonoRoadRashGameCar.UltimateRecolorEffectConfigs offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, SpeedLineDefaultEffectConfig) == 0x4D0, "MonoRoadRashGameCar.SpeedLineDefaultEffectConfig offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, SpeedLineBoostEffectConfig) == 0x500, "MonoRoadRashGameCar.SpeedLineBoostEffectConfig offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, m_BindEntity_k_u_BackingField) == 0x530, "MonoRoadRashGameCar.m_BindEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoRoadRashGameCar, m_Services_k_u_BackingField) == 0x538, "MonoRoadRashGameCar.m_Services_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
