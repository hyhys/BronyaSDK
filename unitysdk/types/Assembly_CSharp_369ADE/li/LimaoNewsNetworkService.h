#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHPMNMMGLHI.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xE79FCF0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSGETDATA_OFFSET UNITYSDK_OFFSET(0xE7A0BF0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_REFRESHLIMAONEWSOFFICESURVEYWITHFILTER_OFFSET UNITYSDK_OFFSET(0xE7A0D00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSCOMPLETEOFFICESURVEYLISTCSREQ_OFFSET UNITYSDK_OFFSET(0xE7A0F80)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSSUBMITISSUECSREQ_OFFSET UNITYSDK_OFFSET(0xE7A1010)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSSUBMITPOSTCSREQ_OFFSET UNITYSDK_OFFSET(0xE7A1230)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSFINISHCLIENTREPLYCSREQ_OFFSET UNITYSDK_OFFSET(0xE7A13F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSSETMAINPAGEFLAGCSREQ_OFFSET UNITYSDK_OFFSET(0xE7A15E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSTRACKSURVEYCSREQ_OFFSET UNITYSDK_OFFSET(0xE7A1720)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSUPVOTEINTERVIEW_OFFSET UNITYSDK_OFFSET(0xE7A1900)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSUPVOTEPOST_OFFSET UNITYSDK_OFFSET(0xE7A1A60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSFINISHCLIENTEVENTCSREQ_OFFSET UNITYSDK_OFFSET(0xE7A1BC0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSFINISHCLIENTMESSAGECSREQ_OFFSET UNITYSDK_OFFSET(0xE79F750)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSFINISHEMPLOYEECHECKCSREQ_OFFSET UNITYSDK_OFFSET(0xE7A1D20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSREPORTEMPLOYEECHECKREFRESHCSREQ_OFFSET UNITYSDK_OFFSET(0xE7A1DD0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSSTARTWORKCSREQ_OFFSET UNITYSDK_OFFSET(0xE7A1E60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSFINISHCLIENTMESSAGECSREQ_OFFSET_2 UNITYSDK_OFFSET(0xE7A1F10)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSFINISHPLANPHASECSREQ_OFFSET UNITYSDK_OFFSET(0xE7A2020)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSFINISHFINALPERFORMANCECSREQ_OFFSET UNITYSDK_OFFSET(0xE7A20D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_ONLIMAONEWSDATACHANGESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xE7A2170)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_ONLIMAONEWSDATAITEMCHANGE_OFFSET UNITYSDK_OFFSET(0xE7A2590)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSGETDATA_B_1_0_OFFSET UNITYSDK_OFFSET(0xE7A3E90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSSUBMITISSUECSREQ_B_4_0_OFFSET UNITYSDK_OFFSET(0xE7A4DC0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSSUBMITPOSTCSREQ_B_5_0_OFFSET UNITYSDK_OFFSET(0xE7A4E70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSSETMAINPAGEFLAGCSREQ_B_7_0_OFFSET UNITYSDK_OFFSET(0xE7A4F80)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSUPVOTEINTERVIEW_B_9_0_OFFSET UNITYSDK_OFFSET(0xE7A4FE0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSUPVOTEPOST_B_10_0_OFFSET UNITYSDK_OFFSET(0xE7A5050)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSFINISHCLIENTEVENTCSREQ_B_11_0_OFFSET UNITYSDK_OFFSET(0xE7A5170)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSFINISHCLIENTMESSAGECSREQ_B_12_0_OFFSET UNITYSDK_OFFSET(0xE7A51C0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsNetworkService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85010u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LimaoNewsModule = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE79FCF0u;
    static constexpr ::std::uintptr_t kRva_SendLimaoNewsGetData = 0xE7A0BF0u;
    static constexpr ::std::uintptr_t kRva_RefreshLimaoNewsOfficeSurveyWithFilter = 0xE7A0D00u;
    static constexpr ::std::uintptr_t kRva_SendLimaoNewsCompleteOfficeSurveyListCsReq = 0xE7A0F80u;
    static constexpr ::std::uintptr_t kRva_SendLimaoNewsSubmitIssueCsReq = 0xE7A1010u;
    static constexpr ::std::uintptr_t kRva_SendLimaoNewsSubmitPostCsReq = 0xE7A1230u;
    static constexpr ::std::uintptr_t kRva_SendLimaoNewsFinishClientReplyCsReq = 0xE7A13F0u;
    static constexpr ::std::uintptr_t kRva_SendLimaoNewsSetMainPageFlagCsReq = 0xE7A15E0u;
    static constexpr ::std::uintptr_t kRva_SendLimaoNewsTrackSurveyCsReq = 0xE7A1720u;
    static constexpr ::std::uintptr_t kRva_SendLimaoNewsUpvoteInterview = 0xE7A1900u;
    static constexpr ::std::uintptr_t kRva_SendLimaoNewsUpvotePost = 0xE7A1A60u;
    static constexpr ::std::uintptr_t kRva_SendLimaoNewsFinishClientEventCsReq = 0xE7A1BC0u;
    static constexpr ::std::uintptr_t kRva_SendLimaoNewsFinishClientMessageCsReq = 0xE79F750u;
    static constexpr ::std::uintptr_t kRva_SendLimaoNewsFinishEmployeeCheckCsReq = 0xE7A1D20u;
    static constexpr ::std::uintptr_t kRva_SendLimaoNewsReportEmployeeCheckRefreshCsReq = 0xE7A1DD0u;
    static constexpr ::std::uintptr_t kRva_SendLimaoNewsStartWorkCsReq = 0xE7A1E60u;
    static constexpr ::std::uintptr_t kRva_SendLimaoNewsFinishClientMessageCsReq_2 = 0xE7A1F10u;
    static constexpr ::std::uintptr_t kRva_SendLimaoNewsFinishPlanPhaseCsReq = 0xE7A2020u;
    static constexpr ::std::uintptr_t kRva_SendLimaoNewsFinishFinalPerformanceCsReq = 0xE7A20D0u;
    static constexpr ::std::uintptr_t kRva_m_OnLimaoNewsDataChangeScNotify = 0xE7A2170u;
    static constexpr ::std::uintptr_t kRva_m_OnLimaoNewsDataItemChange = 0xE7A2590u;
    static constexpr ::std::uintptr_t kRva_m_SendLimaoNewsGetData_b_u_1_0 = 0xE7A3E90u;
    static constexpr ::std::uintptr_t kRva_m_SendLimaoNewsSubmitIssueCsReq_b_u_4_0 = 0xE7A4DC0u;
    static constexpr ::std::uintptr_t kRva_m_SendLimaoNewsSubmitPostCsReq_b_u_5_0 = 0xE7A4E70u;
    static constexpr ::std::uintptr_t kRva_m_SendLimaoNewsSetMainPageFlagCsReq_b_u_7_0 = 0xE7A4F80u;
    static constexpr ::std::uintptr_t kRva_m_SendLimaoNewsUpvoteInterview_b_u_9_0 = 0xE7A4FE0u;
    static constexpr ::std::uintptr_t kRva_m_SendLimaoNewsUpvotePost_b_u_10_0 = 0xE7A5050u;
    static constexpr ::std::uintptr_t kRva_m_SendLimaoNewsFinishClientEventCsReq_b_u_11_0 = 0xE7A5170u;
    static constexpr ::std::uintptr_t kRva_m_SendLimaoNewsFinishClientMessageCsReq_b_u_12_0 = 0xE7A51C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsNetworkService_TypeDefinitionIndex = 85010u;
#pragma pack(push, 1)
class LimaoNewsNetworkService : public ::BHPMNMMGLHI {
public:
    using u_u_c = ::RPG::Client::LimaoNews::LimaoNewsNetworkService__u_u_c;
    ::RPG::Client::LimaoNews::LimaoNewsModule* m_LimaoNewsModule; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsModule*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE79FCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LimaoNews::LimaoNewsModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendLimaoNewsGetData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendLimaoNewsGetData { static constexpr ::std::uintptr_t rva = 0xE7A0BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendLimaoNewsGetData"; using Fn = Fn_SendLimaoNewsGetData; };
    ::System::Void SendLimaoNewsGetData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSGETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSGETDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshLimaoNewsOfficeSurveyWithFilter = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::NMCBKMBDILL>*, const ::MethodInfo*);
    struct Hook_RefreshLimaoNewsOfficeSurveyWithFilter { static constexpr ::std::uintptr_t rva = 0xE7A0D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshLimaoNewsOfficeSurveyWithFilter"; using Fn = Fn_RefreshLimaoNewsOfficeSurveyWithFilter; };
    ::System::Void RefreshLimaoNewsOfficeSurveyWithFilter(::Il2CppList<::System::UInt32>* a1, ::Il2CppList<::System::UInt32>* a2, ::Il2CppList<::NMCBKMBDILL>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_REFRESHLIMAONEWSOFFICESURVEYWITHFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::NMCBKMBDILL>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_REFRESHLIMAONEWSOFFICESURVEYWITHFILTER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SendLimaoNewsCompleteOfficeSurveyListCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendLimaoNewsCompleteOfficeSurveyListCsReq { static constexpr ::std::uintptr_t rva = 0xE7A0F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendLimaoNewsCompleteOfficeSurveyListCsReq"; using Fn = Fn_SendLimaoNewsCompleteOfficeSurveyListCsReq; };
    ::System::Void SendLimaoNewsCompleteOfficeSurveyListCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSCOMPLETEOFFICESURVEYLISTCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSCOMPLETEOFFICESURVEYLISTCSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendLimaoNewsSubmitIssueCsReq = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendLimaoNewsSubmitIssueCsReq { static constexpr ::std::uintptr_t rva = 0xE7A1010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendLimaoNewsSubmitIssueCsReq"; using Fn = Fn_SendLimaoNewsSubmitIssueCsReq; };
    ::System::Void SendLimaoNewsSubmitIssueCsReq(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSSUBMITISSUECSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSSUBMITISSUECSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendLimaoNewsSubmitPostCsReq = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendLimaoNewsSubmitPostCsReq { static constexpr ::std::uintptr_t rva = 0xE7A1230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendLimaoNewsSubmitPostCsReq"; using Fn = Fn_SendLimaoNewsSubmitPostCsReq; };
    ::System::Void SendLimaoNewsSubmitPostCsReq(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSSUBMITPOSTCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSSUBMITPOSTCSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendLimaoNewsFinishClientReplyCsReq = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendLimaoNewsFinishClientReplyCsReq { static constexpr ::std::uintptr_t rva = 0xE7A13F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendLimaoNewsFinishClientReplyCsReq"; using Fn = Fn_SendLimaoNewsFinishClientReplyCsReq; };
    ::System::Void SendLimaoNewsFinishClientReplyCsReq(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSFINISHCLIENTREPLYCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSFINISHCLIENTREPLYCSREQ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendLimaoNewsSetMainPageFlagCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendLimaoNewsSetMainPageFlagCsReq { static constexpr ::std::uintptr_t rva = 0xE7A15E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendLimaoNewsSetMainPageFlagCsReq"; using Fn = Fn_SendLimaoNewsSetMainPageFlagCsReq; };
    ::System::Void SendLimaoNewsSetMainPageFlagCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSSETMAINPAGEFLAGCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSSETMAINPAGEFLAGCSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendLimaoNewsTrackSurveyCsReq = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendLimaoNewsTrackSurveyCsReq { static constexpr ::std::uintptr_t rva = 0xE7A1720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendLimaoNewsTrackSurveyCsReq"; using Fn = Fn_SendLimaoNewsTrackSurveyCsReq; };
    ::System::Void SendLimaoNewsTrackSurveyCsReq(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSTRACKSURVEYCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSTRACKSURVEYCSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendLimaoNewsUpvoteInterview = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SendLimaoNewsUpvoteInterview { static constexpr ::std::uintptr_t rva = 0xE7A1900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendLimaoNewsUpvoteInterview"; using Fn = Fn_SendLimaoNewsUpvoteInterview; };
    ::System::Void SendLimaoNewsUpvoteInterview(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSUPVOTEINTERVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSUPVOTEINTERVIEW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendLimaoNewsUpvotePost = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SendLimaoNewsUpvotePost { static constexpr ::std::uintptr_t rva = 0xE7A1A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendLimaoNewsUpvotePost"; using Fn = Fn_SendLimaoNewsUpvotePost; };
    ::System::Void SendLimaoNewsUpvotePost(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSUPVOTEPOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSUPVOTEPOST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendLimaoNewsFinishClientEventCsReq = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendLimaoNewsFinishClientEventCsReq { static constexpr ::std::uintptr_t rva = 0xE7A1BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendLimaoNewsFinishClientEventCsReq"; using Fn = Fn_SendLimaoNewsFinishClientEventCsReq; };
    ::System::Void SendLimaoNewsFinishClientEventCsReq(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSFINISHCLIENTEVENTCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSFINISHCLIENTEVENTCSREQ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendLimaoNewsFinishClientMessageCsReq = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendLimaoNewsFinishClientMessageCsReq { static constexpr ::std::uintptr_t rva = 0xE79F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendLimaoNewsFinishClientMessageCsReq"; using Fn = Fn_SendLimaoNewsFinishClientMessageCsReq; };
    ::System::Void SendLimaoNewsFinishClientMessageCsReq(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSFINISHCLIENTMESSAGECSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSFINISHCLIENTMESSAGECSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendLimaoNewsFinishEmployeeCheckCsReq = ::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendLimaoNewsFinishEmployeeCheckCsReq { static constexpr ::std::uintptr_t rva = 0xE7A1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendLimaoNewsFinishEmployeeCheckCsReq"; using Fn = Fn_SendLimaoNewsFinishEmployeeCheckCsReq; };
    ::Il2CppObject* SendLimaoNewsFinishEmployeeCheckCsReq(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSFINISHEMPLOYEECHECKCSREQ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSFINISHEMPLOYEECHECKCSREQ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendLimaoNewsReportEmployeeCheckRefreshCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendLimaoNewsReportEmployeeCheckRefreshCsReq { static constexpr ::std::uintptr_t rva = 0xE7A1DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendLimaoNewsReportEmployeeCheckRefreshCsReq"; using Fn = Fn_SendLimaoNewsReportEmployeeCheckRefreshCsReq; };
    ::System::Void SendLimaoNewsReportEmployeeCheckRefreshCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSREPORTEMPLOYEECHECKREFRESHCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSREPORTEMPLOYEECHECKREFRESHCSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendLimaoNewsStartWorkCsReq = ::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendLimaoNewsStartWorkCsReq { static constexpr ::std::uintptr_t rva = 0xE7A1E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendLimaoNewsStartWorkCsReq"; using Fn = Fn_SendLimaoNewsStartWorkCsReq; };
    ::Il2CppObject* SendLimaoNewsStartWorkCsReq(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSSTARTWORKCSREQ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSSTARTWORKCSREQ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendLimaoNewsFinishClientMessageCsReq_2 = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SendLimaoNewsFinishClientMessageCsReq_2 { static constexpr ::std::uintptr_t rva = 0xE7A1F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendLimaoNewsFinishClientMessageCsReq"; using Fn = Fn_SendLimaoNewsFinishClientMessageCsReq_2; };
    ::System::Void SendLimaoNewsFinishClientMessageCsReq_2(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSFINISHCLIENTMESSAGECSREQ_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSFINISHCLIENTMESSAGECSREQ_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendLimaoNewsFinishPlanPhaseCsReq = ::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendLimaoNewsFinishPlanPhaseCsReq { static constexpr ::std::uintptr_t rva = 0xE7A2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendLimaoNewsFinishPlanPhaseCsReq"; using Fn = Fn_SendLimaoNewsFinishPlanPhaseCsReq; };
    ::Il2CppObject* SendLimaoNewsFinishPlanPhaseCsReq(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSFINISHPLANPHASECSREQ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSFINISHPLANPHASECSREQ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendLimaoNewsFinishFinalPerformanceCsReq = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendLimaoNewsFinishFinalPerformanceCsReq { static constexpr ::std::uintptr_t rva = 0xE7A20D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendLimaoNewsFinishFinalPerformanceCsReq"; using Fn = Fn_SendLimaoNewsFinishFinalPerformanceCsReq; };
    ::Il2CppObject* SendLimaoNewsFinishFinalPerformanceCsReq(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSFINISHFINALPERFORMANCECSREQ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSFINISHFINALPERFORMANCECSREQ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLimaoNewsDataChangeScNotify = ::System::Void (*)(void*, ::System::UInt16, ::PNALNDONMCK*, const ::MethodInfo*);
    struct Hook_m_OnLimaoNewsDataChangeScNotify { static constexpr ::std::uintptr_t rva = 0xE7A2170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLimaoNewsDataChangeScNotify"; using Fn = Fn_m_OnLimaoNewsDataChangeScNotify; };
    ::System::Void m_OnLimaoNewsDataChangeScNotify(::System::UInt16 a1, ::PNALNDONMCK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_ONLIMAONEWSDATACHANGESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::PNALNDONMCK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_ONLIMAONEWSDATACHANGESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnLimaoNewsDataItemChange = ::System::Void (*)(void*, ::OCEAHPDAPFC*, const ::MethodInfo*);
    struct Hook_m_OnLimaoNewsDataItemChange { static constexpr ::std::uintptr_t rva = 0xE7A2590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLimaoNewsDataItemChange"; using Fn = Fn_m_OnLimaoNewsDataItemChange; };
    ::System::Void m_OnLimaoNewsDataItemChange(::OCEAHPDAPFC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_ONLIMAONEWSDATAITEMCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCEAHPDAPFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_ONLIMAONEWSDATAITEMCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendLimaoNewsGetData_b_u_1_0 = ::System::Void (*)(void*, ::JKHGDJGBHCD*, const ::MethodInfo*);
    struct Hook_m_SendLimaoNewsGetData_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xE7A3E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendLimaoNewsGetData>b__1_0"; using Fn = Fn_m_SendLimaoNewsGetData_b_u_1_0; };
    ::System::Void m_SendLimaoNewsGetData_b_u_1_0(::JKHGDJGBHCD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSGETDATA_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JKHGDJGBHCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSGETDATA_B_1_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendLimaoNewsSubmitIssueCsReq_b_u_4_0 = ::System::Void (*)(void*, ::OFDMHDODALP*, const ::MethodInfo*);
    struct Hook_m_SendLimaoNewsSubmitIssueCsReq_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xE7A4DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendLimaoNewsSubmitIssueCsReq>b__4_0"; using Fn = Fn_m_SendLimaoNewsSubmitIssueCsReq_b_u_4_0; };
    ::System::Void m_SendLimaoNewsSubmitIssueCsReq_b_u_4_0(::OFDMHDODALP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSSUBMITISSUECSREQ_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OFDMHDODALP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSSUBMITISSUECSREQ_B_4_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendLimaoNewsSubmitPostCsReq_b_u_5_0 = ::System::Void (*)(void*, ::MAGMMMINOAJ*, const ::MethodInfo*);
    struct Hook_m_SendLimaoNewsSubmitPostCsReq_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xE7A4E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendLimaoNewsSubmitPostCsReq>b__5_0"; using Fn = Fn_m_SendLimaoNewsSubmitPostCsReq_b_u_5_0; };
    ::System::Void m_SendLimaoNewsSubmitPostCsReq_b_u_5_0(::MAGMMMINOAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSSUBMITPOSTCSREQ_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MAGMMMINOAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSSUBMITPOSTCSREQ_B_5_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendLimaoNewsSetMainPageFlagCsReq_b_u_7_0 = ::System::Void (*)(void*, ::LJCBIAEMLDN*, const ::MethodInfo*);
    struct Hook_m_SendLimaoNewsSetMainPageFlagCsReq_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xE7A4F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendLimaoNewsSetMainPageFlagCsReq>b__7_0"; using Fn = Fn_m_SendLimaoNewsSetMainPageFlagCsReq_b_u_7_0; };
    ::System::Void m_SendLimaoNewsSetMainPageFlagCsReq_b_u_7_0(::LJCBIAEMLDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSSETMAINPAGEFLAGCSREQ_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJCBIAEMLDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSSETMAINPAGEFLAGCSREQ_B_7_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendLimaoNewsUpvoteInterview_b_u_9_0 = ::System::Void (*)(void*, ::KBAKBMGBNOL*, const ::MethodInfo*);
    struct Hook_m_SendLimaoNewsUpvoteInterview_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xE7A4FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendLimaoNewsUpvoteInterview>b__9_0"; using Fn = Fn_m_SendLimaoNewsUpvoteInterview_b_u_9_0; };
    ::System::Void m_SendLimaoNewsUpvoteInterview_b_u_9_0(::KBAKBMGBNOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSUPVOTEINTERVIEW_B_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KBAKBMGBNOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSUPVOTEINTERVIEW_B_9_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendLimaoNewsUpvotePost_b_u_10_0 = ::System::Void (*)(void*, ::DDAPICMFDAB*, const ::MethodInfo*);
    struct Hook_m_SendLimaoNewsUpvotePost_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xE7A5050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendLimaoNewsUpvotePost>b__10_0"; using Fn = Fn_m_SendLimaoNewsUpvotePost_b_u_10_0; };
    ::System::Void m_SendLimaoNewsUpvotePost_b_u_10_0(::DDAPICMFDAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSUPVOTEPOST_B_10_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDAPICMFDAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSUPVOTEPOST_B_10_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendLimaoNewsFinishClientEventCsReq_b_u_11_0 = ::System::Void (*)(void*, ::CPGFNBBIGLH*, const ::MethodInfo*);
    struct Hook_m_SendLimaoNewsFinishClientEventCsReq_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xE7A5170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendLimaoNewsFinishClientEventCsReq>b__11_0"; using Fn = Fn_m_SendLimaoNewsFinishClientEventCsReq_b_u_11_0; };
    ::System::Void m_SendLimaoNewsFinishClientEventCsReq_b_u_11_0(::CPGFNBBIGLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSFINISHCLIENTEVENTCSREQ_B_11_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CPGFNBBIGLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSFINISHCLIENTEVENTCSREQ_B_11_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendLimaoNewsFinishClientMessageCsReq_b_u_12_0 = ::System::Void (*)(void*, ::GHBKJLIHHGJ*, const ::MethodInfo*);
    struct Hook_m_SendLimaoNewsFinishClientMessageCsReq_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xE7A51C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendLimaoNewsFinishClientMessageCsReq>b__12_0"; using Fn = Fn_m_SendLimaoNewsFinishClientMessageCsReq_b_u_12_0; };
    ::System::Void m_SendLimaoNewsFinishClientMessageCsReq_b_u_12_0(::GHBKJLIHHGJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSFINISHCLIENTMESSAGECSREQ_B_12_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHBKJLIHHGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_SENDLIMAONEWSFINISHCLIENTMESSAGECSREQ_B_12_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsNetworkService) == 0x28, "LimaoNewsNetworkService size mismatch");
static_assert(offsetof(LimaoNewsNetworkService, m_LimaoNewsModule) == 0x20, "LimaoNewsNetworkService.m_LimaoNewsModule offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
