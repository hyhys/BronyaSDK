#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xE79FD60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE7A0630)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_REBUILDSURVEYITEMSBYRECOMMENDID_OFFSET UNITYSDK_OFFSET(0xE7A3430)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_GETCUROFFICESURVEYS_OFFSET UNITYSDK_OFFSET(0xE7A7C20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_GETSURVEYITEMSTATETAGVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7A7C60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_ISOFFICESURVEYFINISH_OFFSET UNITYSDK_OFFSET(0xE7A7EF0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_ISOFFICESURVEYSHOW_OFFSET UNITYSDK_OFFSET(0xE7A7F70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_ISANYSURVEYCANSHOW_OFFSET UNITYSDK_OFFSET(0xE7A8000)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_GETSHOWSURVEYTOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xE7A8050)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_ISFINISHEDALLSURVEY_OFFSET UNITYSDK_OFFSET(0xE7A81C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_GOTOSURVEYMISSIONPAGE_OFFSET UNITYSDK_OFFSET(0xE7A8320)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_GETSURVEYDISPLAYREWARDID_OFFSET UNITYSDK_OFFSET(0xE7A8570)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_ISSURVEYHIDEREWARDAFTERSTART_OFFSET UNITYSDK_OFFSET(0xE7A85E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_GETSURVEYITEMSTATETAG_OFFSET UNITYSDK_OFFSET(0xE7A8670)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_GETSURVEYITEMSTATETAG_OFFSET_2 UNITYSDK_OFFSET(0xE7A7D00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_REFRESHCUROFFICESURVEY_OFFSET UNITYSDK_OFFSET(0xE7A2F40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_SETRECOMMENDSURVEYID_OFFSET UNITYSDK_OFFSET(0xE7A4950)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_DISPOSECUROFFICESURVEYS_OFFSET UNITYSDK_OFFSET(0xE7A7A50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_GET_RECOMMENDSERVICEID_OFFSET UNITYSDK_OFFSET(0xE7A86D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_SET_RECOMMENDSERVICEID_OFFSET UNITYSDK_OFFSET(0xE7A86E0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsOfficeSurveyService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85015u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConditionService = 0x10u;
    static constexpr ::std::size_t kField_m_CurOfficeSurveyItems = 0x18u;
    static constexpr ::std::size_t kField_m_RecommendServiceID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE79FD60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE7A0630u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_RebuildSurveyItemsByRecommendID = 0xE7A3430u;
    static constexpr ::std::uintptr_t kRva_GetCurOfficeSurveys = 0xE7A7C20u;
    static constexpr ::std::uintptr_t kRva_GetSurveyItemStateTagViewModel = 0xE7A7C60u;
    static constexpr ::std::uintptr_t kRva_IsOfficeSurveyFinish = 0xE7A7EF0u;
    static constexpr ::std::uintptr_t kRva_IsOfficeSurveyShow = 0xE7A7F70u;
    static constexpr ::std::uintptr_t kRva_IsAnySurveyCanShow = 0xE7A8000u;
    static constexpr ::std::uintptr_t kRva_GetShowSurveyTotalCount = 0xE7A8050u;
    static constexpr ::std::uintptr_t kRva_IsFinishedAllSurvey = 0xE7A81C0u;
    static constexpr ::std::uintptr_t kRva_GotoSurveyMissionPage = 0xE7A8320u;
    static constexpr ::std::uintptr_t kRva_GetSurveyDisplayRewardID = 0xE7A8570u;
    static constexpr ::std::uintptr_t kRva_IsSurveyHideRewardAfterStart = 0xE7A85E0u;
    static constexpr ::std::uintptr_t kRva_GetSurveyItemStateTag = 0xE7A8670u;
    static constexpr ::std::uintptr_t kRva_GetSurveyItemStateTag_2 = 0xE7A7D00u;
    static constexpr ::std::uintptr_t kRva_RefreshCurOfficeSurvey = 0xE7A2F40u;
    static constexpr ::std::uintptr_t kRva_SetRecommendSurveyID = 0xE7A4950u;
    static constexpr ::std::uintptr_t kRva_m_DisposeCurOfficeSurveys = 0xE7A7A50u;
    static constexpr ::std::uintptr_t kRva_get_RecommendServiceID = 0xE7A86D0u;
    static constexpr ::std::uintptr_t kRva_set_RecommendServiceID = 0xE7A86E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsOfficeSurveyService_TypeDefinitionIndex = 85015u;
#pragma pack(push, 1)
class LimaoNewsOfficeSurveyService : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyService__u_u_c_u_DisplayClass2_0;
    ::GIFMNJNCIEF* m_ConditionService; // 0x10
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem*>* m_CurOfficeSurveyItems; // 0x18
    ::System::UInt32 m_RecommendServiceID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GIFMNJNCIEF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE79FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GIFMNJNCIEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIFMNJNCIEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE7A0630u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_RebuildSurveyItemsByRecommendID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RebuildSurveyItemsByRecommendID { static constexpr ::std::uintptr_t rva = 0xE7A3430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebuildSurveyItemsByRecommendID"; using Fn = Fn_RebuildSurveyItemsByRecommendID; };
    ::System::Void RebuildSurveyItemsByRecommendID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_REBUILDSURVEYITEMSBYRECOMMENDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_REBUILDSURVEYITEMSBYRECOMMENDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurOfficeSurveys = ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurOfficeSurveys { static constexpr ::std::uintptr_t rva = 0xE7A7C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurOfficeSurveys"; using Fn = Fn_GetCurOfficeSurveys; };
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem*>* GetCurOfficeSurveys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_GETCUROFFICESURVEYS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_GETCUROFFICESURVEYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSurveyItemStateTagViewModel = ::RPG::Client::LimaoNews::LimaoNewsStateTagViewModel* (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem*, const ::MethodInfo*);
    struct Hook_GetSurveyItemStateTagViewModel { static constexpr ::std::uintptr_t rva = 0xE7A7C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSurveyItemStateTagViewModel"; using Fn = Fn_GetSurveyItemStateTagViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsStateTagViewModel* GetSurveyItemStateTagViewModel(::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_GETSURVEYITEMSTATETAGVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsStateTagViewModel* (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_GETSURVEYITEMSTATETAGVIEWMODEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsOfficeSurveyFinish = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsOfficeSurveyFinish { static constexpr ::std::uintptr_t rva = 0xE7A7EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOfficeSurveyFinish"; using Fn = Fn_IsOfficeSurveyFinish; };
    ::System::Boolean IsOfficeSurveyFinish(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_ISOFFICESURVEYFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_ISOFFICESURVEYFINISH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsOfficeSurveyShow = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsOfficeSurveyShow { static constexpr ::std::uintptr_t rva = 0xE7A7F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOfficeSurveyShow"; using Fn = Fn_IsOfficeSurveyShow; };
    ::System::Boolean IsOfficeSurveyShow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_ISOFFICESURVEYSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_ISOFFICESURVEYSHOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAnySurveyCanShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAnySurveyCanShow { static constexpr ::std::uintptr_t rva = 0xE7A8000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAnySurveyCanShow"; using Fn = Fn_IsAnySurveyCanShow; };
    ::System::Boolean IsAnySurveyCanShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_ISANYSURVEYCANSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_ISANYSURVEYCANSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShowSurveyTotalCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowSurveyTotalCount { static constexpr ::std::uintptr_t rva = 0xE7A8050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowSurveyTotalCount"; using Fn = Fn_GetShowSurveyTotalCount; };
    ::System::Int32 GetShowSurveyTotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_GETSHOWSURVEYTOTALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_GETSHOWSURVEYTOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFinishedAllSurvey = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinishedAllSurvey { static constexpr ::std::uintptr_t rva = 0xE7A81C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinishedAllSurvey"; using Fn = Fn_IsFinishedAllSurvey; };
    ::System::Boolean IsFinishedAllSurvey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_ISFINISHEDALLSURVEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_ISFINISHEDALLSURVEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GotoSurveyMissionPage = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GotoSurveyMissionPage { static constexpr ::std::uintptr_t rva = 0xE7A8320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GotoSurveyMissionPage"; using Fn = Fn_GotoSurveyMissionPage; };
    ::System::Void GotoSurveyMissionPage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_GOTOSURVEYMISSIONPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_GOTOSURVEYMISSIONPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSurveyDisplayRewardID = ::System::UInt32 (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem*, const ::MethodInfo*);
    struct Hook_GetSurveyDisplayRewardID { static constexpr ::std::uintptr_t rva = 0xE7A8570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSurveyDisplayRewardID"; using Fn = Fn_GetSurveyDisplayRewardID; };
    ::System::UInt32 GetSurveyDisplayRewardID(::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_GETSURVEYDISPLAYREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_GETSURVEYDISPLAYREWARDID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSurveyHideRewardAfterStart = ::System::Boolean (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem*, const ::MethodInfo*);
    struct Hook_IsSurveyHideRewardAfterStart { static constexpr ::std::uintptr_t rva = 0xE7A85E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSurveyHideRewardAfterStart"; using Fn = Fn_IsSurveyHideRewardAfterStart; };
    ::System::Boolean IsSurveyHideRewardAfterStart(::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_ISSURVEYHIDEREWARDAFTERSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_ISSURVEYHIDEREWARDAFTERSTART_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSurveyItemStateTag = ::RPG::Client::LimaoNews::LimaoNewsStateTag (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSurveyItemStateTag { static constexpr ::std::uintptr_t rva = 0xE7A8670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSurveyItemStateTag"; using Fn = Fn_GetSurveyItemStateTag; };
    ::RPG::Client::LimaoNews::LimaoNewsStateTag GetSurveyItemStateTag(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_GETSURVEYITEMSTATETAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsStateTag (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_GETSURVEYITEMSTATETAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSurveyItemStateTag_2 = ::RPG::Client::LimaoNews::LimaoNewsStateTag (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem*, const ::MethodInfo*);
    struct Hook_GetSurveyItemStateTag_2 { static constexpr ::std::uintptr_t rva = 0xE7A7D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSurveyItemStateTag"; using Fn = Fn_GetSurveyItemStateTag_2; };
    ::RPG::Client::LimaoNews::LimaoNewsStateTag GetSurveyItemStateTag_2(::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_GETSURVEYITEMSTATETAG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsStateTag (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_GETSURVEYITEMSTATETAG_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshCurOfficeSurvey = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RefreshCurOfficeSurvey { static constexpr ::std::uintptr_t rva = 0xE7A2F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCurOfficeSurvey"; using Fn = Fn_RefreshCurOfficeSurvey; };
    ::System::Void RefreshCurOfficeSurvey(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_REFRESHCUROFFICESURVEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_REFRESHCUROFFICESURVEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRecommendSurveyID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetRecommendSurveyID { static constexpr ::std::uintptr_t rva = 0xE7A4950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRecommendSurveyID"; using Fn = Fn_SetRecommendSurveyID; };
    ::System::Void SetRecommendSurveyID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_SETRECOMMENDSURVEYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_SETRECOMMENDSURVEYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DisposeCurOfficeSurveys = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeCurOfficeSurveys { static constexpr ::std::uintptr_t rva = 0xE7A7A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeCurOfficeSurveys"; using Fn = Fn_m_DisposeCurOfficeSurveys; };
    ::System::Void m_DisposeCurOfficeSurveys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_DISPOSECUROFFICESURVEYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_DISPOSECUROFFICESURVEYS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendServiceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendServiceID { static constexpr ::std::uintptr_t rva = 0xE7A86D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendServiceID"; using Fn = Fn_get_RecommendServiceID; };
    ::System::UInt32 get_RecommendServiceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_GET_RECOMMENDSERVICEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_GET_RECOMMENDSERVICEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecommendServiceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RecommendServiceID { static constexpr ::std::uintptr_t rva = 0xE7A86E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecommendServiceID"; using Fn = Fn_set_RecommendServiceID; };
    ::System::Void set_RecommendServiceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_SET_RECOMMENDSERVICEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYSERVICE_SET_RECOMMENDSERVICEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsOfficeSurveyService) == 0x28, "LimaoNewsOfficeSurveyService size mismatch");
static_assert(offsetof(LimaoNewsOfficeSurveyService, m_ConditionService) == 0x10, "LimaoNewsOfficeSurveyService.m_ConditionService offset mismatch");
static_assert(offsetof(LimaoNewsOfficeSurveyService, m_CurOfficeSurveyItems) == 0x18, "LimaoNewsOfficeSurveyService.m_CurOfficeSurveyItems offset mismatch");
static_assert(offsetof(LimaoNewsOfficeSurveyService, m_RecommendServiceID_k_u_BackingField) == 0x20, "LimaoNewsOfficeSurveyService.m_RecommendServiceID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
