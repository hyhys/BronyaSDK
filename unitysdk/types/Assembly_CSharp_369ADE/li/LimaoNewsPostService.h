#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xE79FDA0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE7A0680)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_REFRESHSUBMITTEDPOSTS_OFFSET UNITYSDK_OFFSET(0xE7A49A0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_ONCHANGEPOST_OFFSET UNITYSDK_OFFSET(0xE7A2C30)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_REFRESHSUBMITTEDPOST_OFFSET UNITYSDK_OFFSET(0xE7A4EF0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_REFRESHPOSTUPVOTE_OFFSET UNITYSDK_OFFSET(0xE7A50D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_GETALLSHOWPOSTS_OFFSET UNITYSDK_OFFSET(0xE7B96D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_GETTOPCANSUBMITPOSTDATA_OFFSET UNITYSDK_OFFSET(0xE7B99E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_GETALLCANSUBMITPOSTS_OFFSET UNITYSDK_OFFSET(0xE7B9B60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_REFRESHCANSUBMITPOSTIDS_OFFSET UNITYSDK_OFFSET(0xE7A2CC0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_HASCANSUBMITPOST_OFFSET UNITYSDK_OFFSET(0xE7B9D60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_ISPOSTCANSUBMIT_OFFSET UNITYSDK_OFFSET(0xE7B9950)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_GETNEWPOSTCOUNT_OFFSET UNITYSDK_OFFSET(0xE7B9DC0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_ISNEWPOST_OFFSET UNITYSDK_OFFSET(0xE7B9F40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_CLEARNEW_OFFSET UNITYSDK_OFFSET(0xE7BA070)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_ISPOSTCANREPLAY_OFFSET UNITYSDK_OFFSET(0xE7BA1D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_ISPOSTCANGOTOSURVEY_OFFSET UNITYSDK_OFFSET(0xE7BA260)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_GOTOPOSTTRACKSURVEYMISSION_OFFSET UNITYSDK_OFFSET(0xE7BA2F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_GETPOSTSTATETAGVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7BA360)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_CREATECOMMENTVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xE7BA4A0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_SETCOMMENTTONEXTSTATE_OFFSET UNITYSDK_OFFSET(0xE7BAC60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_ISCANSHOWQUICKPOSTSUBMIT_OFFSET UNITYSDK_OFFSET(0xE7BAE10)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_RECORDPOSTLOCALCHANGESTATE_OFFSET UNITYSDK_OFFSET(0xE7BAEB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_REMOVEPOSTLOCALCHANGESTATE_OFFSET UNITYSDK_OFFSET(0xE7B94C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_ISPOSTLOCALCHANGESTATE_OFFSET UNITYSDK_OFFSET(0xE7BAF30)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_GETORCREATEPOSTDATA_OFFSET UNITYSDK_OFFSET(0xE7B9550)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_TRYGETPOSTDATA_OFFSET UNITYSDK_OFFSET(0xE7BB060)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_GETPOSTDATA_OFFSET UNITYSDK_OFFSET(0xE7BAF90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_GETCOMMENTSTATEROW_OFFSET UNITYSDK_OFFSET(0xE7BAB70)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsPostService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85021u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LocalChangeStatePostIDs = 0x10u;
    static constexpr ::std::size_t kField_m_SurveyService = 0x18u;
    static constexpr ::std::size_t kField_m_AllPostDatas = 0x20u;
    static constexpr ::std::size_t kField_m_ConditionService = 0x28u;
    static constexpr ::std::size_t kField_m_CanSubmitPostIDs = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE79FDA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE7A0680u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_RefreshSubmittedPosts = 0xE7A49A0u;
    static constexpr ::std::uintptr_t kRva_OnChangePost = 0xE7A2C30u;
    static constexpr ::std::uintptr_t kRva_RefreshSubmittedPost = 0xE7A4EF0u;
    static constexpr ::std::uintptr_t kRva_RefreshPostUpvote = 0xE7A50D0u;
    static constexpr ::std::uintptr_t kRva_GetAllShowPosts = 0xE7B96D0u;
    static constexpr ::std::uintptr_t kRva_GetTopCanSubmitPostData = 0xE7B99E0u;
    static constexpr ::std::uintptr_t kRva_GetAllCanSubmitPosts = 0xE7B9B60u;
    static constexpr ::std::uintptr_t kRva_RefreshCanSubmitPostIDs = 0xE7A2CC0u;
    static constexpr ::std::uintptr_t kRva_HasCanSubmitPost = 0xE7B9D60u;
    static constexpr ::std::uintptr_t kRva_IsPostCanSubmit = 0xE7B9950u;
    static constexpr ::std::uintptr_t kRva_GetNewPostCount = 0xE7B9DC0u;
    static constexpr ::std::uintptr_t kRva_IsNewPost = 0xE7B9F40u;
    static constexpr ::std::uintptr_t kRva_ClearNew = 0xE7BA070u;
    static constexpr ::std::uintptr_t kRva_IsPostCanReplay = 0xE7BA1D0u;
    static constexpr ::std::uintptr_t kRva_IsPostCanGotoSurvey = 0xE7BA260u;
    static constexpr ::std::uintptr_t kRva_GotoPostTrackSurveyMission = 0xE7BA2F0u;
    static constexpr ::std::uintptr_t kRva_GetPostStateTagViewModel = 0xE7BA360u;
    static constexpr ::std::uintptr_t kRva_CreateCommentViewModels = 0xE7BA4A0u;
    static constexpr ::std::uintptr_t kRva_SetCommentToNextState = 0xE7BAC60u;
    static constexpr ::std::uintptr_t kRva_IsCanShowQuickPostSubmit = 0xE7BAE10u;
    static constexpr ::std::uintptr_t kRva_RecordPostLocalChangeState = 0xE7BAEB0u;
    static constexpr ::std::uintptr_t kRva_RemovePostLocalChangeState = 0xE7B94C0u;
    static constexpr ::std::uintptr_t kRva_IsPostLocalChangeState = 0xE7BAF30u;
    static constexpr ::std::uintptr_t kRva_GetOrCreatePostData = 0xE7B9550u;
    static constexpr ::std::uintptr_t kRva_TryGetPostData = 0xE7BB060u;
    static constexpr ::std::uintptr_t kRva_m_GetPostData = 0xE7BAF90u;
    static constexpr ::std::uintptr_t kRva_m_GetCommentStateRow = 0xE7BAB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsPostService_TypeDefinitionIndex = 85021u;
#pragma pack(push, 1)
class LimaoNewsPostService : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass27_0 = ::RPG::Client::LimaoNews::LimaoNewsPostService__u_u_c_u_DisplayClass27_0;
    ::Il2CppObject* m_LocalChangeStatePostIDs; // 0x10
    ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyService* m_SurveyService; // 0x18
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPostData*>* m_AllPostDatas; // 0x20
    ::GIFMNJNCIEF* m_ConditionService; // 0x28
    ::Il2CppList<::System::UInt32>* m_CanSubmitPostIDs; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GIFMNJNCIEF*, ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyService*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE79FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GIFMNJNCIEF* a1, ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyService* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIFMNJNCIEF*, ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE7A0680u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_RefreshSubmittedPosts = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RefreshSubmittedPosts { static constexpr ::std::uintptr_t rva = 0xE7A49A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshSubmittedPosts"; using Fn = Fn_RefreshSubmittedPosts; };
    ::System::Void RefreshSubmittedPosts(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_REFRESHSUBMITTEDPOSTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_REFRESHSUBMITTEDPOSTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnChangePost = ::System::Void (*)(void*, ::PBLBAAMLNLH*, const ::MethodInfo*);
    struct Hook_OnChangePost { static constexpr ::std::uintptr_t rva = 0xE7A2C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnChangePost"; using Fn = Fn_OnChangePost; };
    ::System::Void OnChangePost(::PBLBAAMLNLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_ONCHANGEPOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBLBAAMLNLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_ONCHANGEPOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshSubmittedPost = ::System::Void (*)(void*, ::PBLBAAMLNLH*, const ::MethodInfo*);
    struct Hook_RefreshSubmittedPost { static constexpr ::std::uintptr_t rva = 0xE7A4EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshSubmittedPost"; using Fn = Fn_RefreshSubmittedPost; };
    ::System::Void RefreshSubmittedPost(::PBLBAAMLNLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_REFRESHSUBMITTEDPOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBLBAAMLNLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_REFRESHSUBMITTEDPOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshPostUpvote = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RefreshPostUpvote { static constexpr ::std::uintptr_t rva = 0xE7A50D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshPostUpvote"; using Fn = Fn_RefreshPostUpvote; };
    ::System::Void RefreshPostUpvote(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_REFRESHPOSTUPVOTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_REFRESHPOSTUPVOTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAllShowPosts = ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPostData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAllShowPosts { static constexpr ::std::uintptr_t rva = 0xE7B96D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllShowPosts"; using Fn = Fn_GetAllShowPosts; };
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPostData*>* GetAllShowPosts(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_GETALLSHOWPOSTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPostData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_GETALLSHOWPOSTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTopCanSubmitPostData = ::RPG::Client::LimaoNews::LimaoNewsPostData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTopCanSubmitPostData { static constexpr ::std::uintptr_t rva = 0xE7B99E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTopCanSubmitPostData"; using Fn = Fn_GetTopCanSubmitPostData; };
    ::RPG::Client::LimaoNews::LimaoNewsPostData* GetTopCanSubmitPostData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_GETTOPCANSUBMITPOSTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsPostData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_GETTOPCANSUBMITPOSTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllCanSubmitPosts = ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPostData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllCanSubmitPosts { static constexpr ::std::uintptr_t rva = 0xE7B9B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllCanSubmitPosts"; using Fn = Fn_GetAllCanSubmitPosts; };
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPostData*>* GetAllCanSubmitPosts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_GETALLCANSUBMITPOSTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPostData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_GETALLCANSUBMITPOSTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshCanSubmitPostIDs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshCanSubmitPostIDs { static constexpr ::std::uintptr_t rva = 0xE7A2CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCanSubmitPostIDs"; using Fn = Fn_RefreshCanSubmitPostIDs; };
    ::System::Void RefreshCanSubmitPostIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_REFRESHCANSUBMITPOSTIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_REFRESHCANSUBMITPOSTIDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasCanSubmitPost = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasCanSubmitPost { static constexpr ::std::uintptr_t rva = 0xE7B9D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasCanSubmitPost"; using Fn = Fn_HasCanSubmitPost; };
    ::System::Boolean HasCanSubmitPost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_HASCANSUBMITPOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_HASCANSUBMITPOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPostCanSubmit = ::System::Boolean (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostData*, const ::MethodInfo*);
    struct Hook_IsPostCanSubmit { static constexpr ::std::uintptr_t rva = 0xE7B9950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPostCanSubmit"; using Fn = Fn_IsPostCanSubmit; };
    ::System::Boolean IsPostCanSubmit(::RPG::Client::LimaoNews::LimaoNewsPostData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_ISPOSTCANSUBMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_ISPOSTCANSUBMIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNewPostCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNewPostCount { static constexpr ::std::uintptr_t rva = 0xE7B9DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewPostCount"; using Fn = Fn_GetNewPostCount; };
    ::System::Int32 GetNewPostCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_GETNEWPOSTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_GETNEWPOSTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNewPost = ::System::Boolean (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostData*, const ::MethodInfo*);
    struct Hook_IsNewPost { static constexpr ::std::uintptr_t rva = 0xE7B9F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNewPost"; using Fn = Fn_IsNewPost; };
    ::System::Boolean IsNewPost(::RPG::Client::LimaoNews::LimaoNewsPostData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_ISNEWPOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_ISNEWPOST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearNew = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostData*, const ::MethodInfo*);
    struct Hook_ClearNew { static constexpr ::std::uintptr_t rva = 0xE7BA070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearNew"; using Fn = Fn_ClearNew; };
    ::System::Void ClearNew(::RPG::Client::LimaoNews::LimaoNewsPostData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_CLEARNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_CLEARNEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPostCanReplay = ::System::Boolean (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostData*, const ::MethodInfo*);
    struct Hook_IsPostCanReplay { static constexpr ::std::uintptr_t rva = 0xE7BA1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPostCanReplay"; using Fn = Fn_IsPostCanReplay; };
    ::System::Boolean IsPostCanReplay(::RPG::Client::LimaoNews::LimaoNewsPostData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_ISPOSTCANREPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_ISPOSTCANREPLAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPostCanGotoSurvey = ::System::Boolean (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostData*, const ::MethodInfo*);
    struct Hook_IsPostCanGotoSurvey { static constexpr ::std::uintptr_t rva = 0xE7BA260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPostCanGotoSurvey"; using Fn = Fn_IsPostCanGotoSurvey; };
    ::System::Boolean IsPostCanGotoSurvey(::RPG::Client::LimaoNews::LimaoNewsPostData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_ISPOSTCANGOTOSURVEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_ISPOSTCANGOTOSURVEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GotoPostTrackSurveyMission = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostData*, const ::MethodInfo*);
    struct Hook_GotoPostTrackSurveyMission { static constexpr ::std::uintptr_t rva = 0xE7BA2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GotoPostTrackSurveyMission"; using Fn = Fn_GotoPostTrackSurveyMission; };
    ::System::Void GotoPostTrackSurveyMission(::RPG::Client::LimaoNews::LimaoNewsPostData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_GOTOPOSTTRACKSURVEYMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_GOTOPOSTTRACKSURVEYMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPostStateTagViewModel = ::RPG::Client::LimaoNews::LimaoNewsStateTagViewModel* (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostData*, const ::MethodInfo*);
    struct Hook_GetPostStateTagViewModel { static constexpr ::std::uintptr_t rva = 0xE7BA360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPostStateTagViewModel"; using Fn = Fn_GetPostStateTagViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsStateTagViewModel* GetPostStateTagViewModel(::RPG::Client::LimaoNews::LimaoNewsPostData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_GETPOSTSTATETAGVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsStateTagViewModel* (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_GETPOSTSTATETAGVIEWMODEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateCommentViewModels = ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>* (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_CreateCommentViewModels { static constexpr ::std::uintptr_t rva = 0xE7BA4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCommentViewModels"; using Fn = Fn_CreateCommentViewModels; };
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>* CreateCommentViewModels(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_CREATECOMMENTVIEWMODELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>* (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_CREATECOMMENTVIEWMODELS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCommentToNextState = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*, const ::MethodInfo*);
    struct Hook_SetCommentToNextState { static constexpr ::std::uintptr_t rva = 0xE7BAC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCommentToNextState"; using Fn = Fn_SetCommentToNextState; };
    ::System::Void SetCommentToNextState(::RPG::Client::LimaoNews::LimaoNewsCommentViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_SETCOMMENTTONEXTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_SETCOMMENTTONEXTSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCanShowQuickPostSubmit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCanShowQuickPostSubmit { static constexpr ::std::uintptr_t rva = 0xE7BAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCanShowQuickPostSubmit"; using Fn = Fn_IsCanShowQuickPostSubmit; };
    ::System::Boolean IsCanShowQuickPostSubmit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_ISCANSHOWQUICKPOSTSUBMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_ISCANSHOWQUICKPOSTSUBMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordPostLocalChangeState = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RecordPostLocalChangeState { static constexpr ::std::uintptr_t rva = 0xE7BAEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordPostLocalChangeState"; using Fn = Fn_RecordPostLocalChangeState; };
    ::System::Void RecordPostLocalChangeState(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_RECORDPOSTLOCALCHANGESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_RECORDPOSTLOCALCHANGESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemovePostLocalChangeState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemovePostLocalChangeState { static constexpr ::std::uintptr_t rva = 0xE7B94C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemovePostLocalChangeState"; using Fn = Fn_RemovePostLocalChangeState; };
    ::System::Void RemovePostLocalChangeState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_REMOVEPOSTLOCALCHANGESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_REMOVEPOSTLOCALCHANGESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPostLocalChangeState = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsPostLocalChangeState { static constexpr ::std::uintptr_t rva = 0xE7BAF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPostLocalChangeState"; using Fn = Fn_IsPostLocalChangeState; };
    ::System::Boolean IsPostLocalChangeState(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_ISPOSTLOCALCHANGESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_ISPOSTLOCALCHANGESTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOrCreatePostData = ::RPG::Client::LimaoNews::LimaoNewsPostData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetOrCreatePostData { static constexpr ::std::uintptr_t rva = 0xE7B9550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOrCreatePostData"; using Fn = Fn_GetOrCreatePostData; };
    ::RPG::Client::LimaoNews::LimaoNewsPostData* GetOrCreatePostData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_GETORCREATEPOSTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsPostData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_GETORCREATEPOSTDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetPostData = ::RPG::Client::LimaoNews::LimaoNewsPostData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetPostData { static constexpr ::std::uintptr_t rva = 0xE7BB060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetPostData"; using Fn = Fn_TryGetPostData; };
    ::RPG::Client::LimaoNews::LimaoNewsPostData* TryGetPostData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_TRYGETPOSTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsPostData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_TRYGETPOSTDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPostData = ::RPG::Client::LimaoNews::LimaoNewsPostData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetPostData { static constexpr ::std::uintptr_t rva = 0xE7BAF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPostData"; using Fn = Fn_m_GetPostData; };
    ::RPG::Client::LimaoNews::LimaoNewsPostData* m_GetPostData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_GETPOSTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsPostData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_GETPOSTDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCommentStateRow = ::LDGFEEFHNKH* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetCommentStateRow { static constexpr ::std::uintptr_t rva = 0xE7BAB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCommentStateRow"; using Fn = Fn_m_GetCommentStateRow; };
    ::LDGFEEFHNKH* m_GetCommentStateRow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_GETCOMMENTSTATEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LDGFEEFHNKH* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSERVICE_GETCOMMENTSTATEROW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsPostService) == 0x38, "LimaoNewsPostService size mismatch");
static_assert(offsetof(LimaoNewsPostService, m_LocalChangeStatePostIDs) == 0x10, "LimaoNewsPostService.m_LocalChangeStatePostIDs offset mismatch");
static_assert(offsetof(LimaoNewsPostService, m_SurveyService) == 0x18, "LimaoNewsPostService.m_SurveyService offset mismatch");
static_assert(offsetof(LimaoNewsPostService, m_AllPostDatas) == 0x20, "LimaoNewsPostService.m_AllPostDatas offset mismatch");
static_assert(offsetof(LimaoNewsPostService, m_ConditionService) == 0x28, "LimaoNewsPostService.m_ConditionService offset mismatch");
static_assert(offsetof(LimaoNewsPostService, m_CanSubmitPostIDs) == 0x30, "LimaoNewsPostService.m_CanSubmitPostIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
