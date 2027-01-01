#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUETABVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE794A60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUETABVIEWMODEL_GET_ONBTNTABCLICK_OFFSET UNITYSDK_OFFSET(0xE794B10)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUETABVIEWMODEL_SET_ONBTNTABCLICK_OFFSET UNITYSDK_OFFSET(0xE794B20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUETABVIEWMODEL_GET_TABTITLE_OFFSET UNITYSDK_OFFSET(0xE794890)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUETABVIEWMODEL_GET_ISCURTABSELECTED_OFFSET UNITYSDK_OFFSET(0xE791400)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUETABVIEWMODEL_GET_ISCANSUBMIT_OFFSET UNITYSDK_OFFSET(0xE794980)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUETABVIEWMODEL_CTOR_B_0_0_OFFSET UNITYSDK_OFFSET(0xE794BE0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsIssueTabViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85153u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IssueViewModel = 0x20u;
    static constexpr ::std::size_t kField_m_OnBtnTabClick_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TabIndex = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE794A60u;
    static constexpr ::std::uintptr_t kRva_get_OnBtnTabClick = 0xE794B10u;
    static constexpr ::std::uintptr_t kRva_set_OnBtnTabClick = 0xE794B20u;
    static constexpr ::std::uintptr_t kRva_get_TabTitle = 0xE794890u;
    static constexpr ::std::uintptr_t kRva_get_IsCurTabSelected = 0xE791400u;
    static constexpr ::std::uintptr_t kRva_get_IsCanSubmit = 0xE794980u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_0 = 0xE794BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsIssueTabViewModel_TypeDefinitionIndex = 85153u;
#pragma pack(push, 1)
class LimaoNewsIssueTabViewModel : public ::Sofa::BaseViewModel {
public:
    ::RPG::Client::LimaoNews::LimaoNewsIssueViewModel* m_IssueViewModel; // 0x20
    ::Sofa::Core::SimpleCommand* m_OnBtnTabClick_k_u_BackingField; // 0x28
    ::System::Int32 m_TabIndex; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsIssueViewModel*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE794A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LimaoNews::LimaoNewsIssueViewModel* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUETABVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsIssueViewModel*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUETABVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_OnBtnTabClick = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnBtnTabClick { static constexpr ::std::uintptr_t rva = 0xE794B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnBtnTabClick"; using Fn = Fn_get_OnBtnTabClick; };
    ::Sofa::Core::SimpleCommand* get_OnBtnTabClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUETABVIEWMODEL_GET_ONBTNTABCLICK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUETABVIEWMODEL_GET_ONBTNTABCLICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnBtnTabClick = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_OnBtnTabClick { static constexpr ::std::uintptr_t rva = 0xE794B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnBtnTabClick"; using Fn = Fn_set_OnBtnTabClick; };
    ::System::Void set_OnBtnTabClick(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUETABVIEWMODEL_SET_ONBTNTABCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUETABVIEWMODEL_SET_ONBTNTABCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TabTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabTitle { static constexpr ::std::uintptr_t rva = 0xE794890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TabTitle"; using Fn = Fn_get_TabTitle; };
    ::RPG::Client::TextID get_TabTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUETABVIEWMODEL_GET_TABTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUETABVIEWMODEL_GET_TABTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCurTabSelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCurTabSelected { static constexpr ::std::uintptr_t rva = 0xE791400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCurTabSelected"; using Fn = Fn_get_IsCurTabSelected; };
    ::System::Boolean get_IsCurTabSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUETABVIEWMODEL_GET_ISCURTABSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUETABVIEWMODEL_GET_ISCURTABSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCanSubmit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCanSubmit { static constexpr ::std::uintptr_t rva = 0xE794980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCanSubmit"; using Fn = Fn_get_IsCanSubmit; };
    ::System::Boolean get_IsCanSubmit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUETABVIEWMODEL_GET_ISCANSUBMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUETABVIEWMODEL_GET_ISCANSUBMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xE794BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_0"; using Fn = Fn_u_u_ctor_b_u_0_0; };
    ::System::Void u_u_ctor_b_u_0_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUETABVIEWMODEL_CTOR_B_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUETABVIEWMODEL_CTOR_B_0_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsIssueTabViewModel) == 0x38, "LimaoNewsIssueTabViewModel size mismatch");
static_assert(offsetof(LimaoNewsIssueTabViewModel, m_IssueViewModel) == 0x20, "LimaoNewsIssueTabViewModel.m_IssueViewModel offset mismatch");
static_assert(offsetof(LimaoNewsIssueTabViewModel, m_OnBtnTabClick_k_u_BackingField) == 0x28, "LimaoNewsIssueTabViewModel.m_OnBtnTabClick_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsIssueTabViewModel, m_TabIndex) == 0x30, "LimaoNewsIssueTabViewModel.m_TabIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
