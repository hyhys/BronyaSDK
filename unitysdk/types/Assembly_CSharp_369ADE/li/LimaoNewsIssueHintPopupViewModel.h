#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE78F810)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPVIEWMODEL_GET_ISSUEID_OFFSET UNITYSDK_OFFSET(0xE78F9A0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPVIEWMODEL_SET_ISSUEID_OFFSET UNITYSDK_OFFSET(0xE78F9B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPVIEWMODEL_GET_ONBTNCLOSE_OFFSET UNITYSDK_OFFSET(0xE78F9C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPVIEWMODEL_SET_ONBTNCLOSE_OFFSET UNITYSDK_OFFSET(0xE78F9D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPVIEWMODEL_GET_ONBTNFORM_OFFSET UNITYSDK_OFFSET(0xE78F9E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPVIEWMODEL_SET_ONBTNFORM_OFFSET UNITYSDK_OFFSET(0xE78F9F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPVIEWMODEL_GET_ISSUEDATA_OFFSET UNITYSDK_OFFSET(0xE78FA00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPVIEWMODEL_SET_ISSUEDATA_OFFSET UNITYSDK_OFFSET(0xE78FA10)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPVIEWMODEL_CTOR_B_0_0_OFFSET UNITYSDK_OFFSET(0xE78FA20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPVIEWMODEL_CTOR_B_0_1_OFFSET UNITYSDK_OFFSET(0xE78FA70)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsIssueHintPopupViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85142u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WindowService = 0x20u;
    static constexpr ::std::size_t kField_m_Messenger = 0x28u;
    static constexpr ::std::size_t kField_m_IssueData_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_OnBtnForm_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_OnBtnClose_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IssueID_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE78F810u;
    static constexpr ::std::uintptr_t kRva_get_IssueID = 0xE78F9A0u;
    static constexpr ::std::uintptr_t kRva_set_IssueID = 0xE78F9B0u;
    static constexpr ::std::uintptr_t kRva_get_OnBtnClose = 0xE78F9C0u;
    static constexpr ::std::uintptr_t kRva_set_OnBtnClose = 0xE78F9D0u;
    static constexpr ::std::uintptr_t kRva_get_OnBtnForm = 0xE78F9E0u;
    static constexpr ::std::uintptr_t kRva_set_OnBtnForm = 0xE78F9F0u;
    static constexpr ::std::uintptr_t kRva_get_IssueData = 0xE78FA00u;
    static constexpr ::std::uintptr_t kRva_set_IssueData = 0xE78FA10u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_0 = 0xE78FA20u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_1 = 0xE78FA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsIssueHintPopupViewModel_TypeDefinitionIndex = 85142u;
#pragma pack(push, 1)
class LimaoNewsIssueHintPopupViewModel : public ::Sofa::BaseViewModel {
public:
    ::RPG::Client::LimaoNews::LimaoNewsWindowService* m_WindowService; // 0x20
    ::OBJANKHLNGO* m_Messenger; // 0x28
    ::RPG::Client::LimaoNews::LimaoNewsIssueData* m_IssueData_k_u_BackingField; // 0x30
    ::Sofa::Core::SimpleCommand* m_OnBtnForm_k_u_BackingField; // 0x38
    ::Sofa::Core::SimpleCommand* m_OnBtnClose_k_u_BackingField; // 0x40
    ::System::UInt32 m_IssueID_k_u_BackingField; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsWindowService*, ::OBJANKHLNGO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE78F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LimaoNews::LimaoNewsWindowService* a1, ::OBJANKHLNGO* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsWindowService*, ::OBJANKHLNGO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_IssueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IssueID { static constexpr ::std::uintptr_t rva = 0xE78F9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IssueID"; using Fn = Fn_get_IssueID; };
    ::System::UInt32 get_IssueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPVIEWMODEL_GET_ISSUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPVIEWMODEL_GET_ISSUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IssueID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_IssueID { static constexpr ::std::uintptr_t rva = 0xE78F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IssueID"; using Fn = Fn_set_IssueID; };
    ::System::Void set_IssueID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPVIEWMODEL_SET_ISSUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPVIEWMODEL_SET_ISSUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnBtnClose = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnBtnClose { static constexpr ::std::uintptr_t rva = 0xE78F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnBtnClose"; using Fn = Fn_get_OnBtnClose; };
    ::Sofa::Core::SimpleCommand* get_OnBtnClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPVIEWMODEL_GET_ONBTNCLOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPVIEWMODEL_GET_ONBTNCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnBtnClose = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_OnBtnClose { static constexpr ::std::uintptr_t rva = 0xE78F9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnBtnClose"; using Fn = Fn_set_OnBtnClose; };
    ::System::Void set_OnBtnClose(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPVIEWMODEL_SET_ONBTNCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPVIEWMODEL_SET_ONBTNCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnBtnForm = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnBtnForm { static constexpr ::std::uintptr_t rva = 0xE78F9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnBtnForm"; using Fn = Fn_get_OnBtnForm; };
    ::Sofa::Core::SimpleCommand* get_OnBtnForm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPVIEWMODEL_GET_ONBTNFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPVIEWMODEL_GET_ONBTNFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnBtnForm = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_OnBtnForm { static constexpr ::std::uintptr_t rva = 0xE78F9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnBtnForm"; using Fn = Fn_set_OnBtnForm; };
    ::System::Void set_OnBtnForm(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPVIEWMODEL_SET_ONBTNFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPVIEWMODEL_SET_ONBTNFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IssueData = ::RPG::Client::LimaoNews::LimaoNewsIssueData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IssueData { static constexpr ::std::uintptr_t rva = 0xE78FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IssueData"; using Fn = Fn_get_IssueData; };
    ::RPG::Client::LimaoNews::LimaoNewsIssueData* get_IssueData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPVIEWMODEL_GET_ISSUEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsIssueData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPVIEWMODEL_GET_ISSUEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IssueData = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsIssueData*, const ::MethodInfo*);
    struct Hook_set_IssueData { static constexpr ::std::uintptr_t rva = 0xE78FA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IssueData"; using Fn = Fn_set_IssueData; };
    ::System::Void set_IssueData(::RPG::Client::LimaoNews::LimaoNewsIssueData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPVIEWMODEL_SET_ISSUEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsIssueData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPVIEWMODEL_SET_ISSUEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xE78FA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_0"; using Fn = Fn_u_u_ctor_b_u_0_0; };
    ::System::Void u_u_ctor_b_u_0_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPVIEWMODEL_CTOR_B_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPVIEWMODEL_CTOR_B_0_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_1 { static constexpr ::std::uintptr_t rva = 0xE78FA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_1"; using Fn = Fn_u_u_ctor_b_u_0_1; };
    ::System::Void u_u_ctor_b_u_0_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPVIEWMODEL_CTOR_B_0_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEHINTPOPUPVIEWMODEL_CTOR_B_0_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsIssueHintPopupViewModel) == 0x50, "LimaoNewsIssueHintPopupViewModel size mismatch");
static_assert(offsetof(LimaoNewsIssueHintPopupViewModel, m_WindowService) == 0x20, "LimaoNewsIssueHintPopupViewModel.m_WindowService offset mismatch");
static_assert(offsetof(LimaoNewsIssueHintPopupViewModel, m_Messenger) == 0x28, "LimaoNewsIssueHintPopupViewModel.m_Messenger offset mismatch");
static_assert(offsetof(LimaoNewsIssueHintPopupViewModel, m_IssueData_k_u_BackingField) == 0x30, "LimaoNewsIssueHintPopupViewModel.m_IssueData_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsIssueHintPopupViewModel, m_OnBtnForm_k_u_BackingField) == 0x38, "LimaoNewsIssueHintPopupViewModel.m_OnBtnForm_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsIssueHintPopupViewModel, m_OnBtnClose_k_u_BackingField) == 0x40, "LimaoNewsIssueHintPopupViewModel.m_OnBtnClose_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsIssueHintPopupViewModel, m_IssueID_k_u_BackingField) == 0x48, "LimaoNewsIssueHintPopupViewModel.m_IssueID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
