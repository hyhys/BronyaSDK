#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_AIRSHIPCAR_CTOR_OFFSET UNITYSDK_OFFSET(0xD899790)
#define RPG_CLIENT_AIRSHIPCAR_GET_AUDIO_OFFSET UNITYSDK_OFFSET(0xD8988F0)
#define RPG_CLIENT_AIRSHIPCAR_SET_AUDIO_OFFSET UNITYSDK_OFFSET(0xD898900)
#define RPG_CLIENT_AIRSHIPCAR_GET_AVOIDTRIGGER_OFFSET UNITYSDK_OFFSET(0xD898910)
#define RPG_CLIENT_AIRSHIPCAR_SET_AVOIDTRIGGER_OFFSET UNITYSDK_OFFSET(0xD898920)
#define RPG_CLIENT_AIRSHIPCAR_GET_ACCELTRIGGER_OFFSET UNITYSDK_OFFSET(0xD898930)
#define RPG_CLIENT_AIRSHIPCAR_SET_ACCELTRIGGER_OFFSET UNITYSDK_OFFSET(0xD898940)
#define RPG_CLIENT_AIRSHIPCAR_GET_COLLISION_OFFSET UNITYSDK_OFFSET(0xD898950)
#define RPG_CLIENT_AIRSHIPCAR_SET_COLLISION_OFFSET UNITYSDK_OFFSET(0xD898960)
#define RPG_CLIENT_AIRSHIPCAR_AWAKE_OFFSET UNITYSDK_OFFSET(0xD898970)
#define RPG_CLIENT_AIRSHIPCAR_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD898B20)
#define RPG_CLIENT_AIRSHIPCAR_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD898C40)
#define RPG_CLIENT_AIRSHIPCAR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD898D40)
#define RPG_CLIENT_AIRSHIPCAR_SETUP_OFFSET UNITYSDK_OFFSET(0xD899010)
#define RPG_CLIENT_AIRSHIPCAR_RELEASEARTMODEL_OFFSET UNITYSDK_OFFSET(0xD898E50)
#define RPG_CLIENT_AIRSHIPCAR_SETTIMESCALE_OFFSET UNITYSDK_OFFSET(0xD8992D0)
#define RPG_CLIENT_AIRSHIPCAR_AANLCPCOMDL_OFFSET UNITYSDK_OFFSET(0xD899360)
#define RPG_CLIENT_AIRSHIPCAR_FCLNNMANAMH_OFFSET UNITYSDK_OFFSET(0xD899640)
#define RPG_CLIENT_AIRSHIPCAR_SETUP_B_46_0_OFFSET UNITYSDK_OFFSET(0xD8997E0)
#define RPG_CLIENT_AIRSHIPCAR_SETUP_B_46_1_OFFSET UNITYSDK_OFFSET(0xD8997F0)

namespace RPG::Client {
namespace offsets {
struct AirshipCar_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62225u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_prefabPath = 0x18u;
    static constexpr ::std::size_t kField_prefabPositionOffset = 0x20u;
    static constexpr ::std::size_t kField_prefabRotationOffset = 0x2Cu;
    static constexpr ::std::size_t kField_residentEffectConfigs = 0x38u;
    static constexpr ::std::size_t kField_maxMoveSpeed = 0x40u;
    static constexpr ::std::size_t kField_moveAccelSpeed = 0x44u;
    static constexpr ::std::size_t kField_moveDecelSpeed = 0x48u;
    static constexpr ::std::size_t kField_startupLimitSpeed = 0x4Cu;
    static constexpr ::std::size_t kField_shutdownLimitSpeed = 0x50u;
    static constexpr ::std::size_t kField_maxAccelRotateAngle = 0x54u;
    static constexpr ::std::size_t kField_maxDecelRotateAngle = 0x58u;
    static constexpr ::std::size_t kField_maxAccelRotationSpeed = 0x5Cu;
    static constexpr ::std::size_t kField_maxDecelRotationSpeed = 0x60u;
    static constexpr ::std::size_t kField_maxRotationSpeed = 0x64u;
    static constexpr ::std::size_t kField_transitionDuration = 0x68u;
    static constexpr ::std::size_t kField_transitionCDTime = 0x6Cu;
    static constexpr ::std::size_t kField_transitionPosCurve = 0x70u;
    static constexpr ::std::size_t kField_transitionYawCurve = 0x78u;
    static constexpr ::std::size_t kField_tiltConfig = 0x80u;
    static constexpr ::std::size_t kField_avoidLength = 0x88u;
    static constexpr ::std::size_t kField_avoidWidth = 0x8Cu;
    static constexpr ::std::size_t kField_m_Audio_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_AvoidTrigger_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_AccelTrigger_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_Collision_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_Transform = 0xB0u;
    static constexpr ::std::size_t kField_MMCJCMGNOFG = 0xB8u;
    static constexpr ::std::size_t kField_PKLNPNKEJOO = 0xC0u;
    static constexpr ::std::size_t kField_ALLMMMCIHNO = 0xC8u;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD899790u;
    static constexpr ::std::uintptr_t kRva_get_Audio = 0xD8988F0u;
    static constexpr ::std::uintptr_t kRva_set_Audio = 0xD898900u;
    static constexpr ::std::uintptr_t kRva_get_AvoidTrigger = 0xD898910u;
    static constexpr ::std::uintptr_t kRva_set_AvoidTrigger = 0xD898920u;
    static constexpr ::std::uintptr_t kRva_get_AccelTrigger = 0xD898930u;
    static constexpr ::std::uintptr_t kRva_set_AccelTrigger = 0xD898940u;
    static constexpr ::std::uintptr_t kRva_get_Collision = 0xD898950u;
    static constexpr ::std::uintptr_t kRva_set_Collision = 0xD898960u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xD898970u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xD898B20u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xD898C40u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD898D40u;
    static constexpr ::std::uintptr_t kRva_Setup = 0xD899010u;
    static constexpr ::std::uintptr_t kRva_ReleaseArtModel = 0xD898E50u;
    static constexpr ::std::uintptr_t kRva_SetTimeScale = 0xD8992D0u;
    static constexpr ::std::uintptr_t kRva_AANLCPCOMDL = 0xD899360u;
    static constexpr ::std::uintptr_t kRva_FCLNNMANAMH = 0xD899640u;
    static constexpr ::std::uintptr_t kRva_m_Setup_b_u_46_0 = 0xD8997E0u;
    static constexpr ::std::uintptr_t kRva_m_Setup_b_u_46_1 = 0xD8997F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirshipCar_TypeDefinitionIndex = 62225u;
#pragma pack(push, 1)
class AirshipCar : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* prefabPath; // 0x18
    ::UnityEngine::Vector3 prefabPositionOffset; // 0x20
    ::UnityEngine::Vector3 prefabRotationOffset; // 0x2C
    ::Il2CppArray<::RPG::Client::Airship__AirshipEffectConfig*>* residentEffectConfigs; // 0x38
    ::System::Single maxMoveSpeed; // 0x40
    ::System::Single moveAccelSpeed; // 0x44
    ::System::Single moveDecelSpeed; // 0x48
    ::System::Single startupLimitSpeed; // 0x4C
    ::System::Single shutdownLimitSpeed; // 0x50
    ::System::Single maxAccelRotateAngle; // 0x54
    ::System::Single maxDecelRotateAngle; // 0x58
    ::System::Single maxAccelRotationSpeed; // 0x5C
    ::System::Single maxDecelRotationSpeed; // 0x60
    ::System::Single maxRotationSpeed; // 0x64
    ::System::Single transitionDuration; // 0x68
    ::System::Single transitionCDTime; // 0x6C
    ::UnityEngine::AnimationCurve* transitionPosCurve; // 0x70
    ::UnityEngine::AnimationCurve* transitionYawCurve; // 0x78
    ::RPG::Client::TiltCommonConfig* tiltConfig; // 0x80
    ::System::Single avoidLength; // 0x88
    ::System::Single avoidWidth; // 0x8C
    ::RPG::Client::AirshipCarAudio* m_Audio_k_u_BackingField; // 0x90
    ::RPG::Client::AirshipCarDetectAvoidTrigger* m_AvoidTrigger_k_u_BackingField; // 0x98
    ::RPG::Client::AirshipCarDetectAccelTrigger* m_AccelTrigger_k_u_BackingField; // 0xA0
    ::RPG::Client::AirshipCarCollision* m_Collision_k_u_BackingField; // 0xA8
    ::UnityEngine::Transform* Transform; // 0xB0
    ::RPG::Client::OpenWorld::StreamingItemData* MMCJCMGNOFG; // 0xB8
    ::RPG::Client::Stage* PKLNPNKEJOO; // 0xC0
    ::System::Single ALLMMMCIHNO; // 0xC8
    ::std::uint8_t _pad_0xCC[0x4];
    ::UnityEngine::Animator* APPGGMLEPLN; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD899790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Audio = ::RPG::Client::AirshipCarAudio* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Audio { static constexpr ::std::uintptr_t rva = 0xD8988F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Audio"; using Fn = Fn_get_Audio; };
    ::RPG::Client::AirshipCarAudio* get_Audio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAR_GET_AUDIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AirshipCarAudio* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAR_GET_AUDIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Audio = ::System::Void (*)(void*, ::RPG::Client::AirshipCarAudio*, const ::MethodInfo*);
    struct Hook_set_Audio { static constexpr ::std::uintptr_t rva = 0xD898900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Audio"; using Fn = Fn_set_Audio; };
    ::System::Void set_Audio(::RPG::Client::AirshipCarAudio* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAR_SET_AUDIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AirshipCarAudio*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAR_SET_AUDIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvoidTrigger = ::RPG::Client::AirshipCarDetectAvoidTrigger* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvoidTrigger { static constexpr ::std::uintptr_t rva = 0xD898910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvoidTrigger"; using Fn = Fn_get_AvoidTrigger; };
    ::RPG::Client::AirshipCarDetectAvoidTrigger* get_AvoidTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAR_GET_AVOIDTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AirshipCarDetectAvoidTrigger* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAR_GET_AVOIDTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvoidTrigger = ::System::Void (*)(void*, ::RPG::Client::AirshipCarDetectAvoidTrigger*, const ::MethodInfo*);
    struct Hook_set_AvoidTrigger { static constexpr ::std::uintptr_t rva = 0xD898920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvoidTrigger"; using Fn = Fn_set_AvoidTrigger; };
    ::System::Void set_AvoidTrigger(::RPG::Client::AirshipCarDetectAvoidTrigger* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAR_SET_AVOIDTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AirshipCarDetectAvoidTrigger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAR_SET_AVOIDTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AccelTrigger = ::RPG::Client::AirshipCarDetectAccelTrigger* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AccelTrigger { static constexpr ::std::uintptr_t rva = 0xD898930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AccelTrigger"; using Fn = Fn_get_AccelTrigger; };
    ::RPG::Client::AirshipCarDetectAccelTrigger* get_AccelTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAR_GET_ACCELTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AirshipCarDetectAccelTrigger* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAR_GET_ACCELTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AccelTrigger = ::System::Void (*)(void*, ::RPG::Client::AirshipCarDetectAccelTrigger*, const ::MethodInfo*);
    struct Hook_set_AccelTrigger { static constexpr ::std::uintptr_t rva = 0xD898940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AccelTrigger"; using Fn = Fn_set_AccelTrigger; };
    ::System::Void set_AccelTrigger(::RPG::Client::AirshipCarDetectAccelTrigger* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAR_SET_ACCELTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AirshipCarDetectAccelTrigger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAR_SET_ACCELTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Collision = ::RPG::Client::AirshipCarCollision* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Collision { static constexpr ::std::uintptr_t rva = 0xD898950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Collision"; using Fn = Fn_get_Collision; };
    ::RPG::Client::AirshipCarCollision* get_Collision(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAR_GET_COLLISION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AirshipCarCollision* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAR_GET_COLLISION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Collision = ::System::Void (*)(void*, ::RPG::Client::AirshipCarCollision*, const ::MethodInfo*);
    struct Hook_set_Collision { static constexpr ::std::uintptr_t rva = 0xD898960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Collision"; using Fn = Fn_set_Collision; };
    ::System::Void set_Collision(::RPG::Client::AirshipCarCollision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAR_SET_COLLISION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AirshipCarCollision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAR_SET_COLLISION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xD898970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAR_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAR_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xD898B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAR_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAR_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xD898C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAR_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAR_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD898D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAR_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAR_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Setup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Setup { static constexpr ::std::uintptr_t rva = 0xD899010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Setup"; using Fn = Fn_Setup; };
    ::System::Void Setup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAR_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAR_SETUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleaseArtModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseArtModel { static constexpr ::std::uintptr_t rva = 0xD898E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseArtModel"; using Fn = Fn_ReleaseArtModel; };
    ::System::Void ReleaseArtModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAR_RELEASEARTMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAR_RELEASEARTMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTimeScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetTimeScale { static constexpr ::std::uintptr_t rva = 0xD8992D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTimeScale"; using Fn = Fn_SetTimeScale; };
    ::System::Void SetTimeScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAR_SETTIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAR_SETTIMESCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AANLCPCOMDL = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_AANLCPCOMDL { static constexpr ::std::uintptr_t rva = 0xD899360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AANLCPCOMDL"; using Fn = Fn_AANLCPCOMDL; };
    ::System::Void AANLCPCOMDL(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAR_AANLCPCOMDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAR_AANLCPCOMDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FCLNNMANAMH = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_FCLNNMANAMH { static constexpr ::std::uintptr_t rva = 0xD899640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCLNNMANAMH"; using Fn = Fn_FCLNNMANAMH; };
    ::System::Void FCLNNMANAMH(::UnityEngine::GameObject* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAR_FCLNNMANAMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAR_FCLNNMANAMH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Setup_b_u_46_0 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_m_Setup_b_u_46_0 { static constexpr ::std::uintptr_t rva = 0xD8997E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Setup>b__46_0"; using Fn = Fn_m_Setup_b_u_46_0; };
    ::System::Void m_Setup_b_u_46_0(::UnityEngine::GameObject* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAR_SETUP_B_46_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAR_SETUP_B_46_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Setup_b_u_46_1 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_m_Setup_b_u_46_1 { static constexpr ::std::uintptr_t rva = 0xD8997F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Setup>b__46_1"; using Fn = Fn_m_Setup_b_u_46_1; };
    ::System::Void m_Setup_b_u_46_1(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, ::RPG::Client::OpenWorld::StreamingItemData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAR_SETUP_B_46_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAR_SETUP_B_46_1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirshipCar) == 0xD8, "AirshipCar size mismatch");
static_assert(offsetof(AirshipCar, prefabPath) == 0x18, "AirshipCar.prefabPath offset mismatch");
static_assert(offsetof(AirshipCar, prefabPositionOffset) == 0x20, "AirshipCar.prefabPositionOffset offset mismatch");
static_assert(offsetof(AirshipCar, prefabRotationOffset) == 0x2C, "AirshipCar.prefabRotationOffset offset mismatch");
static_assert(offsetof(AirshipCar, residentEffectConfigs) == 0x38, "AirshipCar.residentEffectConfigs offset mismatch");
static_assert(offsetof(AirshipCar, maxMoveSpeed) == 0x40, "AirshipCar.maxMoveSpeed offset mismatch");
static_assert(offsetof(AirshipCar, moveAccelSpeed) == 0x44, "AirshipCar.moveAccelSpeed offset mismatch");
static_assert(offsetof(AirshipCar, moveDecelSpeed) == 0x48, "AirshipCar.moveDecelSpeed offset mismatch");
static_assert(offsetof(AirshipCar, startupLimitSpeed) == 0x4C, "AirshipCar.startupLimitSpeed offset mismatch");
static_assert(offsetof(AirshipCar, shutdownLimitSpeed) == 0x50, "AirshipCar.shutdownLimitSpeed offset mismatch");
static_assert(offsetof(AirshipCar, maxAccelRotateAngle) == 0x54, "AirshipCar.maxAccelRotateAngle offset mismatch");
static_assert(offsetof(AirshipCar, maxDecelRotateAngle) == 0x58, "AirshipCar.maxDecelRotateAngle offset mismatch");
static_assert(offsetof(AirshipCar, maxAccelRotationSpeed) == 0x5C, "AirshipCar.maxAccelRotationSpeed offset mismatch");
static_assert(offsetof(AirshipCar, maxDecelRotationSpeed) == 0x60, "AirshipCar.maxDecelRotationSpeed offset mismatch");
static_assert(offsetof(AirshipCar, maxRotationSpeed) == 0x64, "AirshipCar.maxRotationSpeed offset mismatch");
static_assert(offsetof(AirshipCar, transitionDuration) == 0x68, "AirshipCar.transitionDuration offset mismatch");
static_assert(offsetof(AirshipCar, transitionCDTime) == 0x6C, "AirshipCar.transitionCDTime offset mismatch");
static_assert(offsetof(AirshipCar, transitionPosCurve) == 0x70, "AirshipCar.transitionPosCurve offset mismatch");
static_assert(offsetof(AirshipCar, transitionYawCurve) == 0x78, "AirshipCar.transitionYawCurve offset mismatch");
static_assert(offsetof(AirshipCar, tiltConfig) == 0x80, "AirshipCar.tiltConfig offset mismatch");
static_assert(offsetof(AirshipCar, avoidLength) == 0x88, "AirshipCar.avoidLength offset mismatch");
static_assert(offsetof(AirshipCar, avoidWidth) == 0x8C, "AirshipCar.avoidWidth offset mismatch");
static_assert(offsetof(AirshipCar, m_Audio_k_u_BackingField) == 0x90, "AirshipCar.m_Audio_k_u_BackingField offset mismatch");
static_assert(offsetof(AirshipCar, m_AvoidTrigger_k_u_BackingField) == 0x98, "AirshipCar.m_AvoidTrigger_k_u_BackingField offset mismatch");
static_assert(offsetof(AirshipCar, m_AccelTrigger_k_u_BackingField) == 0xA0, "AirshipCar.m_AccelTrigger_k_u_BackingField offset mismatch");
static_assert(offsetof(AirshipCar, m_Collision_k_u_BackingField) == 0xA8, "AirshipCar.m_Collision_k_u_BackingField offset mismatch");
static_assert(offsetof(AirshipCar, Transform) == 0xB0, "AirshipCar.Transform offset mismatch");
static_assert(offsetof(AirshipCar, MMCJCMGNOFG) == 0xB8, "AirshipCar.MMCJCMGNOFG offset mismatch");
static_assert(offsetof(AirshipCar, PKLNPNKEJOO) == 0xC0, "AirshipCar.PKLNPNKEJOO offset mismatch");
static_assert(offsetof(AirshipCar, ALLMMMCIHNO) == 0xC8, "AirshipCar.ALLMMMCIHNO offset mismatch");
static_assert(offsetof(AirshipCar, APPGGMLEPLN) == 0xD0, "AirshipCar.APPGGMLEPLN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
