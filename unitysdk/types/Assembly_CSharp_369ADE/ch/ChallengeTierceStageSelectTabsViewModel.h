#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDC00440)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_GET_TABS_OFFSET UNITYSDK_OFFSET(0xDBFF920)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_GET_SELECTEDINDEX_OFFSET UNITYSDK_OFFSET(0xDBFF930)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_SET_SELECTEDINDEX_OFFSET UNITYSDK_OFFSET(0xDBFF970)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_ADD_ONSELECTEDINDEXCHANGED_OFFSET UNITYSDK_OFFSET(0xDBFFFD0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_REMOVE_ONSELECTEDINDEXCHANGED_OFFSET UNITYSDK_OFFSET(0xDC00030)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_GET_SELECTEDTAB_OFFSET UNITYSDK_OFFSET(0xDC00090)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_GET_SWITCHTABCOMMAND_OFFSET UNITYSDK_OFFSET(0xDC00200)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_GET_SWITCHTONEXTTABCOMMAND_OFFSET UNITYSDK_OFFSET(0xDC002C0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_GET_SWITCHTOPREVTABCOMMAND_OFFSET UNITYSDK_OFFSET(0xDC00380)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_SWITCHTAB_OFFSET UNITYSDK_OFFSET(0xDC00690)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_SWITCHTONEXTTAB_OFFSET UNITYSDK_OFFSET(0xDC00820)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_SWITCHTOPREVTAB_OFFSET UNITYSDK_OFFSET(0xDC009E0)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceStageSelectTabsViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87074u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SwitchToNextTabCommand = 0x18u;
    static constexpr ::std::size_t kField_m_SwitchToPrevTabCommand = 0x20u;
    static constexpr ::std::size_t kField_m_SwitchTabCommand = 0x28u;
    static constexpr ::std::size_t kField_m_Tabs_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_OnSelectedIndexChanged = 0x38u;
    static constexpr ::std::size_t kField_m_SelectedIndex = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC00440u;
    static constexpr ::std::uintptr_t kRva_get_Tabs = 0xDBFF920u;
    static constexpr ::std::uintptr_t kRva_get_SelectedIndex = 0xDBFF930u;
    static constexpr ::std::uintptr_t kRva_set_SelectedIndex = 0xDBFF970u;
    static constexpr ::std::uintptr_t kRva_add_OnSelectedIndexChanged = 0xDBFFFD0u;
    static constexpr ::std::uintptr_t kRva_remove_OnSelectedIndexChanged = 0xDC00030u;
    static constexpr ::std::uintptr_t kRva_get_SelectedTab = 0xDC00090u;
    static constexpr ::std::uintptr_t kRva_get_SwitchTabCommand = 0xDC00200u;
    static constexpr ::std::uintptr_t kRva_get_SwitchToNextTabCommand = 0xDC002C0u;
    static constexpr ::std::uintptr_t kRva_get_SwitchToPrevTabCommand = 0xDC00380u;
    static constexpr ::std::uintptr_t kRva_m_SwitchTab = 0xDC00690u;
    static constexpr ::std::uintptr_t kRva_m_SwitchToNextTab = 0xDC00820u;
    static constexpr ::std::uintptr_t kRva_m_SwitchToPrevTab = 0xDC009E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceStageSelectTabsViewModel_TypeDefinitionIndex = 87074u;
#pragma pack(push, 1)
class ChallengeTierceStageSelectTabsViewModel : public ::Sofa::Core::ObservableObject {
public:
    using u_u_c_u_DisplayClass21_0 = ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectTabsViewModel__u_u_c_u_DisplayClass21_0;
    ::Sofa::Core::SimpleCommand* m_SwitchToNextTabCommand; // 0x18
    ::Sofa::Core::SimpleCommand* m_SwitchToPrevTabCommand; // 0x20
    ::Il2CppObject* m_SwitchTabCommand; // 0x28
    ::Il2CppObject* m_Tabs_k_u_BackingField; // 0x30
    ::System::Action* OnSelectedIndexChanged; // 0x38
    ::System::Int32 m_SelectedIndex; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC00440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Tabs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tabs { static constexpr ::std::uintptr_t rva = 0xDBFF920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tabs"; using Fn = Fn_get_Tabs; };
    ::Il2CppObject* get_Tabs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_GET_TABS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_GET_TABS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectedIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedIndex { static constexpr ::std::uintptr_t rva = 0xDBFF930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedIndex"; using Fn = Fn_get_SelectedIndex; };
    ::System::Int32 get_SelectedIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_GET_SELECTEDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_GET_SELECTEDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectedIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SelectedIndex { static constexpr ::std::uintptr_t rva = 0xDBFF970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectedIndex"; using Fn = Fn_set_SelectedIndex; };
    ::System::Void set_SelectedIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_SET_SELECTEDINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_SET_SELECTEDINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnSelectedIndexChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnSelectedIndexChanged { static constexpr ::std::uintptr_t rva = 0xDBFFFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnSelectedIndexChanged"; using Fn = Fn_add_OnSelectedIndexChanged; };
    ::System::Void add_OnSelectedIndexChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_ADD_ONSELECTEDINDEXCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_ADD_ONSELECTEDINDEXCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnSelectedIndexChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnSelectedIndexChanged { static constexpr ::std::uintptr_t rva = 0xDC00030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnSelectedIndexChanged"; using Fn = Fn_remove_OnSelectedIndexChanged; };
    ::System::Void remove_OnSelectedIndexChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_REMOVE_ONSELECTEDINDEXCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_REMOVE_ONSELECTEDINDEXCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectedTab = ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectTabViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedTab { static constexpr ::std::uintptr_t rva = 0xDC00090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedTab"; using Fn = Fn_get_SelectedTab; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectTabViewModel* get_SelectedTab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_GET_SELECTEDTAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectTabViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_GET_SELECTEDTAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SwitchTabCommand = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SwitchTabCommand { static constexpr ::std::uintptr_t rva = 0xDC00200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SwitchTabCommand"; using Fn = Fn_get_SwitchTabCommand; };
    ::Il2CppObject* get_SwitchTabCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_GET_SWITCHTABCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_GET_SWITCHTABCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SwitchToNextTabCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SwitchToNextTabCommand { static constexpr ::std::uintptr_t rva = 0xDC002C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SwitchToNextTabCommand"; using Fn = Fn_get_SwitchToNextTabCommand; };
    ::CEEGMMCFCBG* get_SwitchToNextTabCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_GET_SWITCHTONEXTTABCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_GET_SWITCHTONEXTTABCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SwitchToPrevTabCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SwitchToPrevTabCommand { static constexpr ::std::uintptr_t rva = 0xDC00380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SwitchToPrevTabCommand"; using Fn = Fn_get_SwitchToPrevTabCommand; };
    ::CEEGMMCFCBG* get_SwitchToPrevTabCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_GET_SWITCHTOPREVTABCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_GET_SWITCHTOPREVTABCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SwitchTab = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SwitchTab { static constexpr ::std::uintptr_t rva = 0xDC00690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwitchTab"; using Fn = Fn_m_SwitchTab; };
    ::System::Void m_SwitchTab(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_SWITCHTAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_SWITCHTAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SwitchToNextTab = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SwitchToNextTab { static constexpr ::std::uintptr_t rva = 0xDC00820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwitchToNextTab"; using Fn = Fn_m_SwitchToNextTab; };
    ::System::Void m_SwitchToNextTab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_SWITCHTONEXTTAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_SWITCHTONEXTTAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SwitchToPrevTab = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SwitchToPrevTab { static constexpr ::std::uintptr_t rva = 0xDC009E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwitchToPrevTab"; using Fn = Fn_m_SwitchToPrevTab; };
    ::System::Void m_SwitchToPrevTab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_SWITCHTOPREVTAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_SWITCHTOPREVTAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceStageSelectTabsViewModel) == 0x48, "ChallengeTierceStageSelectTabsViewModel size mismatch");
static_assert(offsetof(ChallengeTierceStageSelectTabsViewModel, m_SwitchToNextTabCommand) == 0x18, "ChallengeTierceStageSelectTabsViewModel.m_SwitchToNextTabCommand offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectTabsViewModel, m_SwitchToPrevTabCommand) == 0x20, "ChallengeTierceStageSelectTabsViewModel.m_SwitchToPrevTabCommand offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectTabsViewModel, m_SwitchTabCommand) == 0x28, "ChallengeTierceStageSelectTabsViewModel.m_SwitchTabCommand offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectTabsViewModel, m_Tabs_k_u_BackingField) == 0x30, "ChallengeTierceStageSelectTabsViewModel.m_Tabs_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectTabsViewModel, OnSelectedIndexChanged) == 0x38, "ChallengeTierceStageSelectTabsViewModel.OnSelectedIndexChanged offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectTabsViewModel, m_SelectedIndex) == 0x40, "ChallengeTierceStageSelectTabsViewModel.m_SelectedIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
