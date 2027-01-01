#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE7A8D10)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_GETSHOWITEMS_OFFSET UNITYSDK_OFFSET(0xE7A8E40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_ISFINISHEDALLSURVEY_OFFSET UNITYSDK_OFFSET(0xE7A8EC0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_ISANYSURVEYCANSHOW_OFFSET UNITYSDK_OFFSET(0xE7A8F20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_GETTOTALSHOWCOUNT_OFFSET UNITYSDK_OFFSET(0xE7A8FB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_REFRESHSELECTEDFILTER_OFFSET UNITYSDK_OFFSET(0xE7A9010)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_REFRESHOFFICESURVEYBYFILTER_OFFSET UNITYSDK_OFFSET(0xE7A9240)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_GETFILTERSURVEYTYPEDATAS_OFFSET UNITYSDK_OFFSET(0xE7A92B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_GETFILTERLOCATIONDATAS_OFFSET UNITYSDK_OFFSET(0xE7A94E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_GETFILTERSTATES_OFFSET UNITYSDK_OFFSET(0xE7A9710)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_FIXCOMPLETEOFFICESURVEYLIST_OFFSET UNITYSDK_OFFSET(0xE7A99F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_GET_RECOMMENDSERVICEID_OFFSET UNITYSDK_OFFSET(0xE7A9A50)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsOfficeSurveyViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85127u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SelectedLocationIDs = 0x20u;
    static constexpr ::std::size_t kField_m_SelectedStates = 0x28u;
    static constexpr ::std::size_t kField_m_Module = 0x30u;
    static constexpr ::std::size_t kField_m_SelectedSurveyTypes = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7A8D10u;
    static constexpr ::std::uintptr_t kRva_GetShowItems = 0xE7A8E40u;
    static constexpr ::std::uintptr_t kRva_IsFinishedAllSurvey = 0xE7A8EC0u;
    static constexpr ::std::uintptr_t kRva_IsAnySurveyCanShow = 0xE7A8F20u;
    static constexpr ::std::uintptr_t kRva_GetTotalShowCount = 0xE7A8FB0u;
    static constexpr ::std::uintptr_t kRva_RefreshSelectedFilter = 0xE7A9010u;
    static constexpr ::std::uintptr_t kRva_RefreshOfficeSurveyByFilter = 0xE7A9240u;
    static constexpr ::std::uintptr_t kRva_GetFilterSurveyTypeDatas = 0xE7A92B0u;
    static constexpr ::std::uintptr_t kRva_GetFilterLocationDatas = 0xE7A94E0u;
    static constexpr ::std::uintptr_t kRva_GetFilterStates = 0xE7A9710u;
    static constexpr ::std::uintptr_t kRva_FixCompleteOfficeSurveyList = 0xE7A99F0u;
    static constexpr ::std::uintptr_t kRva_get_RecommendServiceID = 0xE7A9A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsOfficeSurveyViewModel_TypeDefinitionIndex = 85127u;
#pragma pack(push, 1)
class LimaoNewsOfficeSurveyViewModel : public ::Sofa::BaseViewModel {
public:
    ::Il2CppList<::System::UInt32>* m_SelectedLocationIDs; // 0x20
    ::Il2CppList<::NMCBKMBDILL>* m_SelectedStates; // 0x28
    ::RPG::Client::LimaoNews::LimaoNewsModule* m_Module; // 0x30
    ::Il2CppList<::System::UInt32>* m_SelectedSurveyTypes; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsModule*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7A8D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LimaoNews::LimaoNewsModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetShowItems = ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowItems { static constexpr ::std::uintptr_t rva = 0xE7A8E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowItems"; using Fn = Fn_GetShowItems; };
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem*>* GetShowItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_GETSHOWITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_GETSHOWITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFinishedAllSurvey = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinishedAllSurvey { static constexpr ::std::uintptr_t rva = 0xE7A8EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinishedAllSurvey"; using Fn = Fn_IsFinishedAllSurvey; };
    ::System::Boolean IsFinishedAllSurvey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_ISFINISHEDALLSURVEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_ISFINISHEDALLSURVEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAnySurveyCanShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAnySurveyCanShow { static constexpr ::std::uintptr_t rva = 0xE7A8F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAnySurveyCanShow"; using Fn = Fn_IsAnySurveyCanShow; };
    ::System::Boolean IsAnySurveyCanShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_ISANYSURVEYCANSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_ISANYSURVEYCANSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTotalShowCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTotalShowCount { static constexpr ::std::uintptr_t rva = 0xE7A8FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalShowCount"; using Fn = Fn_GetTotalShowCount; };
    ::System::Int32 GetTotalShowCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_GETTOTALSHOWCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_GETTOTALSHOWCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshSelectedFilter = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::LimaoNewsOfficeSurveyType>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::NMCBKMBDILL>*, const ::MethodInfo*);
    struct Hook_RefreshSelectedFilter { static constexpr ::std::uintptr_t rva = 0xE7A9010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshSelectedFilter"; using Fn = Fn_RefreshSelectedFilter; };
    ::System::Void RefreshSelectedFilter(::Il2CppList<::RPG::GameCore::LimaoNewsOfficeSurveyType>* a1, ::Il2CppList<::System::UInt32>* a2, ::Il2CppList<::NMCBKMBDILL>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_REFRESHSELECTEDFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::LimaoNewsOfficeSurveyType>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::NMCBKMBDILL>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_REFRESHSELECTEDFILTER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RefreshOfficeSurveyByFilter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshOfficeSurveyByFilter { static constexpr ::std::uintptr_t rva = 0xE7A9240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshOfficeSurveyByFilter"; using Fn = Fn_RefreshOfficeSurveyByFilter; };
    ::System::Void RefreshOfficeSurveyByFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_REFRESHOFFICESURVEYBYFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_REFRESHOFFICESURVEYBYFILTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFilterSurveyTypeDatas = ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyTypeData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFilterSurveyTypeDatas { static constexpr ::std::uintptr_t rva = 0xE7A92B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFilterSurveyTypeDatas"; using Fn = Fn_GetFilterSurveyTypeDatas; };
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyTypeData*>* GetFilterSurveyTypeDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_GETFILTERSURVEYTYPEDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyTypeData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_GETFILTERSURVEYTYPEDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFilterLocationDatas = ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsLocationData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFilterLocationDatas { static constexpr ::std::uintptr_t rva = 0xE7A94E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFilterLocationDatas"; using Fn = Fn_GetFilterLocationDatas; };
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsLocationData*>* GetFilterLocationDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_GETFILTERLOCATIONDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsLocationData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_GETFILTERLOCATIONDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFilterStates = ::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFilterStates { static constexpr ::std::uintptr_t rva = 0xE7A9710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFilterStates"; using Fn = Fn_GetFilterStates; };
    ::Il2CppList<::Il2CppObject*>* GetFilterStates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_GETFILTERSTATES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_GETFILTERSTATES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FixCompleteOfficeSurveyList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixCompleteOfficeSurveyList { static constexpr ::std::uintptr_t rva = 0xE7A99F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixCompleteOfficeSurveyList"; using Fn = Fn_FixCompleteOfficeSurveyList; };
    ::System::Void FixCompleteOfficeSurveyList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_FIXCOMPLETEOFFICESURVEYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_FIXCOMPLETEOFFICESURVEYLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendServiceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendServiceID { static constexpr ::std::uintptr_t rva = 0xE7A9A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendServiceID"; using Fn = Fn_get_RecommendServiceID; };
    ::System::UInt32 get_RecommendServiceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_GET_RECOMMENDSERVICEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYVIEWMODEL_GET_RECOMMENDSERVICEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsOfficeSurveyViewModel) == 0x40, "LimaoNewsOfficeSurveyViewModel size mismatch");
static_assert(offsetof(LimaoNewsOfficeSurveyViewModel, m_SelectedLocationIDs) == 0x20, "LimaoNewsOfficeSurveyViewModel.m_SelectedLocationIDs offset mismatch");
static_assert(offsetof(LimaoNewsOfficeSurveyViewModel, m_SelectedStates) == 0x28, "LimaoNewsOfficeSurveyViewModel.m_SelectedStates offset mismatch");
static_assert(offsetof(LimaoNewsOfficeSurveyViewModel, m_Module) == 0x30, "LimaoNewsOfficeSurveyViewModel.m_Module offset mismatch");
static_assert(offsetof(LimaoNewsOfficeSurveyViewModel, m_SelectedSurveyTypes) == 0x38, "LimaoNewsOfficeSurveyViewModel.m_SelectedSurveyTypes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
