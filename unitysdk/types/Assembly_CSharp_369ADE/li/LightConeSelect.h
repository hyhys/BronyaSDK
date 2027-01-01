#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LIGHTCONESELECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE779CE0)
#define RPG_CLIENT_LIGHTCONESELECT_CCTOR_OFFSET UNITYSDK_OFFSET(0xE779E10)
#define RPG_CLIENT_LIGHTCONESELECT_ADD_ONHIGHLIGHTEDINDEXCHANGED_OFFSET UNITYSDK_OFFSET(0xE776870)
#define RPG_CLIENT_LIGHTCONESELECT_REMOVE_ONHIGHLIGHTEDINDEXCHANGED_OFFSET UNITYSDK_OFFSET(0xE7768E0)
#define RPG_CLIENT_LIGHTCONESELECT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE776950)
#define RPG_CLIENT_LIGHTCONESELECT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE777480)
#define RPG_CLIENT_LIGHTCONESELECT_PLAYGRADUALHIGHLIGHT_OFFSET UNITYSDK_OFFSET(0xE7778B0)
#define RPG_CLIENT_LIGHTCONESELECT_RESETLIGHTCONES_OFFSET UNITYSDK_OFFSET(0xE776AE0)
#define RPG_CLIENT_LIGHTCONESELECT_UPDATELIGHTCONESTATE_OFFSET UNITYSDK_OFFSET(0xE777EB0)
#define RPG_CLIENT_LIGHTCONESELECT_UPDATELIGHTBEAMTRANSFORM_OFFSET UNITYSDK_OFFSET(0xE777920)
#define RPG_CLIENT_LIGHTCONESELECT_FINDCAMERA3D_OFFSET UNITYSDK_OFFSET(0xE776A30)
#define RPG_CLIENT_LIGHTCONESELECT_CHANGETONEXTCOROUTINE_OFFSET UNITYSDK_OFFSET(0xE7790A0)
#define RPG_CLIENT_LIGHTCONESELECT_SNAP_OFFSET UNITYSDK_OFFSET(0xE779200)
#define RPG_CLIENT_LIGHTCONESELECT_SNAPTONEXT_OFFSET UNITYSDK_OFFSET(0xE7793E0)
#define RPG_CLIENT_LIGHTCONESELECT_SNAPTOSELF_OFFSET UNITYSDK_OFFSET(0xE779570)
#define RPG_CLIENT_LIGHTCONESELECT_SHOULDSNAPTONEXT_OFFSET UNITYSDK_OFFSET(0xE779270)
#define RPG_CLIENT_LIGHTCONESELECT_DOSNAP_OFFSET UNITYSDK_OFFSET(0xE7797F0)
#define RPG_CLIENT_LIGHTCONESELECT_STOPSNAP_OFFSET UNITYSDK_OFFSET(0xE779A70)
#define RPG_CLIENT_LIGHTCONESELECT_GETFLOORDEGREE_OFFSET UNITYSDK_OFFSET(0xE7799F0)
#define RPG_CLIENT_LIGHTCONESELECT_GETCEILDEGREE_OFFSET UNITYSDK_OFFSET(0xE779680)
#define RPG_CLIENT_LIGHTCONESELECT_UPDATEIDLETIMER_OFFSET UNITYSDK_OFFSET(0xE779150)
#define RPG_CLIENT_LIGHTCONESELECT_GET_HIGHLIGHTEDINDEX_OFFSET UNITYSDK_OFFSET(0xE779B40)
#define RPG_CLIENT_LIGHTCONESELECT_SET_HIGHLIGHTEDINDEX_OFFSET UNITYSDK_OFFSET(0xE779B50)
#define RPG_CLIENT_LIGHTCONESELECT_GET_ROTATEDEGREE_OFFSET UNITYSDK_OFFSET(0xE779B60)
#define RPG_CLIENT_LIGHTCONESELECT_SET_ROTATEDEGREE_OFFSET UNITYSDK_OFFSET(0xE779B70)
#define RPG_CLIENT_LIGHTCONESELECT_GET_INSNAP_OFFSET UNITYSDK_OFFSET(0xE779B80)
#define RPG_CLIENT_LIGHTCONESELECT_SET_INSNAP_OFFSET UNITYSDK_OFFSET(0xE779B90)
#define RPG_CLIENT_LIGHTCONESELECT_GET_INMANUALCONTROL_OFFSET UNITYSDK_OFFSET(0xE779BA0)
#define RPG_CLIENT_LIGHTCONESELECT_SET_INMANUALCONTROL_OFFSET UNITYSDK_OFFSET(0xE779BB0)
#define RPG_CLIENT_LIGHTCONESELECT_GET_NUMBER_OFFSET UNITYSDK_OFFSET(0xE779050)
#define RPG_CLIENT_LIGHTCONESELECT_GET_INTERVALDEGREE_OFFSET UNITYSDK_OFFSET(0xE779700)

namespace RPG::Client {
namespace offsets {
struct LightConeSelect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74235u;
    static constexpr ::std::size_t kSize = 0x150u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_updateTransform = 0x18u;
    static constexpr ::std::size_t kField_waveDirChange = 0x19u;
    static constexpr ::std::size_t kField_waveCurve = 0x20u;
    static constexpr ::std::size_t kField_waveAmplititude = 0x28u;
    static constexpr ::std::size_t kField_waveSpeed = 0x2Cu;
    static constexpr ::std::size_t kField_wantDegree = 0x30u;
    static constexpr ::std::size_t kField_rotateDuration = 0x34u;
    static constexpr ::std::size_t kField_changeToNextSucceed = 0x38u;
    static constexpr ::std::size_t kField_changeSucceedCurve = 0x40u;
    static constexpr ::std::size_t kField_changeToNextFailed = 0x48u;
    static constexpr ::std::size_t kField_changeFailedCurve = 0x50u;
    static constexpr ::std::size_t kField_autoRotate = 0x58u;
    static constexpr ::std::size_t kField_IdleRotate = 0x59u;
    static constexpr ::std::size_t kField_IdleTime = 0x5Cu;
    static constexpr ::std::size_t kField_highLightColor = 0x60u;
    static constexpr ::std::size_t kField_noLightColor = 0x70u;
    static constexpr ::std::size_t kField_changeHighLightRatio = 0x80u;
    static constexpr ::std::size_t kField_highLightRatio = 0x84u;
    static constexpr ::std::size_t kField_selectDegreeRange = 0x88u;
    static constexpr ::std::size_t kField_backLerpColor = 0x8Cu;
    static constexpr ::std::size_t kField_backLerpValue = 0x9Cu;
    static constexpr ::std::size_t kField_backFaceContrast = 0xA0u;
    static constexpr ::std::size_t kField_backFaceMidPoint = 0xA4u;
    static constexpr ::std::size_t kField_backFaceFlip = 0xA8u;
    static constexpr ::std::size_t kField_fakeLightEnable = 0xA9u;
    static constexpr ::std::size_t kField_distanceToPivot = 0xACu;
    static constexpr ::std::size_t kField_lightBeamToPivot = 0xB0u;
    static constexpr ::std::size_t kField_offsetDegree = 0xB4u;
    static constexpr ::std::size_t kField_offsetIndex = 0xB8u;
    static constexpr ::std::size_t kField_distanceSmooth = 0xBCu;
    static constexpr ::std::size_t kField_rotationSmooth = 0xC0u;
    static constexpr ::std::size_t kField_reverseClockwise = 0xC4u;
    static constexpr ::std::size_t kField_highlightTransform = 0xC8u;
    static constexpr ::std::size_t kField_rotatePivot = 0xD0u;
    static constexpr ::std::size_t kField_lightBeam = 0xD8u;
    static constexpr ::std::size_t kField_lightCones = 0xE0u;
    static constexpr ::std::size_t kField_AnimeLightCones = 0xE8u;
    static constexpr ::std::size_t kField_AdaptAnchor = 0xF0u;
    static constexpr ::std::size_t kField_OnHighlightedIndexChanged = 0xF8u;
    static constexpr ::std::size_t kField_camera3D = 0x100u;
    static constexpr ::std::size_t kField_anim = 0x108u;
    static constexpr ::std::size_t kField_gradualHighLightClip = 0x110u;
    static constexpr ::std::size_t kField_m_MainColorID = 0x118u;
    static constexpr ::std::size_t kField_m_FlipOnBackfaceID = 0x11Cu;
    static constexpr ::std::size_t kField_m_MainTexID = 0x120u;
    static constexpr ::std::size_t kField_m_LerpColorID = 0x124u;
    static constexpr ::std::size_t kField_m_LerpValueID = 0x128u;
    static constexpr ::std::size_t kField_m_ContrastID = 0x12Cu;
    static constexpr ::std::size_t kField_m_MidPointID = 0x130u;
    static constexpr ::std::size_t kField_m_HighlightedIndex_k_u_BackingField = 0x134u;
    static constexpr ::std::size_t kField_m_InSnap_k_u_BackingField = 0x138u;
    static constexpr ::std::size_t kField_m_RotateDegree = 0x13Cu;
    static constexpr ::std::size_t kField_m_IdleTimer = 0x140u;
    static constexpr ::std::size_t kField_m_InManualControl = 0x144u;
    static constexpr ::std::size_t kField_m_IdleTimerPaused = 0x145u;
    static constexpr ::std::size_t kField_m_SnapCoroutine = 0x148u;
    static constexpr ::std::uint32_t kStatic_CircularDegree = 0x9C00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE779CE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE779E10u;
    static constexpr ::std::uintptr_t kRva_add_OnHighlightedIndexChanged = 0xE776870u;
    static constexpr ::std::uintptr_t kRva_remove_OnHighlightedIndexChanged = 0xE7768E0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE776950u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE777480u;
    static constexpr ::std::uintptr_t kRva_PlayGradualHighlight = 0xE7778B0u;
    static constexpr ::std::uintptr_t kRva_ResetLightCones = 0xE776AE0u;
    static constexpr ::std::uintptr_t kRva_UpdateLightConeState = 0xE777EB0u;
    static constexpr ::std::uintptr_t kRva_UpdateLightBeamTransform = 0xE777920u;
    static constexpr ::std::uintptr_t kRva_FindCamera3D = 0xE776A30u;
    static constexpr ::std::uintptr_t kRva_ChangeToNextCoroutine = 0xE7790A0u;
    static constexpr ::std::uintptr_t kRva_Snap = 0xE779200u;
    static constexpr ::std::uintptr_t kRva_SnapToNext = 0xE7793E0u;
    static constexpr ::std::uintptr_t kRva_SnapToSelf = 0xE779570u;
    static constexpr ::std::uintptr_t kRva_ShouldSnapToNext = 0xE779270u;
    static constexpr ::std::uintptr_t kRva_m_DoSnap = 0xE7797F0u;
    static constexpr ::std::uintptr_t kRva_m_StopSnap = 0xE779A70u;
    static constexpr ::std::uintptr_t kRva_m_GetFloorDegree = 0xE7799F0u;
    static constexpr ::std::uintptr_t kRva_m_GetCeilDegree = 0xE779680u;
    static constexpr ::std::uintptr_t kRva_m_UpdateIdleTimer = 0xE779150u;
    static constexpr ::std::uintptr_t kRva_get_HighlightedIndex = 0xE779B40u;
    static constexpr ::std::uintptr_t kRva_set_HighlightedIndex = 0xE779B50u;
    static constexpr ::std::uintptr_t kRva_get_RotateDegree = 0xE779B60u;
    static constexpr ::std::uintptr_t kRva_set_RotateDegree = 0xE779B70u;
    static constexpr ::std::uintptr_t kRva_get_InSnap = 0xE779B80u;
    static constexpr ::std::uintptr_t kRva_set_InSnap = 0xE779B90u;
    static constexpr ::std::uintptr_t kRva_get_InManualControl = 0xE779BA0u;
    static constexpr ::std::uintptr_t kRva_set_InManualControl = 0xE779BB0u;
    static constexpr ::std::uintptr_t kRva_get_Number = 0xE779050u;
    static constexpr ::std::uintptr_t kRva_get_IntervalDegree = 0xE779700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightConeSelect_TypeDefinitionIndex = 74235u;
#pragma pack(push, 1)
class LightConeSelect : public ::UnityEngine::MonoBehaviour {
public:
    using m_ChangeToNextCoroutine_d_u_58 = ::RPG::Client::LightConeSelect__m_ChangeToNextCoroutine_d_u_58;
    ::System::Boolean updateTransform; // 0x18
    ::System::Boolean waveDirChange; // 0x19
    ::std::uint8_t _pad_0x1A[0x6];
    ::UnityEngine::AnimationCurve* waveCurve; // 0x20
    ::System::Single waveAmplititude; // 0x28
    ::System::Single waveSpeed; // 0x2C
    ::System::Single wantDegree; // 0x30
    ::System::Single rotateDuration; // 0x34
    ::System::Boolean changeToNextSucceed; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::UnityEngine::AnimationCurve* changeSucceedCurve; // 0x40
    ::System::Boolean changeToNextFailed; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::UnityEngine::AnimationCurve* changeFailedCurve; // 0x50
    ::System::Boolean autoRotate; // 0x58
    ::System::Boolean IdleRotate; // 0x59
    ::std::uint8_t _pad_0x5A[0x2];
    ::System::Single IdleTime; // 0x5C
    ::UnityEngine::Color highLightColor; // 0x60
    ::UnityEngine::Color noLightColor; // 0x70
    ::System::Boolean changeHighLightRatio; // 0x80
    ::std::uint8_t _pad_0x81[0x3];
    ::System::Single highLightRatio; // 0x84
    ::System::Single selectDegreeRange; // 0x88
    ::UnityEngine::Color backLerpColor; // 0x8C
    ::System::Single backLerpValue; // 0x9C
    ::System::Single backFaceContrast; // 0xA0
    ::System::Single backFaceMidPoint; // 0xA4
    ::System::Boolean backFaceFlip; // 0xA8
    ::System::Boolean fakeLightEnable; // 0xA9
    ::std::uint8_t _pad_0xAA[0x2];
    ::System::Single distanceToPivot; // 0xAC
    ::System::Single lightBeamToPivot; // 0xB0
    ::System::Single offsetDegree; // 0xB4
    ::System::Int32 offsetIndex; // 0xB8
    ::System::Single distanceSmooth; // 0xBC
    ::System::Single rotationSmooth; // 0xC0
    ::System::Boolean reverseClockwise; // 0xC4
    ::std::uint8_t _pad_0xC5[0x3];
    ::UnityEngine::Transform* highlightTransform; // 0xC8
    ::UnityEngine::Transform* rotatePivot; // 0xD0
    ::UnityEngine::Transform* lightBeam; // 0xD8
    ::Il2CppArray<::UnityEngine::Transform*>* lightCones; // 0xE0
    ::Il2CppArray<::UnityEngine::Transform*>* AnimeLightCones; // 0xE8
    ::UnityEngine::Transform* AdaptAnchor; // 0xF0
    ::Il2CppObject* OnHighlightedIndexChanged; // 0xF8
    ::UnityEngine::Camera* camera3D; // 0x100
    ::UnityEngine::Animation* anim; // 0x108
    ::System::String* gradualHighLightClip; // 0x110
    ::System::Int32 m_MainColorID; // 0x118
    ::System::Int32 m_FlipOnBackfaceID; // 0x11C
    ::System::Int32 m_MainTexID; // 0x120
    ::System::Int32 m_LerpColorID; // 0x124
    ::System::Int32 m_LerpValueID; // 0x128
    ::System::Int32 m_ContrastID; // 0x12C
    ::System::Int32 m_MidPointID; // 0x130
    ::System::Int32 m_HighlightedIndex_k_u_BackingField; // 0x134
    ::System::Boolean m_InSnap_k_u_BackingField; // 0x138
    ::std::uint8_t _pad_0x139[0x3];
    ::System::Single m_RotateDegree; // 0x13C
    ::System::Single m_IdleTimer; // 0x140
    ::System::Boolean m_InManualControl; // 0x144
    ::System::Boolean m_IdleTimerPaused; // 0x145
    ::std::uint8_t _pad_0x146[0x2];
    ::UnityEngine::Coroutine* m_SnapCoroutine; // 0x148
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_CircularDegree() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(LightConeSelect_TypeDefinitionIndex, 0x9C00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE779CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONESELECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONESELECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE779E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONESELECT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONESELECT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_add_OnHighlightedIndexChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnHighlightedIndexChanged { static constexpr ::std::uintptr_t rva = 0xE776870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnHighlightedIndexChanged"; using Fn = Fn_add_OnHighlightedIndexChanged; };
    ::System::Void add_OnHighlightedIndexChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONESELECT_ADD_ONHIGHLIGHTEDINDEXCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONESELECT_ADD_ONHIGHLIGHTEDINDEXCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnHighlightedIndexChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnHighlightedIndexChanged { static constexpr ::std::uintptr_t rva = 0xE7768E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnHighlightedIndexChanged"; using Fn = Fn_remove_OnHighlightedIndexChanged; };
    ::System::Void remove_OnHighlightedIndexChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONESELECT_REMOVE_ONHIGHLIGHTEDINDEXCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONESELECT_REMOVE_ONHIGHLIGHTEDINDEXCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE776950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONESELECT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONESELECT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE777480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONESELECT_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONESELECT_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayGradualHighlight = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayGradualHighlight { static constexpr ::std::uintptr_t rva = 0xE7778B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayGradualHighlight"; using Fn = Fn_PlayGradualHighlight; };
    ::System::Void PlayGradualHighlight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONESELECT_PLAYGRADUALHIGHLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONESELECT_PLAYGRADUALHIGHLIGHT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetLightCones = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetLightCones { static constexpr ::std::uintptr_t rva = 0xE776AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetLightCones"; using Fn = Fn_ResetLightCones; };
    ::System::Void ResetLightCones(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONESELECT_RESETLIGHTCONES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONESELECT_RESETLIGHTCONES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateLightConeState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateLightConeState { static constexpr ::std::uintptr_t rva = 0xE777EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLightConeState"; using Fn = Fn_UpdateLightConeState; };
    ::System::Void UpdateLightConeState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONESELECT_UPDATELIGHTCONESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONESELECT_UPDATELIGHTCONESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateLightBeamTransform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateLightBeamTransform { static constexpr ::std::uintptr_t rva = 0xE777920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLightBeamTransform"; using Fn = Fn_UpdateLightBeamTransform; };
    ::System::Void UpdateLightBeamTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONESELECT_UPDATELIGHTBEAMTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONESELECT_UPDATELIGHTBEAMTRANSFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FindCamera3D = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FindCamera3D { static constexpr ::std::uintptr_t rva = 0xE776A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindCamera3D"; using Fn = Fn_FindCamera3D; };
    ::System::Void FindCamera3D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONESELECT_FINDCAMERA3D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONESELECT_FINDCAMERA3D_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ChangeToNextCoroutine = ::System::Collections::IEnumerator* (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ChangeToNextCoroutine { static constexpr ::std::uintptr_t rva = 0xE7790A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeToNextCoroutine"; using Fn = Fn_ChangeToNextCoroutine; };
    ::System::Collections::IEnumerator* ChangeToNextCoroutine(::System::Single a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONESELECT_CHANGETONEXTCOROUTINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONESELECT_CHANGETONEXTCOROUTINE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Snap = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Snap { static constexpr ::std::uintptr_t rva = 0xE779200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Snap"; using Fn = Fn_Snap; };
    ::System::Void Snap(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONESELECT_SNAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONESELECT_SNAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SnapToNext = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SnapToNext { static constexpr ::std::uintptr_t rva = 0xE7793E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SnapToNext"; using Fn = Fn_SnapToNext; };
    ::System::Void SnapToNext(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONESELECT_SNAPTONEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONESELECT_SNAPTONEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SnapToSelf = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SnapToSelf { static constexpr ::std::uintptr_t rva = 0xE779570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SnapToSelf"; using Fn = Fn_SnapToSelf; };
    ::System::Void SnapToSelf(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONESELECT_SNAPTOSELF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONESELECT_SNAPTOSELF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShouldSnapToNext = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShouldSnapToNext { static constexpr ::std::uintptr_t rva = 0xE779270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldSnapToNext"; using Fn = Fn_ShouldSnapToNext; };
    ::System::Boolean ShouldSnapToNext(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONESELECT_SHOULDSNAPTONEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONESELECT_SHOULDSNAPTONEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DoSnap = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_DoSnap { static constexpr ::std::uintptr_t rva = 0xE7797F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoSnap"; using Fn = Fn_m_DoSnap; };
    ::System::Void m_DoSnap(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONESELECT_DOSNAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONESELECT_DOSNAP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_StopSnap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StopSnap { static constexpr ::std::uintptr_t rva = 0xE779A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StopSnap"; using Fn = Fn_m_StopSnap; };
    ::System::Void m_StopSnap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONESELECT_STOPSNAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONESELECT_STOPSNAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetFloorDegree = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetFloorDegree { static constexpr ::std::uintptr_t rva = 0xE7799F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFloorDegree"; using Fn = Fn_m_GetFloorDegree; };
    ::System::Single m_GetFloorDegree(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONESELECT_GETFLOORDEGREE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONESELECT_GETFLOORDEGREE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCeilDegree = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCeilDegree { static constexpr ::std::uintptr_t rva = 0xE779680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCeilDegree"; using Fn = Fn_m_GetCeilDegree; };
    ::System::Single m_GetCeilDegree(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONESELECT_GETCEILDEGREE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONESELECT_GETCEILDEGREE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateIdleTimer = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_UpdateIdleTimer { static constexpr ::std::uintptr_t rva = 0xE779150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateIdleTimer"; using Fn = Fn_m_UpdateIdleTimer; };
    ::System::Void m_UpdateIdleTimer(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONESELECT_UPDATEIDLETIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONESELECT_UPDATEIDLETIMER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HighlightedIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HighlightedIndex { static constexpr ::std::uintptr_t rva = 0xE779B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HighlightedIndex"; using Fn = Fn_get_HighlightedIndex; };
    ::System::Int32 get_HighlightedIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONESELECT_GET_HIGHLIGHTEDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONESELECT_GET_HIGHLIGHTEDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HighlightedIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_HighlightedIndex { static constexpr ::std::uintptr_t rva = 0xE779B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HighlightedIndex"; using Fn = Fn_set_HighlightedIndex; };
    ::System::Void set_HighlightedIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONESELECT_SET_HIGHLIGHTEDINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONESELECT_SET_HIGHLIGHTEDINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RotateDegree = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_RotateDegree { static constexpr ::std::uintptr_t rva = 0xE779B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RotateDegree"; using Fn = Fn_get_RotateDegree; };
    ::System::Single get_RotateDegree(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONESELECT_GET_ROTATEDEGREE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONESELECT_GET_ROTATEDEGREE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RotateDegree = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_RotateDegree { static constexpr ::std::uintptr_t rva = 0xE779B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RotateDegree"; using Fn = Fn_set_RotateDegree; };
    ::System::Void set_RotateDegree(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONESELECT_SET_ROTATEDEGREE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONESELECT_SET_ROTATEDEGREE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InSnap = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InSnap { static constexpr ::std::uintptr_t rva = 0xE779B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InSnap"; using Fn = Fn_get_InSnap; };
    ::System::Boolean get_InSnap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONESELECT_GET_INSNAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONESELECT_GET_INSNAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InSnap = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_InSnap { static constexpr ::std::uintptr_t rva = 0xE779B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InSnap"; using Fn = Fn_set_InSnap; };
    ::System::Void set_InSnap(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONESELECT_SET_INSNAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONESELECT_SET_INSNAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InManualControl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InManualControl { static constexpr ::std::uintptr_t rva = 0xE779BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InManualControl"; using Fn = Fn_get_InManualControl; };
    ::System::Boolean get_InManualControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONESELECT_GET_INMANUALCONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONESELECT_GET_INMANUALCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InManualControl = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_InManualControl { static constexpr ::std::uintptr_t rva = 0xE779BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InManualControl"; using Fn = Fn_set_InManualControl; };
    ::System::Void set_InManualControl(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONESELECT_SET_INMANUALCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONESELECT_SET_INMANUALCONTROL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Number = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Number { static constexpr ::std::uintptr_t rva = 0xE779050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Number"; using Fn = Fn_get_Number; };
    ::System::Int32 get_Number(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONESELECT_GET_NUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONESELECT_GET_NUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IntervalDegree = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntervalDegree { static constexpr ::std::uintptr_t rva = 0xE779700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntervalDegree"; using Fn = Fn_get_IntervalDegree; };
    ::System::Single get_IntervalDegree(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONESELECT_GET_INTERVALDEGREE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONESELECT_GET_INTERVALDEGREE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightConeSelect) == 0x150, "LightConeSelect size mismatch");
static_assert(offsetof(LightConeSelect, updateTransform) == 0x18, "LightConeSelect.updateTransform offset mismatch");
static_assert(offsetof(LightConeSelect, waveDirChange) == 0x19, "LightConeSelect.waveDirChange offset mismatch");
static_assert(offsetof(LightConeSelect, waveCurve) == 0x20, "LightConeSelect.waveCurve offset mismatch");
static_assert(offsetof(LightConeSelect, waveAmplititude) == 0x28, "LightConeSelect.waveAmplititude offset mismatch");
static_assert(offsetof(LightConeSelect, waveSpeed) == 0x2C, "LightConeSelect.waveSpeed offset mismatch");
static_assert(offsetof(LightConeSelect, wantDegree) == 0x30, "LightConeSelect.wantDegree offset mismatch");
static_assert(offsetof(LightConeSelect, rotateDuration) == 0x34, "LightConeSelect.rotateDuration offset mismatch");
static_assert(offsetof(LightConeSelect, changeToNextSucceed) == 0x38, "LightConeSelect.changeToNextSucceed offset mismatch");
static_assert(offsetof(LightConeSelect, changeSucceedCurve) == 0x40, "LightConeSelect.changeSucceedCurve offset mismatch");
static_assert(offsetof(LightConeSelect, changeToNextFailed) == 0x48, "LightConeSelect.changeToNextFailed offset mismatch");
static_assert(offsetof(LightConeSelect, changeFailedCurve) == 0x50, "LightConeSelect.changeFailedCurve offset mismatch");
static_assert(offsetof(LightConeSelect, autoRotate) == 0x58, "LightConeSelect.autoRotate offset mismatch");
static_assert(offsetof(LightConeSelect, IdleRotate) == 0x59, "LightConeSelect.IdleRotate offset mismatch");
static_assert(offsetof(LightConeSelect, IdleTime) == 0x5C, "LightConeSelect.IdleTime offset mismatch");
static_assert(offsetof(LightConeSelect, highLightColor) == 0x60, "LightConeSelect.highLightColor offset mismatch");
static_assert(offsetof(LightConeSelect, noLightColor) == 0x70, "LightConeSelect.noLightColor offset mismatch");
static_assert(offsetof(LightConeSelect, changeHighLightRatio) == 0x80, "LightConeSelect.changeHighLightRatio offset mismatch");
static_assert(offsetof(LightConeSelect, highLightRatio) == 0x84, "LightConeSelect.highLightRatio offset mismatch");
static_assert(offsetof(LightConeSelect, selectDegreeRange) == 0x88, "LightConeSelect.selectDegreeRange offset mismatch");
static_assert(offsetof(LightConeSelect, backLerpColor) == 0x8C, "LightConeSelect.backLerpColor offset mismatch");
static_assert(offsetof(LightConeSelect, backLerpValue) == 0x9C, "LightConeSelect.backLerpValue offset mismatch");
static_assert(offsetof(LightConeSelect, backFaceContrast) == 0xA0, "LightConeSelect.backFaceContrast offset mismatch");
static_assert(offsetof(LightConeSelect, backFaceMidPoint) == 0xA4, "LightConeSelect.backFaceMidPoint offset mismatch");
static_assert(offsetof(LightConeSelect, backFaceFlip) == 0xA8, "LightConeSelect.backFaceFlip offset mismatch");
static_assert(offsetof(LightConeSelect, fakeLightEnable) == 0xA9, "LightConeSelect.fakeLightEnable offset mismatch");
static_assert(offsetof(LightConeSelect, distanceToPivot) == 0xAC, "LightConeSelect.distanceToPivot offset mismatch");
static_assert(offsetof(LightConeSelect, lightBeamToPivot) == 0xB0, "LightConeSelect.lightBeamToPivot offset mismatch");
static_assert(offsetof(LightConeSelect, offsetDegree) == 0xB4, "LightConeSelect.offsetDegree offset mismatch");
static_assert(offsetof(LightConeSelect, offsetIndex) == 0xB8, "LightConeSelect.offsetIndex offset mismatch");
static_assert(offsetof(LightConeSelect, distanceSmooth) == 0xBC, "LightConeSelect.distanceSmooth offset mismatch");
static_assert(offsetof(LightConeSelect, rotationSmooth) == 0xC0, "LightConeSelect.rotationSmooth offset mismatch");
static_assert(offsetof(LightConeSelect, reverseClockwise) == 0xC4, "LightConeSelect.reverseClockwise offset mismatch");
static_assert(offsetof(LightConeSelect, highlightTransform) == 0xC8, "LightConeSelect.highlightTransform offset mismatch");
static_assert(offsetof(LightConeSelect, rotatePivot) == 0xD0, "LightConeSelect.rotatePivot offset mismatch");
static_assert(offsetof(LightConeSelect, lightBeam) == 0xD8, "LightConeSelect.lightBeam offset mismatch");
static_assert(offsetof(LightConeSelect, lightCones) == 0xE0, "LightConeSelect.lightCones offset mismatch");
static_assert(offsetof(LightConeSelect, AnimeLightCones) == 0xE8, "LightConeSelect.AnimeLightCones offset mismatch");
static_assert(offsetof(LightConeSelect, AdaptAnchor) == 0xF0, "LightConeSelect.AdaptAnchor offset mismatch");
static_assert(offsetof(LightConeSelect, OnHighlightedIndexChanged) == 0xF8, "LightConeSelect.OnHighlightedIndexChanged offset mismatch");
static_assert(offsetof(LightConeSelect, camera3D) == 0x100, "LightConeSelect.camera3D offset mismatch");
static_assert(offsetof(LightConeSelect, anim) == 0x108, "LightConeSelect.anim offset mismatch");
static_assert(offsetof(LightConeSelect, gradualHighLightClip) == 0x110, "LightConeSelect.gradualHighLightClip offset mismatch");
static_assert(offsetof(LightConeSelect, m_MainColorID) == 0x118, "LightConeSelect.m_MainColorID offset mismatch");
static_assert(offsetof(LightConeSelect, m_FlipOnBackfaceID) == 0x11C, "LightConeSelect.m_FlipOnBackfaceID offset mismatch");
static_assert(offsetof(LightConeSelect, m_MainTexID) == 0x120, "LightConeSelect.m_MainTexID offset mismatch");
static_assert(offsetof(LightConeSelect, m_LerpColorID) == 0x124, "LightConeSelect.m_LerpColorID offset mismatch");
static_assert(offsetof(LightConeSelect, m_LerpValueID) == 0x128, "LightConeSelect.m_LerpValueID offset mismatch");
static_assert(offsetof(LightConeSelect, m_ContrastID) == 0x12C, "LightConeSelect.m_ContrastID offset mismatch");
static_assert(offsetof(LightConeSelect, m_MidPointID) == 0x130, "LightConeSelect.m_MidPointID offset mismatch");
static_assert(offsetof(LightConeSelect, m_HighlightedIndex_k_u_BackingField) == 0x134, "LightConeSelect.m_HighlightedIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(LightConeSelect, m_InSnap_k_u_BackingField) == 0x138, "LightConeSelect.m_InSnap_k_u_BackingField offset mismatch");
static_assert(offsetof(LightConeSelect, m_RotateDegree) == 0x13C, "LightConeSelect.m_RotateDegree offset mismatch");
static_assert(offsetof(LightConeSelect, m_IdleTimer) == 0x140, "LightConeSelect.m_IdleTimer offset mismatch");
static_assert(offsetof(LightConeSelect, m_InManualControl) == 0x144, "LightConeSelect.m_InManualControl offset mismatch");
static_assert(offsetof(LightConeSelect, m_IdleTimerPaused) == 0x145, "LightConeSelect.m_IdleTimerPaused offset mismatch");
static_assert(offsetof(LightConeSelect, m_SnapCoroutine) == 0x148, "LightConeSelect.m_SnapCoroutine offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
