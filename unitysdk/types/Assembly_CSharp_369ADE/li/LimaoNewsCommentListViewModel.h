#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE77D060)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xE77CF50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_REFRESHVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE77D0F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_GETCANSHOWCOMMENTCOUNT_OFFSET UNITYSDK_OFFSET(0xE77D430)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_SETCOMMENTTONEXTSTATE_OFFSET UNITYSDK_OFFSET(0xE77D170)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_SETCOMMENTFADEIN_OFFSET UNITYSDK_OFFSET(0xE77DC60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_FINDCOMMENTVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE77D830)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_REFRESHSHOWCOMMENTVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xE77D1F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_GET_ALLCOMMENTVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xE77DD40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_SET_ALLCOMMENTVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xE77DD50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_GET_SHOWCOMMENTVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xE77DD60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_SET_SHOWCOMMENTVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xE77DD70)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsCommentListViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85102u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PostService = 0x20u;
    static constexpr ::std::size_t kField_m_ShowCommentViewModels_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AllCommentViewModels_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_CacheCommentID = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE77D060u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE77CF50u;
    static constexpr ::std::uintptr_t kRva_RefreshViewModel = 0xE77D0F0u;
    static constexpr ::std::uintptr_t kRva_GetCanShowCommentCount = 0xE77D430u;
    static constexpr ::std::uintptr_t kRva_SetCommentToNextState = 0xE77D170u;
    static constexpr ::std::uintptr_t kRva_SetCommentFadeIn = 0xE77DC60u;
    static constexpr ::std::uintptr_t kRva_m_FindCommentViewModel = 0xE77D830u;
    static constexpr ::std::uintptr_t kRva_m_RefreshShowCommentViewModels = 0xE77D1F0u;
    static constexpr ::std::uintptr_t kRva_get_AllCommentViewModels = 0xE77DD40u;
    static constexpr ::std::uintptr_t kRva_set_AllCommentViewModels = 0xE77DD50u;
    static constexpr ::std::uintptr_t kRva_get_ShowCommentViewModels = 0xE77DD60u;
    static constexpr ::std::uintptr_t kRva_set_ShowCommentViewModels = 0xE77DD70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsCommentListViewModel_TypeDefinitionIndex = 85102u;
#pragma pack(push, 1)
class LimaoNewsCommentListViewModel : public ::Sofa::BaseViewModel {
public:
    ::RPG::Client::LimaoNews::LimaoNewsPostService* m_PostService; // 0x20
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>* m_ShowCommentViewModels_k_u_BackingField; // 0x28
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>* m_AllCommentViewModels_k_u_BackingField; // 0x30
    ::System::UInt32 m_CacheCommentID; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE77D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LimaoNews::LimaoNewsCommentListViewModel* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE77CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LimaoNews::LimaoNewsCommentListViewModel* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsCommentListViewModel* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RefreshViewModel = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_RefreshViewModel { static constexpr ::std::uintptr_t rva = 0xE77D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshViewModel"; using Fn = Fn_RefreshViewModel; };
    ::System::Void RefreshViewModel(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_REFRESHVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_REFRESHVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCanShowCommentCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCanShowCommentCount { static constexpr ::std::uintptr_t rva = 0xE77D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCanShowCommentCount"; using Fn = Fn_GetCanShowCommentCount; };
    ::System::UInt32 GetCanShowCommentCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_GETCANSHOWCOMMENTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_GETCANSHOWCOMMENTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCommentToNextState = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetCommentToNextState { static constexpr ::std::uintptr_t rva = 0xE77D170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCommentToNextState"; using Fn = Fn_SetCommentToNextState; };
    ::System::Void SetCommentToNextState(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_SETCOMMENTTONEXTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_SETCOMMENTTONEXTSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCommentFadeIn = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetCommentFadeIn { static constexpr ::std::uintptr_t rva = 0xE77DC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCommentFadeIn"; using Fn = Fn_SetCommentFadeIn; };
    ::System::Void SetCommentFadeIn(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_SETCOMMENTFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_SETCOMMENTFADEIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FindCommentViewModel = ::RPG::Client::LimaoNews::LimaoNewsCommentViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_FindCommentViewModel { static constexpr ::std::uintptr_t rva = 0xE77D830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindCommentViewModel"; using Fn = Fn_m_FindCommentViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsCommentViewModel* m_FindCommentViewModel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_FINDCOMMENTVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_FINDCOMMENTVIEWMODEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshShowCommentViewModels = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshShowCommentViewModels { static constexpr ::std::uintptr_t rva = 0xE77D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshShowCommentViewModels"; using Fn = Fn_m_RefreshShowCommentViewModels; };
    ::System::Void m_RefreshShowCommentViewModels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_REFRESHSHOWCOMMENTVIEWMODELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_REFRESHSHOWCOMMENTVIEWMODELS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllCommentViewModels = ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllCommentViewModels { static constexpr ::std::uintptr_t rva = 0xE77DD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllCommentViewModels"; using Fn = Fn_get_AllCommentViewModels; };
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>* get_AllCommentViewModels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_GET_ALLCOMMENTVIEWMODELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_GET_ALLCOMMENTVIEWMODELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllCommentViewModels = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>*, const ::MethodInfo*);
    struct Hook_set_AllCommentViewModels { static constexpr ::std::uintptr_t rva = 0xE77DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllCommentViewModels"; using Fn = Fn_set_AllCommentViewModels; };
    ::System::Void set_AllCommentViewModels(::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_SET_ALLCOMMENTVIEWMODELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_SET_ALLCOMMENTVIEWMODELS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowCommentViewModels = ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowCommentViewModels { static constexpr ::std::uintptr_t rva = 0xE77DD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowCommentViewModels"; using Fn = Fn_get_ShowCommentViewModels; };
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>* get_ShowCommentViewModels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_GET_SHOWCOMMENTVIEWMODELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_GET_SHOWCOMMENTVIEWMODELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowCommentViewModels = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>*, const ::MethodInfo*);
    struct Hook_set_ShowCommentViewModels { static constexpr ::std::uintptr_t rva = 0xE77DD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowCommentViewModels"; using Fn = Fn_set_ShowCommentViewModels; };
    ::System::Void set_ShowCommentViewModels(::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_SET_SHOWCOMMENTVIEWMODELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTVIEWMODEL_SET_SHOWCOMMENTVIEWMODELS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsCommentListViewModel) == 0x40, "LimaoNewsCommentListViewModel size mismatch");
static_assert(offsetof(LimaoNewsCommentListViewModel, m_PostService) == 0x20, "LimaoNewsCommentListViewModel.m_PostService offset mismatch");
static_assert(offsetof(LimaoNewsCommentListViewModel, m_ShowCommentViewModels_k_u_BackingField) == 0x28, "LimaoNewsCommentListViewModel.m_ShowCommentViewModels_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsCommentListViewModel, m_AllCommentViewModels_k_u_BackingField) == 0x30, "LimaoNewsCommentListViewModel.m_AllCommentViewModels_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsCommentListViewModel, m_CacheCommentID) == 0x38, "LimaoNewsCommentListViewModel.m_CacheCommentID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
