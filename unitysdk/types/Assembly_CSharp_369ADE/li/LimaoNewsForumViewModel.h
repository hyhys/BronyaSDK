#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE783F10)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xE783F70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_CREATESHOWPOSTVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xE784060)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_ADDPOST_OFFSET UNITYSDK_OFFSET(0xE784350)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_CHANGEPOSTSTATE_OFFSET UNITYSDK_OFFSET(0xE7844B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_REMOVEPOSTLOCALCHANGESTATE_OFFSET UNITYSDK_OFFSET(0xE784670)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_REFRESHPOST_OFFSET UNITYSDK_OFFSET(0xE7846C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_REFRESHPOSTS_OFFSET UNITYSDK_OFFSET(0xE784010)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_TRYOPENPOSTDETAIL_OFFSET UNITYSDK_OFFSET(0xE783700)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_MARKVIEWSEEN_OFFSET UNITYSDK_OFFSET(0xE783270)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_GETCANSUBMITPOSTCOUNT_OFFSET UNITYSDK_OFFSET(0xE784870)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_GETNEWPOSTCOUNT_OFFSET UNITYSDK_OFFSET(0xE784A20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_CLEARNEWPOST_OFFSET UNITYSDK_OFFSET(0xE784BD0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_TRYCLEARNEWPOST_OFFSET UNITYSDK_OFFSET(0xE784D50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_GET_ISSHOWFILTER_OFFSET UNITYSDK_OFFSET(0xE784DA0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_CREATESHOWPOSTVIEWMODELS_B_2_0_OFFSET UNITYSDK_OFFSET(0xE784EB0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsForumViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85147u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NetworkService = 0x20u;
    static constexpr ::std::size_t kField_m_WindowService = 0x28u;
    static constexpr ::std::size_t kField_PostViewModels = 0x30u;
    static constexpr ::std::size_t kField_m_PostService = 0x38u;
    static constexpr ::std::size_t kField_m_Messenger = 0x40u;
    static constexpr ::std::size_t kField_MoveToPostID = 0x48u;
    static constexpr ::std::size_t kField_OpenPostDetailID = 0x4Cu;
    static constexpr ::std::size_t kField_m_TopPostID = 0x50u;
    static constexpr ::std::size_t kField_IsMoveToNewPost = 0x54u;
    static constexpr ::std::size_t kField_m_HasViewSeen = 0x55u;
    static constexpr ::std::size_t kField_m_ForceShowPostID = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE783F10u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE783F70u;
    static constexpr ::std::uintptr_t kRva_CreateShowPostViewModels = 0xE784060u;
    static constexpr ::std::uintptr_t kRva_AddPost = 0xE784350u;
    static constexpr ::std::uintptr_t kRva_ChangePostState = 0xE7844B0u;
    static constexpr ::std::uintptr_t kRva_RemovePostLocalChangeState = 0xE784670u;
    static constexpr ::std::uintptr_t kRva_RefreshPost = 0xE7846C0u;
    static constexpr ::std::uintptr_t kRva_RefreshPosts = 0xE784010u;
    static constexpr ::std::uintptr_t kRva_TryOpenPostDetail = 0xE783700u;
    static constexpr ::std::uintptr_t kRva_MarkViewSeen = 0xE783270u;
    static constexpr ::std::uintptr_t kRva_GetCanSubmitPostCount = 0xE784870u;
    static constexpr ::std::uintptr_t kRva_GetNewPostCount = 0xE784A20u;
    static constexpr ::std::uintptr_t kRva_ClearNewPost = 0xE784BD0u;
    static constexpr ::std::uintptr_t kRva_TryClearNewPost = 0xE784D50u;
    static constexpr ::std::uintptr_t kRva_get_IsShowFilter = 0xE784DA0u;
    static constexpr ::std::uintptr_t kRva_m_CreateShowPostViewModels_b_u_2_0 = 0xE784EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsForumViewModel_TypeDefinitionIndex = 85147u;
#pragma pack(push, 1)
class LimaoNewsForumViewModel : public ::Sofa::BaseViewModel {
public:
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::LimaoNews::LimaoNewsForumViewModel__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::LimaoNews::LimaoNewsForumViewModel__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::LimaoNews::LimaoNewsForumViewModel__u_u_c_u_DisplayClass8_0;
    ::RPG::Client::LimaoNews::LimaoNewsNetworkService* m_NetworkService; // 0x20
    ::RPG::Client::LimaoNews::LimaoNewsWindowService* m_WindowService; // 0x28
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPostViewModel*>* PostViewModels; // 0x30
    ::RPG::Client::LimaoNews::LimaoNewsPostService* m_PostService; // 0x38
    ::OBJANKHLNGO* m_Messenger; // 0x40
    ::System::UInt32 MoveToPostID; // 0x48
    ::System::UInt32 OpenPostDetailID; // 0x4C
    ::System::UInt32 m_TopPostID; // 0x50
    ::System::Boolean IsMoveToNewPost; // 0x54
    ::System::Boolean m_HasViewSeen; // 0x55
    ::std::uint8_t _pad_0x56[0x2];
    ::System::UInt32 m_ForceShowPostID; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsNetworkService*, ::RPG::Client::LimaoNews::LimaoNewsPostService*, ::RPG::Client::LimaoNews::LimaoNewsWindowService*, ::OBJANKHLNGO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE783F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LimaoNews::LimaoNewsNetworkService* a1, ::RPG::Client::LimaoNews::LimaoNewsPostService* a2, ::RPG::Client::LimaoNews::LimaoNewsWindowService* a3, ::OBJANKHLNGO* a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsNetworkService*, ::RPG::Client::LimaoNews::LimaoNewsPostService*, ::RPG::Client::LimaoNews::LimaoNewsWindowService*, ::OBJANKHLNGO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsWebsiteViewModelParam*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE783F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::LimaoNews::LimaoNewsWebsiteViewModelParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsWebsiteViewModelParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateShowPostViewModels = ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPostViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateShowPostViewModels { static constexpr ::std::uintptr_t rva = 0xE784060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateShowPostViewModels"; using Fn = Fn_CreateShowPostViewModels; };
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPostViewModel*>* CreateShowPostViewModels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_CREATESHOWPOSTVIEWMODELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPostViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_CREATESHOWPOSTVIEWMODELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddPost = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddPost { static constexpr ::std::uintptr_t rva = 0xE784350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPost"; using Fn = Fn_AddPost; };
    ::System::Void AddPost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_ADDPOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_ADDPOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ChangePostState = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ChangePostState { static constexpr ::std::uintptr_t rva = 0xE7844B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangePostState"; using Fn = Fn_ChangePostState; };
    ::System::Void ChangePostState(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_CHANGEPOSTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_CHANGEPOSTSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemovePostLocalChangeState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemovePostLocalChangeState { static constexpr ::std::uintptr_t rva = 0xE784670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemovePostLocalChangeState"; using Fn = Fn_RemovePostLocalChangeState; };
    ::System::Void RemovePostLocalChangeState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_REMOVEPOSTLOCALCHANGESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_REMOVEPOSTLOCALCHANGESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshPost = ::RPG::Client::LimaoNews::LimaoNewsPostViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RefreshPost { static constexpr ::std::uintptr_t rva = 0xE7846C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshPost"; using Fn = Fn_RefreshPost; };
    ::RPG::Client::LimaoNews::LimaoNewsPostViewModel* RefreshPost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_REFRESHPOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsPostViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_REFRESHPOST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshPosts = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshPosts { static constexpr ::std::uintptr_t rva = 0xE784010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshPosts"; using Fn = Fn_RefreshPosts; };
    ::System::Void RefreshPosts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_REFRESHPOSTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_REFRESHPOSTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryOpenPostDetail = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryOpenPostDetail { static constexpr ::std::uintptr_t rva = 0xE783700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryOpenPostDetail"; using Fn = Fn_TryOpenPostDetail; };
    ::System::Void TryOpenPostDetail(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_TRYOPENPOSTDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_TRYOPENPOSTDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MarkViewSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkViewSeen { static constexpr ::std::uintptr_t rva = 0xE783270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkViewSeen"; using Fn = Fn_MarkViewSeen; };
    ::System::Void MarkViewSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_MARKVIEWSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_MARKVIEWSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCanSubmitPostCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCanSubmitPostCount { static constexpr ::std::uintptr_t rva = 0xE784870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCanSubmitPostCount"; using Fn = Fn_GetCanSubmitPostCount; };
    ::System::UInt32 GetCanSubmitPostCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_GETCANSUBMITPOSTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_GETCANSUBMITPOSTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNewPostCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNewPostCount { static constexpr ::std::uintptr_t rva = 0xE784A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewPostCount"; using Fn = Fn_GetNewPostCount; };
    ::System::UInt32 GetNewPostCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_GETNEWPOSTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_GETNEWPOSTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearNewPost = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearNewPost { static constexpr ::std::uintptr_t rva = 0xE784BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearNewPost"; using Fn = Fn_ClearNewPost; };
    ::System::Void ClearNewPost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_CLEARNEWPOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_CLEARNEWPOST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryClearNewPost = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryClearNewPost { static constexpr ::std::uintptr_t rva = 0xE784D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryClearNewPost"; using Fn = Fn_TryClearNewPost; };
    ::System::Void TryClearNewPost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_TRYCLEARNEWPOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_TRYCLEARNEWPOST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowFilter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowFilter { static constexpr ::std::uintptr_t rva = 0xE784DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowFilter"; using Fn = Fn_get_IsShowFilter; };
    ::System::Boolean get_IsShowFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_GET_ISSHOWFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_GET_ISSHOWFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateShowPostViewModels_b_u_2_0 = ::System::Int32 (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostViewModel*, ::RPG::Client::LimaoNews::LimaoNewsPostViewModel*, const ::MethodInfo*);
    struct Hook_m_CreateShowPostViewModels_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xE784EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateShowPostViewModels>b__2_0"; using Fn = Fn_m_CreateShowPostViewModels_b_u_2_0; };
    ::System::Int32 m_CreateShowPostViewModels_b_u_2_0(::RPG::Client::LimaoNews::LimaoNewsPostViewModel* a1, ::RPG::Client::LimaoNews::LimaoNewsPostViewModel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_CREATESHOWPOSTVIEWMODELS_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostViewModel*, ::RPG::Client::LimaoNews::LimaoNewsPostViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_CREATESHOWPOSTVIEWMODELS_B_2_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsForumViewModel) == 0x60, "LimaoNewsForumViewModel size mismatch");
static_assert(offsetof(LimaoNewsForumViewModel, m_NetworkService) == 0x20, "LimaoNewsForumViewModel.m_NetworkService offset mismatch");
static_assert(offsetof(LimaoNewsForumViewModel, m_WindowService) == 0x28, "LimaoNewsForumViewModel.m_WindowService offset mismatch");
static_assert(offsetof(LimaoNewsForumViewModel, PostViewModels) == 0x30, "LimaoNewsForumViewModel.PostViewModels offset mismatch");
static_assert(offsetof(LimaoNewsForumViewModel, m_PostService) == 0x38, "LimaoNewsForumViewModel.m_PostService offset mismatch");
static_assert(offsetof(LimaoNewsForumViewModel, m_Messenger) == 0x40, "LimaoNewsForumViewModel.m_Messenger offset mismatch");
static_assert(offsetof(LimaoNewsForumViewModel, MoveToPostID) == 0x48, "LimaoNewsForumViewModel.MoveToPostID offset mismatch");
static_assert(offsetof(LimaoNewsForumViewModel, OpenPostDetailID) == 0x4C, "LimaoNewsForumViewModel.OpenPostDetailID offset mismatch");
static_assert(offsetof(LimaoNewsForumViewModel, m_TopPostID) == 0x50, "LimaoNewsForumViewModel.m_TopPostID offset mismatch");
static_assert(offsetof(LimaoNewsForumViewModel, IsMoveToNewPost) == 0x54, "LimaoNewsForumViewModel.IsMoveToNewPost offset mismatch");
static_assert(offsetof(LimaoNewsForumViewModel, m_HasViewSeen) == 0x55, "LimaoNewsForumViewModel.m_HasViewSeen offset mismatch");
static_assert(offsetof(LimaoNewsForumViewModel, m_ForceShowPostID) == 0x58, "LimaoNewsForumViewModel.m_ForceShowPostID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
