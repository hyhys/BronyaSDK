#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LimaoNewsPostAnimation.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE7BC280)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_REFRESHVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7B63C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_REFRESHINTERACTIONVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7B6F00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_SETCOMMENTTONEXTSTATE_OFFSET UNITYSDK_OFFSET(0xE7B6A40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_CHANGEPOSTSTATE_OFFSET UNITYSDK_OFFSET(0xE7BC3B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_ADDNEEDPLAYANIMATION_OFFSET UNITYSDK_OFFSET(0xE7BC680)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_RESETPLAYANIMATION_OFFSET UNITYSDK_OFFSET(0xE7BC6D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_HASANIMATIONFLAG_OFFSET UNITYSDK_OFFSET(0xE7BC720)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_CLICKCOMMAND_OFFSET UNITYSDK_OFFSET(0xE7BC770)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_SET_CLICKCOMMAND_OFFSET UNITYSDK_OFFSET(0xE7BC780)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_BTNUPVOTECOMMAND_OFFSET UNITYSDK_OFFSET(0xE7BC790)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_SET_BTNUPVOTECOMMAND_OFFSET UNITYSDK_OFFSET(0xE7BC7A0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_LOCATIONDATA_OFFSET UNITYSDK_OFFSET(0xE7BC7B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_SET_LOCATIONDATA_OFFSET UNITYSDK_OFFSET(0xE7BC7C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_INTERACTIONVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7BC7D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_SET_INTERACTIONVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7BC7E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_COMMENTLISTVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7BC7F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_SET_COMMENTLISTVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7BC800)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_STATETAGVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7BC810)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_SET_STATETAGVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7BC820)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_ISTUTORIALNODE_OFFSET UNITYSDK_OFFSET(0xE7B8640)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_POSTID_OFFSET UNITYSDK_OFFSET(0xE7B29B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_ISSUBMITTED_OFFSET UNITYSDK_OFFSET(0xE7B2590)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_SUBMITTEDSORTID_OFFSET UNITYSDK_OFFSET(0xE7BC890)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_PREFABSTATE_OFFSET UNITYSDK_OFFSET(0xE7B8720)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xE7B7270)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE7B7650)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_SUBMITTYPE_OFFSET UNITYSDK_OFFSET(0xE7B2540)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_PICTUREPATH_OFFSET UNITYSDK_OFFSET(0xE7B7160)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_SHOWBANNEDTAG_OFFSET UNITYSDK_OFFSET(0xE7B71B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_SHOWRECOMMENDTAG_OFFSET UNITYSDK_OFFSET(0xE7B8790)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_DISPLAYSURVEYTYPEDATA_OFFSET UNITYSDK_OFFSET(0xE7B76C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xE7BC8E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_USERDATA_OFFSET UNITYSDK_OFFSET(0xE7B72E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_REPLYCOMMENTID_OFFSET UNITYSDK_OFFSET(0xE7B2490)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_CANREPLAY_OFFSET UNITYSDK_OFFSET(0xE7B2430)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_CANGOTOSURVEY_OFFSET UNITYSDK_OFFSET(0xE7B24E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_ISVIDEO_OFFSET UNITYSDK_OFFSET(0xE7B7210)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_ISCOMIC_OFFSET UNITYSDK_OFFSET(0xE7B70B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_COMICPREFABPATH_OFFSET UNITYSDK_OFFSET(0xE7B7110)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_URL_OFFSET UNITYSDK_OFFSET(0xE7B2F20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_ISCANSUBMIT_OFFSET UNITYSDK_OFFSET(0xE7BC930)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_SUBMITPOST_OFFSET UNITYSDK_OFFSET(0xE7B28C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_SHOWSUBMITTEDPOSTWINDOW_OFFSET UNITYSDK_OFFSET(0xE7B6500)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_ISNEWPOST_OFFSET UNITYSDK_OFFSET(0xE7B8C80)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_CLEARNEW_OFFSET UNITYSDK_OFFSET(0xE7B1E50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_REPLAYPOST_OFFSET UNITYSDK_OFFSET(0xE7B2940)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GOTOSURVEY_OFFSET UNITYSDK_OFFSET(0xE7B2A00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_OPENFULLSCREENVIDEOORCOMIC_OFFSET UNITYSDK_OFFSET(0xE7B2CE0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_TUTORIALNODEID_OFFSET UNITYSDK_OFFSET(0xE7BC830)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_CTOR_B_0_0_OFFSET UNITYSDK_OFFSET(0xE7BCF80)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_CTOR_B_0_1_OFFSET UNITYSDK_OFFSET(0xE7BD210)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsPostViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85158u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WindowService = 0x20u;
    static constexpr ::std::size_t kField_m_CommentListViewModel_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_NetworkService = 0x30u;
    static constexpr ::std::size_t kField_m_TutorialService = 0x38u;
    static constexpr ::std::size_t kField_m_BtnUpvoteCommand_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_PostService = 0x48u;
    static constexpr ::std::size_t kField_m_PostData = 0x50u;
    static constexpr ::std::size_t kField_m_ClickCommand_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_InteractionViewModel_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_StateTagViewModel_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_LocationData_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_AnimationFlag = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7BC280u;
    static constexpr ::std::uintptr_t kRva_RefreshViewModel = 0xE7B63C0u;
    static constexpr ::std::uintptr_t kRva_RefreshInteractionViewModel = 0xE7B6F00u;
    static constexpr ::std::uintptr_t kRva_SetCommentToNextState = 0xE7B6A40u;
    static constexpr ::std::uintptr_t kRva_ChangePostState = 0xE7BC3B0u;
    static constexpr ::std::uintptr_t kRva_AddNeedPlayAnimation = 0xE7BC680u;
    static constexpr ::std::uintptr_t kRva_ResetPlayAnimation = 0xE7BC6D0u;
    static constexpr ::std::uintptr_t kRva_HasAnimationFlag = 0xE7BC720u;
    static constexpr ::std::uintptr_t kRva_get_ClickCommand = 0xE7BC770u;
    static constexpr ::std::uintptr_t kRva_set_ClickCommand = 0xE7BC780u;
    static constexpr ::std::uintptr_t kRva_get_BtnUpvoteCommand = 0xE7BC790u;
    static constexpr ::std::uintptr_t kRva_set_BtnUpvoteCommand = 0xE7BC7A0u;
    static constexpr ::std::uintptr_t kRva_get_LocationData = 0xE7BC7B0u;
    static constexpr ::std::uintptr_t kRva_set_LocationData = 0xE7BC7C0u;
    static constexpr ::std::uintptr_t kRva_get_InteractionViewModel = 0xE7BC7D0u;
    static constexpr ::std::uintptr_t kRva_set_InteractionViewModel = 0xE7BC7E0u;
    static constexpr ::std::uintptr_t kRva_get_CommentListViewModel = 0xE7BC7F0u;
    static constexpr ::std::uintptr_t kRva_set_CommentListViewModel = 0xE7BC800u;
    static constexpr ::std::uintptr_t kRva_get_StateTagViewModel = 0xE7BC810u;
    static constexpr ::std::uintptr_t kRva_set_StateTagViewModel = 0xE7BC820u;
    static constexpr ::std::uintptr_t kRva_get_IsTutorialNode = 0xE7B8640u;
    static constexpr ::std::uintptr_t kRva_get_PostID = 0xE7B29B0u;
    static constexpr ::std::uintptr_t kRva_get_IsSubmitted = 0xE7B2590u;
    static constexpr ::std::uintptr_t kRva_get_SubmittedSortID = 0xE7BC890u;
    static constexpr ::std::uintptr_t kRva_get_PrefabState = 0xE7B8720u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xE7B7270u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE7B7650u;
    static constexpr ::std::uintptr_t kRva_get_SubmitType = 0xE7B2540u;
    static constexpr ::std::uintptr_t kRva_get_PicturePath = 0xE7B7160u;
    static constexpr ::std::uintptr_t kRva_get_ShowBannedTag = 0xE7B71B0u;
    static constexpr ::std::uintptr_t kRva_get_ShowRecommendTag = 0xE7B8790u;
    static constexpr ::std::uintptr_t kRva_get_DisplaySurveyTypeData = 0xE7B76C0u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xE7BC8E0u;
    static constexpr ::std::uintptr_t kRva_get_UserData = 0xE7B72E0u;
    static constexpr ::std::uintptr_t kRva_get_ReplyCommentID = 0xE7B2490u;
    static constexpr ::std::uintptr_t kRva_get_CanReplay = 0xE7B2430u;
    static constexpr ::std::uintptr_t kRva_get_CanGotoSurvey = 0xE7B24E0u;
    static constexpr ::std::uintptr_t kRva_get_IsVideo = 0xE7B7210u;
    static constexpr ::std::uintptr_t kRva_get_IsComic = 0xE7B70B0u;
    static constexpr ::std::uintptr_t kRva_get_ComicPrefabPath = 0xE7B7110u;
    static constexpr ::std::uintptr_t kRva_get_Url = 0xE7B2F20u;
    static constexpr ::std::uintptr_t kRva_IsCanSubmit = 0xE7BC930u;
    static constexpr ::std::uintptr_t kRva_SubmitPost = 0xE7B28C0u;
    static constexpr ::std::uintptr_t kRva_ShowSubmittedPostWindow = 0xE7B6500u;
    static constexpr ::std::uintptr_t kRva_IsNewPost = 0xE7B8C80u;
    static constexpr ::std::uintptr_t kRva_ClearNew = 0xE7B1E50u;
    static constexpr ::std::uintptr_t kRva_ReplayPost = 0xE7B2940u;
    static constexpr ::std::uintptr_t kRva_GotoSurvey = 0xE7B2A00u;
    static constexpr ::std::uintptr_t kRva_OpenFullScreenVideoOrComic = 0xE7B2CE0u;
    static constexpr ::std::uintptr_t kRva_get_u_TutorialNodeID = 0xE7BC830u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_0 = 0xE7BCF80u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_1 = 0xE7BD210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsPostViewModel_TypeDefinitionIndex = 85158u;
#pragma pack(push, 1)
class LimaoNewsPostViewModel : public ::Sofa::BaseViewModel {
public:
    using u_u_c = ::RPG::Client::LimaoNews::LimaoNewsPostViewModel__u_u_c;
    ::RPG::Client::LimaoNews::LimaoNewsWindowService* m_WindowService; // 0x20
    ::RPG::Client::LimaoNews::LimaoNewsCommentListViewModel* m_CommentListViewModel_k_u_BackingField; // 0x28
    ::RPG::Client::LimaoNews::LimaoNewsNetworkService* m_NetworkService; // 0x30
    ::RPG::Client::LimaoNews::LimaoNewsTutorialService* m_TutorialService; // 0x38
    ::Sofa::Core::SimpleCommand* m_BtnUpvoteCommand_k_u_BackingField; // 0x40
    ::RPG::Client::LimaoNews::LimaoNewsPostService* m_PostService; // 0x48
    ::RPG::Client::LimaoNews::LimaoNewsPostData* m_PostData; // 0x50
    ::Sofa::Core::SimpleCommand* m_ClickCommand_k_u_BackingField; // 0x58
    ::RPG::Client::LimaoNews::LimaoNewsInteractionViewModel* m_InteractionViewModel_k_u_BackingField; // 0x60
    ::RPG::Client::LimaoNews::LimaoNewsStateTagViewModel* m_StateTagViewModel_k_u_BackingField; // 0x68
    ::RPG::Client::LimaoNews::LimaoNewsLocationData* m_LocationData_k_u_BackingField; // 0x70
    ::RPG::Client::LimaoNews::LimaoNewsPostAnimation m_AnimationFlag; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostData*, ::RPG::Client::LimaoNews::LimaoNewsNetworkService*, ::RPG::Client::LimaoNews::LimaoNewsPostService*, ::RPG::Client::LimaoNews::LimaoNewsWindowService*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7BC280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LimaoNews::LimaoNewsPostData* a1, ::RPG::Client::LimaoNews::LimaoNewsNetworkService* a2, ::RPG::Client::LimaoNews::LimaoNewsPostService* a3, ::RPG::Client::LimaoNews::LimaoNewsWindowService* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostData*, ::RPG::Client::LimaoNews::LimaoNewsNetworkService*, ::RPG::Client::LimaoNews::LimaoNewsPostService*, ::RPG::Client::LimaoNews::LimaoNewsWindowService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RefreshViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshViewModel { static constexpr ::std::uintptr_t rva = 0xE7B63C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshViewModel"; using Fn = Fn_RefreshViewModel; };
    ::System::Void RefreshViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_REFRESHVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_REFRESHVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshInteractionViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshInteractionViewModel { static constexpr ::std::uintptr_t rva = 0xE7B6F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshInteractionViewModel"; using Fn = Fn_RefreshInteractionViewModel; };
    ::System::Void RefreshInteractionViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_REFRESHINTERACTIONVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_REFRESHINTERACTIONVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCommentToNextState = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetCommentToNextState { static constexpr ::std::uintptr_t rva = 0xE7B6A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCommentToNextState"; using Fn = Fn_SetCommentToNextState; };
    ::System::Void SetCommentToNextState(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_SETCOMMENTTONEXTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_SETCOMMENTTONEXTSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ChangePostState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ChangePostState { static constexpr ::std::uintptr_t rva = 0xE7BC3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangePostState"; using Fn = Fn_ChangePostState; };
    ::System::Void ChangePostState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_CHANGEPOSTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_CHANGEPOSTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddNeedPlayAnimation = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostAnimation, const ::MethodInfo*);
    struct Hook_AddNeedPlayAnimation { static constexpr ::std::uintptr_t rva = 0xE7BC680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNeedPlayAnimation"; using Fn = Fn_AddNeedPlayAnimation; };
    ::System::Void AddNeedPlayAnimation(::RPG::Client::LimaoNews::LimaoNewsPostAnimation a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_ADDNEEDPLAYANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostAnimation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_ADDNEEDPLAYANIMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetPlayAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlayAnimation { static constexpr ::std::uintptr_t rva = 0xE7BC6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPlayAnimation"; using Fn = Fn_ResetPlayAnimation; };
    ::System::Void ResetPlayAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_RESETPLAYANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_RESETPLAYANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasAnimationFlag = ::System::Boolean (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostAnimation, const ::MethodInfo*);
    struct Hook_HasAnimationFlag { static constexpr ::std::uintptr_t rva = 0xE7BC720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnimationFlag"; using Fn = Fn_HasAnimationFlag; };
    ::System::Boolean HasAnimationFlag(::RPG::Client::LimaoNews::LimaoNewsPostAnimation a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_HASANIMATIONFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostAnimation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_HASANIMATIONFLAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ClickCommand = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClickCommand { static constexpr ::std::uintptr_t rva = 0xE7BC770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClickCommand"; using Fn = Fn_get_ClickCommand; };
    ::Sofa::Core::SimpleCommand* get_ClickCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_CLICKCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_CLICKCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ClickCommand = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_ClickCommand { static constexpr ::std::uintptr_t rva = 0xE7BC780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ClickCommand"; using Fn = Fn_set_ClickCommand; };
    ::System::Void set_ClickCommand(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_SET_CLICKCOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_SET_CLICKCOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BtnUpvoteCommand = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnUpvoteCommand { static constexpr ::std::uintptr_t rva = 0xE7BC790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnUpvoteCommand"; using Fn = Fn_get_BtnUpvoteCommand; };
    ::Sofa::Core::SimpleCommand* get_BtnUpvoteCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_BTNUPVOTECOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_BTNUPVOTECOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BtnUpvoteCommand = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_BtnUpvoteCommand { static constexpr ::std::uintptr_t rva = 0xE7BC7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BtnUpvoteCommand"; using Fn = Fn_set_BtnUpvoteCommand; };
    ::System::Void set_BtnUpvoteCommand(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_SET_BTNUPVOTECOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_SET_BTNUPVOTECOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LocationData = ::RPG::Client::LimaoNews::LimaoNewsLocationData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocationData { static constexpr ::std::uintptr_t rva = 0xE7BC7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocationData"; using Fn = Fn_get_LocationData; };
    ::RPG::Client::LimaoNews::LimaoNewsLocationData* get_LocationData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_LOCATIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsLocationData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_LOCATIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LocationData = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsLocationData*, const ::MethodInfo*);
    struct Hook_set_LocationData { static constexpr ::std::uintptr_t rva = 0xE7BC7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LocationData"; using Fn = Fn_set_LocationData; };
    ::System::Void set_LocationData(::RPG::Client::LimaoNews::LimaoNewsLocationData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_SET_LOCATIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsLocationData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_SET_LOCATIONDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InteractionViewModel = ::RPG::Client::LimaoNews::LimaoNewsInteractionViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InteractionViewModel { static constexpr ::std::uintptr_t rva = 0xE7BC7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InteractionViewModel"; using Fn = Fn_get_InteractionViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsInteractionViewModel* get_InteractionViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_INTERACTIONVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsInteractionViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_INTERACTIONVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InteractionViewModel = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsInteractionViewModel*, const ::MethodInfo*);
    struct Hook_set_InteractionViewModel { static constexpr ::std::uintptr_t rva = 0xE7BC7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InteractionViewModel"; using Fn = Fn_set_InteractionViewModel; };
    ::System::Void set_InteractionViewModel(::RPG::Client::LimaoNews::LimaoNewsInteractionViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_SET_INTERACTIONVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsInteractionViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_SET_INTERACTIONVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CommentListViewModel = ::RPG::Client::LimaoNews::LimaoNewsCommentListViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommentListViewModel { static constexpr ::std::uintptr_t rva = 0xE7BC7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CommentListViewModel"; using Fn = Fn_get_CommentListViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsCommentListViewModel* get_CommentListViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_COMMENTLISTVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsCommentListViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_COMMENTLISTVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CommentListViewModel = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsCommentListViewModel*, const ::MethodInfo*);
    struct Hook_set_CommentListViewModel { static constexpr ::std::uintptr_t rva = 0xE7BC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CommentListViewModel"; using Fn = Fn_set_CommentListViewModel; };
    ::System::Void set_CommentListViewModel(::RPG::Client::LimaoNews::LimaoNewsCommentListViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_SET_COMMENTLISTVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsCommentListViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_SET_COMMENTLISTVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StateTagViewModel = ::RPG::Client::LimaoNews::LimaoNewsStateTagViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateTagViewModel { static constexpr ::std::uintptr_t rva = 0xE7BC810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateTagViewModel"; using Fn = Fn_get_StateTagViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsStateTagViewModel* get_StateTagViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_STATETAGVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsStateTagViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_STATETAGVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StateTagViewModel = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsStateTagViewModel*, const ::MethodInfo*);
    struct Hook_set_StateTagViewModel { static constexpr ::std::uintptr_t rva = 0xE7BC820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StateTagViewModel"; using Fn = Fn_set_StateTagViewModel; };
    ::System::Void set_StateTagViewModel(::RPG::Client::LimaoNews::LimaoNewsStateTagViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_SET_STATETAGVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsStateTagViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_SET_STATETAGVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsTutorialNode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTutorialNode { static constexpr ::std::uintptr_t rva = 0xE7B8640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTutorialNode"; using Fn = Fn_get_IsTutorialNode; };
    ::System::Boolean get_IsTutorialNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_ISTUTORIALNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_ISTUTORIALNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PostID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PostID { static constexpr ::std::uintptr_t rva = 0xE7B29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PostID"; using Fn = Fn_get_PostID; };
    ::System::UInt32 get_PostID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_POSTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_POSTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSubmitted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSubmitted { static constexpr ::std::uintptr_t rva = 0xE7B2590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSubmitted"; using Fn = Fn_get_IsSubmitted; };
    ::System::Boolean get_IsSubmitted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_ISSUBMITTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_ISSUBMITTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubmittedSortID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubmittedSortID { static constexpr ::std::uintptr_t rva = 0xE7BC890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubmittedSortID"; using Fn = Fn_get_SubmittedSortID; };
    ::System::UInt32 get_SubmittedSortID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_SUBMITTEDSORTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_SUBMITTEDSORTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrefabState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabState { static constexpr ::std::uintptr_t rva = 0xE7B8720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabState"; using Fn = Fn_get_PrefabState; };
    ::System::String* get_PrefabState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_PREFABSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_PREFABSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xE7B7270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE7B7650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubmitType = ::RPG::GameCore::LimaoNewsPostSubmitType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubmitType { static constexpr ::std::uintptr_t rva = 0xE7B2540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubmitType"; using Fn = Fn_get_SubmitType; };
    ::RPG::GameCore::LimaoNewsPostSubmitType get_SubmitType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_SUBMITTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LimaoNewsPostSubmitType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_SUBMITTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PicturePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PicturePath { static constexpr ::std::uintptr_t rva = 0xE7B7160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PicturePath"; using Fn = Fn_get_PicturePath; };
    ::System::String* get_PicturePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_PICTUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_PICTUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowBannedTag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowBannedTag { static constexpr ::std::uintptr_t rva = 0xE7B71B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowBannedTag"; using Fn = Fn_get_ShowBannedTag; };
    ::System::Boolean get_ShowBannedTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_SHOWBANNEDTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_SHOWBANNEDTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowRecommendTag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowRecommendTag { static constexpr ::std::uintptr_t rva = 0xE7B8790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowRecommendTag"; using Fn = Fn_get_ShowRecommendTag; };
    ::System::Boolean get_ShowRecommendTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_SHOWRECOMMENDTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_SHOWRECOMMENDTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplaySurveyTypeData = ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyTypeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplaySurveyTypeData { static constexpr ::std::uintptr_t rva = 0xE7B76C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplaySurveyTypeData"; using Fn = Fn_get_DisplaySurveyTypeData; };
    ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyTypeData* get_DisplaySurveyTypeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_DISPLAYSURVEYTYPEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyTypeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_DISPLAYSURVEYTYPEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xE7BC8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UserData = ::RPG::Client::LimaoNews::LimaoNewsUserData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserData { static constexpr ::std::uintptr_t rva = 0xE7B72E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserData"; using Fn = Fn_get_UserData; };
    ::RPG::Client::LimaoNews::LimaoNewsUserData* get_UserData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_USERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsUserData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_USERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReplyCommentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReplyCommentID { static constexpr ::std::uintptr_t rva = 0xE7B2490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReplyCommentID"; using Fn = Fn_get_ReplyCommentID; };
    ::System::UInt32 get_ReplyCommentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_REPLYCOMMENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_REPLYCOMMENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanReplay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanReplay { static constexpr ::std::uintptr_t rva = 0xE7B2430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanReplay"; using Fn = Fn_get_CanReplay; };
    ::System::Boolean get_CanReplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_CANREPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_CANREPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanGotoSurvey = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanGotoSurvey { static constexpr ::std::uintptr_t rva = 0xE7B24E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanGotoSurvey"; using Fn = Fn_get_CanGotoSurvey; };
    ::System::Boolean get_CanGotoSurvey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_CANGOTOSURVEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_CANGOTOSURVEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsVideo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVideo { static constexpr ::std::uintptr_t rva = 0xE7B7210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVideo"; using Fn = Fn_get_IsVideo; };
    ::System::Boolean get_IsVideo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_ISVIDEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_ISVIDEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsComic = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsComic { static constexpr ::std::uintptr_t rva = 0xE7B70B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsComic"; using Fn = Fn_get_IsComic; };
    ::System::Boolean get_IsComic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_ISCOMIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_ISCOMIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ComicPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ComicPrefabPath { static constexpr ::std::uintptr_t rva = 0xE7B7110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ComicPrefabPath"; using Fn = Fn_get_ComicPrefabPath; };
    ::System::String* get_ComicPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_COMICPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_COMICPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Url = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Url { static constexpr ::std::uintptr_t rva = 0xE7B2F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Url"; using Fn = Fn_get_Url; };
    ::System::String* get_Url(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_URL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_URL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCanSubmit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCanSubmit { static constexpr ::std::uintptr_t rva = 0xE7BC930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCanSubmit"; using Fn = Fn_IsCanSubmit; };
    ::System::Boolean IsCanSubmit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_ISCANSUBMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_ISCANSUBMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SubmitPost = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SubmitPost { static constexpr ::std::uintptr_t rva = 0xE7B28C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubmitPost"; using Fn = Fn_SubmitPost; };
    ::System::Void SubmitPost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_SUBMITPOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_SUBMITPOST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowSubmittedPostWindow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowSubmittedPostWindow { static constexpr ::std::uintptr_t rva = 0xE7B6500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowSubmittedPostWindow"; using Fn = Fn_ShowSubmittedPostWindow; };
    ::System::Void ShowSubmittedPostWindow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_SHOWSUBMITTEDPOSTWINDOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_SHOWSUBMITTEDPOSTWINDOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNewPost = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNewPost { static constexpr ::std::uintptr_t rva = 0xE7B8C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNewPost"; using Fn = Fn_IsNewPost; };
    ::System::Boolean IsNewPost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_ISNEWPOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_ISNEWPOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearNew = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearNew { static constexpr ::std::uintptr_t rva = 0xE7B1E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearNew"; using Fn = Fn_ClearNew; };
    ::System::Void ClearNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_CLEARNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_CLEARNEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReplayPost = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReplayPost { static constexpr ::std::uintptr_t rva = 0xE7B2940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplayPost"; using Fn = Fn_ReplayPost; };
    ::System::Void ReplayPost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_REPLAYPOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_REPLAYPOST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GotoSurvey = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GotoSurvey { static constexpr ::std::uintptr_t rva = 0xE7B2A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GotoSurvey"; using Fn = Fn_GotoSurvey; };
    ::System::Void GotoSurvey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GOTOSURVEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GOTOSURVEY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenFullScreenVideoOrComic = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenFullScreenVideoOrComic { static constexpr ::std::uintptr_t rva = 0xE7B2CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenFullScreenVideoOrComic"; using Fn = Fn_OpenFullScreenVideoOrComic; };
    ::System::Void OpenFullScreenVideoOrComic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_OPENFULLSCREENVIDEOORCOMIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_OPENFULLSCREENVIDEOORCOMIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_TutorialNodeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_TutorialNodeID { static constexpr ::std::uintptr_t rva = 0xE7BC830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__TutorialNodeID"; using Fn = Fn_get_u_TutorialNodeID; };
    ::System::UInt32 get_u_TutorialNodeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_TUTORIALNODEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_GET_TUTORIALNODEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xE7BCF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_0"; using Fn = Fn_u_u_ctor_b_u_0_0; };
    ::System::Void u_u_ctor_b_u_0_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_CTOR_B_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_CTOR_B_0_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_1 { static constexpr ::std::uintptr_t rva = 0xE7BD210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_1"; using Fn = Fn_u_u_ctor_b_u_0_1; };
    ::System::Void u_u_ctor_b_u_0_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_CTOR_B_0_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTVIEWMODEL_CTOR_B_0_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsPostViewModel) == 0x80, "LimaoNewsPostViewModel size mismatch");
static_assert(offsetof(LimaoNewsPostViewModel, m_WindowService) == 0x20, "LimaoNewsPostViewModel.m_WindowService offset mismatch");
static_assert(offsetof(LimaoNewsPostViewModel, m_CommentListViewModel_k_u_BackingField) == 0x28, "LimaoNewsPostViewModel.m_CommentListViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPostViewModel, m_NetworkService) == 0x30, "LimaoNewsPostViewModel.m_NetworkService offset mismatch");
static_assert(offsetof(LimaoNewsPostViewModel, m_TutorialService) == 0x38, "LimaoNewsPostViewModel.m_TutorialService offset mismatch");
static_assert(offsetof(LimaoNewsPostViewModel, m_BtnUpvoteCommand_k_u_BackingField) == 0x40, "LimaoNewsPostViewModel.m_BtnUpvoteCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPostViewModel, m_PostService) == 0x48, "LimaoNewsPostViewModel.m_PostService offset mismatch");
static_assert(offsetof(LimaoNewsPostViewModel, m_PostData) == 0x50, "LimaoNewsPostViewModel.m_PostData offset mismatch");
static_assert(offsetof(LimaoNewsPostViewModel, m_ClickCommand_k_u_BackingField) == 0x58, "LimaoNewsPostViewModel.m_ClickCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPostViewModel, m_InteractionViewModel_k_u_BackingField) == 0x60, "LimaoNewsPostViewModel.m_InteractionViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPostViewModel, m_StateTagViewModel_k_u_BackingField) == 0x68, "LimaoNewsPostViewModel.m_StateTagViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPostViewModel, m_LocationData_k_u_BackingField) == 0x70, "LimaoNewsPostViewModel.m_LocationData_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPostViewModel, m_AnimationFlag) == 0x78, "LimaoNewsPostViewModel.m_AnimationFlag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
