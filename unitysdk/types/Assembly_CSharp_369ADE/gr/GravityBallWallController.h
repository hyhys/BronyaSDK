#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GravityBallWallControllerMovement.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GravityBallWallController__GravityBallWallRo.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF10AEF0)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_GET_ENABLECONTROLLER_OFFSET UNITYSDK_OFFSET(0xF108960)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_GETROTATEPROGRESS_OFFSET UNITYSDK_OFFSET(0xF108970)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_SETMOVEMENT_OFFSET UNITYSDK_OFFSET(0xF1089C0)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_ISENABLECONTROLLER_OFFSET UNITYSDK_OFFSET(0xF108A10)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_SETENABLECONTROLLER_OFFSET UNITYSDK_OFFSET(0xF108A50)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_RESETTOINITROTATION_OFFSET UNITYSDK_OFFSET(0xF108AA0)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_ONBALLOUTOFPUZZLE_OFFSET UNITYSDK_OFFSET(0xF108D40)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_GETROTATION_OFFSET UNITYSDK_OFFSET(0xF108EF0)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xF108F40)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xF109320)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_JMDCAMPKNCM_OFFSET UNITYSDK_OFFSET(0xF1095A0)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_CFJCHELCKGC_OFFSET UNITYSDK_OFFSET(0xF1097D0)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_IKAGMBLDMHJ_OFFSET UNITYSDK_OFFSET(0xF109A70)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xF109AD0)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_DACKEILIGLK_OFFSET UNITYSDK_OFFSET(0xF108B30)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_EKPNECAPOFL_OFFSET UNITYSDK_OFFSET(0xF108E20)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_SETWALLBG_OFFSET UNITYSDK_OFFSET(0xF10A0B0)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_KLAACAICLII_OFFSET UNITYSDK_OFFSET(0xF10A100)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_HPBLIFCMGHC_OFFSET UNITYSDK_OFFSET(0xF10A1B0)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_HIDE_OFFSET UNITYSDK_OFFSET(0xF10A380)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_EPNEMMFNMIK_OFFSET UNITYSDK_OFFSET(0xF10A3D0)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_KNDMCGLNMBA_OFFSET UNITYSDK_OFFSET(0xF10A4A0)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_CMPIDGOPINK_OFFSET UNITYSDK_OFFSET(0xF109400)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_STARTSHOW_OFFSET UNITYSDK_OFFSET(0xF10A690)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF10A6E0)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_BBEPCHFBNNO_OFFSET UNITYSDK_OFFSET(0xF1094F0)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_ONPUZZLERESET_OFFSET UNITYSDK_OFFSET(0xF10A770)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_STARTUPOBSTACLEITEMS_OFFSET UNITYSDK_OFFSET(0xF10A870)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_RESETOBSTACLEITEMS_OFFSET UNITYSDK_OFFSET(0xF10A9E0)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_HIDEOBSTACLEITEMS_OFFSET UNITYSDK_OFFSET(0xF10ABB0)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_STOPOBSTACLEITEMS_OFFSET UNITYSDK_OFFSET(0xF10AD80)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_SETEFFVISIBLE_OFFSET UNITYSDK_OFFSET(0xF109C80)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_APKMCEIAFPN_OFFSET UNITYSDK_OFFSET(0xF109E30)
#define RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_MHJLOIDBKHE_OFFSET UNITYSDK_OFFSET(0xF109F70)

namespace RPG::Client::Prop {
namespace offsets {
struct GravityBallWallController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83239u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPAGDLDHKFC = 0x48u;
    static constexpr ::std::size_t kField_MCJMOCEJKKM = 0x50u;
    static constexpr ::std::size_t kField_FHICGOLLDDA = 0x54u;
    static constexpr ::std::size_t kField_AngleSpeed = 0x58u;
    static constexpr ::std::size_t kField_ForwardAngleAcceleration = 0x5Cu;
    static constexpr ::std::size_t kField_BackwardAngleAcceleration = 0x60u;
    static constexpr ::std::size_t kField_SlowdownAngleAcceleration = 0x64u;
    static constexpr ::std::size_t kField_WallAnimWidth = 0x68u;
    static constexpr ::std::size_t kField_ShowTime = 0x6Cu;
    static constexpr ::std::size_t kField_ShowCurve = 0x70u;
    static constexpr ::std::size_t kField_Wall = 0x78u;
    static constexpr ::std::size_t kField_HAPJCKFHGIJ = 0x80u;
    static constexpr ::std::size_t kField_RotateMode = 0x84u;
    static constexpr ::std::size_t kField_KHOPAMJJINE = 0x88u;
    static constexpr ::std::size_t kField_AMAHHCEIEOD = 0x98u;
    static constexpr ::std::size_t kField_IJDAMOPNGCJ = 0x9Cu;
    static constexpr ::std::size_t kField_DIDMLIDKNNC = 0x9Du;
    static constexpr ::std::size_t kField_JHOEOJILFMN = 0xA0u;
    static constexpr ::std::size_t kField_PKPCLBHFIKJ = 0xA8u;
    static constexpr ::std::size_t kField_JBBOCMKLKPL = 0xB0u;
    static constexpr ::std::size_t kField_MEGKBJCPBAG = 0xB8u;
    static constexpr ::std::size_t kField_KNOBGNHGLMO = 0xC0u;
    static constexpr ::std::size_t kField_KKMIGDFDBDK = 0xC8u;
    static constexpr ::std::size_t kField_JKJEHJCDOJC = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF10AEF0u;
    static constexpr ::std::uintptr_t kRva_get_EnableController = 0xF108960u;
    static constexpr ::std::uintptr_t kRva_GetRotateProgress = 0xF108970u;
    static constexpr ::std::uintptr_t kRva_SetMovement = 0xF1089C0u;
    static constexpr ::std::uintptr_t kRva_IsEnableController = 0xF108A10u;
    static constexpr ::std::uintptr_t kRva_SetEnableController = 0xF108A50u;
    static constexpr ::std::uintptr_t kRva_ResetToInitRotation = 0xF108AA0u;
    static constexpr ::std::uintptr_t kRva_OnBallOutofPuzzle = 0xF108D40u;
    static constexpr ::std::uintptr_t kRva_GetRotation = 0xF108EF0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF108F40u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF109320u;
    static constexpr ::std::uintptr_t kRva_JMDCAMPKNCM = 0xF1095A0u;
    static constexpr ::std::uintptr_t kRva_CFJCHELCKGC = 0xF1097D0u;
    static constexpr ::std::uintptr_t kRva_IKAGMBLDMHJ = 0xF109A70u;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0xF109AD0u;
    static constexpr ::std::uintptr_t kRva_DACKEILIGLK = 0xF108B30u;
    static constexpr ::std::uintptr_t kRva_EKPNECAPOFL = 0xF108E20u;
    static constexpr ::std::uintptr_t kRva_SetWallBG = 0xF10A0B0u;
    static constexpr ::std::uintptr_t kRva_KLAACAICLII = 0xF10A100u;
    static constexpr ::std::uintptr_t kRva_HPBLIFCMGHC = 0xF10A1B0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0xF10A380u;
    static constexpr ::std::uintptr_t kRva_EPNEMMFNMIK = 0xF10A3D0u;
    static constexpr ::std::uintptr_t kRva_KNDMCGLNMBA = 0xF10A4A0u;
    static constexpr ::std::uintptr_t kRva_CMPIDGOPINK = 0xF109400u;
    static constexpr ::std::uintptr_t kRva_StartShow = 0xF10A690u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF10A6E0u;
    static constexpr ::std::uintptr_t kRva_BBEPCHFBNNO = 0xF1094F0u;
    static constexpr ::std::uintptr_t kRva_OnPuzzleReset = 0xF10A770u;
    static constexpr ::std::uintptr_t kRva_StartupObstacleItems = 0xF10A870u;
    static constexpr ::std::uintptr_t kRva_ResetObstacleItems = 0xF10A9E0u;
    static constexpr ::std::uintptr_t kRva_HideObstacleItems = 0xF10ABB0u;
    static constexpr ::std::uintptr_t kRva_StopObstacleItems = 0xF10AD80u;
    static constexpr ::std::uintptr_t kRva_SetEffVisible = 0xF109C80u;
    static constexpr ::std::uintptr_t kRva_APKMCEIAFPN = 0xF109E30u;
    static constexpr ::std::uintptr_t kRva_MHJLOIDBKHE = 0xF109F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GravityBallWallController_TypeDefinitionIndex = 83239u;
#pragma pack(push, 1)
class GravityBallWallController : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    using GravityBallWallRotateMode = ::RPG::Client::Prop::GravityBallWallController__GravityBallWallRotateMode;
    ::UnityEngine::Rigidbody* HPAGDLDHKFC; // 0x48
    ::RPG::Client::Prop::GravityBallWallControllerMovement MCJMOCEJKKM; // 0x50
    ::System::Boolean FHICGOLLDDA; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::System::Single AngleSpeed; // 0x58
    ::System::Single ForwardAngleAcceleration; // 0x5C
    ::System::Single BackwardAngleAcceleration; // 0x60
    ::System::Single SlowdownAngleAcceleration; // 0x64
    ::System::Single WallAnimWidth; // 0x68
    ::System::Single ShowTime; // 0x6C
    ::UnityEngine::AnimationCurve* ShowCurve; // 0x70
    ::UnityEngine::GameObject* Wall; // 0x78
    ::System::Single HAPJCKFHGIJ; // 0x80
    ::RPG::Client::Prop::GravityBallWallController__GravityBallWallRotateMode RotateMode; // 0x84
    ::UnityEngine::Quaternion KHOPAMJJINE; // 0x88
    ::System::Single AMAHHCEIEOD; // 0x98
    ::System::Boolean IJDAMOPNGCJ; // 0x9C
    ::System::Boolean DIDMLIDKNNC; // 0x9D
    ::std::uint8_t _pad_0x9E[0x2];
    ::System::Single JHOEOJILFMN; // 0xA0
    ::std::uint8_t _pad_0xA4[0x4];
    ::RPG::GameCore::GameEntity* PKPCLBHFIKJ; // 0xA8
    ::UnityEngine::Transform* JBBOCMKLKPL; // 0xB0
    ::HBMNNCAGMMO* MEGKBJCPBAG; // 0xB8
    ::Il2CppList<::RPG::Client::Prop::GravityBallObstacle*>* KNOBGNHGLMO; // 0xC0
    ::UnityEngine::GameObject* KKMIGDFDBDK; // 0xC8
    ::UnityEngine::GameObject* JKJEHJCDOJC; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF10AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableController = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableController { static constexpr ::std::uintptr_t rva = 0xF108960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableController"; using Fn = Fn_get_EnableController; };
    ::System::Boolean get_EnableController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_GET_ENABLECONTROLLER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_GET_ENABLECONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRotateProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetRotateProgress { static constexpr ::std::uintptr_t rva = 0xF108970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRotateProgress"; using Fn = Fn_GetRotateProgress; };
    ::System::Single GetRotateProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_GETROTATEPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_GETROTATEPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMovement = ::System::Void (*)(void*, ::RPG::Client::Prop::GravityBallWallControllerMovement, const ::MethodInfo*);
    struct Hook_SetMovement { static constexpr ::std::uintptr_t rva = 0xF1089C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMovement"; using Fn = Fn_SetMovement; };
    ::System::Void SetMovement(::RPG::Client::Prop::GravityBallWallControllerMovement a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_SETMOVEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::GravityBallWallControllerMovement, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_SETMOVEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEnableController = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEnableController { static constexpr ::std::uintptr_t rva = 0xF108A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnableController"; using Fn = Fn_IsEnableController; };
    ::System::Boolean IsEnableController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_ISENABLECONTROLLER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_ISENABLECONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEnableController = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnableController { static constexpr ::std::uintptr_t rva = 0xF108A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnableController"; using Fn = Fn_SetEnableController; };
    ::System::Void SetEnableController(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_SETENABLECONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_SETENABLECONTROLLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetToInitRotation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetToInitRotation { static constexpr ::std::uintptr_t rva = 0xF108AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetToInitRotation"; using Fn = Fn_ResetToInitRotation; };
    ::System::Void ResetToInitRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_RESETTOINITROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_RESETTOINITROTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBallOutofPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBallOutofPuzzle { static constexpr ::std::uintptr_t rva = 0xF108D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBallOutofPuzzle"; using Fn = Fn_OnBallOutofPuzzle; };
    ::System::Void OnBallOutofPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_ONBALLOUTOFPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_ONBALLOUTOFPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRotation = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetRotation { static constexpr ::std::uintptr_t rva = 0xF108EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRotation"; using Fn = Fn_GetRotation; };
    ::System::Single GetRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_GETROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_GETROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF108F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF109320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMDCAMPKNCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMDCAMPKNCM { static constexpr ::std::uintptr_t rva = 0xF1095A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMDCAMPKNCM"; using Fn = Fn_JMDCAMPKNCM; };
    ::System::Void JMDCAMPKNCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_JMDCAMPKNCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_JMDCAMPKNCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFJCHELCKGC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFJCHELCKGC { static constexpr ::std::uintptr_t rva = 0xF1097D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFJCHELCKGC"; using Fn = Fn_CFJCHELCKGC; };
    ::System::Void CFJCHELCKGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_CFJCHELCKGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_CFJCHELCKGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IKAGMBLDMHJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKAGMBLDMHJ { static constexpr ::std::uintptr_t rva = 0xF109A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKAGMBLDMHJ"; using Fn = Fn_IKAGMBLDMHJ; };
    ::System::Void IKAGMBLDMHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_IKAGMBLDMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_IKAGMBLDMHJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0xF109AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DACKEILIGLK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DACKEILIGLK { static constexpr ::std::uintptr_t rva = 0xF108B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DACKEILIGLK"; using Fn = Fn_DACKEILIGLK; };
    ::System::Void DACKEILIGLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_DACKEILIGLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_DACKEILIGLK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EKPNECAPOFL = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_EKPNECAPOFL { static constexpr ::std::uintptr_t rva = 0xF108E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKPNECAPOFL"; using Fn = Fn_EKPNECAPOFL; };
    ::System::Void EKPNECAPOFL(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_EKPNECAPOFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_EKPNECAPOFL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetWallBG = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_SetWallBG { static constexpr ::std::uintptr_t rva = 0xF10A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWallBG"; using Fn = Fn_SetWallBG; };
    ::System::Void SetWallBG(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_SETWALLBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_SETWALLBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KLAACAICLII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLAACAICLII { static constexpr ::std::uintptr_t rva = 0xF10A100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLAACAICLII"; using Fn = Fn_KLAACAICLII; };
    ::System::Void KLAACAICLII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_KLAACAICLII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_KLAACAICLII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPBLIFCMGHC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HPBLIFCMGHC { static constexpr ::std::uintptr_t rva = 0xF10A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPBLIFCMGHC"; using Fn = Fn_HPBLIFCMGHC; };
    ::System::Void HPBLIFCMGHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_HPBLIFCMGHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_HPBLIFCMGHC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0xF10A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPNEMMFNMIK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EPNEMMFNMIK { static constexpr ::std::uintptr_t rva = 0xF10A3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPNEMMFNMIK"; using Fn = Fn_EPNEMMFNMIK; };
    ::System::Void EPNEMMFNMIK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_EPNEMMFNMIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_EPNEMMFNMIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNDMCGLNMBA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KNDMCGLNMBA { static constexpr ::std::uintptr_t rva = 0xF10A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNDMCGLNMBA"; using Fn = Fn_KNDMCGLNMBA; };
    ::System::Void KNDMCGLNMBA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_KNDMCGLNMBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_KNDMCGLNMBA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMPIDGOPINK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMPIDGOPINK { static constexpr ::std::uintptr_t rva = 0xF109400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMPIDGOPINK"; using Fn = Fn_CMPIDGOPINK; };
    ::System::Void CMPIDGOPINK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_CMPIDGOPINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_CMPIDGOPINK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartShow { static constexpr ::std::uintptr_t rva = 0xF10A690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartShow"; using Fn = Fn_StartShow; };
    ::System::Void StartShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_STARTSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_STARTSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF10A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BBEPCHFBNNO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBEPCHFBNNO { static constexpr ::std::uintptr_t rva = 0xF1094F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBEPCHFBNNO"; using Fn = Fn_BBEPCHFBNNO; };
    ::System::Void BBEPCHFBNNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_BBEPCHFBNNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_BBEPCHFBNNO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPuzzleReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPuzzleReset { static constexpr ::std::uintptr_t rva = 0xF10A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPuzzleReset"; using Fn = Fn_OnPuzzleReset; };
    ::System::Void OnPuzzleReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_ONPUZZLERESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_ONPUZZLERESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartupObstacleItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartupObstacleItems { static constexpr ::std::uintptr_t rva = 0xF10A870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartupObstacleItems"; using Fn = Fn_StartupObstacleItems; };
    ::System::Void StartupObstacleItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_STARTUPOBSTACLEITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_STARTUPOBSTACLEITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetObstacleItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetObstacleItems { static constexpr ::std::uintptr_t rva = 0xF10A9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetObstacleItems"; using Fn = Fn_ResetObstacleItems; };
    ::System::Void ResetObstacleItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_RESETOBSTACLEITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_RESETOBSTACLEITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideObstacleItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideObstacleItems { static constexpr ::std::uintptr_t rva = 0xF10ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideObstacleItems"; using Fn = Fn_HideObstacleItems; };
    ::System::Void HideObstacleItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_HIDEOBSTACLEITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_HIDEOBSTACLEITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopObstacleItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopObstacleItems { static constexpr ::std::uintptr_t rva = 0xF10AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopObstacleItems"; using Fn = Fn_StopObstacleItems; };
    ::System::Void StopObstacleItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_STOPOBSTACLEITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_STOPOBSTACLEITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEffVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEffVisible { static constexpr ::std::uintptr_t rva = 0xF109C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEffVisible"; using Fn = Fn_SetEffVisible; };
    ::System::Void SetEffVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_SETEFFVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_SETEFFVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_APKMCEIAFPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_APKMCEIAFPN { static constexpr ::std::uintptr_t rva = 0xF109E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APKMCEIAFPN"; using Fn = Fn_APKMCEIAFPN; };
    ::System::Void APKMCEIAFPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_APKMCEIAFPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_APKMCEIAFPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MHJLOIDBKHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHJLOIDBKHE { static constexpr ::std::uintptr_t rva = 0xF109F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHJLOIDBKHE"; using Fn = Fn_MHJLOIDBKHE; };
    ::System::Void MHJLOIDBKHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_MHJLOIDBKHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLWALLCONTROLLER_MHJLOIDBKHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GravityBallWallController) == 0xD8, "GravityBallWallController size mismatch");
static_assert(offsetof(GravityBallWallController, HPAGDLDHKFC) == 0x48, "GravityBallWallController.HPAGDLDHKFC offset mismatch");
static_assert(offsetof(GravityBallWallController, MCJMOCEJKKM) == 0x50, "GravityBallWallController.MCJMOCEJKKM offset mismatch");
static_assert(offsetof(GravityBallWallController, FHICGOLLDDA) == 0x54, "GravityBallWallController.FHICGOLLDDA offset mismatch");
static_assert(offsetof(GravityBallWallController, AngleSpeed) == 0x58, "GravityBallWallController.AngleSpeed offset mismatch");
static_assert(offsetof(GravityBallWallController, ForwardAngleAcceleration) == 0x5C, "GravityBallWallController.ForwardAngleAcceleration offset mismatch");
static_assert(offsetof(GravityBallWallController, BackwardAngleAcceleration) == 0x60, "GravityBallWallController.BackwardAngleAcceleration offset mismatch");
static_assert(offsetof(GravityBallWallController, SlowdownAngleAcceleration) == 0x64, "GravityBallWallController.SlowdownAngleAcceleration offset mismatch");
static_assert(offsetof(GravityBallWallController, WallAnimWidth) == 0x68, "GravityBallWallController.WallAnimWidth offset mismatch");
static_assert(offsetof(GravityBallWallController, ShowTime) == 0x6C, "GravityBallWallController.ShowTime offset mismatch");
static_assert(offsetof(GravityBallWallController, ShowCurve) == 0x70, "GravityBallWallController.ShowCurve offset mismatch");
static_assert(offsetof(GravityBallWallController, Wall) == 0x78, "GravityBallWallController.Wall offset mismatch");
static_assert(offsetof(GravityBallWallController, HAPJCKFHGIJ) == 0x80, "GravityBallWallController.HAPJCKFHGIJ offset mismatch");
static_assert(offsetof(GravityBallWallController, RotateMode) == 0x84, "GravityBallWallController.RotateMode offset mismatch");
static_assert(offsetof(GravityBallWallController, KHOPAMJJINE) == 0x88, "GravityBallWallController.KHOPAMJJINE offset mismatch");
static_assert(offsetof(GravityBallWallController, AMAHHCEIEOD) == 0x98, "GravityBallWallController.AMAHHCEIEOD offset mismatch");
static_assert(offsetof(GravityBallWallController, IJDAMOPNGCJ) == 0x9C, "GravityBallWallController.IJDAMOPNGCJ offset mismatch");
static_assert(offsetof(GravityBallWallController, DIDMLIDKNNC) == 0x9D, "GravityBallWallController.DIDMLIDKNNC offset mismatch");
static_assert(offsetof(GravityBallWallController, JHOEOJILFMN) == 0xA0, "GravityBallWallController.JHOEOJILFMN offset mismatch");
static_assert(offsetof(GravityBallWallController, PKPCLBHFIKJ) == 0xA8, "GravityBallWallController.PKPCLBHFIKJ offset mismatch");
static_assert(offsetof(GravityBallWallController, JBBOCMKLKPL) == 0xB0, "GravityBallWallController.JBBOCMKLKPL offset mismatch");
static_assert(offsetof(GravityBallWallController, MEGKBJCPBAG) == 0xB8, "GravityBallWallController.MEGKBJCPBAG offset mismatch");
static_assert(offsetof(GravityBallWallController, KNOBGNHGLMO) == 0xC0, "GravityBallWallController.KNOBGNHGLMO offset mismatch");
static_assert(offsetof(GravityBallWallController, KKMIGDFDBDK) == 0xC8, "GravityBallWallController.KKMIGDFDBDK offset mismatch");
static_assert(offsetof(GravityBallWallController, JKJEHJCDOJC) == 0xD0, "GravityBallWallController.JKJEHJCDOJC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
