#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ai/Airship__AirshipDissolveConfig.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ea/EAirshipType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_AIRSHIP_CTOR_OFFSET UNITYSDK_OFFSET(0xD8946A0)
#define RPG_CLIENT_AIRSHIP_CCTOR_OFFSET UNITYSDK_OFFSET(0xD894A40)
#define RPG_CLIENT_AIRSHIP_INITGLOBALWIND_OFFSET UNITYSDK_OFFSET(0xD8908E0)
#define RPG_CLIENT_AIRSHIP_GET_ENGINECONTROLLER_OFFSET UNITYSDK_OFFSET(0xD8909D0)
#define RPG_CLIENT_AIRSHIP_SET_ENGINECONTROLLER_OFFSET UNITYSDK_OFFSET(0xD8909E0)
#define RPG_CLIENT_AIRSHIP_GET_SPRINGBONE_OFFSET UNITYSDK_OFFSET(0xD8909F0)
#define RPG_CLIENT_AIRSHIP_SET_SPRINGBONE_OFFSET UNITYSDK_OFFSET(0xD890A00)
#define RPG_CLIENT_AIRSHIP_GET_RANDOMFLOATING_OFFSET UNITYSDK_OFFSET(0xD890A10)
#define RPG_CLIENT_AIRSHIP_SET_RANDOMFLOATING_OFFSET UNITYSDK_OFFSET(0xD890A20)
#define RPG_CLIENT_AIRSHIP_GET_SAILANCHOR_OFFSET UNITYSDK_OFFSET(0xD890A30)
#define RPG_CLIENT_AIRSHIP_SET_SAILANCHOR_OFFSET UNITYSDK_OFFSET(0xD890A40)
#define RPG_CLIENT_AIRSHIP_GET_TRANSITIONSAILANCHOR_OFFSET UNITYSDK_OFFSET(0xD890A50)
#define RPG_CLIENT_AIRSHIP_SET_TRANSITIONSAILANCHOR_OFFSET UNITYSDK_OFFSET(0xD890A60)
#define RPG_CLIENT_AIRSHIP_GET_SAILANCHORDEFAULTROTATION_OFFSET UNITYSDK_OFFSET(0xD890A70)
#define RPG_CLIENT_AIRSHIP_SET_SAILANCHORDEFAULTROTATION_OFFSET UNITYSDK_OFFSET(0xD890A80)
#define RPG_CLIENT_AIRSHIP_ADD_SAILANCHORCHANGED_OFFSET UNITYSDK_OFFSET(0xD890A90)
#define RPG_CLIENT_AIRSHIP_REMOVE_SAILANCHORCHANGED_OFFSET UNITYSDK_OFFSET(0xD890B00)
#define RPG_CLIENT_AIRSHIP_GET_WATERSURFACEEFFECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD890B70)
#define RPG_CLIENT_AIRSHIP_SET_WATERSURFACEEFFECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD890B80)
#define RPG_CLIENT_AIRSHIP_MARKWORKINGSTATE_OFFSET UNITYSDK_OFFSET(0xD890B90)
#define RPG_CLIENT_AIRSHIP_AWAKE_OFFSET UNITYSDK_OFFSET(0xD890D50)
#define RPG_CLIENT_AIRSHIP_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD890FA0)
#define RPG_CLIENT_AIRSHIP_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD8910A0)
#define RPG_CLIENT_AIRSHIP_GFHIHNGEPBK_OFFSET UNITYSDK_OFFSET(0xD891030)
#define RPG_CLIENT_AIRSHIP_DPPFGDKFCHF_OFFSET UNITYSDK_OFFSET(0xD8910F0)
#define RPG_CLIENT_AIRSHIP_LOADMODEL_OFFSET UNITYSDK_OFFSET(0xD8918A0)
#define RPG_CLIENT_AIRSHIP_NFCFBKONFON_OFFSET UNITYSDK_OFFSET(0xD8923B0)
#define RPG_CLIENT_AIRSHIP_AANLCPCOMDL_OFFSET UNITYSDK_OFFSET(0xD892410)
#define RPG_CLIENT_AIRSHIP_BHBCKFOJBOG_OFFSET UNITYSDK_OFFSET(0xD893270)
#define RPG_CLIENT_AIRSHIP_HLHOHGJEOPE_OFFSET UNITYSDK_OFFSET(0xD892FB0)
#define RPG_CLIENT_AIRSHIP_FNGHKEECCKO_OFFSET UNITYSDK_OFFSET(0xD893330)
#define RPG_CLIENT_AIRSHIP_FCLNNMANAMH_OFFSET UNITYSDK_OFFSET(0xD893430)
#define RPG_CLIENT_AIRSHIP_PGFELCMKKHO_OFFSET UNITYSDK_OFFSET(0xD893540)
#define RPG_CLIENT_AIRSHIP_JEBKKCBAEEN_OFFSET UNITYSDK_OFFSET(0xD8935F0)
#define RPG_CLIENT_AIRSHIP_HGGDPIMBDEE_OFFSET UNITYSDK_OFFSET(0xD893700)
#define RPG_CLIENT_AIRSHIP_SETSCALE_OFFSET UNITYSDK_OFFSET(0xD893980)
#define RPG_CLIENT_AIRSHIP_IIOJOEAOCAC_OFFSET UNITYSDK_OFFSET(0xD8930D0)
#define RPG_CLIENT_AIRSHIP_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD893A20)
#define RPG_CLIENT_AIRSHIP_RELEASEARTMODEL_OFFSET UNITYSDK_OFFSET(0xD891F00)
#define RPG_CLIENT_AIRSHIP_SYNCLOADMODEL_OFFSET UNITYSDK_OFFSET(0xD8941F0)
#define RPG_CLIENT_AIRSHIP_LOADMODEL_B_98_0_OFFSET UNITYSDK_OFFSET(0xD894AA0)
#define RPG_CLIENT_AIRSHIP_LOADMODEL_B_98_1_OFFSET UNITYSDK_OFFSET(0xD894AB0)
#define RPG_CLIENT_AIRSHIP_LOADMODEL_B_98_2_OFFSET UNITYSDK_OFFSET(0xD894AC0)

namespace RPG::Client {
namespace offsets {
struct Airship_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62202u;
    static constexpr ::std::size_t kSize = 0x208u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_prefabPath = 0x18u;
    static constexpr ::std::size_t kField_prefabPositionOffset = 0x20u;
    static constexpr ::std::size_t kField_prefabRotationOffset = 0x2Cu;
    static constexpr ::std::size_t kField_CargoPositionOffset = 0x38u;
    static constexpr ::std::size_t kField_CargoRotationOffset = 0x44u;
    static constexpr ::std::size_t kField_randomCargoList = 0x50u;
    static constexpr ::std::size_t kField_type = 0x58u;
    static constexpr ::std::size_t kField_maxMoveSpeed = 0x5Cu;
    static constexpr ::std::size_t kField_maxAcceleration = 0x60u;
    static constexpr ::std::size_t kField_maxDeceleration = 0x64u;
    static constexpr ::std::size_t kField_decelerationCurve = 0x68u;
    static constexpr ::std::size_t kField_maxRotationSpeed = 0x70u;
    static constexpr ::std::size_t kField_verticalTiltRange = 0x74u;
    static constexpr ::std::size_t kField_horizontalTiltRange = 0x7Cu;
    static constexpr ::std::size_t kField_horizontalTiltCurve = 0x88u;
    static constexpr ::std::size_t kField_colliderCenter = 0x90u;
    static constexpr ::std::size_t kField_colliderRadius = 0x9Cu;
    static constexpr ::std::size_t kField_colliderHeight = 0xA0u;
    static constexpr ::std::size_t kField_effectLodDistance = 0xA4u;
    static constexpr ::std::size_t kField_workingEffectConfig = 0xA8u;
    static constexpr ::std::size_t kField_airshipDissolveConfig = 0xB0u;
    static constexpr ::std::size_t kField_moveEffectConfig = 0xC8u;
    static constexpr ::std::size_t kField_accelerateEffectConfig = 0xD0u;
    static constexpr ::std::size_t kField_decelerateEffectConfig = 0xD8u;
    static constexpr ::std::size_t kField_mooringUpEffectConfig = 0xE0u;
    static constexpr ::std::size_t kField_mooringDownEffectConfig = 0xE8u;
    static constexpr ::std::size_t kField_childCostTime = 0xF0u;
    static constexpr ::std::size_t kField_childConfigs = 0xF8u;
    static constexpr ::std::size_t kField_sailAnchorName = 0x100u;
    static constexpr ::std::size_t kField_sailAnchorDefaultLocalEuler = 0x108u;
    static constexpr ::std::size_t kField_sailboatMaxHeel = 0x114u;
    static constexpr ::std::size_t kField_sailboatMaxSailOffset = 0x118u;
    static constexpr ::std::size_t kField_sailboatMaxSailAngle = 0x11Cu;
    static constexpr ::std::size_t kField_sailboatFacingLocalAxis = 0x120u;
    static constexpr ::std::size_t kField_sailboatForwardForbiddenArc = 0x12Cu;
    static constexpr ::std::size_t kField_sailboatWindSpeed = 0x130u;
    static constexpr ::std::size_t kField_sailboatSailLookAheadDistance = 0x134u;
    static constexpr ::std::size_t kField_sailboatBodyLookAheadDistance = 0x138u;
    static constexpr ::std::size_t kField_springBoneEnableDistance = 0x13Cu;
    static constexpr ::std::size_t kField_waterEffectScaleCurve = 0x140u;
    static constexpr ::std::size_t kField_m_EngineController_k_u_BackingField = 0x148u;
    static constexpr ::std::size_t kField_m_SpringBone_k_u_BackingField = 0x150u;
    static constexpr ::std::size_t kField_m_RandomFloating_k_u_BackingField = 0x158u;
    static constexpr ::std::size_t kField_m_SailAnchor_k_u_BackingField = 0x160u;
    static constexpr ::std::size_t kField_m_TransitionSailAnchor_k_u_BackingField = 0x168u;
    static constexpr ::std::size_t kField_m_SailAnchorDefaultRotation_k_u_BackingField = 0x170u;
    static constexpr ::std::size_t kField_SailAnchorChanged = 0x180u;
    static constexpr ::std::size_t kField_m_WaterSurfaceEffectTransform_k_u_BackingField = 0x188u;
    static constexpr ::std::size_t kField_EHOIDNKOPEJ = 0x190u;
    static constexpr ::std::size_t kField_HHPLCPIFDML = 0x1A0u;
    static constexpr ::std::size_t kField_GFGDDPLDJJK = 0x1A8u;
    static constexpr ::std::size_t kField_BFGJGFLPMBM = 0x1B0u;
    static constexpr ::std::size_t kField_IHFPKNLIENK = 0x1B8u;
    static constexpr ::std::size_t kField_PKLNPNKEJOO = 0x1C0u;
    static constexpr ::std::size_t kField_EHHCPMFKNKP = 0x1C8u;
    static constexpr ::std::size_t kField_GBLOMLKFHGP = 0x1D0u;
    static constexpr ::std::size_t kField_LONAJCCLMOH = 0x1D8u;
    static constexpr ::std::size_t kField_subwayCarriageOffsets = 0x1E0u;
    static constexpr ::std::size_t kField_subwayCarriages = 0x1E8u;
    static constexpr ::std::size_t kField_CarriageRenderers = 0x1F0u;
    static constexpr ::std::size_t kField_airshipRenderers = 0x1F8u;
    static constexpr ::std::size_t kField_airshipRendererVisible = 0x200u;
    static constexpr ::std::uint32_t kStatic_ABLCIDHJJKK = 0x1DDB0u;
    static constexpr ::std::uint32_t kStatic_GlobalWindDirection = 0x7730u;
    static constexpr ::std::uint32_t kStatic_JBLKCFFKCNB = 0x773Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8946A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD894A40u;
    static constexpr ::std::uintptr_t kRva_InitGlobalWind = 0xD8908E0u;
    static constexpr ::std::uintptr_t kRva_get_EngineController = 0xD8909D0u;
    static constexpr ::std::uintptr_t kRva_set_EngineController = 0xD8909E0u;
    static constexpr ::std::uintptr_t kRva_get_SpringBone = 0xD8909F0u;
    static constexpr ::std::uintptr_t kRva_set_SpringBone = 0xD890A00u;
    static constexpr ::std::uintptr_t kRva_get_RandomFloating = 0xD890A10u;
    static constexpr ::std::uintptr_t kRva_set_RandomFloating = 0xD890A20u;
    static constexpr ::std::uintptr_t kRva_get_SailAnchor = 0xD890A30u;
    static constexpr ::std::uintptr_t kRva_set_SailAnchor = 0xD890A40u;
    static constexpr ::std::uintptr_t kRva_get_TransitionSailAnchor = 0xD890A50u;
    static constexpr ::std::uintptr_t kRva_set_TransitionSailAnchor = 0xD890A60u;
    static constexpr ::std::uintptr_t kRva_get_SailAnchorDefaultRotation = 0xD890A70u;
    static constexpr ::std::uintptr_t kRva_set_SailAnchorDefaultRotation = 0xD890A80u;
    static constexpr ::std::uintptr_t kRva_add_SailAnchorChanged = 0xD890A90u;
    static constexpr ::std::uintptr_t kRva_remove_SailAnchorChanged = 0xD890B00u;
    static constexpr ::std::uintptr_t kRva_get_WaterSurfaceEffectTransform = 0xD890B70u;
    static constexpr ::std::uintptr_t kRva_set_WaterSurfaceEffectTransform = 0xD890B80u;
    static constexpr ::std::uintptr_t kRva_MarkWorkingState = 0xD890B90u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xD890D50u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xD890FA0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xD8910A0u;
    static constexpr ::std::uintptr_t kRva_GFHIHNGEPBK = 0xD891030u;
    static constexpr ::std::uintptr_t kRva_DPPFGDKFCHF = 0xD8910F0u;
    static constexpr ::std::uintptr_t kRva_LoadModel = 0xD8918A0u;
    static constexpr ::std::uintptr_t kRva_NFCFBKONFON = 0xD8923B0u;
    static constexpr ::std::uintptr_t kRva_AANLCPCOMDL = 0xD892410u;
    static constexpr ::std::uintptr_t kRva_BHBCKFOJBOG = 0xD893270u;
    static constexpr ::std::uintptr_t kRva_HLHOHGJEOPE = 0xD892FB0u;
    static constexpr ::std::uintptr_t kRva_FNGHKEECCKO = 0xD893330u;
    static constexpr ::std::uintptr_t kRva_FCLNNMANAMH = 0xD893430u;
    static constexpr ::std::uintptr_t kRva_PGFELCMKKHO = 0xD893540u;
    static constexpr ::std::uintptr_t kRva_JEBKKCBAEEN = 0xD8935F0u;
    static constexpr ::std::uintptr_t kRva_HGGDPIMBDEE = 0xD893700u;
    static constexpr ::std::uintptr_t kRva_SetScale = 0xD893980u;
    static constexpr ::std::uintptr_t kRva_IIOJOEAOCAC = 0xD8930D0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD893A20u;
    static constexpr ::std::uintptr_t kRva_ReleaseArtModel = 0xD891F00u;
    static constexpr ::std::uintptr_t kRva_SyncLoadModel = 0xD8941F0u;
    static constexpr ::std::uintptr_t kRva_m_LoadModel_b_u_98_0 = 0xD894AA0u;
    static constexpr ::std::uintptr_t kRva_m_LoadModel_b_u_98_1 = 0xD894AB0u;
    static constexpr ::std::uintptr_t kRva_m_LoadModel_b_u_98_2 = 0xD894AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Airship_TypeDefinitionIndex = 62202u;
#pragma pack(push, 1)
class Airship : public ::UnityEngine::MonoBehaviour {
public:
    using AirshipDissolveConfig = ::RPG::Client::Airship__AirshipDissolveConfig;
    using AirshipEffectConfig = ::RPG::Client::Airship__AirshipEffectConfig;
    using AirshipChildConfig = ::RPG::Client::Airship__AirshipChildConfig;
    ::System::String* prefabPath; // 0x18
    ::UnityEngine::Vector3 prefabPositionOffset; // 0x20
    ::UnityEngine::Vector3 prefabRotationOffset; // 0x2C
    ::UnityEngine::Vector3 CargoPositionOffset; // 0x38
    ::UnityEngine::Vector3 CargoRotationOffset; // 0x44
    ::Il2CppArray<::System::String*>* randomCargoList; // 0x50
    ::RPG::Client::EAirshipType type; // 0x58
    ::System::Single maxMoveSpeed; // 0x5C
    ::System::Single maxAcceleration; // 0x60
    ::System::Single maxDeceleration; // 0x64
    ::UnityEngine::AnimationCurve* decelerationCurve; // 0x68
    ::System::Single maxRotationSpeed; // 0x70
    ::UnityEngine::Vector2 verticalTiltRange; // 0x74
    ::UnityEngine::Vector2 horizontalTiltRange; // 0x7C
    ::std::uint8_t _pad_0x84[0x4];
    ::UnityEngine::AnimationCurve* horizontalTiltCurve; // 0x88
    ::UnityEngine::Vector3 colliderCenter; // 0x90
    ::System::Single colliderRadius; // 0x9C
    ::System::Single colliderHeight; // 0xA0
    ::System::Single effectLodDistance; // 0xA4
    ::RPG::Client::Airship__AirshipEffectConfig* workingEffectConfig; // 0xA8
    ::RPG::Client::Airship__AirshipDissolveConfig airshipDissolveConfig; // 0xB0
    ::RPG::Client::Airship__AirshipEffectConfig* moveEffectConfig; // 0xC8
    ::RPG::Client::Airship__AirshipEffectConfig* accelerateEffectConfig; // 0xD0
    ::RPG::Client::Airship__AirshipEffectConfig* decelerateEffectConfig; // 0xD8
    ::RPG::Client::Airship__AirshipEffectConfig* mooringUpEffectConfig; // 0xE0
    ::RPG::Client::Airship__AirshipEffectConfig* mooringDownEffectConfig; // 0xE8
    ::System::Single childCostTime; // 0xF0
    ::std::uint8_t _pad_0xF4[0x4];
    ::Il2CppList<::RPG::Client::Airship__AirshipChildConfig>* childConfigs; // 0xF8
    ::System::String* sailAnchorName; // 0x100
    ::UnityEngine::Vector3 sailAnchorDefaultLocalEuler; // 0x108
    ::System::Single sailboatMaxHeel; // 0x114
    ::System::Single sailboatMaxSailOffset; // 0x118
    ::System::Single sailboatMaxSailAngle; // 0x11C
    ::UnityEngine::Vector3 sailboatFacingLocalAxis; // 0x120
    ::System::Single sailboatForwardForbiddenArc; // 0x12C
    ::System::Single sailboatWindSpeed; // 0x130
    ::System::Single sailboatSailLookAheadDistance; // 0x134
    ::System::Single sailboatBodyLookAheadDistance; // 0x138
    ::System::Single springBoneEnableDistance; // 0x13C
    ::UnityEngine::AnimationCurve* waterEffectScaleCurve; // 0x140
    ::CommonShipEngineController* m_EngineController_k_u_BackingField; // 0x148
    ::SceneProp_SpringBone* m_SpringBone_k_u_BackingField; // 0x150
    ::AirShipRandomFloating* m_RandomFloating_k_u_BackingField; // 0x158
    ::UnityEngine::Transform* m_SailAnchor_k_u_BackingField; // 0x160
    ::UnityEngine::Transform* m_TransitionSailAnchor_k_u_BackingField; // 0x168
    ::UnityEngine::Quaternion m_SailAnchorDefaultRotation_k_u_BackingField; // 0x170
    ::System::Action* SailAnchorChanged; // 0x180
    ::UnityEngine::Transform* m_WaterSurfaceEffectTransform_k_u_BackingField; // 0x188
    ::UnityEngine::Vector3 EHOIDNKOPEJ; // 0x190
    ::std::uint8_t _pad_0x19C[0x4];
    ::System::String* HHPLCPIFDML; // 0x1A0
    ::System::String* GFGDDPLDJJK; // 0x1A8
    ::RPG::Client::OpenWorld::StreamingItemData* BFGJGFLPMBM; // 0x1B0
    ::RPG::Client::OpenWorld::StreamingItemData* IHFPKNLIENK; // 0x1B8
    ::RPG::Client::Stage* PKLNPNKEJOO; // 0x1C0
    ::UnityEngine::GameObject* EHHCPMFKNKP; // 0x1C8
    ::UnityEngine::GameObject* GBLOMLKFHGP; // 0x1D0
    ::System::Boolean LONAJCCLMOH; // 0x1D8
    ::std::uint8_t _pad_0x1D9[0x7];
    ::Il2CppList<::System::Single>* subwayCarriageOffsets; // 0x1E0
    ::Il2CppList<::UnityEngine::Transform*>* subwayCarriages; // 0x1E8
    ::Il2CppList<::Il2CppArray<::UnityEngine::Renderer*>*>* CarriageRenderers; // 0x1F0
    ::Il2CppArray<::UnityEngine::Renderer*>* airshipRenderers; // 0x1F8
    ::Il2CppArray<::System::Boolean>* airshipRendererVisible; // 0x200
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Renderer*>** StaticGet_ABLCIDHJJKK() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Renderer*>**>(::Il2CppClass::GetStaticFieldFromIndex(Airship_TypeDefinitionIndex, 0x1DDB0u));
    }
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_GlobalWindDirection() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(Airship_TypeDefinitionIndex, 0x7730u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_JBLKCFFKCNB() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(Airship_TypeDefinitionIndex, 0x773Cu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8946A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD894A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitGlobalWind = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitGlobalWind { static constexpr ::std::uintptr_t rva = 0xD8908E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitGlobalWind"; using Fn = Fn_InitGlobalWind; };
    static ::System::Void InitGlobalWind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_INITGLOBALWIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_INITGLOBALWIND_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_EngineController = ::CommonShipEngineController* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EngineController { static constexpr ::std::uintptr_t rva = 0xD8909D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EngineController"; using Fn = Fn_get_EngineController; };
    ::CommonShipEngineController* get_EngineController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_GET_ENGINECONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CommonShipEngineController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_GET_ENGINECONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EngineController = ::System::Void (*)(void*, ::CommonShipEngineController*, const ::MethodInfo*);
    struct Hook_set_EngineController { static constexpr ::std::uintptr_t rva = 0xD8909E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EngineController"; using Fn = Fn_set_EngineController; };
    ::System::Void set_EngineController(::CommonShipEngineController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_SET_ENGINECONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CommonShipEngineController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_SET_ENGINECONTROLLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpringBone = ::SceneProp_SpringBone* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpringBone { static constexpr ::std::uintptr_t rva = 0xD8909F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpringBone"; using Fn = Fn_get_SpringBone; };
    ::SceneProp_SpringBone* get_SpringBone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_GET_SPRINGBONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SceneProp_SpringBone* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_GET_SPRINGBONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpringBone = ::System::Void (*)(void*, ::SceneProp_SpringBone*, const ::MethodInfo*);
    struct Hook_set_SpringBone { static constexpr ::std::uintptr_t rva = 0xD890A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpringBone"; using Fn = Fn_set_SpringBone; };
    ::System::Void set_SpringBone(::SceneProp_SpringBone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_SET_SPRINGBONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SceneProp_SpringBone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_SET_SPRINGBONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RandomFloating = ::AirShipRandomFloating* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RandomFloating { static constexpr ::std::uintptr_t rva = 0xD890A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RandomFloating"; using Fn = Fn_get_RandomFloating; };
    ::AirShipRandomFloating* get_RandomFloating(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_GET_RANDOMFLOATING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AirShipRandomFloating* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_GET_RANDOMFLOATING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RandomFloating = ::System::Void (*)(void*, ::AirShipRandomFloating*, const ::MethodInfo*);
    struct Hook_set_RandomFloating { static constexpr ::std::uintptr_t rva = 0xD890A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RandomFloating"; using Fn = Fn_set_RandomFloating; };
    ::System::Void set_RandomFloating(::AirShipRandomFloating* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_SET_RANDOMFLOATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AirShipRandomFloating*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_SET_RANDOMFLOATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SailAnchor = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SailAnchor { static constexpr ::std::uintptr_t rva = 0xD890A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SailAnchor"; using Fn = Fn_get_SailAnchor; };
    ::UnityEngine::Transform* get_SailAnchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_GET_SAILANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_GET_SAILANCHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SailAnchor = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_SailAnchor { static constexpr ::std::uintptr_t rva = 0xD890A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SailAnchor"; using Fn = Fn_set_SailAnchor; };
    ::System::Void set_SailAnchor(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_SET_SAILANCHOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_SET_SAILANCHOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TransitionSailAnchor = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransitionSailAnchor { static constexpr ::std::uintptr_t rva = 0xD890A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransitionSailAnchor"; using Fn = Fn_get_TransitionSailAnchor; };
    ::UnityEngine::Transform* get_TransitionSailAnchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_GET_TRANSITIONSAILANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_GET_TRANSITIONSAILANCHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TransitionSailAnchor = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_TransitionSailAnchor { static constexpr ::std::uintptr_t rva = 0xD890A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TransitionSailAnchor"; using Fn = Fn_set_TransitionSailAnchor; };
    ::System::Void set_TransitionSailAnchor(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_SET_TRANSITIONSAILANCHOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_SET_TRANSITIONSAILANCHOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SailAnchorDefaultRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_SailAnchorDefaultRotation { static constexpr ::std::uintptr_t rva = 0xD890A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SailAnchorDefaultRotation"; using Fn = Fn_get_SailAnchorDefaultRotation; };
    ::UnityEngine::Quaternion get_SailAnchorDefaultRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_GET_SAILANCHORDEFAULTROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_GET_SAILANCHORDEFAULTROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SailAnchorDefaultRotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_SailAnchorDefaultRotation { static constexpr ::std::uintptr_t rva = 0xD890A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SailAnchorDefaultRotation"; using Fn = Fn_set_SailAnchorDefaultRotation; };
    ::System::Void set_SailAnchorDefaultRotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_SET_SAILANCHORDEFAULTROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_SET_SAILANCHORDEFAULTROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_SailAnchorChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_SailAnchorChanged { static constexpr ::std::uintptr_t rva = 0xD890A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_SailAnchorChanged"; using Fn = Fn_add_SailAnchorChanged; };
    ::System::Void add_SailAnchorChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_ADD_SAILANCHORCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_ADD_SAILANCHORCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_SailAnchorChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_SailAnchorChanged { static constexpr ::std::uintptr_t rva = 0xD890B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_SailAnchorChanged"; using Fn = Fn_remove_SailAnchorChanged; };
    ::System::Void remove_SailAnchorChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_REMOVE_SAILANCHORCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_REMOVE_SAILANCHORCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WaterSurfaceEffectTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaterSurfaceEffectTransform { static constexpr ::std::uintptr_t rva = 0xD890B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaterSurfaceEffectTransform"; using Fn = Fn_get_WaterSurfaceEffectTransform; };
    ::UnityEngine::Transform* get_WaterSurfaceEffectTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_GET_WATERSURFACEEFFECTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_GET_WATERSURFACEEFFECTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WaterSurfaceEffectTransform = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_WaterSurfaceEffectTransform { static constexpr ::std::uintptr_t rva = 0xD890B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WaterSurfaceEffectTransform"; using Fn = Fn_set_WaterSurfaceEffectTransform; };
    ::System::Void set_WaterSurfaceEffectTransform(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_SET_WATERSURFACEEFFECTTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_SET_WATERSURFACEEFFECTTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MarkWorkingState = ::System::Void (*)(void*, ::EAirshipWorkingState, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MarkWorkingState { static constexpr ::std::uintptr_t rva = 0xD890B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkWorkingState"; using Fn = Fn_MarkWorkingState; };
    ::System::Void MarkWorkingState(::EAirshipWorkingState a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_MARKWORKINGSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EAirshipWorkingState, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_MARKWORKINGSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xD890D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xD890FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xD8910A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GFHIHNGEPBK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GFHIHNGEPBK { static constexpr ::std::uintptr_t rva = 0xD891030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFHIHNGEPBK"; using Fn = Fn_GFHIHNGEPBK; };
    ::System::Void GFHIHNGEPBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_GFHIHNGEPBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_GFHIHNGEPBK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPPFGDKFCHF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DPPFGDKFCHF { static constexpr ::std::uintptr_t rva = 0xD8910F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPPFGDKFCHF"; using Fn = Fn_DPPFGDKFCHF; };
    ::System::Void DPPFGDKFCHF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_DPPFGDKFCHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_DPPFGDKFCHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadModel { static constexpr ::std::uintptr_t rva = 0xD8918A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadModel"; using Fn = Fn_LoadModel; };
    ::System::Void LoadModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_LOADMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_LOADMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NFCFBKONFON = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NFCFBKONFON { static constexpr ::std::uintptr_t rva = 0xD8923B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFCFBKONFON"; using Fn = Fn_NFCFBKONFON; };
    ::System::Boolean NFCFBKONFON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_NFCFBKONFON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_NFCFBKONFON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AANLCPCOMDL = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_AANLCPCOMDL { static constexpr ::std::uintptr_t rva = 0xD892410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AANLCPCOMDL"; using Fn = Fn_AANLCPCOMDL; };
    ::System::Void AANLCPCOMDL(::UnityEngine::GameObject* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_AANLCPCOMDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_AANLCPCOMDL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BHBCKFOJBOG = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_BHBCKFOJBOG { static constexpr ::std::uintptr_t rva = 0xD893270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHBCKFOJBOG"; using Fn = Fn_BHBCKFOJBOG; };
    ::System::Void BHBCKFOJBOG(::RPG::Client::OpenWorld::StreamingItemData* a1, ::UnityEngine::GameObject* a2, ::UnityEngine::GameObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_BHBCKFOJBOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_BHBCKFOJBOG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HLHOHGJEOPE = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_HLHOHGJEOPE { static constexpr ::std::uintptr_t rva = 0xD892FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLHOHGJEOPE"; using Fn = Fn_HLHOHGJEOPE; };
    ::System::Void HLHOHGJEOPE(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_HLHOHGJEOPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_HLHOHGJEOPE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FNGHKEECCKO = ::UnityEngine::Transform* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_FNGHKEECCKO { static constexpr ::std::uintptr_t rva = 0xD893330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNGHKEECCKO"; using Fn = Fn_FNGHKEECCKO; };
    ::UnityEngine::Transform* FNGHKEECCKO(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_FNGHKEECCKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_FNGHKEECCKO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FCLNNMANAMH = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_FCLNNMANAMH { static constexpr ::std::uintptr_t rva = 0xD893430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCLNNMANAMH"; using Fn = Fn_FCLNNMANAMH; };
    ::System::Void FCLNNMANAMH(::UnityEngine::GameObject* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_FCLNNMANAMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_FCLNNMANAMH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PGFELCMKKHO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PGFELCMKKHO { static constexpr ::std::uintptr_t rva = 0xD893540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGFELCMKKHO"; using Fn = Fn_PGFELCMKKHO; };
    ::System::Void PGFELCMKKHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_PGFELCMKKHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_PGFELCMKKHO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JEBKKCBAEEN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEBKKCBAEEN { static constexpr ::std::uintptr_t rva = 0xD8935F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEBKKCBAEEN"; using Fn = Fn_JEBKKCBAEEN; };
    ::System::Void JEBKKCBAEEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_JEBKKCBAEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_JEBKKCBAEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HGGDPIMBDEE = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_HGGDPIMBDEE { static constexpr ::std::uintptr_t rva = 0xD893700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGGDPIMBDEE"; using Fn = Fn_HGGDPIMBDEE; };
    ::System::Void HGGDPIMBDEE(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_HGGDPIMBDEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_HGGDPIMBDEE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetScale { static constexpr ::std::uintptr_t rva = 0xD893980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetScale"; using Fn = Fn_SetScale; };
    ::System::Void SetScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_SETSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_SETSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IIOJOEAOCAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IIOJOEAOCAC { static constexpr ::std::uintptr_t rva = 0xD8930D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIOJOEAOCAC"; using Fn = Fn_IIOJOEAOCAC; };
    ::System::Void IIOJOEAOCAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_IIOJOEAOCAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_IIOJOEAOCAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD893A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleaseArtModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseArtModel { static constexpr ::std::uintptr_t rva = 0xD891F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseArtModel"; using Fn = Fn_ReleaseArtModel; };
    ::System::Void ReleaseArtModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_RELEASEARTMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_RELEASEARTMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncLoadModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncLoadModel { static constexpr ::std::uintptr_t rva = 0xD8941F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLoadModel"; using Fn = Fn_SyncLoadModel; };
    ::System::Void SyncLoadModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_SYNCLOADMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_SYNCLOADMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadModel_b_u_98_0 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_m_LoadModel_b_u_98_0 { static constexpr ::std::uintptr_t rva = 0xD894AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadModel>b__98_0"; using Fn = Fn_m_LoadModel_b_u_98_0; };
    ::System::Void m_LoadModel_b_u_98_0(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, ::RPG::Client::OpenWorld::StreamingItemData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_LOADMODEL_B_98_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_LOADMODEL_B_98_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_LoadModel_b_u_98_1 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_m_LoadModel_b_u_98_1 { static constexpr ::std::uintptr_t rva = 0xD894AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadModel>b__98_1"; using Fn = Fn_m_LoadModel_b_u_98_1; };
    ::System::Void m_LoadModel_b_u_98_1(::UnityEngine::GameObject* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_LOADMODEL_B_98_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_LOADMODEL_B_98_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_LoadModel_b_u_98_2 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_m_LoadModel_b_u_98_2 { static constexpr ::std::uintptr_t rva = 0xD894AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadModel>b__98_2"; using Fn = Fn_m_LoadModel_b_u_98_2; };
    ::System::Void m_LoadModel_b_u_98_2(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, ::RPG::Client::OpenWorld::StreamingItemData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_LOADMODEL_B_98_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_LOADMODEL_B_98_2_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Airship) == 0x208, "Airship size mismatch");
static_assert(offsetof(Airship, prefabPath) == 0x18, "Airship.prefabPath offset mismatch");
static_assert(offsetof(Airship, prefabPositionOffset) == 0x20, "Airship.prefabPositionOffset offset mismatch");
static_assert(offsetof(Airship, prefabRotationOffset) == 0x2C, "Airship.prefabRotationOffset offset mismatch");
static_assert(offsetof(Airship, CargoPositionOffset) == 0x38, "Airship.CargoPositionOffset offset mismatch");
static_assert(offsetof(Airship, CargoRotationOffset) == 0x44, "Airship.CargoRotationOffset offset mismatch");
static_assert(offsetof(Airship, randomCargoList) == 0x50, "Airship.randomCargoList offset mismatch");
static_assert(offsetof(Airship, type) == 0x58, "Airship.type offset mismatch");
static_assert(offsetof(Airship, maxMoveSpeed) == 0x5C, "Airship.maxMoveSpeed offset mismatch");
static_assert(offsetof(Airship, maxAcceleration) == 0x60, "Airship.maxAcceleration offset mismatch");
static_assert(offsetof(Airship, maxDeceleration) == 0x64, "Airship.maxDeceleration offset mismatch");
static_assert(offsetof(Airship, decelerationCurve) == 0x68, "Airship.decelerationCurve offset mismatch");
static_assert(offsetof(Airship, maxRotationSpeed) == 0x70, "Airship.maxRotationSpeed offset mismatch");
static_assert(offsetof(Airship, verticalTiltRange) == 0x74, "Airship.verticalTiltRange offset mismatch");
static_assert(offsetof(Airship, horizontalTiltRange) == 0x7C, "Airship.horizontalTiltRange offset mismatch");
static_assert(offsetof(Airship, horizontalTiltCurve) == 0x88, "Airship.horizontalTiltCurve offset mismatch");
static_assert(offsetof(Airship, colliderCenter) == 0x90, "Airship.colliderCenter offset mismatch");
static_assert(offsetof(Airship, colliderRadius) == 0x9C, "Airship.colliderRadius offset mismatch");
static_assert(offsetof(Airship, colliderHeight) == 0xA0, "Airship.colliderHeight offset mismatch");
static_assert(offsetof(Airship, effectLodDistance) == 0xA4, "Airship.effectLodDistance offset mismatch");
static_assert(offsetof(Airship, workingEffectConfig) == 0xA8, "Airship.workingEffectConfig offset mismatch");
static_assert(offsetof(Airship, airshipDissolveConfig) == 0xB0, "Airship.airshipDissolveConfig offset mismatch");
static_assert(offsetof(Airship, moveEffectConfig) == 0xC8, "Airship.moveEffectConfig offset mismatch");
static_assert(offsetof(Airship, accelerateEffectConfig) == 0xD0, "Airship.accelerateEffectConfig offset mismatch");
static_assert(offsetof(Airship, decelerateEffectConfig) == 0xD8, "Airship.decelerateEffectConfig offset mismatch");
static_assert(offsetof(Airship, mooringUpEffectConfig) == 0xE0, "Airship.mooringUpEffectConfig offset mismatch");
static_assert(offsetof(Airship, mooringDownEffectConfig) == 0xE8, "Airship.mooringDownEffectConfig offset mismatch");
static_assert(offsetof(Airship, childCostTime) == 0xF0, "Airship.childCostTime offset mismatch");
static_assert(offsetof(Airship, childConfigs) == 0xF8, "Airship.childConfigs offset mismatch");
static_assert(offsetof(Airship, sailAnchorName) == 0x100, "Airship.sailAnchorName offset mismatch");
static_assert(offsetof(Airship, sailAnchorDefaultLocalEuler) == 0x108, "Airship.sailAnchorDefaultLocalEuler offset mismatch");
static_assert(offsetof(Airship, sailboatMaxHeel) == 0x114, "Airship.sailboatMaxHeel offset mismatch");
static_assert(offsetof(Airship, sailboatMaxSailOffset) == 0x118, "Airship.sailboatMaxSailOffset offset mismatch");
static_assert(offsetof(Airship, sailboatMaxSailAngle) == 0x11C, "Airship.sailboatMaxSailAngle offset mismatch");
static_assert(offsetof(Airship, sailboatFacingLocalAxis) == 0x120, "Airship.sailboatFacingLocalAxis offset mismatch");
static_assert(offsetof(Airship, sailboatForwardForbiddenArc) == 0x12C, "Airship.sailboatForwardForbiddenArc offset mismatch");
static_assert(offsetof(Airship, sailboatWindSpeed) == 0x130, "Airship.sailboatWindSpeed offset mismatch");
static_assert(offsetof(Airship, sailboatSailLookAheadDistance) == 0x134, "Airship.sailboatSailLookAheadDistance offset mismatch");
static_assert(offsetof(Airship, sailboatBodyLookAheadDistance) == 0x138, "Airship.sailboatBodyLookAheadDistance offset mismatch");
static_assert(offsetof(Airship, springBoneEnableDistance) == 0x13C, "Airship.springBoneEnableDistance offset mismatch");
static_assert(offsetof(Airship, waterEffectScaleCurve) == 0x140, "Airship.waterEffectScaleCurve offset mismatch");
static_assert(offsetof(Airship, m_EngineController_k_u_BackingField) == 0x148, "Airship.m_EngineController_k_u_BackingField offset mismatch");
static_assert(offsetof(Airship, m_SpringBone_k_u_BackingField) == 0x150, "Airship.m_SpringBone_k_u_BackingField offset mismatch");
static_assert(offsetof(Airship, m_RandomFloating_k_u_BackingField) == 0x158, "Airship.m_RandomFloating_k_u_BackingField offset mismatch");
static_assert(offsetof(Airship, m_SailAnchor_k_u_BackingField) == 0x160, "Airship.m_SailAnchor_k_u_BackingField offset mismatch");
static_assert(offsetof(Airship, m_TransitionSailAnchor_k_u_BackingField) == 0x168, "Airship.m_TransitionSailAnchor_k_u_BackingField offset mismatch");
static_assert(offsetof(Airship, m_SailAnchorDefaultRotation_k_u_BackingField) == 0x170, "Airship.m_SailAnchorDefaultRotation_k_u_BackingField offset mismatch");
static_assert(offsetof(Airship, SailAnchorChanged) == 0x180, "Airship.SailAnchorChanged offset mismatch");
static_assert(offsetof(Airship, m_WaterSurfaceEffectTransform_k_u_BackingField) == 0x188, "Airship.m_WaterSurfaceEffectTransform_k_u_BackingField offset mismatch");
static_assert(offsetof(Airship, EHOIDNKOPEJ) == 0x190, "Airship.EHOIDNKOPEJ offset mismatch");
static_assert(offsetof(Airship, HHPLCPIFDML) == 0x1A0, "Airship.HHPLCPIFDML offset mismatch");
static_assert(offsetof(Airship, GFGDDPLDJJK) == 0x1A8, "Airship.GFGDDPLDJJK offset mismatch");
static_assert(offsetof(Airship, BFGJGFLPMBM) == 0x1B0, "Airship.BFGJGFLPMBM offset mismatch");
static_assert(offsetof(Airship, IHFPKNLIENK) == 0x1B8, "Airship.IHFPKNLIENK offset mismatch");
static_assert(offsetof(Airship, PKLNPNKEJOO) == 0x1C0, "Airship.PKLNPNKEJOO offset mismatch");
static_assert(offsetof(Airship, EHHCPMFKNKP) == 0x1C8, "Airship.EHHCPMFKNKP offset mismatch");
static_assert(offsetof(Airship, GBLOMLKFHGP) == 0x1D0, "Airship.GBLOMLKFHGP offset mismatch");
static_assert(offsetof(Airship, LONAJCCLMOH) == 0x1D8, "Airship.LONAJCCLMOH offset mismatch");
static_assert(offsetof(Airship, subwayCarriageOffsets) == 0x1E0, "Airship.subwayCarriageOffsets offset mismatch");
static_assert(offsetof(Airship, subwayCarriages) == 0x1E8, "Airship.subwayCarriages offset mismatch");
static_assert(offsetof(Airship, CarriageRenderers) == 0x1F0, "Airship.CarriageRenderers offset mismatch");
static_assert(offsetof(Airship, airshipRenderers) == 0x1F8, "Airship.airshipRenderers offset mismatch");
static_assert(offsetof(Airship, airshipRendererVisible) == 0x200, "Airship.airshipRendererVisible offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
