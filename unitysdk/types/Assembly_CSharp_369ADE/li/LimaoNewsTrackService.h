#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xE79FE70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE7A07B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_SETLIMAONEWSTRACKSURVEY_OFFSET UNITYSDK_OFFSET(0xE7C45E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_GOTOSURVEYMISSIONTARGET_OFFSET UNITYSDK_OFFSET(0xE7A83E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_JUMPTOMISSIONTARGETUIPAGE_OFFSET UNITYSDK_OFFSET(0xE7C47C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_GOTOSURVEYMISSION_OFFSET UNITYSDK_OFFSET(0xE7C4A70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_GETENTRYIDBYFLOORID_OFFSET UNITYSDK_OFFSET(0xE7C4DC0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_BEGINTRACKOFFICE_OFFSET UNITYSDK_OFFSET(0xE7C4EF0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_ENDTRACKOFFICE_OFFSET UNITYSDK_OFFSET(0xE7C4700)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_REMOVEMAPSHOWICON_OFFSET UNITYSDK_OFFSET(0xE7C52E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_DOTRACKOFFICE_OFFSET UNITYSDK_OFFSET(0xE7C53E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_GETMAPICONINCARTOGRAPHY_OFFSET UNITYSDK_OFFSET(0xE7C5840)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_OPENMAPPAGE_OFFSET UNITYSDK_OFFSET(0xE7C5CE0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_ISDATAVALID_OFFSET UNITYSDK_OFFSET(0xE7C46A0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_ADDBILLBOARDINFO_OFFSET UNITYSDK_OFFSET(0xE7C60B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_REMOVEBILLBOARDINFO_OFFSET UNITYSDK_OFFSET(0xE7C5110)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_PREPARESUBMISSION_OFFSET UNITYSDK_OFFSET(0xE7C5060)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_GETPREPARESUBMISSIONLIST_OFFSET UNITYSDK_OFFSET(0xE7C65D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_GETFIRSTTRACKABLEDATA_OFFSET UNITYSDK_OFFSET(0xE7C5560)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_CLEARDATA_OFFSET UNITYSDK_OFFSET(0xE7C5390)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_ONFINISHSUBMISSION_OFFSET UNITYSDK_OFFSET(0xE7C6AB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_TRYTRACKNEXTENTITY_OFFSET UNITYSDK_OFFSET(0xE7C6C40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_ONREFRESHBILLBORDINFO_OFFSET UNITYSDK_OFFSET(0xE7C6E80)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_ONUPDATEMAPPINGINFOTRACE_OFFSET UNITYSDK_OFFSET(0xE7C7000)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_ONCLOSEBIGMAP_OFFSET UNITYSDK_OFFSET(0xE7C71D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_GETBILLBOARDCOMPONENT_OFFSET UNITYSDK_OFFSET(0xE7C6200)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_GOTOSURVEYMISSIONTARGET_B_3_0_OFFSET UNITYSDK_OFFSET(0xE7C72E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_DOTRACKOFFICE_B_10_0_OFFSET UNITYSDK_OFFSET(0xE7C7490)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_TRYTRACKNEXTENTITY_B_21_0_OFFSET UNITYSDK_OFFSET(0xE7C7690)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsTrackService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85027u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentLimaoTrackData = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentIcon = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentLimaoItem = 0x20u;
    static constexpr ::std::size_t kField_m_IsRemovingMapIcon = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE79FE70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE7A07B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SetLimaoNewsTrackSurvey = 0xE7C45E0u;
    static constexpr ::std::uintptr_t kRva_GotoSurveyMissionTarget = 0xE7A83E0u;
    static constexpr ::std::uintptr_t kRva_m_JumpToMissionTargetUiPage = 0xE7C47C0u;
    static constexpr ::std::uintptr_t kRva_GotoSurveyMission = 0xE7C4A70u;
    static constexpr ::std::uintptr_t kRva_m_GetEntryIDByFloorId = 0xE7C4DC0u;
    static constexpr ::std::uintptr_t kRva_BeginTrackOffice = 0xE7C4EF0u;
    static constexpr ::std::uintptr_t kRva_EndTrackOffice = 0xE7C4700u;
    static constexpr ::std::uintptr_t kRva_m_RemoveMapShowIcon = 0xE7C52E0u;
    static constexpr ::std::uintptr_t kRva_m_DoTrackOffice = 0xE7C53E0u;
    static constexpr ::std::uintptr_t kRva_m_GetMapIconInCartography = 0xE7C5840u;
    static constexpr ::std::uintptr_t kRva_m_OpenMapPage = 0xE7C5CE0u;
    static constexpr ::std::uintptr_t kRva_m_IsDataValid = 0xE7C46A0u;
    static constexpr ::std::uintptr_t kRva_m_AddBillboardInfo = 0xE7C60B0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveBillboardInfo = 0xE7C5110u;
    static constexpr ::std::uintptr_t kRva_m_PrepareSubMission = 0xE7C5060u;
    static constexpr ::std::uintptr_t kRva_m_GetPrepareSubMissionList = 0xE7C65D0u;
    static constexpr ::std::uintptr_t kRva_m_GetFirstTrackableData = 0xE7C5560u;
    static constexpr ::std::uintptr_t kRva_m_ClearData = 0xE7C5390u;
    static constexpr ::std::uintptr_t kRva_m_OnFinishSubMission = 0xE7C6AB0u;
    static constexpr ::std::uintptr_t kRva_m_TryTrackNextEntity = 0xE7C6C40u;
    static constexpr ::std::uintptr_t kRva_m_OnRefreshBillbordInfo = 0xE7C6E80u;
    static constexpr ::std::uintptr_t kRva_m_OnUpdateMappingInfoTrace = 0xE7C7000u;
    static constexpr ::std::uintptr_t kRva_m_OnCloseBigMap = 0xE7C71D0u;
    static constexpr ::std::uintptr_t kRva_m_GetBillboardComponent = 0xE7C6200u;
    static constexpr ::std::uintptr_t kRva_m_GotoSurveyMissionTarget_b_u_3_0 = 0xE7C72E0u;
    static constexpr ::std::uintptr_t kRva_u_u_DoTrackOffice_b_u_10_0 = 0xE7C7490u;
    static constexpr ::std::uintptr_t kRva_u_u_TryTrackNextEntity_b_u_21_0 = 0xE7C7690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsTrackService_TypeDefinitionIndex = 85027u;
#pragma pack(push, 1)
class LimaoNewsTrackService : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass15_0 = ::RPG::Client::LimaoNews::LimaoNewsTrackService__u_u_c_u_DisplayClass15_0;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::LimaoNews::LimaoNewsTrackService__u_u_c_u_DisplayClass7_0;
    ::ALOHJILIGNK* m_CurrentLimaoTrackData; // 0x10
    ::RPG::Client::IBigMapIcon* m_CurrentIcon; // 0x18
    ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem* m_CurrentLimaoItem; // 0x20
    ::System::Boolean m_IsRemovingMapIcon; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE79FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE7A07B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetLimaoNewsTrackSurvey = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem*, const ::MethodInfo*);
    struct Hook_SetLimaoNewsTrackSurvey { static constexpr ::std::uintptr_t rva = 0xE7C45E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLimaoNewsTrackSurvey"; using Fn = Fn_SetLimaoNewsTrackSurvey; };
    ::System::Void SetLimaoNewsTrackSurvey(::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_SETLIMAONEWSTRACKSURVEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_SETLIMAONEWSTRACKSURVEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GotoSurveyMissionTarget = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem*, const ::MethodInfo*);
    struct Hook_GotoSurveyMissionTarget { static constexpr ::std::uintptr_t rva = 0xE7A83E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GotoSurveyMissionTarget"; using Fn = Fn_GotoSurveyMissionTarget; };
    ::System::Void GotoSurveyMissionTarget(::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_GOTOSURVEYMISSIONTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_GOTOSURVEYMISSIONTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_JumpToMissionTargetUiPage = ::System::Void (*)(void*, ::RPG::GameCore::SubMissionInfoConfig*, const ::MethodInfo*);
    struct Hook_m_JumpToMissionTargetUiPage { static constexpr ::std::uintptr_t rva = 0xE7C47C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_JumpToMissionTargetUiPage"; using Fn = Fn_m_JumpToMissionTargetUiPage; };
    ::System::Void m_JumpToMissionTargetUiPage(::RPG::GameCore::SubMissionInfoConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_JUMPTOMISSIONTARGETUIPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SubMissionInfoConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_JUMPTOMISSIONTARGETUIPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GotoSurveyMission = ::System::Void (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*);
    struct Hook_GotoSurveyMission { static constexpr ::std::uintptr_t rva = 0xE7C4A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GotoSurveyMission"; using Fn = Fn_GotoSurveyMission; };
    ::System::Void GotoSurveyMission(::RPG::Client::SubMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_GOTOSURVEYMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_GOTOSURVEYMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetEntryIDByFloorId = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetEntryIDByFloorId { static constexpr ::std::uintptr_t rva = 0xE7C4DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEntryIDByFloorId"; using Fn = Fn_m_GetEntryIDByFloorId; };
    ::System::UInt32 m_GetEntryIDByFloorId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_GETENTRYIDBYFLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_GETENTRYIDBYFLOORID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BeginTrackOffice = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem*, const ::MethodInfo*);
    struct Hook_BeginTrackOffice { static constexpr ::std::uintptr_t rva = 0xE7C4EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginTrackOffice"; using Fn = Fn_BeginTrackOffice; };
    ::System::Void BeginTrackOffice(::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_BEGINTRACKOFFICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_BEGINTRACKOFFICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndTrackOffice = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndTrackOffice { static constexpr ::std::uintptr_t rva = 0xE7C4700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndTrackOffice"; using Fn = Fn_EndTrackOffice; };
    ::System::Void EndTrackOffice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_ENDTRACKOFFICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_ENDTRACKOFFICE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveMapShowIcon = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveMapShowIcon { static constexpr ::std::uintptr_t rva = 0xE7C52E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveMapShowIcon"; using Fn = Fn_m_RemoveMapShowIcon; };
    ::System::Void m_RemoveMapShowIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_REMOVEMAPSHOWICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_REMOVEMAPSHOWICON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoTrackOffice = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem*, const ::MethodInfo*);
    struct Hook_m_DoTrackOffice { static constexpr ::std::uintptr_t rva = 0xE7C53E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoTrackOffice"; using Fn = Fn_m_DoTrackOffice; };
    ::System::Void m_DoTrackOffice(::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_DOTRACKOFFICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_DOTRACKOFFICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMapIconInCartography = ::RPG::Client::IBigMapIcon* (*)(void*, ::RPG::Client::NavMap::ICartography*, ::ALOHJILIGNK*, const ::MethodInfo*);
    struct Hook_m_GetMapIconInCartography { static constexpr ::std::uintptr_t rva = 0xE7C5840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMapIconInCartography"; using Fn = Fn_m_GetMapIconInCartography; };
    ::RPG::Client::IBigMapIcon* m_GetMapIconInCartography(::RPG::Client::NavMap::ICartography* a1, ::ALOHJILIGNK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_GETMAPICONINCARTOGRAPHY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IBigMapIcon* (*)(void*, ::RPG::Client::NavMap::ICartography*, ::ALOHJILIGNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_GETMAPICONINCARTOGRAPHY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OpenMapPage = ::System::Void (*)(void*, ::RPG::Client::IBigMapIcon*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OpenMapPage { static constexpr ::std::uintptr_t rva = 0xE7C5CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OpenMapPage"; using Fn = Fn_m_OpenMapPage; };
    ::System::Void m_OpenMapPage(::RPG::Client::IBigMapIcon* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_OPENMAPPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IBigMapIcon*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_OPENMAPPAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsDataValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsDataValid { static constexpr ::std::uintptr_t rva = 0xE7C46A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsDataValid"; using Fn = Fn_m_IsDataValid; };
    ::System::Boolean m_IsDataValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_ISDATAVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_ISDATAVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddBillboardInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddBillboardInfo { static constexpr ::std::uintptr_t rva = 0xE7C60B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddBillboardInfo"; using Fn = Fn_m_AddBillboardInfo; };
    ::System::Void m_AddBillboardInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_ADDBILLBOARDINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_ADDBILLBOARDINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveBillboardInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveBillboardInfo { static constexpr ::std::uintptr_t rva = 0xE7C5110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveBillboardInfo"; using Fn = Fn_m_RemoveBillboardInfo; };
    ::System::Void m_RemoveBillboardInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_REMOVEBILLBOARDINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_REMOVEBILLBOARDINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrepareSubMission = ::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem*, const ::MethodInfo*);
    struct Hook_m_PrepareSubMission { static constexpr ::std::uintptr_t rva = 0xE7C5060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareSubMission"; using Fn = Fn_m_PrepareSubMission; };
    ::RPG::Client::Promises::IPromise* m_PrepareSubMission(::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_PREPARESUBMISSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_PREPARESUBMISSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPrepareSubMissionList = ::Il2CppList<::System::UInt32>* (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem*, const ::MethodInfo*);
    struct Hook_m_GetPrepareSubMissionList { static constexpr ::std::uintptr_t rva = 0xE7C65D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPrepareSubMissionList"; using Fn = Fn_m_GetPrepareSubMissionList; };
    ::Il2CppList<::System::UInt32>* m_GetPrepareSubMissionList(::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_GETPREPARESUBMISSIONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_GETPREPARESUBMISSIONLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFirstTrackableData = ::ALOHJILIGNK* (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetFirstTrackableData { static constexpr ::std::uintptr_t rva = 0xE7C5560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFirstTrackableData"; using Fn = Fn_m_GetFirstTrackableData; };
    ::ALOHJILIGNK* m_GetFirstTrackableData(::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_GETFIRSTTRACKABLEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALOHJILIGNK* (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_GETFIRSTTRACKABLEDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ClearData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearData { static constexpr ::std::uintptr_t rva = 0xE7C5390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearData"; using Fn = Fn_m_ClearData; };
    ::System::Void m_ClearData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_CLEARDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_CLEARDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFinishSubMission = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFinishSubMission { static constexpr ::std::uintptr_t rva = 0xE7C6AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinishSubMission"; using Fn = Fn_m_OnFinishSubMission; };
    ::System::Void m_OnFinishSubMission(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_ONFINISHSUBMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_ONFINISHSUBMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryTrackNextEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryTrackNextEntity { static constexpr ::std::uintptr_t rva = 0xE7C6C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryTrackNextEntity"; using Fn = Fn_m_TryTrackNextEntity; };
    ::System::Void m_TryTrackNextEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_TRYTRACKNEXTENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_TRYTRACKNEXTENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnRefreshBillbordInfo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRefreshBillbordInfo { static constexpr ::std::uintptr_t rva = 0xE7C6E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRefreshBillbordInfo"; using Fn = Fn_m_OnRefreshBillbordInfo; };
    ::System::Void m_OnRefreshBillbordInfo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_ONREFRESHBILLBORDINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_ONREFRESHBILLBORDINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUpdateMappingInfoTrace = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUpdateMappingInfoTrace { static constexpr ::std::uintptr_t rva = 0xE7C7000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUpdateMappingInfoTrace"; using Fn = Fn_m_OnUpdateMappingInfoTrace; };
    ::System::Void m_OnUpdateMappingInfoTrace(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_ONUPDATEMAPPINGINFOTRACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_ONUPDATEMAPPINGINFOTRACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCloseBigMap = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCloseBigMap { static constexpr ::std::uintptr_t rva = 0xE7C71D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCloseBigMap"; using Fn = Fn_m_OnCloseBigMap; };
    ::System::Void m_OnCloseBigMap(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_ONCLOSEBIGMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_ONCLOSEBIGMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetBillboardComponent = ::RPG::GameCore::BillboardComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBillboardComponent { static constexpr ::std::uintptr_t rva = 0xE7C6200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBillboardComponent"; using Fn = Fn_m_GetBillboardComponent; };
    ::RPG::GameCore::BillboardComponent* m_GetBillboardComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_GETBILLBOARDCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BillboardComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_GETBILLBOARDCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GotoSurveyMissionTarget_b_u_3_0 = ::System::Void (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*);
    struct Hook_m_GotoSurveyMissionTarget_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xE7C72E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GotoSurveyMissionTarget>b__3_0"; using Fn = Fn_m_GotoSurveyMissionTarget_b_u_3_0; };
    ::System::Void m_GotoSurveyMissionTarget_b_u_3_0(::RPG::Client::SubMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_GOTOSURVEYMISSIONTARGET_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_GOTOSURVEYMISSIONTARGET_B_3_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_DoTrackOffice_b_u_10_0 = ::System::Void (*)(void*, ::RPG::Client::NavMap::ICartography*, const ::MethodInfo*);
    struct Hook_u_u_DoTrackOffice_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xE7C7490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoTrackOffice>b__10_0"; using Fn = Fn_u_u_DoTrackOffice_b_u_10_0; };
    ::System::Void u_u_DoTrackOffice_b_u_10_0(::RPG::Client::NavMap::ICartography* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_DOTRACKOFFICE_B_10_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::ICartography*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_DOTRACKOFFICE_B_10_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_TryTrackNextEntity_b_u_21_0 = ::System::Void (*)(void*, ::RPG::Client::NavMap::ICartography*, const ::MethodInfo*);
    struct Hook_u_u_TryTrackNextEntity_b_u_21_0 { static constexpr ::std::uintptr_t rva = 0xE7C7690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryTrackNextEntity>b__21_0"; using Fn = Fn_u_u_TryTrackNextEntity_b_u_21_0; };
    ::System::Void u_u_TryTrackNextEntity_b_u_21_0(::RPG::Client::NavMap::ICartography* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_TRYTRACKNEXTENTITY_B_21_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::ICartography*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_TRYTRACKNEXTENTITY_B_21_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsTrackService) == 0x30, "LimaoNewsTrackService size mismatch");
static_assert(offsetof(LimaoNewsTrackService, m_CurrentLimaoTrackData) == 0x10, "LimaoNewsTrackService.m_CurrentLimaoTrackData offset mismatch");
static_assert(offsetof(LimaoNewsTrackService, m_CurrentIcon) == 0x18, "LimaoNewsTrackService.m_CurrentIcon offset mismatch");
static_assert(offsetof(LimaoNewsTrackService, m_CurrentLimaoItem) == 0x20, "LimaoNewsTrackService.m_CurrentLimaoItem offset mismatch");
static_assert(offsetof(LimaoNewsTrackService, m_IsRemovingMapIcon) == 0x28, "LimaoNewsTrackService.m_IsRemovingMapIcon offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
