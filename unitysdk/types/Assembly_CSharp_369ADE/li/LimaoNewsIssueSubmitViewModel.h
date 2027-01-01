#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE792DD0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITVIEWMODEL_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xE793110)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITVIEWMODEL_GET_PRELEVELOFFERINGREWARDDATA_OFFSET UNITYSDK_OFFSET(0xE793290)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITVIEWMODEL_GET_LEVELOFFERINGREWARDDATA_OFFSET UNITYSDK_OFFSET(0xE7932E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITVIEWMODEL_GETCOMMENTVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE793330)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITVIEWMODEL_CREATECOMMENTVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xE792F10)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITVIEWMODEL_GET_ONBTNCLOSE_OFFSET UNITYSDK_OFFSET(0xE7933C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITVIEWMODEL_SET_ONBTNCLOSE_OFFSET UNITYSDK_OFFSET(0xE7933D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITVIEWMODEL_CTOR_B_0_0_OFFSET UNITYSDK_OFFSET(0xE7933E0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsIssueSubmitViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85152u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IssueData = 0x20u;
    static constexpr ::std::size_t kField_m_OnBtnClose_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Messenger = 0x30u;
    static constexpr ::std::size_t kField_m_OfferingService = 0x38u;
    static constexpr ::std::size_t kField_m_CommentViewModels = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE792DD0u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xE793110u;
    static constexpr ::std::uintptr_t kRva_get_PreLevelOfferingRewardData = 0xE793290u;
    static constexpr ::std::uintptr_t kRva_get_LevelOfferingRewardData = 0xE7932E0u;
    static constexpr ::std::uintptr_t kRva_GetCommentViewModel = 0xE793330u;
    static constexpr ::std::uintptr_t kRva_CreateCommentViewModels = 0xE792F10u;
    static constexpr ::std::uintptr_t kRva_get_OnBtnClose = 0xE7933C0u;
    static constexpr ::std::uintptr_t kRva_set_OnBtnClose = 0xE7933D0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_0 = 0xE7933E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsIssueSubmitViewModel_TypeDefinitionIndex = 85152u;
#pragma pack(push, 1)
class LimaoNewsIssueSubmitViewModel : public ::Sofa::BaseViewModel {
public:
    ::RPG::Client::LimaoNews::LimaoNewsIssueData* m_IssueData; // 0x20
    ::Sofa::Core::SimpleCommand* m_OnBtnClose_k_u_BackingField; // 0x28
    ::OBJANKHLNGO* m_Messenger; // 0x30
    ::RPG::Client::LimaoNews::LimaoNewsOfferingService* m_OfferingService; // 0x38
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>* m_CommentViewModels; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsIssueData*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE792DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LimaoNews::LimaoNewsIssueData* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsIssueData*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Title = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xE793110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::System::String* get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITVIEWMODEL_GET_TITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITVIEWMODEL_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreLevelOfferingRewardData = ::RPG::Client::OfferingRewardData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreLevelOfferingRewardData { static constexpr ::std::uintptr_t rva = 0xE793290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreLevelOfferingRewardData"; using Fn = Fn_get_PreLevelOfferingRewardData; };
    ::RPG::Client::OfferingRewardData* get_PreLevelOfferingRewardData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITVIEWMODEL_GET_PRELEVELOFFERINGREWARDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OfferingRewardData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITVIEWMODEL_GET_PRELEVELOFFERINGREWARDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelOfferingRewardData = ::RPG::Client::OfferingRewardData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelOfferingRewardData { static constexpr ::std::uintptr_t rva = 0xE7932E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelOfferingRewardData"; using Fn = Fn_get_LevelOfferingRewardData; };
    ::RPG::Client::OfferingRewardData* get_LevelOfferingRewardData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITVIEWMODEL_GET_LEVELOFFERINGREWARDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OfferingRewardData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITVIEWMODEL_GET_LEVELOFFERINGREWARDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCommentViewModel = ::RPG::Client::LimaoNews::LimaoNewsCommentViewModel* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCommentViewModel { static constexpr ::std::uintptr_t rva = 0xE793330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCommentViewModel"; using Fn = Fn_GetCommentViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsCommentViewModel* GetCommentViewModel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITVIEWMODEL_GETCOMMENTVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITVIEWMODEL_GETCOMMENTVIEWMODEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateCommentViewModels = ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateCommentViewModels { static constexpr ::std::uintptr_t rva = 0xE792F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCommentViewModels"; using Fn = Fn_CreateCommentViewModels; };
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>* CreateCommentViewModels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITVIEWMODEL_CREATECOMMENTVIEWMODELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITVIEWMODEL_CREATECOMMENTVIEWMODELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnBtnClose = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnBtnClose { static constexpr ::std::uintptr_t rva = 0xE7933C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnBtnClose"; using Fn = Fn_get_OnBtnClose; };
    ::Sofa::Core::SimpleCommand* get_OnBtnClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITVIEWMODEL_GET_ONBTNCLOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITVIEWMODEL_GET_ONBTNCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnBtnClose = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_OnBtnClose { static constexpr ::std::uintptr_t rva = 0xE7933D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnBtnClose"; using Fn = Fn_set_OnBtnClose; };
    ::System::Void set_OnBtnClose(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITVIEWMODEL_SET_ONBTNCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITVIEWMODEL_SET_ONBTNCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xE7933E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_0"; using Fn = Fn_u_u_ctor_b_u_0_0; };
    ::System::Void u_u_ctor_b_u_0_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITVIEWMODEL_CTOR_B_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESUBMITVIEWMODEL_CTOR_B_0_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsIssueSubmitViewModel) == 0x48, "LimaoNewsIssueSubmitViewModel size mismatch");
static_assert(offsetof(LimaoNewsIssueSubmitViewModel, m_IssueData) == 0x20, "LimaoNewsIssueSubmitViewModel.m_IssueData offset mismatch");
static_assert(offsetof(LimaoNewsIssueSubmitViewModel, m_OnBtnClose_k_u_BackingField) == 0x28, "LimaoNewsIssueSubmitViewModel.m_OnBtnClose_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsIssueSubmitViewModel, m_Messenger) == 0x30, "LimaoNewsIssueSubmitViewModel.m_Messenger offset mismatch");
static_assert(offsetof(LimaoNewsIssueSubmitViewModel, m_OfferingService) == 0x38, "LimaoNewsIssueSubmitViewModel.m_OfferingService offset mismatch");
static_assert(offsetof(LimaoNewsIssueSubmitViewModel, m_CommentViewModels) == 0x40, "LimaoNewsIssueSubmitViewModel.m_CommentViewModels offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
