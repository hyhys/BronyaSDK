#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_STORYLINEMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF5E7E50)
#define RPG_CLIENT_STORYLINEMODULE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xF5E7C80)
#define RPG_CLIENT_STORYLINEMODULE_GET_CURRENTLINE_OFFSET UNITYSDK_OFFSET(0xF5E7D00)
#define RPG_CLIENT_STORYLINEMODULE_GET_MAINLINE_OFFSET UNITYSDK_OFFSET(0xF5E7D40)
#define RPG_CLIENT_STORYLINEMODULE_SENDSTORYLINEDATA_OFFSET UNITYSDK_OFFSET(0xF5E7EC0)
#define RPG_CLIENT_STORYLINEMODULE_ISMAINLINE_OFFSET UNITYSDK_OFFSET(0xF5E8070)
#define RPG_CLIENT_STORYLINEMODULE_ISSTORYLINE_OFFSET UNITYSDK_OFFSET(0xF5E80C0)
#define RPG_CLIENT_STORYLINEMODULE_GETSTORYLINE_OFFSET UNITYSDK_OFFSET(0xF5E8150)
#define RPG_CLIENT_STORYLINEMODULE_SWITCHLINE_OFFSET UNITYSDK_OFFSET(0xF5E81A0)
#define RPG_CLIENT_STORYLINEMODULE_SWITCHLINE_OFFSET_2 UNITYSDK_OFFSET(0xF5E8210)
#define RPG_CLIENT_STORYLINEMODULE_SHOULDSHOWTEAMHINTEFFECT_OFFSET UNITYSDK_OFFSET(0xF5E8620)
#define RPG_CLIENT_STORYLINEMODULE_CLEARTEAMHINTEFFECTFLAG_OFFSET UNITYSDK_OFFSET(0xF5E8660)
#define RPG_CLIENT_STORYLINEMODULE_SETREPORTDATA_OFFSET UNITYSDK_OFFSET(0xF5E86A0)
#define RPG_CLIENT_STORYLINEMODULE_GETSWITCHABLELINES_OFFSET UNITYSDK_OFFSET(0xF5E8720)
#define RPG_CLIENT_STORYLINEMODULE_CANSWITCHTOOTHERLINE_OFFSET UNITYSDK_OFFSET(0xF5E8B30)
#define RPG_CLIENT_STORYLINEMODULE_CURRENTPLANECANSWITCHLINE_OFFSET UNITYSDK_OFFSET(0xF5E8C10)
#define RPG_CLIENT_STORYLINEMODULE_SETAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xF5E8DE0)
#define RPG_CLIENT_STORYLINEMODULE_TRYAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xF5E8E30)
#define RPG_CLIENT_STORYLINEMODULE_INITSTORYLINEBYSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xF5E8E90)
#define RPG_CLIENT_STORYLINEMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF5E8F90)
#define RPG_CLIENT_STORYLINEMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xF5E92B0)
#define RPG_CLIENT_STORYLINEMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF5E93F0)
#define RPG_CLIENT_STORYLINEMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF5E96B0)
#define RPG_CLIENT_STORYLINEMODULE_ONSTORYLINEINFOSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF5E9890)
#define RPG_CLIENT_STORYLINEMODULE_ONCHANGESTORYLINEFINISHSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF5E9B90)
#define RPG_CLIENT_STORYLINEMODULE_ONCMDGETBASICINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xF5E9DC0)
#define RPG_CLIENT_STORYLINEMODULE_ONCMDSTORYLINETRIALAVATARCHANGESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF5E9F20)
#define RPG_CLIENT_STORYLINEMODULE_ONHIDELOADINGPAGE_OFFSET UNITYSDK_OFFSET(0xF5EA780)
#define RPG_CLIENT_STORYLINEMODULE_ONMAINMISSIONFINISHED_OFFSET UNITYSDK_OFFSET(0xF5EA840)
#define RPG_CLIENT_STORYLINEMODULE_ONSUBMISSIONFINISHED_OFFSET UNITYSDK_OFFSET(0xF5EA8A0)
#define RPG_CLIENT_STORYLINEMODULE_ONSTORYLINEUPDATE_OFFSET UNITYSDK_OFFSET(0xF5E8F10)
#define RPG_CLIENT_STORYLINEMODULE_REFRESHSTORYLINESTATUS_OFFSET UNITYSDK_OFFSET(0xF5E9920)
#define RPG_CLIENT_STORYLINEMODULE_ONCONDITIONCHECKED_OFFSET UNITYSDK_OFFSET(0xF5EA9C0)
#define RPG_CLIENT_STORYLINEMODULE_INITSTORYLINES_OFFSET UNITYSDK_OFFSET(0xF5E8FE0)
#define RPG_CLIENT_STORYLINEMODULE_GETLINE_OFFSET UNITYSDK_OFFSET(0xF5E7D90)
#define RPG_CLIENT_STORYLINEMODULE_GETPREVIOUSSTORYLINE_OFFSET UNITYSDK_OFFSET(0xF5E8AD0)
#define RPG_CLIENT_STORYLINEMODULE_SWITCHLINETO_OFFSET UNITYSDK_OFFSET(0xF5EA900)
#define RPG_CLIENT_STORYLINEMODULE_SETUPSTORYLINELOADING_OFFSET UNITYSDK_OFFSET(0xF5EAD40)
#define RPG_CLIENT_STORYLINEMODULE_BEFORESWTICHLINE_OFFSET UNITYSDK_OFFSET(0xF5EAB40)
#define RPG_CLIENT_STORYLINEMODULE_ONSWITCHLINE_OFFSET UNITYSDK_OFFSET(0xF5EAC10)
#define RPG_CLIENT_STORYLINEMODULE_SETUPTOAST_OFFSET UNITYSDK_OFFSET(0xF5EAE90)
#define RPG_CLIENT_STORYLINEMODULE_SHOULDHIDESWITCHLINETOAST_OFFSET UNITYSDK_OFFSET(0xF5E9C20)

namespace RPG::Client {
namespace offsets {
struct StoryLineModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71140u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StoryLines = 0x10u;
    static constexpr ::std::size_t kField_m_StoryLine = 0x18u;
    static constexpr ::std::size_t kField_m_ReportData = 0x20u;
    static constexpr ::std::size_t kField_m_AutoShowAction = 0x28u;
    static constexpr ::std::size_t kField_m_SwitchLineCallback = 0x30u;
    static constexpr ::std::size_t kField_m_ShouldShowSwitchToast = 0x38u;
    static constexpr ::std::size_t kField_m_UseStoryLineLoading = 0x39u;
    static constexpr ::std::size_t kField_m_ShouldShowTeamHintEffect = 0x3Au;
    static constexpr ::std::size_t kField_m_PreviousStoryLineID = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5E7E50u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xF5E7C80u;
    static constexpr ::std::uintptr_t kRva_get_CurrentLine = 0xF5E7D00u;
    static constexpr ::std::uintptr_t kRva_get_MainLine = 0xF5E7D40u;
    static constexpr ::std::uintptr_t kRva_SendStoryLineData = 0xF5E7EC0u;
    static constexpr ::std::uintptr_t kRva_IsMainLine = 0xF5E8070u;
    static constexpr ::std::uintptr_t kRva_IsStoryLine = 0xF5E80C0u;
    static constexpr ::std::uintptr_t kRva_GetStoryLine = 0xF5E8150u;
    static constexpr ::std::uintptr_t kRva_SwitchLine = 0xF5E81A0u;
    static constexpr ::std::uintptr_t kRva_SwitchLine_2 = 0xF5E8210u;
    static constexpr ::std::uintptr_t kRva_ShouldShowTeamHintEffect = 0xF5E8620u;
    static constexpr ::std::uintptr_t kRva_ClearTeamHintEffectFlag = 0xF5E8660u;
    static constexpr ::std::uintptr_t kRva_SetReportData = 0xF5E86A0u;
    static constexpr ::std::uintptr_t kRva_GetSwitchableLines = 0xF5E8720u;
    static constexpr ::std::uintptr_t kRva_CanSwitchToOtherLine = 0xF5E8B30u;
    static constexpr ::std::uintptr_t kRva_CurrentPlaneCanSwitchLine = 0xF5E8C10u;
    static constexpr ::std::uintptr_t kRva_SetAutoShow = 0xF5E8DE0u;
    static constexpr ::std::uintptr_t kRva_TryAutoShow = 0xF5E8E30u;
    static constexpr ::std::uintptr_t kRva_InitStoryLineBySnapshot = 0xF5E8E90u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF5E8F90u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xF5E92B0u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xF5E93F0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xF5E96B0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_OnStoryLineInfoScNotify = 0xF5E9890u;
    static constexpr ::std::uintptr_t kRva_m_OnChangeStoryLineFinishScNotify = 0xF5E9B90u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetBasicInfoScRsp = 0xF5E9DC0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdStoryLineTrialAvatarChangeScNotify = 0xF5E9F20u;
    static constexpr ::std::uintptr_t kRva_m_OnHideLoadingPage = 0xF5EA780u;
    static constexpr ::std::uintptr_t kRva_m_OnMainMissionFinished = 0xF5EA840u;
    static constexpr ::std::uintptr_t kRva_m_OnSubMissionFinished = 0xF5EA8A0u;
    static constexpr ::std::uintptr_t kRva_m_OnStoryLineUpdate = 0xF5E8F10u;
    static constexpr ::std::uintptr_t kRva_m_RefreshStoryLineStatus = 0xF5E9920u;
    static constexpr ::std::uintptr_t kRva_m_OnConditionChecked = 0xF5EA9C0u;
    static constexpr ::std::uintptr_t kRva_m_InitStoryLines = 0xF5E8FE0u;
    static constexpr ::std::uintptr_t kRva_m_GetLine = 0xF5E7D90u;
    static constexpr ::std::uintptr_t kRva_m_GetPreviousStoryLine = 0xF5E8AD0u;
    static constexpr ::std::uintptr_t kRva_m_SwitchLineTo = 0xF5EA900u;
    static constexpr ::std::uintptr_t kRva_m_SetupStoryLineLoading = 0xF5EAD40u;
    static constexpr ::std::uintptr_t kRva_m_BeforeSwtichLine = 0xF5EAB40u;
    static constexpr ::std::uintptr_t kRva_m_OnSwitchLine = 0xF5EAC10u;
    static constexpr ::std::uintptr_t kRva_m_SetupToast = 0xF5EAE90u;
    static constexpr ::std::uintptr_t kRva_m_ShouldHideSwitchLineToast = 0xF5E9C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StoryLineModule_TypeDefinitionIndex = 71140u;
#pragma pack(push, 1)
class StoryLineModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::StoryLineModule__u_u_c;
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::StoryLineModule__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass37_0 = ::RPG::Client::StoryLineModule__u_u_c_u_DisplayClass37_0;
    ::Il2CppList<::RPG::Client::StoryLineData*>* m_StoryLines; // 0x10
    ::RPG::Client::StoryLineData* m_StoryLine; // 0x18
    ::GFNPHMMMEIL* m_ReportData; // 0x20
    ::System::Action* m_AutoShowAction; // 0x28
    ::System::Action* m_SwitchLineCallback; // 0x30
    ::System::Boolean m_ShouldShowSwitchToast; // 0x38
    ::System::Boolean m_UseStoryLineLoading; // 0x39
    ::System::Boolean m_ShouldShowTeamHintEffect; // 0x3A
    ::std::uint8_t _pad_0x3B[0x1];
    ::System::UInt32 m_PreviousStoryLineID; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5E7E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::StoryLineModule* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xF5E7C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::StoryLineModule* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StoryLineModule* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CurrentLine = ::RPG::Client::StoryLineData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentLine { static constexpr ::std::uintptr_t rva = 0xF5E7D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentLine"; using Fn = Fn_get_CurrentLine; };
    ::RPG::Client::StoryLineData* get_CurrentLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_GET_CURRENTLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StoryLineData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_GET_CURRENTLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainLine = ::RPG::Client::StoryLineData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainLine { static constexpr ::std::uintptr_t rva = 0xF5E7D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainLine"; using Fn = Fn_get_MainLine; };
    ::RPG::Client::StoryLineData* get_MainLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_GET_MAINLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StoryLineData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_GET_MAINLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SendStoryLineData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendStoryLineData { static constexpr ::std::uintptr_t rva = 0xF5E7EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendStoryLineData"; using Fn = Fn_SendStoryLineData; };
    ::System::Void SendStoryLineData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_SENDSTORYLINEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_SENDSTORYLINEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsMainLine = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsMainLine { static constexpr ::std::uintptr_t rva = 0xF5E8070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMainLine"; using Fn = Fn_IsMainLine; };
    ::System::Boolean IsMainLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_ISMAINLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_ISMAINLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsStoryLine = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsStoryLine { static constexpr ::std::uintptr_t rva = 0xF5E80C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStoryLine"; using Fn = Fn_IsStoryLine; };
    ::System::Boolean IsStoryLine(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_ISSTORYLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_ISSTORYLINE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStoryLine = ::RPG::Client::StoryLineData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStoryLine { static constexpr ::std::uintptr_t rva = 0xF5E8150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStoryLine"; using Fn = Fn_GetStoryLine; };
    ::RPG::Client::StoryLineData* GetStoryLine(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_GETSTORYLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StoryLineData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_GETSTORYLINE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwitchLine = ::System::Void (*)(void*, ::System::UInt32, ::System::Action*, const ::MethodInfo*);
    struct Hook_SwitchLine { static constexpr ::std::uintptr_t rva = 0xF5E81A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchLine"; using Fn = Fn_SwitchLine; };
    ::System::Void SwitchLine(::System::UInt32 a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_SWITCHLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_SWITCHLINE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SwitchLine_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SwitchLine_2 { static constexpr ::std::uintptr_t rva = 0xF5E8210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchLine"; using Fn = Fn_SwitchLine_2; };
    ::System::Void SwitchLine_2(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Action* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_SWITCHLINE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_SWITCHLINE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ShouldShowTeamHintEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldShowTeamHintEffect { static constexpr ::std::uintptr_t rva = 0xF5E8620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldShowTeamHintEffect"; using Fn = Fn_ShouldShowTeamHintEffect; };
    ::System::Boolean ShouldShowTeamHintEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_SHOULDSHOWTEAMHINTEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_SHOULDSHOWTEAMHINTEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearTeamHintEffectFlag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearTeamHintEffectFlag { static constexpr ::std::uintptr_t rva = 0xF5E8660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearTeamHintEffectFlag"; using Fn = Fn_ClearTeamHintEffectFlag; };
    ::System::Void ClearTeamHintEffectFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_CLEARTEAMHINTEFFECTFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_CLEARTEAMHINTEFFECTFLAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetReportData = ::System::Void (*)(void*, ::RPG::Client::StoryLineSwitchReason, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetReportData { static constexpr ::std::uintptr_t rva = 0xF5E86A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetReportData"; using Fn = Fn_SetReportData; };
    ::System::Void SetReportData(::RPG::Client::StoryLineSwitchReason a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_SETREPORTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::StoryLineSwitchReason, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_SETREPORTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSwitchableLines = ::Il2CppList<::RPG::Client::StoryLineData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSwitchableLines { static constexpr ::std::uintptr_t rva = 0xF5E8720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSwitchableLines"; using Fn = Fn_GetSwitchableLines; };
    ::Il2CppList<::RPG::Client::StoryLineData*>* GetSwitchableLines(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_GETSWITCHABLELINES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::StoryLineData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_GETSWITCHABLELINES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanSwitchToOtherLine = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanSwitchToOtherLine { static constexpr ::std::uintptr_t rva = 0xF5E8B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanSwitchToOtherLine"; using Fn = Fn_CanSwitchToOtherLine; };
    ::System::Boolean CanSwitchToOtherLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_CANSWITCHTOOTHERLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_CANSWITCHTOOTHERLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CurrentPlaneCanSwitchLine = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CurrentPlaneCanSwitchLine { static constexpr ::std::uintptr_t rva = 0xF5E8C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentPlaneCanSwitchLine"; using Fn = Fn_CurrentPlaneCanSwitchLine; };
    ::System::Boolean CurrentPlaneCanSwitchLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_CURRENTPLANECANSWITCHLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_CURRENTPLANECANSWITCHLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAutoShow = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetAutoShow { static constexpr ::std::uintptr_t rva = 0xF5E8DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAutoShow"; using Fn = Fn_SetAutoShow; };
    ::System::Void SetAutoShow(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_SETAUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_SETAUTOSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryAutoShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAutoShow { static constexpr ::std::uintptr_t rva = 0xF5E8E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoShow"; using Fn = Fn_TryAutoShow; };
    ::System::Void TryAutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_TRYAUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_TRYAUTOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitStoryLineBySnapshot = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_InitStoryLineBySnapshot { static constexpr ::std::uintptr_t rva = 0xF5E8E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitStoryLineBySnapshot"; using Fn = Fn_InitStoryLineBySnapshot; };
    ::System::Void InitStoryLineBySnapshot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_INITSTORYLINEBYSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_INITSTORYLINEBYSNAPSHOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF5E8F90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xF5E92B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF5E93F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF5E96B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnStoryLineInfoScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnStoryLineInfoScNotify { static constexpr ::std::uintptr_t rva = 0xF5E9890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStoryLineInfoScNotify"; using Fn = Fn_m_OnStoryLineInfoScNotify; };
    ::System::Void m_OnStoryLineInfoScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_ONSTORYLINEINFOSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_ONSTORYLINEINFOSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnChangeStoryLineFinishScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChangeStoryLineFinishScNotify { static constexpr ::std::uintptr_t rva = 0xF5E9B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChangeStoryLineFinishScNotify"; using Fn = Fn_m_OnChangeStoryLineFinishScNotify; };
    ::System::Void m_OnChangeStoryLineFinishScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_ONCHANGESTORYLINEFINISHSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_ONCHANGESTORYLINEFINISHSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdGetBasicInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetBasicInfoScRsp { static constexpr ::std::uintptr_t rva = 0xF5E9DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetBasicInfoScRsp"; using Fn = Fn_m_OnCmdGetBasicInfoScRsp; };
    ::System::Void m_OnCmdGetBasicInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_ONCMDGETBASICINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_ONCMDGETBASICINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdStoryLineTrialAvatarChangeScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdStoryLineTrialAvatarChangeScNotify { static constexpr ::std::uintptr_t rva = 0xF5E9F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdStoryLineTrialAvatarChangeScNotify"; using Fn = Fn_m_OnCmdStoryLineTrialAvatarChangeScNotify; };
    ::System::Void m_OnCmdStoryLineTrialAvatarChangeScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_ONCMDSTORYLINETRIALAVATARCHANGESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_ONCMDSTORYLINETRIALAVATARCHANGESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnHideLoadingPage = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnHideLoadingPage { static constexpr ::std::uintptr_t rva = 0xF5EA780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHideLoadingPage"; using Fn = Fn_m_OnHideLoadingPage; };
    ::System::Void m_OnHideLoadingPage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_ONHIDELOADINGPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_ONHIDELOADINGPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMainMissionFinished = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMainMissionFinished { static constexpr ::std::uintptr_t rva = 0xF5EA840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMainMissionFinished"; using Fn = Fn_m_OnMainMissionFinished; };
    ::System::Void m_OnMainMissionFinished(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_ONMAINMISSIONFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_ONMAINMISSIONFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSubMissionFinished = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSubMissionFinished { static constexpr ::std::uintptr_t rva = 0xF5EA8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSubMissionFinished"; using Fn = Fn_m_OnSubMissionFinished; };
    ::System::Void m_OnSubMissionFinished(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_ONSUBMISSIONFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_ONSUBMISSIONFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStoryLineUpdate = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnStoryLineUpdate { static constexpr ::std::uintptr_t rva = 0xF5E8F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStoryLineUpdate"; using Fn = Fn_m_OnStoryLineUpdate; };
    ::System::Void m_OnStoryLineUpdate(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_ONSTORYLINEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_ONSTORYLINEUPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshStoryLineStatus = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshStoryLineStatus { static constexpr ::std::uintptr_t rva = 0xF5E9920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshStoryLineStatus"; using Fn = Fn_m_RefreshStoryLineStatus; };
    ::System::Void m_RefreshStoryLineStatus(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_REFRESHSTORYLINESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_REFRESHSTORYLINESTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnConditionChecked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnConditionChecked { static constexpr ::std::uintptr_t rva = 0xF5EA9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnConditionChecked"; using Fn = Fn_m_OnConditionChecked; };
    ::System::Void m_OnConditionChecked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_ONCONDITIONCHECKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_ONCONDITIONCHECKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitStoryLines = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitStoryLines { static constexpr ::std::uintptr_t rva = 0xF5E8FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitStoryLines"; using Fn = Fn_m_InitStoryLines; };
    ::System::Void m_InitStoryLines(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_INITSTORYLINES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_INITSTORYLINES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetLine = ::RPG::Client::StoryLineData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetLine { static constexpr ::std::uintptr_t rva = 0xF5E7D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLine"; using Fn = Fn_m_GetLine; };
    ::RPG::Client::StoryLineData* m_GetLine(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_GETLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StoryLineData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_GETLINE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPreviousStoryLine = ::RPG::Client::StoryLineData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetPreviousStoryLine { static constexpr ::std::uintptr_t rva = 0xF5E8AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPreviousStoryLine"; using Fn = Fn_m_GetPreviousStoryLine; };
    ::RPG::Client::StoryLineData* m_GetPreviousStoryLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_GETPREVIOUSSTORYLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StoryLineData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_GETPREVIOUSSTORYLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SwitchLineTo = ::System::Void (*)(void*, ::RPG::Client::StoryLineData*, const ::MethodInfo*);
    struct Hook_m_SwitchLineTo { static constexpr ::std::uintptr_t rva = 0xF5EA900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwitchLineTo"; using Fn = Fn_m_SwitchLineTo; };
    ::System::Void m_SwitchLineTo(::RPG::Client::StoryLineData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_SWITCHLINETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::StoryLineData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_SWITCHLINETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupStoryLineLoading = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetupStoryLineLoading { static constexpr ::std::uintptr_t rva = 0xF5EAD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupStoryLineLoading"; using Fn = Fn_m_SetupStoryLineLoading; };
    ::System::Void m_SetupStoryLineLoading(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_SETUPSTORYLINELOADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_SETUPSTORYLINELOADING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BeforeSwtichLine = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BeforeSwtichLine { static constexpr ::std::uintptr_t rva = 0xF5EAB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BeforeSwtichLine"; using Fn = Fn_m_BeforeSwtichLine; };
    ::System::Void m_BeforeSwtichLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_BEFORESWTICHLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_BEFORESWTICHLINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSwitchLine = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnSwitchLine { static constexpr ::std::uintptr_t rva = 0xF5EAC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSwitchLine"; using Fn = Fn_m_OnSwitchLine; };
    ::System::Void m_OnSwitchLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_ONSWITCHLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_ONSWITCHLINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupToast = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupToast { static constexpr ::std::uintptr_t rva = 0xF5EAE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupToast"; using Fn = Fn_m_SetupToast; };
    ::System::Void m_SetupToast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_SETUPTOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_SETUPTOAST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShouldHideSwitchLineToast = ::System::Boolean (*)(void*, ::ELGBFAEBOCN*, const ::MethodInfo*);
    struct Hook_m_ShouldHideSwitchLineToast { static constexpr ::std::uintptr_t rva = 0xF5E9C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShouldHideSwitchLineToast"; using Fn = Fn_m_ShouldHideSwitchLineToast; };
    ::System::Boolean m_ShouldHideSwitchLineToast(::ELGBFAEBOCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_SHOULDHIDESWITCHLINETOAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ELGBFAEBOCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_SHOULDHIDESWITCHLINETOAST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StoryLineModule) == 0x40, "StoryLineModule size mismatch");
static_assert(offsetof(StoryLineModule, m_StoryLines) == 0x10, "StoryLineModule.m_StoryLines offset mismatch");
static_assert(offsetof(StoryLineModule, m_StoryLine) == 0x18, "StoryLineModule.m_StoryLine offset mismatch");
static_assert(offsetof(StoryLineModule, m_ReportData) == 0x20, "StoryLineModule.m_ReportData offset mismatch");
static_assert(offsetof(StoryLineModule, m_AutoShowAction) == 0x28, "StoryLineModule.m_AutoShowAction offset mismatch");
static_assert(offsetof(StoryLineModule, m_SwitchLineCallback) == 0x30, "StoryLineModule.m_SwitchLineCallback offset mismatch");
static_assert(offsetof(StoryLineModule, m_ShouldShowSwitchToast) == 0x38, "StoryLineModule.m_ShouldShowSwitchToast offset mismatch");
static_assert(offsetof(StoryLineModule, m_UseStoryLineLoading) == 0x39, "StoryLineModule.m_UseStoryLineLoading offset mismatch");
static_assert(offsetof(StoryLineModule, m_ShouldShowTeamHintEffect) == 0x3A, "StoryLineModule.m_ShouldShowTeamHintEffect offset mismatch");
static_assert(offsetof(StoryLineModule, m_PreviousStoryLineID) == 0x3C, "StoryLineModule.m_PreviousStoryLineID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
