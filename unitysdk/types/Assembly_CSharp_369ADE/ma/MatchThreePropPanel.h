#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/op/OpponentRole.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MATCHTHREEPROPPANEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE9BF560)
#define RPG_CLIENT_MATCHTHREEPROPPANEL_GET_ITEMPANELS_OFFSET UNITYSDK_OFFSET(0xE9BEA00)
#define RPG_CLIENT_MATCHTHREEPROPPANEL_SET_ITEMPANELS_OFFSET UNITYSDK_OFFSET(0xE9BEA10)
#define RPG_CLIENT_MATCHTHREEPROPPANEL_GET_ONPROPUSE_OFFSET UNITYSDK_OFFSET(0xE9BEA20)
#define RPG_CLIENT_MATCHTHREEPROPPANEL_SET_ONPROPUSE_OFFSET UNITYSDK_OFFSET(0xE9BEA30)
#define RPG_CLIENT_MATCHTHREEPROPPANEL_GET_ONBUTTONOK_OFFSET UNITYSDK_OFFSET(0xE9BEA40)
#define RPG_CLIENT_MATCHTHREEPROPPANEL_SET_ONBUTTONOK_OFFSET UNITYSDK_OFFSET(0xE9BEA50)
#define RPG_CLIENT_MATCHTHREEPROPPANEL_GET_ONBUTTONCANCEL_OFFSET UNITYSDK_OFFSET(0xE9BEA60)
#define RPG_CLIENT_MATCHTHREEPROPPANEL_SET_ONBUTTONCANCEL_OFFSET UNITYSDK_OFFSET(0xE9BEA70)
#define RPG_CLIENT_MATCHTHREEPROPPANEL_AWAKE_OFFSET UNITYSDK_OFFSET(0xE9BEA80)
#define RPG_CLIENT_MATCHTHREEPROPPANEL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xE9BEBC0)
#define RPG_CLIENT_MATCHTHREEPROPPANEL_HIDECONTROLS_OFFSET UNITYSDK_OFFSET(0xE9BF4A0)
#define RPG_CLIENT_MATCHTHREEPROPPANEL_SHOWCONTROLS_OFFSET UNITYSDK_OFFSET(0xE9BF500)
#define RPG_CLIENT_MATCHTHREEPROPPANEL_AWAKE_B_23_0_OFFSET UNITYSDK_OFFSET(0xE9BF5B0)
#define RPG_CLIENT_MATCHTHREEPROPPANEL_AWAKE_B_23_1_OFFSET UNITYSDK_OFFSET(0xE9BF5D0)

namespace RPG::Client {
namespace offsets {
struct MatchThreePropPanel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69093u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropItemLayout = 0x18u;
    static constexpr ::std::size_t kField_PropItemPrefab = 0x20u;
    static constexpr ::std::size_t kField_DescriptionRoot = 0x28u;
    static constexpr ::std::size_t kField_DescriptionText = 0x30u;
    static constexpr ::std::size_t kField_ButtonOk = 0x38u;
    static constexpr ::std::size_t kField_ButtonCancel = 0x40u;
    static constexpr ::std::size_t kField_Role = 0x48u;
    static constexpr ::std::size_t kField_m_ItemPanels_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_OnPropUse_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_OnButtonOk_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_OnButtonCancel_k_u_BackingField = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9BF560u;
    static constexpr ::std::uintptr_t kRva_get_ItemPanels = 0xE9BEA00u;
    static constexpr ::std::uintptr_t kRva_set_ItemPanels = 0xE9BEA10u;
    static constexpr ::std::uintptr_t kRva_get_OnPropUse = 0xE9BEA20u;
    static constexpr ::std::uintptr_t kRva_set_OnPropUse = 0xE9BEA30u;
    static constexpr ::std::uintptr_t kRva_get_OnButtonOk = 0xE9BEA40u;
    static constexpr ::std::uintptr_t kRva_set_OnButtonOk = 0xE9BEA50u;
    static constexpr ::std::uintptr_t kRva_get_OnButtonCancel = 0xE9BEA60u;
    static constexpr ::std::uintptr_t kRva_set_OnButtonCancel = 0xE9BEA70u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE9BEA80u;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xE9BEBC0u;
    static constexpr ::std::uintptr_t kRva_HideControls = 0xE9BF4A0u;
    static constexpr ::std::uintptr_t kRva_ShowControls = 0xE9BF500u;
    static constexpr ::std::uintptr_t kRva_m_Awake_b_u_23_0 = 0xE9BF5B0u;
    static constexpr ::std::uintptr_t kRva_m_Awake_b_u_23_1 = 0xE9BF5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreePropPanel_TypeDefinitionIndex = 69093u;
#pragma pack(push, 1)
class MatchThreePropPanel : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::RPG::Client::MatchThreePropPanel__u_u_c;
    using u_u_c_u_DisplayClass24_0 = ::RPG::Client::MatchThreePropPanel__u_u_c_u_DisplayClass24_0;
    ::UnityEngine::Transform* PropItemLayout; // 0x18
    ::UnityEngine::GameObject* PropItemPrefab; // 0x20
    ::UnityEngine::RectTransform* DescriptionRoot; // 0x28
    ::RPG::Client::LocalizedText* DescriptionText; // 0x30
    ::RPG::Client::AnimatorButton* ButtonOk; // 0x38
    ::RPG::Client::AnimatorButton* ButtonCancel; // 0x40
    ::RPG::Client::LittleGame::Match3::OpponentRole Role; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::Il2CppList<::RPG::Client::MatchThreePropItemPanel*>* m_ItemPanels_k_u_BackingField; // 0x50
    ::Il2CppObject* m_OnPropUse_k_u_BackingField; // 0x58
    ::System::Action* m_OnButtonOk_k_u_BackingField; // 0x60
    ::System::Action* m_OnButtonCancel_k_u_BackingField; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9BF560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPROPPANEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPROPPANEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemPanels = ::Il2CppList<::RPG::Client::MatchThreePropItemPanel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemPanels { static constexpr ::std::uintptr_t rva = 0xE9BEA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemPanels"; using Fn = Fn_get_ItemPanels; };
    ::Il2CppList<::RPG::Client::MatchThreePropItemPanel*>* get_ItemPanels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPROPPANEL_GET_ITEMPANELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MatchThreePropItemPanel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPROPPANEL_GET_ITEMPANELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemPanels = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MatchThreePropItemPanel*>*, const ::MethodInfo*);
    struct Hook_set_ItemPanels { static constexpr ::std::uintptr_t rva = 0xE9BEA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemPanels"; using Fn = Fn_set_ItemPanels; };
    ::System::Void set_ItemPanels(::Il2CppList<::RPG::Client::MatchThreePropItemPanel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPROPPANEL_SET_ITEMPANELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MatchThreePropItemPanel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPROPPANEL_SET_ITEMPANELS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnPropUse = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnPropUse { static constexpr ::std::uintptr_t rva = 0xE9BEA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnPropUse"; using Fn = Fn_get_OnPropUse; };
    ::Il2CppObject* get_OnPropUse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPROPPANEL_GET_ONPROPUSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPROPPANEL_GET_ONPROPUSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnPropUse = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnPropUse { static constexpr ::std::uintptr_t rva = 0xE9BEA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnPropUse"; using Fn = Fn_set_OnPropUse; };
    ::System::Void set_OnPropUse(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPROPPANEL_SET_ONPROPUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPROPPANEL_SET_ONPROPUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnButtonOk = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnButtonOk { static constexpr ::std::uintptr_t rva = 0xE9BEA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnButtonOk"; using Fn = Fn_get_OnButtonOk; };
    ::System::Action* get_OnButtonOk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPROPPANEL_GET_ONBUTTONOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPROPPANEL_GET_ONBUTTONOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnButtonOk = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnButtonOk { static constexpr ::std::uintptr_t rva = 0xE9BEA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnButtonOk"; using Fn = Fn_set_OnButtonOk; };
    ::System::Void set_OnButtonOk(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPROPPANEL_SET_ONBUTTONOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPROPPANEL_SET_ONBUTTONOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnButtonCancel = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnButtonCancel { static constexpr ::std::uintptr_t rva = 0xE9BEA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnButtonCancel"; using Fn = Fn_get_OnButtonCancel; };
    ::System::Action* get_OnButtonCancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPROPPANEL_GET_ONBUTTONCANCEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPROPPANEL_GET_ONBUTTONCANCEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnButtonCancel = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnButtonCancel { static constexpr ::std::uintptr_t rva = 0xE9BEA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnButtonCancel"; using Fn = Fn_set_OnButtonCancel; };
    ::System::Void set_OnButtonCancel(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPROPPANEL_SET_ONBUTTONCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPROPPANEL_SET_ONBUTTONCANCEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE9BEA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPROPPANEL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPROPPANEL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xE9BEBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPROPPANEL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPROPPANEL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideControls = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideControls { static constexpr ::std::uintptr_t rva = 0xE9BF4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideControls"; using Fn = Fn_HideControls; };
    ::System::Void HideControls(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPROPPANEL_HIDECONTROLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPROPPANEL_HIDECONTROLS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowControls = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowControls { static constexpr ::std::uintptr_t rva = 0xE9BF500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowControls"; using Fn = Fn_ShowControls; };
    ::System::Void ShowControls(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPROPPANEL_SHOWCONTROLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPROPPANEL_SHOWCONTROLS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Awake_b_u_23_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Awake_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0xE9BF5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Awake>b__23_0"; using Fn = Fn_m_Awake_b_u_23_0; };
    ::System::Void m_Awake_b_u_23_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPROPPANEL_AWAKE_B_23_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPROPPANEL_AWAKE_B_23_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Awake_b_u_23_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Awake_b_u_23_1 { static constexpr ::std::uintptr_t rva = 0xE9BF5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Awake>b__23_1"; using Fn = Fn_m_Awake_b_u_23_1; };
    ::System::Void m_Awake_b_u_23_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPROPPANEL_AWAKE_B_23_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPROPPANEL_AWAKE_B_23_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreePropPanel) == 0x70, "MatchThreePropPanel size mismatch");
static_assert(offsetof(MatchThreePropPanel, PropItemLayout) == 0x18, "MatchThreePropPanel.PropItemLayout offset mismatch");
static_assert(offsetof(MatchThreePropPanel, PropItemPrefab) == 0x20, "MatchThreePropPanel.PropItemPrefab offset mismatch");
static_assert(offsetof(MatchThreePropPanel, DescriptionRoot) == 0x28, "MatchThreePropPanel.DescriptionRoot offset mismatch");
static_assert(offsetof(MatchThreePropPanel, DescriptionText) == 0x30, "MatchThreePropPanel.DescriptionText offset mismatch");
static_assert(offsetof(MatchThreePropPanel, ButtonOk) == 0x38, "MatchThreePropPanel.ButtonOk offset mismatch");
static_assert(offsetof(MatchThreePropPanel, ButtonCancel) == 0x40, "MatchThreePropPanel.ButtonCancel offset mismatch");
static_assert(offsetof(MatchThreePropPanel, Role) == 0x48, "MatchThreePropPanel.Role offset mismatch");
static_assert(offsetof(MatchThreePropPanel, m_ItemPanels_k_u_BackingField) == 0x50, "MatchThreePropPanel.m_ItemPanels_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreePropPanel, m_OnPropUse_k_u_BackingField) == 0x58, "MatchThreePropPanel.m_OnPropUse_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreePropPanel, m_OnButtonOk_k_u_BackingField) == 0x60, "MatchThreePropPanel.m_OnButtonOk_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreePropPanel, m_OnButtonCancel_k_u_BackingField) == 0x68, "MatchThreePropPanel.m_OnButtonCancel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
