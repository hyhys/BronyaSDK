#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LoginPhase.h"

#define RPG_CLIENT_ENTERGAMEPHASE_CTOR_OFFSET UNITYSDK_OFFSET(0xE14B160)
#define RPG_CLIENT_ENTERGAMEPHASE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE14B2C0)
#define RPG_CLIENT_ENTERGAMEPHASE_TICK_OFFSET UNITYSDK_OFFSET(0xE14B340)
#define RPG_CLIENT_ENTERGAMEPHASE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE14B570)
#define RPG_CLIENT_ENTERGAMEPHASE_ENTER_OFFSET UNITYSDK_OFFSET(0xE14B5D0)
#define RPG_CLIENT_ENTERGAMEPHASE_SETUPFUNCTIONBTN_OFFSET UNITYSDK_OFFSET(0xE14BC90)
#define RPG_CLIENT_ENTERGAMEPHASE_ENABLELOGINBUTTON_OFFSET UNITYSDK_OFFSET(0xE14BF50)
#define RPG_CLIENT_ENTERGAMEPHASE_ONFINISHENTERANIM_OFFSET UNITYSDK_OFFSET(0xE14C3B0)
#define RPG_CLIENT_ENTERGAMEPHASE_FINISHENTERANIM_OFFSET UNITYSDK_OFFSET(0xE14C410)
#define RPG_CLIENT_ENTERGAMEPHASE_CHECKSERVERSTATE_OFFSET UNITYSDK_OFFSET(0xE14C4A0)
#define RPG_CLIENT_ENTERGAMEPHASE_TABLEINITED_OFFSET UNITYSDK_OFFSET(0xE14C7E0)
#define RPG_CLIENT_ENTERGAMEPHASE_SUBPACKAGEMISSIONGOTTED_OFFSET UNITYSDK_OFFSET(0xE14CAB0)
#define RPG_CLIENT_ENTERGAMEPHASE_SUBPACKAGECHECKED_OFFSET UNITYSDK_OFFSET(0xE14D000)
#define RPG_CLIENT_ENTERGAMEPHASE_CHECKMISSIONRES_OFFSET UNITYSDK_OFFSET(0xE14D1C0)
#define RPG_CLIENT_ENTERGAMEPHASE_LEAVE_OFFSET UNITYSDK_OFFSET(0xE14D7D0)
#define RPG_CLIENT_ENTERGAMEPHASE_GETGAMEPHASETYPE_OFFSET UNITYSDK_OFFSET(0xE14D8B0)
#define RPG_CLIENT_ENTERGAMEPHASE_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xE14BD60)
#define RPG_CLIENT_ENTERGAMEPHASE_CMDIMPORTANTPACKETRECV_OFFSET UNITYSDK_OFFSET(0xE14D900)
#define RPG_CLIENT_ENTERGAMEPHASE_RESETTIMEOUTTIME_OFFSET UNITYSDK_OFFSET(0xE14DA30)
#define RPG_CLIENT_ENTERGAMEPHASE_ONCONFIRMENTER_OFFSET UNITYSDK_OFFSET(0xE14DA90)
#define RPG_CLIENT_ENTERGAMEPHASE_TRYSAVESELECTEDSERVER_OFFSET UNITYSDK_OFFSET(0xE14DE40)
#define RPG_CLIENT_ENTERGAMEPHASE_LOGINREPORTMSG_OFFSET UNITYSDK_OFFSET(0xE14DC90)
#define RPG_CLIENT_ENTERGAMEPHASE_ONNETCONTINUE_OFFSET UNITYSDK_OFFSET(0xE14E090)
#define RPG_CLIENT_ENTERGAMEPHASE_STARTLOGIN_OFFSET UNITYSDK_OFFSET(0xE14E100)
#define RPG_CLIENT_ENTERGAMEPHASE_PS_PSNCHECK_OFFSET UNITYSDK_OFFSET(0xE14E7D0)
#define RPG_CLIENT_ENTERGAMEPHASE_RELOADASSETREFMANIFEST_OFFSET UNITYSDK_OFFSET(0xE14E850)
#define RPG_CLIENT_ENTERGAMEPHASE_FINISHLOGIN_OFFSET UNITYSDK_OFFSET(0xE14E960)
#define RPG_CLIENT_ENTERGAMEPHASE_ENTERGAME_OFFSET UNITYSDK_OFFSET(0xE14EA70)
#define RPG_CLIENT_ENTERGAMEPHASE_TRYQUITBATTLEWHENLOGIN_OFFSET UNITYSDK_OFFSET(0xE14EB40)
#define RPG_CLIENT_ENTERGAMEPHASE_LOGINEXCEPTIONHANDLER_OFFSET UNITYSDK_OFFSET(0xE14ECD0)
#define RPG_CLIENT_ENTERGAMEPHASE_ONEXCEPTION_OFFSET UNITYSDK_OFFSET(0xE14EEE0)
#define RPG_CLIENT_ENTERGAMEPHASE_SUBPACKAGECHECKED_B_15_0_OFFSET UNITYSDK_OFFSET(0xE14F200)

namespace RPG::Client {
namespace offsets {
struct EnterGamePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63691u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_loginConfirmPromise = 0x28u;
    static constexpr ::std::size_t kField_WaitPacketMap = 0x30u;
    static constexpr ::std::size_t kField_finishEnterAnimPromise = 0x38u;
    static constexpr ::std::size_t kField_WaitPacketQueue = 0x40u;
    static constexpr ::std::size_t kField_m_AudioInitCoroutine = 0x48u;
    static constexpr ::std::size_t kField_SubpackageSubmissionID = 0x50u;
    static constexpr ::std::size_t kField_m_ConnectTimeOutTs = 0x54u;
    static constexpr ::std::size_t kField_m_TimeOutSpan = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE14B160u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE14B2C0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE14B340u;
    static constexpr int kSlot_Tick = 9;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE14B570u;
    static constexpr int kSlot_LateUpdate = 5;
    static constexpr ::std::uintptr_t kRva_Enter = 0xE14B5D0u;
    static constexpr int kSlot_Enter = 4;
    static constexpr ::std::uintptr_t kRva_m_SetupFunctionBtn = 0xE14BC90u;
    static constexpr ::std::uintptr_t kRva_m_EnableLoginButton = 0xE14BF50u;
    static constexpr ::std::uintptr_t kRva_m_OnFinishEnterAnim = 0xE14C3B0u;
    static constexpr ::std::uintptr_t kRva_m_FinishEnterAnim = 0xE14C410u;
    static constexpr ::std::uintptr_t kRva_m_CheckServerState = 0xE14C4A0u;
    static constexpr ::std::uintptr_t kRva_m_TableInited = 0xE14C7E0u;
    static constexpr ::std::uintptr_t kRva_m_SubPackageMissionGotted = 0xE14CAB0u;
    static constexpr ::std::uintptr_t kRva_m_SubPackageChecked = 0xE14D000u;
    static constexpr ::std::uintptr_t kRva_m_CheckMissionRes = 0xE14D1C0u;
    static constexpr ::std::uintptr_t kRva_Leave = 0xE14D7D0u;
    static constexpr int kSlot_Leave = 6;
    static constexpr ::std::uintptr_t kRva_GetGamePhaseType = 0xE14D8B0u;
    static constexpr int kSlot_GetGamePhaseType = 7;
    static constexpr ::std::uintptr_t kRva_m_AddHandlers = 0xE14BD60u;
    static constexpr ::std::uintptr_t kRva_m_CmdImportantPacketRecv = 0xE14D900u;
    static constexpr ::std::uintptr_t kRva_ResetTimeOutTime = 0xE14DA30u;
    static constexpr ::std::uintptr_t kRva_m_OnConfirmEnter = 0xE14DA90u;
    static constexpr ::std::uintptr_t kRva_m_TrySaveSelectedServer = 0xE14DE40u;
    static constexpr ::std::uintptr_t kRva_m_LoginReportMsg = 0xE14DC90u;
    static constexpr ::std::uintptr_t kRva_m_OnNetContinue = 0xE14E090u;
    static constexpr ::std::uintptr_t kRva_m_StartLogin = 0xE14E100u;
    static constexpr ::std::uintptr_t kRva_PS_PSNCheck = 0xE14E7D0u;
    static constexpr ::std::uintptr_t kRva_m_ReloadAssetRefManifest = 0xE14E850u;
    static constexpr ::std::uintptr_t kRva_FinishLogin = 0xE14E960u;
    static constexpr ::std::uintptr_t kRva_EnterGame = 0xE14EA70u;
    static constexpr ::std::uintptr_t kRva_TryQuitBattleWhenLogin = 0xE14EB40u;
    static constexpr ::std::uintptr_t kRva_m_LoginExceptionHandler = 0xE14ECD0u;
    static constexpr ::std::uintptr_t kRva_m_OnException = 0xE14EEE0u;
    static constexpr ::std::uintptr_t kRva_u_u_SubPackageChecked_b_u_15_0 = 0xE14F200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnterGamePhase_TypeDefinitionIndex = 63691u;
#pragma pack(push, 1)
class EnterGamePhase : public ::RPG::Client::LoginPhase {
public:
    using u_u_c = ::RPG::Client::EnterGamePhase__u_u_c;
    using u_u_c_u_DisplayClass16_0 = ::RPG::Client::EnterGamePhase__u_u_c_u_DisplayClass16_0;
    ::RPG::Client::Promises::Promise* loginConfirmPromise; // 0x28
    ::Il2CppDictionary<::System::UInt16, ::System::Int32>* WaitPacketMap; // 0x30
    ::RPG::Client::Promises::Promise* finishEnterAnimPromise; // 0x38
    ::Il2CppList<::System::UInt16>* WaitPacketQueue; // 0x40
    ::UnityEngine::Coroutine* m_AudioInitCoroutine; // 0x48
    ::System::UInt32 SubpackageSubmissionID; // 0x50
    ::System::Single m_ConnectTimeOutTs; // 0x54
    ::System::Single m_TimeOutSpan; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE14B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE14B2C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE14B340u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE14B570u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Enter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0xE14B5D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Boolean Enter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_ENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_ENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Enter() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_SetupFunctionBtn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupFunctionBtn { static constexpr ::std::uintptr_t rva = 0xE14BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupFunctionBtn"; using Fn = Fn_m_SetupFunctionBtn; };
    ::System::Void m_SetupFunctionBtn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_SETUPFUNCTIONBTN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_SETUPFUNCTIONBTN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnableLoginButton = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnableLoginButton { static constexpr ::std::uintptr_t rva = 0xE14BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnableLoginButton"; using Fn = Fn_m_EnableLoginButton; };
    ::RPG::Client::Promises::IPromise* m_EnableLoginButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_ENABLELOGINBUTTON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_ENABLELOGINBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFinishEnterAnim = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFinishEnterAnim { static constexpr ::std::uintptr_t rva = 0xE14C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinishEnterAnim"; using Fn = Fn_m_OnFinishEnterAnim; };
    ::System::Void m_OnFinishEnterAnim(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_ONFINISHENTERANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_ONFINISHENTERANIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FinishEnterAnim = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_FinishEnterAnim { static constexpr ::std::uintptr_t rva = 0xE14C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishEnterAnim"; using Fn = Fn_m_FinishEnterAnim; };
    ::RPG::Client::Promises::IPromise* m_FinishEnterAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_FINISHENTERANIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_FINISHENTERANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckServerState = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckServerState { static constexpr ::std::uintptr_t rva = 0xE14C4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckServerState"; using Fn = Fn_m_CheckServerState; };
    ::RPG::Client::Promises::IPromise* m_CheckServerState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_CHECKSERVERSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_CHECKSERVERSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TableInited = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_TableInited { static constexpr ::std::uintptr_t rva = 0xE14C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TableInited"; using Fn = Fn_m_TableInited; };
    ::RPG::Client::Promises::IPromise* m_TableInited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_TABLEINITED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_TABLEINITED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SubPackageMissionGotted = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_SubPackageMissionGotted { static constexpr ::std::uintptr_t rva = 0xE14CAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SubPackageMissionGotted"; using Fn = Fn_m_SubPackageMissionGotted; };
    ::RPG::Client::Promises::IPromise* m_SubPackageMissionGotted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_SUBPACKAGEMISSIONGOTTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_SUBPACKAGEMISSIONGOTTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SubPackageChecked = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_SubPackageChecked { static constexpr ::std::uintptr_t rva = 0xE14D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SubPackageChecked"; using Fn = Fn_m_SubPackageChecked; };
    ::RPG::Client::Promises::IPromise* m_SubPackageChecked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_SUBPACKAGECHECKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_SUBPACKAGECHECKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckMissionRes = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckMissionRes { static constexpr ::std::uintptr_t rva = 0xE14D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckMissionRes"; using Fn = Fn_m_CheckMissionRes; };
    ::RPG::Client::Promises::IPromise* m_CheckMissionRes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_CHECKMISSIONRES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_CHECKMISSIONRES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Leave = ::System::Boolean (*)(void*, ::CFNBLNHMHGO*, const ::MethodInfo*);
    struct Hook_Leave { static constexpr ::std::uintptr_t rva = 0xE14D7D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Leave"; using Fn = Fn_Leave; };
    ::System::Boolean Leave(::CFNBLNHMHGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_LEAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CFNBLNHMHGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_LEAVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Leave(::CFNBLNHMHGO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetGamePhaseType = ::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*);
    struct Hook_GetGamePhaseType { static constexpr ::std::uintptr_t rva = 0xE14D8B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetGamePhaseType"; using Fn = Fn_GetGamePhaseType; };
    ::RPG::Client::GamePhaseType GetGamePhaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_GETGAMEPHASETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_GETGAMEPHASETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GamePhaseType CallVirtual_GetGamePhaseType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GamePhaseType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddHandlers { static constexpr ::std::uintptr_t rva = 0xE14BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddHandlers"; using Fn = Fn_m_AddHandlers; };
    ::System::Void m_AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CmdImportantPacketRecv = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CmdImportantPacketRecv { static constexpr ::std::uintptr_t rva = 0xE14D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CmdImportantPacketRecv"; using Fn = Fn_m_CmdImportantPacketRecv; };
    ::System::Void m_CmdImportantPacketRecv(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_CMDIMPORTANTPACKETRECV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_CMDIMPORTANTPACKETRECV_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetTimeOutTime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetTimeOutTime { static constexpr ::std::uintptr_t rva = 0xE14DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetTimeOutTime"; using Fn = Fn_ResetTimeOutTime; };
    ::System::Void ResetTimeOutTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_RESETTIMEOUTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_RESETTIMEOUTTIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnConfirmEnter = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnConfirmEnter { static constexpr ::std::uintptr_t rva = 0xE14DA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnConfirmEnter"; using Fn = Fn_m_OnConfirmEnter; };
    ::System::Void m_OnConfirmEnter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_ONCONFIRMENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_ONCONFIRMENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TrySaveSelectedServer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TrySaveSelectedServer { static constexpr ::std::uintptr_t rva = 0xE14DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TrySaveSelectedServer"; using Fn = Fn_m_TrySaveSelectedServer; };
    ::System::Void m_TrySaveSelectedServer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_TRYSAVESELECTEDSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_TRYSAVESELECTEDSERVER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoginReportMsg = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoginReportMsg { static constexpr ::std::uintptr_t rva = 0xE14DC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoginReportMsg"; using Fn = Fn_m_LoginReportMsg; };
    ::System::String* m_LoginReportMsg(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_LOGINREPORTMSG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_LOGINREPORTMSG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnNetContinue = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNetContinue { static constexpr ::std::uintptr_t rva = 0xE14E090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNetContinue"; using Fn = Fn_m_OnNetContinue; };
    ::System::Void m_OnNetContinue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_ONNETCONTINUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_ONNETCONTINUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartLogin = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartLogin { static constexpr ::std::uintptr_t rva = 0xE14E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartLogin"; using Fn = Fn_m_StartLogin; };
    ::RPG::Client::Promises::IPromise* m_StartLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_STARTLOGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_STARTLOGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PS_PSNCheck = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_PS_PSNCheck { static constexpr ::std::uintptr_t rva = 0xE14E7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PS_PSNCheck"; using Fn = Fn_PS_PSNCheck; };
    ::RPG::Client::Promises::IPromise* PS_PSNCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_PS_PSNCHECK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_PS_PSNCHECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReloadAssetRefManifest = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReloadAssetRefManifest { static constexpr ::std::uintptr_t rva = 0xE14E850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReloadAssetRefManifest"; using Fn = Fn_m_ReloadAssetRefManifest; };
    ::RPG::Client::Promises::IPromise* m_ReloadAssetRefManifest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_RELOADASSETREFMANIFEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_RELOADASSETREFMANIFEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FinishLogin = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_FinishLogin { static constexpr ::std::uintptr_t rva = 0xE14E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishLogin"; using Fn = Fn_FinishLogin; };
    ::RPG::Client::Promises::IPromise* FinishLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_FINISHLOGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_FINISHLOGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnterGame { static constexpr ::std::uintptr_t rva = 0xE14EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterGame"; using Fn = Fn_EnterGame; };
    ::System::Void EnterGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_ENTERGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_ENTERGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryQuitBattleWhenLogin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryQuitBattleWhenLogin { static constexpr ::std::uintptr_t rva = 0xE14EB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryQuitBattleWhenLogin"; using Fn = Fn_TryQuitBattleWhenLogin; };
    ::System::Void TryQuitBattleWhenLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_TRYQUITBATTLEWHENLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_TRYQUITBATTLEWHENLOGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoginExceptionHandler = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_LoginExceptionHandler { static constexpr ::std::uintptr_t rva = 0xE14ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoginExceptionHandler"; using Fn = Fn_m_LoginExceptionHandler; };
    ::System::Void m_LoginExceptionHandler(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_LOGINEXCEPTIONHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_LOGINEXCEPTIONHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnException = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_OnException { static constexpr ::std::uintptr_t rva = 0xE14EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnException"; using Fn = Fn_m_OnException; };
    ::System::Void m_OnException(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_ONEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_ONEXCEPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_SubPackageChecked_b_u_15_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SubPackageChecked_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0xE14F200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SubPackageChecked>b__15_0"; using Fn = Fn_u_u_SubPackageChecked_b_u_15_0; };
    ::System::Void u_u_SubPackageChecked_b_u_15_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_SUBPACKAGECHECKED_B_15_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_SUBPACKAGECHECKED_B_15_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnterGamePhase) == 0x60, "EnterGamePhase size mismatch");
static_assert(offsetof(EnterGamePhase, loginConfirmPromise) == 0x28, "EnterGamePhase.loginConfirmPromise offset mismatch");
static_assert(offsetof(EnterGamePhase, WaitPacketMap) == 0x30, "EnterGamePhase.WaitPacketMap offset mismatch");
static_assert(offsetof(EnterGamePhase, finishEnterAnimPromise) == 0x38, "EnterGamePhase.finishEnterAnimPromise offset mismatch");
static_assert(offsetof(EnterGamePhase, WaitPacketQueue) == 0x40, "EnterGamePhase.WaitPacketQueue offset mismatch");
static_assert(offsetof(EnterGamePhase, m_AudioInitCoroutine) == 0x48, "EnterGamePhase.m_AudioInitCoroutine offset mismatch");
static_assert(offsetof(EnterGamePhase, SubpackageSubmissionID) == 0x50, "EnterGamePhase.SubpackageSubmissionID offset mismatch");
static_assert(offsetof(EnterGamePhase, m_ConnectTimeOutTs) == 0x54, "EnterGamePhase.m_ConnectTimeOutTs offset mismatch");
static_assert(offsetof(EnterGamePhase, m_TimeOutSpan) == 0x58, "EnterGamePhase.m_TimeOutSpan offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
