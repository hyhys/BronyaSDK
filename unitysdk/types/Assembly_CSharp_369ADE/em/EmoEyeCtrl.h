#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/em/EmoEyeCtrl__EyeLookAtCurveBlend.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_EMOEYECTRL_CTOR_OFFSET UNITYSDK_OFFSET(0xE1480B0)
#define RPG_CLIENT_EMOEYECTRL_GET_ENABLEEYELOOKAT_OFFSET UNITYSDK_OFFSET(0xE143C50)
#define RPG_CLIENT_EMOEYECTRL_HASDATA_OFFSET UNITYSDK_OFFSET(0xE143C60)
#define RPG_CLIENT_EMOEYECTRL_SETDATA_OFFSET UNITYSDK_OFFSET(0xE143CB0)
#define RPG_CLIENT_EMOEYECTRL_SETSHAKEDATA_OFFSET UNITYSDK_OFFSET(0xE143D00)
#define RPG_CLIENT_EMOEYECTRL_EYELOOKAT_OFFSET UNITYSDK_OFFSET(0xE143D50)
#define RPG_CLIENT_EMOEYECTRL_EYELOOKAT_OFFSET_2 UNITYSDK_OFFSET(0xE143F70)
#define RPG_CLIENT_EMOEYECTRL_STOPEYELOOKAT_OFFSET UNITYSDK_OFFSET(0xE144030)
#define RPG_CLIENT_EMOEYECTRL_SETEYELOOKATWEIGHT_OFFSET UNITYSDK_OFFSET(0xE1440E0)
#define RPG_CLIENT_EMOEYECTRL_SETUPEYELOOKATCURVEBLEND_OFFSET UNITYSDK_OFFSET(0xE144150)
#define RPG_CLIENT_EMOEYECTRL_INITIALIZELOOKAT_OFFSET UNITYSDK_OFFSET(0xE143E00)
#define RPG_CLIENT_EMOEYECTRL_AWAKE_OFFSET UNITYSDK_OFFSET(0xE1443E0)
#define RPG_CLIENT_EMOEYECTRL_DOUPDATE_OFFSET UNITYSDK_OFFSET(0xE1449B0)
#define RPG_CLIENT_EMOEYECTRL_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE145B90)
#define RPG_CLIENT_EMOEYECTRL_SETEYECTRL_OFFSET UNITYSDK_OFFSET(0xE144A10)
#define RPG_CLIENT_EMOEYECTRL_SHAKEOFFSET_OFFSET UNITYSDK_OFFSET(0xE146A90)
#define RPG_CLIENT_EMOEYECTRL_SHAKERATIO_OFFSET UNITYSDK_OFFSET(0xE147730)
#define RPG_CLIENT_EMOEYECTRL_EYEEULER_OFFSET UNITYSDK_OFFSET(0xE147590)
#define RPG_CLIENT_EMOEYECTRL_UPDATEEYELOOKAT_OFFSET UNITYSDK_OFFSET(0xE145C30)
#define RPG_CLIENT_EMOEYECTRL_SCALEADD_OFFSET UNITYSDK_OFFSET(0xE147670)
#define RPG_CLIENT_EMOEYECTRL_SETBLINK_OFFSET UNITYSDK_OFFSET(0xE147A10)
#define RPG_CLIENT_EMOEYECTRL_SETBLINKWEIGHT_OFFSET UNITYSDK_OFFSET(0xE148050)
#define RPG_CLIENT_EMOEYECTRL_AJUSTROTATION_OFFSET UNITYSDK_OFFSET(0xE147FD0)

namespace RPG::Client {
namespace offsets {
struct EmoEyeCtrl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74321u;
    static constexpr ::std::size_t kSize = 0x170u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__mEnableEyeLookAt = 0x18u;
    static constexpr ::std::size_t kField__mEyeLookAtWeight = 0x1Cu;
    static constexpr ::std::size_t kField__mEyeLookAtTarget = 0x20u;
    static constexpr ::std::size_t kField__mEyeLookAtTargetPos = 0x28u;
    static constexpr ::std::size_t kField_EyeLookAtOrigin = 0x38u;
    static constexpr ::std::size_t kField_EyeLookAtStopTime = 0x40u;
    static constexpr ::std::size_t kField_EyeLookAtAxisXRange = 0x44u;
    static constexpr ::std::size_t kField_EyeLookAtAxisYRange = 0x4Cu;
    static constexpr ::std::size_t kField_EyeLookAtSpeed = 0x54u;
    static constexpr ::std::size_t kField_EyeLookAtForwardRange = 0x5Cu;
    static constexpr ::std::size_t kField_UseRotZ = 0x64u;
    static constexpr ::std::size_t kField_LeftEyeEnd = 0x68u;
    static constexpr ::std::size_t kField_RightEyeEnd = 0x70u;
    static constexpr ::std::size_t kField_LeftEye = 0x78u;
    static constexpr ::std::size_t kField_RightEye = 0x80u;
    static constexpr ::std::size_t kField_LeftEyeEnd01 = 0x88u;
    static constexpr ::std::size_t kField_RightEyeEnd01 = 0x90u;
    static constexpr ::std::size_t kField_BlinkEyeXRot = 0x98u;
    static constexpr ::std::size_t kField_originData = 0xA0u;
    static constexpr ::std::size_t kField__eyeOffsetData = 0xA8u;
    static constexpr ::std::size_t kField_m_ShakedEyeOffsetData = 0xB0u;
    static constexpr ::std::size_t kField_m_ShakeData = 0xB8u;
    static constexpr ::std::size_t kField_m_ShakeTimer_Eye = 0xC0u;
    static constexpr ::std::size_t kField_m_ShakeTimer_EyeEnd = 0xC4u;
    static constexpr ::std::size_t kField_m_ShakeTimer_EyeEnd01 = 0xC8u;
    static constexpr ::std::size_t kField__mEyeLookAtOffset = 0xCCu;
    static constexpr ::std::size_t kField__mLeftEyeLookAtRotOffset = 0xD8u;
    static constexpr ::std::size_t kField__mRightEyeLookAtRotOffset = 0xE4u;
    static constexpr ::std::size_t kField__mBlinking = 0xF0u;
    static constexpr ::std::size_t kField__mLeftDeltaRotation = 0xF4u;
    static constexpr ::std::size_t kField__mRightDeltaRotation = 0xF8u;
    static constexpr ::std::size_t kField__mLeftRotation = 0xFCu;
    static constexpr ::std::size_t kField__mRightRotation = 0x10Cu;
    static constexpr ::std::size_t kField__mLeftNeedRotate = 0x11Cu;
    static constexpr ::std::size_t kField__mRightNeedRotate = 0x11Du;
    static constexpr ::std::size_t kField__mBlinkingWeight = 0x120u;
    static constexpr ::std::size_t kField__eyeLocalUp = 0x124u;
    static constexpr ::std::size_t kField__eyeLocalForward = 0x130u;
    static constexpr ::std::size_t kField__eyeCurveBlend = 0x140u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1480B0u;
    static constexpr ::std::uintptr_t kRva_get_EnableEyeLookAt = 0xE143C50u;
    static constexpr ::std::uintptr_t kRva_HasData = 0xE143C60u;
    static constexpr ::std::uintptr_t kRva_SetData = 0xE143CB0u;
    static constexpr ::std::uintptr_t kRva_SetShakeData = 0xE143D00u;
    static constexpr ::std::uintptr_t kRva_EyeLookAt = 0xE143D50u;
    static constexpr ::std::uintptr_t kRva_EyeLookAt_2 = 0xE143F70u;
    static constexpr ::std::uintptr_t kRva_StopEyeLookAt = 0xE144030u;
    static constexpr ::std::uintptr_t kRva_SetEyeLookAtWeight = 0xE1440E0u;
    static constexpr ::std::uintptr_t kRva_SetupEyeLookAtCurveBlend = 0xE144150u;
    static constexpr ::std::uintptr_t kRva_InitializeLookAt = 0xE143E00u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE1443E0u;
    static constexpr ::std::uintptr_t kRva_DoUpdate = 0xE1449B0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE145B90u;
    static constexpr ::std::uintptr_t kRva_SetEyeCtrl = 0xE144A10u;
    static constexpr ::std::uintptr_t kRva_m_ShakeOffset = 0xE146A90u;
    static constexpr ::std::uintptr_t kRva_m_ShakeRatio = 0xE147730u;
    static constexpr ::std::uintptr_t kRva_EyeEuler = 0xE147590u;
    static constexpr ::std::uintptr_t kRva_UpdateEyeLookAt = 0xE145C30u;
    static constexpr ::std::uintptr_t kRva_ScaleAdd = 0xE147670u;
    static constexpr ::std::uintptr_t kRva_SetBlink = 0xE147A10u;
    static constexpr ::std::uintptr_t kRva_SetBlinkWeight = 0xE148050u;
    static constexpr ::std::uintptr_t kRva_AjustRotation = 0xE147FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmoEyeCtrl_TypeDefinitionIndex = 74321u;
#pragma pack(push, 1)
class EmoEyeCtrl : public ::UnityEngine::MonoBehaviour {
public:
    using EyeLookAtCurveBlend = ::RPG::Client::EmoEyeCtrl__EyeLookAtCurveBlend;
    ::System::Boolean _mEnableEyeLookAt; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single _mEyeLookAtWeight; // 0x1C
    ::UnityEngine::Transform* _mEyeLookAtTarget; // 0x20
    ::UnityEngine::Vector3 _mEyeLookAtTargetPos; // 0x28
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::Transform* EyeLookAtOrigin; // 0x38
    ::System::Single EyeLookAtStopTime; // 0x40
    ::UnityEngine::Vector2 EyeLookAtAxisXRange; // 0x44
    ::UnityEngine::Vector2 EyeLookAtAxisYRange; // 0x4C
    ::UnityEngine::Vector2 EyeLookAtSpeed; // 0x54
    ::UnityEngine::Vector2 EyeLookAtForwardRange; // 0x5C
    ::System::Boolean UseRotZ; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::UnityEngine::Transform* LeftEyeEnd; // 0x68
    ::UnityEngine::Transform* RightEyeEnd; // 0x70
    ::UnityEngine::Transform* LeftEye; // 0x78
    ::UnityEngine::Transform* RightEye; // 0x80
    ::UnityEngine::Transform* LeftEyeEnd01; // 0x88
    ::UnityEngine::Transform* RightEyeEnd01; // 0x90
    ::System::Single BlinkEyeXRot; // 0x98
    ::std::uint8_t _pad_0x9C[0x4];
    ::RPGTools::Timeline::EmoEyeCtrlData* originData; // 0xA0
    ::RPGTools::Timeline::EmoEyeCtrlOffsetData* _eyeOffsetData; // 0xA8
    ::RPGTools::Timeline::EmoEyeCtrlOffsetData* m_ShakedEyeOffsetData; // 0xB0
    ::RPGTools::Timeline::EmoEyeCtrlShakeData* m_ShakeData; // 0xB8
    ::System::Single m_ShakeTimer_Eye; // 0xC0
    ::System::Single m_ShakeTimer_EyeEnd; // 0xC4
    ::System::Single m_ShakeTimer_EyeEnd01; // 0xC8
    ::UnityEngine::Vector3 _mEyeLookAtOffset; // 0xCC
    ::UnityEngine::Vector3 _mLeftEyeLookAtRotOffset; // 0xD8
    ::UnityEngine::Vector3 _mRightEyeLookAtRotOffset; // 0xE4
    ::System::Boolean _mBlinking; // 0xF0
    ::std::uint8_t _pad_0xF1[0x3];
    ::System::Single _mLeftDeltaRotation; // 0xF4
    ::System::Single _mRightDeltaRotation; // 0xF8
    ::UnityEngine::Quaternion _mLeftRotation; // 0xFC
    ::UnityEngine::Quaternion _mRightRotation; // 0x10C
    ::System::Boolean _mLeftNeedRotate; // 0x11C
    ::System::Boolean _mRightNeedRotate; // 0x11D
    ::std::uint8_t _pad_0x11E[0x2];
    ::System::Single _mBlinkingWeight; // 0x120
    ::UnityEngine::Vector3 _eyeLocalUp; // 0x124
    ::UnityEngine::Vector3 _eyeLocalForward; // 0x130
    ::std::uint8_t _pad_0x13C[0x4];
    ::RPG::Client::EmoEyeCtrl__EyeLookAtCurveBlend _eyeCurveBlend; // 0x140
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1480B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOEYECTRL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOEYECTRL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableEyeLookAt = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableEyeLookAt { static constexpr ::std::uintptr_t rva = 0xE143C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableEyeLookAt"; using Fn = Fn_get_EnableEyeLookAt; };
    ::System::Boolean get_EnableEyeLookAt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOEYECTRL_GET_ENABLEEYELOOKAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOEYECTRL_GET_ENABLEEYELOOKAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasData { static constexpr ::std::uintptr_t rva = 0xE143C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasData"; using Fn = Fn_HasData; };
    ::System::Boolean HasData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOEYECTRL_HASDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOEYECTRL_HASDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetData = ::System::Void (*)(void*, ::RPGTools::Timeline::EmoEyeCtrlOffsetData*, const ::MethodInfo*);
    struct Hook_SetData { static constexpr ::std::uintptr_t rva = 0xE143CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetData"; using Fn = Fn_SetData; };
    ::System::Void SetData(::RPGTools::Timeline::EmoEyeCtrlOffsetData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOEYECTRL_SETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::EmoEyeCtrlOffsetData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOEYECTRL_SETDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetShakeData = ::System::Void (*)(void*, ::RPGTools::Timeline::EmoEyeCtrlShakeData*, const ::MethodInfo*);
    struct Hook_SetShakeData { static constexpr ::std::uintptr_t rva = 0xE143D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShakeData"; using Fn = Fn_SetShakeData; };
    ::System::Void SetShakeData(::RPGTools::Timeline::EmoEyeCtrlShakeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOEYECTRL_SETSHAKEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::EmoEyeCtrlShakeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOEYECTRL_SETSHAKEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EyeLookAt = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_EyeLookAt { static constexpr ::std::uintptr_t rva = 0xE143D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EyeLookAt"; using Fn = Fn_EyeLookAt; };
    ::System::Void EyeLookAt(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOEYECTRL_EYELOOKAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOEYECTRL_EYELOOKAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EyeLookAt_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EyeLookAt_2 { static constexpr ::std::uintptr_t rva = 0xE143F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EyeLookAt"; using Fn = Fn_EyeLookAt_2; };
    ::System::Void EyeLookAt_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOEYECTRL_EYELOOKAT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOEYECTRL_EYELOOKAT_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopEyeLookAt = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopEyeLookAt { static constexpr ::std::uintptr_t rva = 0xE144030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopEyeLookAt"; using Fn = Fn_StopEyeLookAt; };
    ::System::Void StopEyeLookAt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOEYECTRL_STOPEYELOOKAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOEYECTRL_STOPEYELOOKAT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEyeLookAtWeight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetEyeLookAtWeight { static constexpr ::std::uintptr_t rva = 0xE1440E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEyeLookAtWeight"; using Fn = Fn_SetEyeLookAtWeight; };
    ::System::Void SetEyeLookAtWeight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOEYECTRL_SETEYELOOKATWEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOEYECTRL_SETEYELOOKATWEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupEyeLookAtCurveBlend = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_SetupEyeLookAtCurveBlend { static constexpr ::std::uintptr_t rva = 0xE144150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupEyeLookAtCurveBlend"; using Fn = Fn_SetupEyeLookAtCurveBlend; };
    ::System::Void SetupEyeLookAtCurveBlend(::System::Single a1, ::UnityEngine::AnimationCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOEYECTRL_SETUPEYELOOKATCURVEBLEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOEYECTRL_SETUPEYELOOKATCURVEBLEND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InitializeLookAt = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitializeLookAt { static constexpr ::std::uintptr_t rva = 0xE143E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeLookAt"; using Fn = Fn_InitializeLookAt; };
    ::System::Void InitializeLookAt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOEYECTRL_INITIALIZELOOKAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOEYECTRL_INITIALIZELOOKAT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE1443E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOEYECTRL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOEYECTRL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DoUpdate { static constexpr ::std::uintptr_t rva = 0xE1449B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoUpdate"; using Fn = Fn_DoUpdate; };
    ::System::Void DoUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOEYECTRL_DOUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOEYECTRL_DOUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE145B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOEYECTRL_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOEYECTRL_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEyeCtrl = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetEyeCtrl { static constexpr ::std::uintptr_t rva = 0xE144A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEyeCtrl"; using Fn = Fn_SetEyeCtrl; };
    ::System::Void SetEyeCtrl(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOEYECTRL_SETEYECTRL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOEYECTRL_SETEYECTRL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShakeOffset = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_ShakeOffset { static constexpr ::std::uintptr_t rva = 0xE146A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShakeOffset"; using Fn = Fn_m_ShakeOffset; };
    ::System::Boolean m_ShakeOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOEYECTRL_SHAKEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOEYECTRL_SHAKEOFFSET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShakeRatio = ::System::Single (*)(void*, ::System::Single, ::RPGTools::Timeline::EmoEyeCtrlShakeNoiseData*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_ShakeRatio { static constexpr ::std::uintptr_t rva = 0xE147730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShakeRatio"; using Fn = Fn_m_ShakeRatio; };
    ::System::Single m_ShakeRatio(::System::Single a1, ::RPGTools::Timeline::EmoEyeCtrlShakeNoiseData* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOEYECTRL_SHAKERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::RPGTools::Timeline::EmoEyeCtrlShakeNoiseData*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOEYECTRL_SHAKERATIO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EyeEuler = ::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EyeEuler { static constexpr ::std::uintptr_t rva = 0xE147590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EyeEuler"; using Fn = Fn_EyeEuler; };
    ::UnityEngine::Quaternion EyeEuler(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOEYECTRL_EYEEULER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOEYECTRL_EYEEULER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateEyeLookAt = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateEyeLookAt { static constexpr ::std::uintptr_t rva = 0xE145C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateEyeLookAt"; using Fn = Fn_UpdateEyeLookAt; };
    ::System::Void UpdateEyeLookAt(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOEYECTRL_UPDATEEYELOOKAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOEYECTRL_UPDATEEYELOOKAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ScaleAdd = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ScaleAdd { static constexpr ::std::uintptr_t rva = 0xE147670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScaleAdd"; using Fn = Fn_ScaleAdd; };
    static ::UnityEngine::Vector3 ScaleAdd(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOEYECTRL_SCALEADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOEYECTRL_SCALEADD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetBlink = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBlink { static constexpr ::std::uintptr_t rva = 0xE147A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBlink"; using Fn = Fn_SetBlink; };
    ::System::Void SetBlink(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOEYECTRL_SETBLINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOEYECTRL_SETBLINK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBlinkWeight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetBlinkWeight { static constexpr ::std::uintptr_t rva = 0xE148050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBlinkWeight"; using Fn = Fn_SetBlinkWeight; };
    ::System::Void SetBlinkWeight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOEYECTRL_SETBLINKWEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOEYECTRL_SETBLINKWEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AjustRotation = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AjustRotation { static constexpr ::std::uintptr_t rva = 0xE147FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AjustRotation"; using Fn = Fn_AjustRotation; };
    ::System::Single AjustRotation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOEYECTRL_AJUSTROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOEYECTRL_AJUSTROTATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmoEyeCtrl) == 0x170, "EmoEyeCtrl size mismatch");
static_assert(offsetof(EmoEyeCtrl, _mEnableEyeLookAt) == 0x18, "EmoEyeCtrl._mEnableEyeLookAt offset mismatch");
static_assert(offsetof(EmoEyeCtrl, _mEyeLookAtWeight) == 0x1C, "EmoEyeCtrl._mEyeLookAtWeight offset mismatch");
static_assert(offsetof(EmoEyeCtrl, _mEyeLookAtTarget) == 0x20, "EmoEyeCtrl._mEyeLookAtTarget offset mismatch");
static_assert(offsetof(EmoEyeCtrl, _mEyeLookAtTargetPos) == 0x28, "EmoEyeCtrl._mEyeLookAtTargetPos offset mismatch");
static_assert(offsetof(EmoEyeCtrl, EyeLookAtOrigin) == 0x38, "EmoEyeCtrl.EyeLookAtOrigin offset mismatch");
static_assert(offsetof(EmoEyeCtrl, EyeLookAtStopTime) == 0x40, "EmoEyeCtrl.EyeLookAtStopTime offset mismatch");
static_assert(offsetof(EmoEyeCtrl, EyeLookAtAxisXRange) == 0x44, "EmoEyeCtrl.EyeLookAtAxisXRange offset mismatch");
static_assert(offsetof(EmoEyeCtrl, EyeLookAtAxisYRange) == 0x4C, "EmoEyeCtrl.EyeLookAtAxisYRange offset mismatch");
static_assert(offsetof(EmoEyeCtrl, EyeLookAtSpeed) == 0x54, "EmoEyeCtrl.EyeLookAtSpeed offset mismatch");
static_assert(offsetof(EmoEyeCtrl, EyeLookAtForwardRange) == 0x5C, "EmoEyeCtrl.EyeLookAtForwardRange offset mismatch");
static_assert(offsetof(EmoEyeCtrl, UseRotZ) == 0x64, "EmoEyeCtrl.UseRotZ offset mismatch");
static_assert(offsetof(EmoEyeCtrl, LeftEyeEnd) == 0x68, "EmoEyeCtrl.LeftEyeEnd offset mismatch");
static_assert(offsetof(EmoEyeCtrl, RightEyeEnd) == 0x70, "EmoEyeCtrl.RightEyeEnd offset mismatch");
static_assert(offsetof(EmoEyeCtrl, LeftEye) == 0x78, "EmoEyeCtrl.LeftEye offset mismatch");
static_assert(offsetof(EmoEyeCtrl, RightEye) == 0x80, "EmoEyeCtrl.RightEye offset mismatch");
static_assert(offsetof(EmoEyeCtrl, LeftEyeEnd01) == 0x88, "EmoEyeCtrl.LeftEyeEnd01 offset mismatch");
static_assert(offsetof(EmoEyeCtrl, RightEyeEnd01) == 0x90, "EmoEyeCtrl.RightEyeEnd01 offset mismatch");
static_assert(offsetof(EmoEyeCtrl, BlinkEyeXRot) == 0x98, "EmoEyeCtrl.BlinkEyeXRot offset mismatch");
static_assert(offsetof(EmoEyeCtrl, originData) == 0xA0, "EmoEyeCtrl.originData offset mismatch");
static_assert(offsetof(EmoEyeCtrl, _eyeOffsetData) == 0xA8, "EmoEyeCtrl._eyeOffsetData offset mismatch");
static_assert(offsetof(EmoEyeCtrl, m_ShakedEyeOffsetData) == 0xB0, "EmoEyeCtrl.m_ShakedEyeOffsetData offset mismatch");
static_assert(offsetof(EmoEyeCtrl, m_ShakeData) == 0xB8, "EmoEyeCtrl.m_ShakeData offset mismatch");
static_assert(offsetof(EmoEyeCtrl, m_ShakeTimer_Eye) == 0xC0, "EmoEyeCtrl.m_ShakeTimer_Eye offset mismatch");
static_assert(offsetof(EmoEyeCtrl, m_ShakeTimer_EyeEnd) == 0xC4, "EmoEyeCtrl.m_ShakeTimer_EyeEnd offset mismatch");
static_assert(offsetof(EmoEyeCtrl, m_ShakeTimer_EyeEnd01) == 0xC8, "EmoEyeCtrl.m_ShakeTimer_EyeEnd01 offset mismatch");
static_assert(offsetof(EmoEyeCtrl, _mEyeLookAtOffset) == 0xCC, "EmoEyeCtrl._mEyeLookAtOffset offset mismatch");
static_assert(offsetof(EmoEyeCtrl, _mLeftEyeLookAtRotOffset) == 0xD8, "EmoEyeCtrl._mLeftEyeLookAtRotOffset offset mismatch");
static_assert(offsetof(EmoEyeCtrl, _mRightEyeLookAtRotOffset) == 0xE4, "EmoEyeCtrl._mRightEyeLookAtRotOffset offset mismatch");
static_assert(offsetof(EmoEyeCtrl, _mBlinking) == 0xF0, "EmoEyeCtrl._mBlinking offset mismatch");
static_assert(offsetof(EmoEyeCtrl, _mLeftDeltaRotation) == 0xF4, "EmoEyeCtrl._mLeftDeltaRotation offset mismatch");
static_assert(offsetof(EmoEyeCtrl, _mRightDeltaRotation) == 0xF8, "EmoEyeCtrl._mRightDeltaRotation offset mismatch");
static_assert(offsetof(EmoEyeCtrl, _mLeftRotation) == 0xFC, "EmoEyeCtrl._mLeftRotation offset mismatch");
static_assert(offsetof(EmoEyeCtrl, _mRightRotation) == 0x10C, "EmoEyeCtrl._mRightRotation offset mismatch");
static_assert(offsetof(EmoEyeCtrl, _mLeftNeedRotate) == 0x11C, "EmoEyeCtrl._mLeftNeedRotate offset mismatch");
static_assert(offsetof(EmoEyeCtrl, _mRightNeedRotate) == 0x11D, "EmoEyeCtrl._mRightNeedRotate offset mismatch");
static_assert(offsetof(EmoEyeCtrl, _mBlinkingWeight) == 0x120, "EmoEyeCtrl._mBlinkingWeight offset mismatch");
static_assert(offsetof(EmoEyeCtrl, _eyeLocalUp) == 0x124, "EmoEyeCtrl._eyeLocalUp offset mismatch");
static_assert(offsetof(EmoEyeCtrl, _eyeLocalForward) == 0x130, "EmoEyeCtrl._eyeLocalForward offset mismatch");
static_assert(offsetof(EmoEyeCtrl, _eyeCurveBlend) == 0x140, "EmoEyeCtrl._eyeCurveBlend offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
