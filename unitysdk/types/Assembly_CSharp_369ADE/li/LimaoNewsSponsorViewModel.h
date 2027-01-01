#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE7C1FE0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORVIEWMODEL_GET_SHOWSPONSORS_OFFSET UNITYSDK_OFFSET(0xE7C2150)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORVIEWMODEL_SET_SHOWSPONSORS_OFFSET UNITYSDK_OFFSET(0xE7C2160)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORVIEWMODEL_GET_ONBTNCONTACT_OFFSET UNITYSDK_OFFSET(0xE7C2170)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORVIEWMODEL_SET_ONBTNCONTACT_OFFSET UNITYSDK_OFFSET(0xE7C2180)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORVIEWMODEL_CTOR_B_0_0_OFFSET UNITYSDK_OFFSET(0xE7C2190)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsSponsorViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85161u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnBtnContact_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ShowSponsors_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SponsorService = 0x30u;
    static constexpr ::std::size_t kField_m_WindowService = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7C1FE0u;
    static constexpr ::std::uintptr_t kRva_get_ShowSponsors = 0xE7C2150u;
    static constexpr ::std::uintptr_t kRva_set_ShowSponsors = 0xE7C2160u;
    static constexpr ::std::uintptr_t kRva_get_OnBtnContact = 0xE7C2170u;
    static constexpr ::std::uintptr_t kRva_set_OnBtnContact = 0xE7C2180u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_0 = 0xE7C2190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsSponsorViewModel_TypeDefinitionIndex = 85161u;
#pragma pack(push, 1)
class LimaoNewsSponsorViewModel : public ::Sofa::BaseViewModel {
public:
    ::Sofa::Core::SimpleCommand* m_OnBtnContact_k_u_BackingField; // 0x20
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsSponsorItemViewModel*>* m_ShowSponsors_k_u_BackingField; // 0x28
    ::KPEKFHGKGFN* m_SponsorService; // 0x30
    ::RPG::Client::LimaoNews::LimaoNewsWindowService* m_WindowService; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7C1FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowSponsors = ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsSponsorItemViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowSponsors { static constexpr ::std::uintptr_t rva = 0xE7C2150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowSponsors"; using Fn = Fn_get_ShowSponsors; };
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsSponsorItemViewModel*>* get_ShowSponsors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORVIEWMODEL_GET_SHOWSPONSORS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsSponsorItemViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORVIEWMODEL_GET_SHOWSPONSORS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowSponsors = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsSponsorItemViewModel*>*, const ::MethodInfo*);
    struct Hook_set_ShowSponsors { static constexpr ::std::uintptr_t rva = 0xE7C2160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowSponsors"; using Fn = Fn_set_ShowSponsors; };
    ::System::Void set_ShowSponsors(::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsSponsorItemViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORVIEWMODEL_SET_SHOWSPONSORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsSponsorItemViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORVIEWMODEL_SET_SHOWSPONSORS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnBtnContact = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnBtnContact { static constexpr ::std::uintptr_t rva = 0xE7C2170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnBtnContact"; using Fn = Fn_get_OnBtnContact; };
    ::Sofa::Core::SimpleCommand* get_OnBtnContact(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORVIEWMODEL_GET_ONBTNCONTACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORVIEWMODEL_GET_ONBTNCONTACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnBtnContact = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_OnBtnContact { static constexpr ::std::uintptr_t rva = 0xE7C2180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnBtnContact"; using Fn = Fn_set_OnBtnContact; };
    ::System::Void set_OnBtnContact(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORVIEWMODEL_SET_ONBTNCONTACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORVIEWMODEL_SET_ONBTNCONTACT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xE7C2190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_0"; using Fn = Fn_u_u_ctor_b_u_0_0; };
    ::System::Void u_u_ctor_b_u_0_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORVIEWMODEL_CTOR_B_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORVIEWMODEL_CTOR_B_0_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsSponsorViewModel) == 0x40, "LimaoNewsSponsorViewModel size mismatch");
static_assert(offsetof(LimaoNewsSponsorViewModel, m_OnBtnContact_k_u_BackingField) == 0x20, "LimaoNewsSponsorViewModel.m_OnBtnContact_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsSponsorViewModel, m_ShowSponsors_k_u_BackingField) == 0x28, "LimaoNewsSponsorViewModel.m_ShowSponsors_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsSponsorViewModel, m_SponsorService) == 0x30, "LimaoNewsSponsorViewModel.m_SponsorService offset mismatch");
static_assert(offsetof(LimaoNewsSponsorViewModel, m_WindowService) == 0x38, "LimaoNewsSponsorViewModel.m_WindowService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
