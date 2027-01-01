#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATARICONCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD94B770)
#define RPG_CLIENT_AVATARICONCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD944D20)
#define RPG_CLIENT_AVATARICONCONTROL_BINDBUTTON_OFFSET UNITYSDK_OFFSET(0xD944E00)
#define RPG_CLIENT_AVATARICONCONTROL_BINDIMAGES_OFFSET UNITYSDK_OFFSET(0xD945450)
#define RPG_CLIENT_AVATARICONCONTROL_BINDLEVELPANEL_OFFSET UNITYSDK_OFFSET(0xD946050)
#define RPG_CLIENT_AVATARICONCONTROL_BINDNAMEPANEL_OFFSET UNITYSDK_OFFSET(0xD946890)
#define RPG_CLIENT_AVATARICONCONTROL_BINDMARKS_OFFSET UNITYSDK_OFFSET(0xD946D50)
#define RPG_CLIENT_AVATARICONCONTROL_BINDSPECIALMARK_OFFSET UNITYSDK_OFFSET(0xD947E00)
#define RPG_CLIENT_AVATARICONCONTROL_GETSPECIALMARKCOLORSTATE_OFFSET UNITYSDK_OFFSET(0xD94B6E0)
#define RPG_CLIENT_AVATARICONCONTROL_BINDORDERANDCHECKMARK_OFFSET UNITYSDK_OFFSET(0xD948500)
#define RPG_CLIENT_AVATARICONCONTROL_BINDHINTAREAS_OFFSET UNITYSDK_OFFSET(0xD948E60)
#define RPG_CLIENT_AVATARICONCONTROL_BINDROGUEHEX_OFFSET UNITYSDK_OFFSET(0xD94A160)
#define RPG_CLIENT_AVATARICONCONTROL_BINDREDDOT_OFFSET UNITYSDK_OFFSET(0xD94A620)
#define RPG_CLIENT_AVATARICONCONTROL_BINDMATERIAL_OFFSET UNITYSDK_OFFSET(0xD94A8B0)
#define RPG_CLIENT_AVATARICONCONTROL_BINDCHILDCONTROLS_OFFSET UNITYSDK_OFFSET(0xD94AB00)
#define RPG_CLIENT_AVATARICONCONTROL_BINDTUTORIAL_OFFSET UNITYSDK_OFFSET(0xD94B460)

namespace RPG::Client {
namespace offsets {
struct AvatarIconControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62518u;
    static constexpr ::std::size_t kSize = 0x190u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RootButton = 0x60u;
    static constexpr ::std::size_t kField_m_IconImage = 0x68u;
    static constexpr ::std::size_t kField_m_IconMaterial = 0x70u;
    static constexpr ::std::size_t kField_m_RarityImage = 0x78u;
    static constexpr ::std::size_t kField_m_DamageTypeRoot = 0x80u;
    static constexpr ::std::size_t kField_m_DamageTypeImage = 0x88u;
    static constexpr ::std::size_t kField_m_LevelRoot = 0x90u;
    static constexpr ::std::size_t kField_m_LevelText = 0x98u;
    static constexpr ::std::size_t kField_m_LevelTitleText = 0xA0u;
    static constexpr ::std::size_t kField_m_NameRoot = 0xA8u;
    static constexpr ::std::size_t kField_m_NameText = 0xB0u;
    static constexpr ::std::size_t kField_m_BlackMaskRoot = 0xB8u;
    static constexpr ::std::size_t kField_m_TeamMark = 0xC0u;
    static constexpr ::std::size_t kField_m_FavoriteMark = 0xC8u;
    static constexpr ::std::size_t kField_m_UpgradeMark = 0xD0u;
    static constexpr ::std::size_t kField_m_FixedMark = 0xD8u;
    static constexpr ::std::size_t kField_m_AssistMark = 0xE0u;
    static constexpr ::std::size_t kField_m_GrowthTargetMark = 0xE8u;
    static constexpr ::std::size_t kField_m_ReplaceMark = 0xF0u;
    static constexpr ::std::size_t kField_m_SpecialMarkRoot = 0xF8u;
    static constexpr ::std::size_t kField_m_SpecialMarkText = 0x100u;
    static constexpr ::std::size_t kField_m_SpecialMarkColorSwitcher = 0x108u;
    static constexpr ::std::size_t kField_m_OrderRoot = 0x110u;
    static constexpr ::std::size_t kField_m_OrderText = 0x118u;
    static constexpr ::std::size_t kField_m_CheckMark = 0x120u;
    static constexpr ::std::size_t kField_m_MaskHintRoot = 0x128u;
    static constexpr ::std::size_t kField_m_MaskHintTextRoot = 0x130u;
    static constexpr ::std::size_t kField_m_MaskHintText = 0x138u;
    static constexpr ::std::size_t kField_m_MaskHintColorSwitcher = 0x140u;
    static constexpr ::std::size_t kField_m_SpecialHintRoot = 0x148u;
    static constexpr ::std::size_t kField_m_SpecialHintText = 0x150u;
    static constexpr ::std::size_t kField_m_TargetHintRoot = 0x158u;
    static constexpr ::std::size_t kField_m_TargetHintText = 0x160u;
    static constexpr ::std::size_t kField_m_RogueHexRoot = 0x168u;
    static constexpr ::std::size_t kField_m_RogueHexNumText = 0x170u;
    static constexpr ::std::size_t kField_m_RedDotTrans = 0x178u;
    static constexpr ::std::size_t kField_m_HpBar = 0x180u;
    static constexpr ::std::size_t kField_m_GridFightPositionTag = 0x188u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD94B770u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD944D20u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindButton = 0xD944E00u;
    static constexpr ::std::uintptr_t kRva_m_BindImages = 0xD945450u;
    static constexpr ::std::uintptr_t kRva_m_BindLevelPanel = 0xD946050u;
    static constexpr ::std::uintptr_t kRva_m_BindNamePanel = 0xD946890u;
    static constexpr ::std::uintptr_t kRva_m_BindMarks = 0xD946D50u;
    static constexpr ::std::uintptr_t kRva_m_BindSpecialMark = 0xD947E00u;
    static constexpr ::std::uintptr_t kRva_m_GetSpecialMarkColorState = 0xD94B6E0u;
    static constexpr ::std::uintptr_t kRva_m_BindOrderAndCheckMark = 0xD948500u;
    static constexpr ::std::uintptr_t kRva_m_BindHintAreas = 0xD948E60u;
    static constexpr ::std::uintptr_t kRva_m_BindRogueHex = 0xD94A160u;
    static constexpr ::std::uintptr_t kRva_m_BindRedDot = 0xD94A620u;
    static constexpr ::std::uintptr_t kRva_m_BindMaterial = 0xD94A8B0u;
    static constexpr ::std::uintptr_t kRva_m_BindChildControls = 0xD94AB00u;
    static constexpr ::std::uintptr_t kRva_m_BindTutorial = 0xD94B460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarIconControl_TypeDefinitionIndex = 62518u;
#pragma pack(push, 1)
class AvatarIconControl : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::AvatarIconControl__u_u_O;
    using u_u_c = ::RPG::Client::AvatarIconControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* m_RootButton; // 0x60
    ::UnityEngine::UI::Image* m_IconImage; // 0x68
    ::RPG::Client::MonoMaterialSwitch* m_IconMaterial; // 0x70
    ::UnityEngine::UI::Image* m_RarityImage; // 0x78
    ::UnityEngine::Transform* m_DamageTypeRoot; // 0x80
    ::UnityEngine::UI::Image* m_DamageTypeImage; // 0x88
    ::UnityEngine::Transform* m_LevelRoot; // 0x90
    ::RPG::Client::LocalizedText* m_LevelText; // 0x98
    ::RPG::Client::LocalizedText* m_LevelTitleText; // 0xA0
    ::UnityEngine::Transform* m_NameRoot; // 0xA8
    ::RPG::Client::LocalizedText* m_NameText; // 0xB0
    ::UnityEngine::Transform* m_BlackMaskRoot; // 0xB8
    ::UnityEngine::Transform* m_TeamMark; // 0xC0
    ::UnityEngine::Transform* m_FavoriteMark; // 0xC8
    ::UnityEngine::Transform* m_UpgradeMark; // 0xD0
    ::UnityEngine::Transform* m_FixedMark; // 0xD8
    ::UnityEngine::Transform* m_AssistMark; // 0xE0
    ::UnityEngine::Transform* m_GrowthTargetMark; // 0xE8
    ::UnityEngine::Transform* m_ReplaceMark; // 0xF0
    ::UnityEngine::Transform* m_SpecialMarkRoot; // 0xF8
    ::RPG::Client::LocalizedText* m_SpecialMarkText; // 0x100
    ::RPG::Client::MonoUIColorSwitcher* m_SpecialMarkColorSwitcher; // 0x108
    ::UnityEngine::Transform* m_OrderRoot; // 0x110
    ::RPG::Client::LocalizedText* m_OrderText; // 0x118
    ::UnityEngine::Transform* m_CheckMark; // 0x120
    ::UnityEngine::Transform* m_MaskHintRoot; // 0x128
    ::UnityEngine::Transform* m_MaskHintTextRoot; // 0x130
    ::RPG::Client::LocalizedText* m_MaskHintText; // 0x138
    ::RPG::Client::MonoUIColorSwitcher* m_MaskHintColorSwitcher; // 0x140
    ::UnityEngine::Transform* m_SpecialHintRoot; // 0x148
    ::RPG::Client::LocalizedText* m_SpecialHintText; // 0x150
    ::UnityEngine::Transform* m_TargetHintRoot; // 0x158
    ::RPG::Client::LocalizedText* m_TargetHintText; // 0x160
    ::UnityEngine::Transform* m_RogueHexRoot; // 0x168
    ::RPG::Client::LocalizedText* m_RogueHexNumText; // 0x170
    ::UnityEngine::Transform* m_RedDotTrans; // 0x178
    ::RPG::Client::AvatarHpBarControl* m_HpBar; // 0x180
    ::RPG::Client::GridFightPositionTagControl* m_GridFightPositionTag; // 0x188
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD94B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARICONCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARICONCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD944D20u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARICONCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARICONCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindButton = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindButton { static constexpr ::std::uintptr_t rva = 0xD944E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindButton"; using Fn = Fn_m_BindButton; };
    ::System::Void m_BindButton(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARICONCONTROL_BINDBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARICONCONTROL_BINDBUTTON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindImages = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindImages { static constexpr ::std::uintptr_t rva = 0xD945450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindImages"; using Fn = Fn_m_BindImages; };
    ::System::Void m_BindImages(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARICONCONTROL_BINDIMAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARICONCONTROL_BINDIMAGES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindLevelPanel = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindLevelPanel { static constexpr ::std::uintptr_t rva = 0xD946050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindLevelPanel"; using Fn = Fn_m_BindLevelPanel; };
    ::System::Void m_BindLevelPanel(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARICONCONTROL_BINDLEVELPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARICONCONTROL_BINDLEVELPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindNamePanel = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindNamePanel { static constexpr ::std::uintptr_t rva = 0xD946890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindNamePanel"; using Fn = Fn_m_BindNamePanel; };
    ::System::Void m_BindNamePanel(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARICONCONTROL_BINDNAMEPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARICONCONTROL_BINDNAMEPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindMarks = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindMarks { static constexpr ::std::uintptr_t rva = 0xD946D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindMarks"; using Fn = Fn_m_BindMarks; };
    ::System::Void m_BindMarks(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARICONCONTROL_BINDMARKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARICONCONTROL_BINDMARKS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindSpecialMark = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindSpecialMark { static constexpr ::std::uintptr_t rva = 0xD947E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindSpecialMark"; using Fn = Fn_m_BindSpecialMark; };
    ::System::Void m_BindSpecialMark(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARICONCONTROL_BINDSPECIALMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARICONCONTROL_BINDSPECIALMARK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSpecialMarkColorState = ::System::String* (*)(::RPG::Client::AvatarSpecialMarkType, const ::MethodInfo*);
    struct Hook_m_GetSpecialMarkColorState { static constexpr ::std::uintptr_t rva = 0xD94B6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSpecialMarkColorState"; using Fn = Fn_m_GetSpecialMarkColorState; };
    static ::System::String* m_GetSpecialMarkColorState(::RPG::Client::AvatarSpecialMarkType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARICONCONTROL_GETSPECIALMARKCOLORSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::AvatarSpecialMarkType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARICONCONTROL_GETSPECIALMARKCOLORSTATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_BindOrderAndCheckMark = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindOrderAndCheckMark { static constexpr ::std::uintptr_t rva = 0xD948500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindOrderAndCheckMark"; using Fn = Fn_m_BindOrderAndCheckMark; };
    ::System::Void m_BindOrderAndCheckMark(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARICONCONTROL_BINDORDERANDCHECKMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARICONCONTROL_BINDORDERANDCHECKMARK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindHintAreas = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindHintAreas { static constexpr ::std::uintptr_t rva = 0xD948E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindHintAreas"; using Fn = Fn_m_BindHintAreas; };
    ::System::Void m_BindHintAreas(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARICONCONTROL_BINDHINTAREAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARICONCONTROL_BINDHINTAREAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindRogueHex = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindRogueHex { static constexpr ::std::uintptr_t rva = 0xD94A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindRogueHex"; using Fn = Fn_m_BindRogueHex; };
    ::System::Void m_BindRogueHex(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARICONCONTROL_BINDROGUEHEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARICONCONTROL_BINDROGUEHEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindRedDot = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindRedDot { static constexpr ::std::uintptr_t rva = 0xD94A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindRedDot"; using Fn = Fn_m_BindRedDot; };
    ::System::Void m_BindRedDot(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARICONCONTROL_BINDREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARICONCONTROL_BINDREDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindMaterial = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindMaterial { static constexpr ::std::uintptr_t rva = 0xD94A8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindMaterial"; using Fn = Fn_m_BindMaterial; };
    ::System::Void m_BindMaterial(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARICONCONTROL_BINDMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARICONCONTROL_BINDMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindChildControls = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindChildControls { static constexpr ::std::uintptr_t rva = 0xD94AB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindChildControls"; using Fn = Fn_m_BindChildControls; };
    ::System::Void m_BindChildControls(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARICONCONTROL_BINDCHILDCONTROLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARICONCONTROL_BINDCHILDCONTROLS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindTutorial = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindTutorial { static constexpr ::std::uintptr_t rva = 0xD94B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindTutorial"; using Fn = Fn_m_BindTutorial; };
    ::System::Void m_BindTutorial(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARICONCONTROL_BINDTUTORIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARICONCONTROL_BINDTUTORIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarIconControl) == 0x190, "AvatarIconControl size mismatch");
static_assert(offsetof(AvatarIconControl, m_RootButton) == 0x60, "AvatarIconControl.m_RootButton offset mismatch");
static_assert(offsetof(AvatarIconControl, m_IconImage) == 0x68, "AvatarIconControl.m_IconImage offset mismatch");
static_assert(offsetof(AvatarIconControl, m_IconMaterial) == 0x70, "AvatarIconControl.m_IconMaterial offset mismatch");
static_assert(offsetof(AvatarIconControl, m_RarityImage) == 0x78, "AvatarIconControl.m_RarityImage offset mismatch");
static_assert(offsetof(AvatarIconControl, m_DamageTypeRoot) == 0x80, "AvatarIconControl.m_DamageTypeRoot offset mismatch");
static_assert(offsetof(AvatarIconControl, m_DamageTypeImage) == 0x88, "AvatarIconControl.m_DamageTypeImage offset mismatch");
static_assert(offsetof(AvatarIconControl, m_LevelRoot) == 0x90, "AvatarIconControl.m_LevelRoot offset mismatch");
static_assert(offsetof(AvatarIconControl, m_LevelText) == 0x98, "AvatarIconControl.m_LevelText offset mismatch");
static_assert(offsetof(AvatarIconControl, m_LevelTitleText) == 0xA0, "AvatarIconControl.m_LevelTitleText offset mismatch");
static_assert(offsetof(AvatarIconControl, m_NameRoot) == 0xA8, "AvatarIconControl.m_NameRoot offset mismatch");
static_assert(offsetof(AvatarIconControl, m_NameText) == 0xB0, "AvatarIconControl.m_NameText offset mismatch");
static_assert(offsetof(AvatarIconControl, m_BlackMaskRoot) == 0xB8, "AvatarIconControl.m_BlackMaskRoot offset mismatch");
static_assert(offsetof(AvatarIconControl, m_TeamMark) == 0xC0, "AvatarIconControl.m_TeamMark offset mismatch");
static_assert(offsetof(AvatarIconControl, m_FavoriteMark) == 0xC8, "AvatarIconControl.m_FavoriteMark offset mismatch");
static_assert(offsetof(AvatarIconControl, m_UpgradeMark) == 0xD0, "AvatarIconControl.m_UpgradeMark offset mismatch");
static_assert(offsetof(AvatarIconControl, m_FixedMark) == 0xD8, "AvatarIconControl.m_FixedMark offset mismatch");
static_assert(offsetof(AvatarIconControl, m_AssistMark) == 0xE0, "AvatarIconControl.m_AssistMark offset mismatch");
static_assert(offsetof(AvatarIconControl, m_GrowthTargetMark) == 0xE8, "AvatarIconControl.m_GrowthTargetMark offset mismatch");
static_assert(offsetof(AvatarIconControl, m_ReplaceMark) == 0xF0, "AvatarIconControl.m_ReplaceMark offset mismatch");
static_assert(offsetof(AvatarIconControl, m_SpecialMarkRoot) == 0xF8, "AvatarIconControl.m_SpecialMarkRoot offset mismatch");
static_assert(offsetof(AvatarIconControl, m_SpecialMarkText) == 0x100, "AvatarIconControl.m_SpecialMarkText offset mismatch");
static_assert(offsetof(AvatarIconControl, m_SpecialMarkColorSwitcher) == 0x108, "AvatarIconControl.m_SpecialMarkColorSwitcher offset mismatch");
static_assert(offsetof(AvatarIconControl, m_OrderRoot) == 0x110, "AvatarIconControl.m_OrderRoot offset mismatch");
static_assert(offsetof(AvatarIconControl, m_OrderText) == 0x118, "AvatarIconControl.m_OrderText offset mismatch");
static_assert(offsetof(AvatarIconControl, m_CheckMark) == 0x120, "AvatarIconControl.m_CheckMark offset mismatch");
static_assert(offsetof(AvatarIconControl, m_MaskHintRoot) == 0x128, "AvatarIconControl.m_MaskHintRoot offset mismatch");
static_assert(offsetof(AvatarIconControl, m_MaskHintTextRoot) == 0x130, "AvatarIconControl.m_MaskHintTextRoot offset mismatch");
static_assert(offsetof(AvatarIconControl, m_MaskHintText) == 0x138, "AvatarIconControl.m_MaskHintText offset mismatch");
static_assert(offsetof(AvatarIconControl, m_MaskHintColorSwitcher) == 0x140, "AvatarIconControl.m_MaskHintColorSwitcher offset mismatch");
static_assert(offsetof(AvatarIconControl, m_SpecialHintRoot) == 0x148, "AvatarIconControl.m_SpecialHintRoot offset mismatch");
static_assert(offsetof(AvatarIconControl, m_SpecialHintText) == 0x150, "AvatarIconControl.m_SpecialHintText offset mismatch");
static_assert(offsetof(AvatarIconControl, m_TargetHintRoot) == 0x158, "AvatarIconControl.m_TargetHintRoot offset mismatch");
static_assert(offsetof(AvatarIconControl, m_TargetHintText) == 0x160, "AvatarIconControl.m_TargetHintText offset mismatch");
static_assert(offsetof(AvatarIconControl, m_RogueHexRoot) == 0x168, "AvatarIconControl.m_RogueHexRoot offset mismatch");
static_assert(offsetof(AvatarIconControl, m_RogueHexNumText) == 0x170, "AvatarIconControl.m_RogueHexNumText offset mismatch");
static_assert(offsetof(AvatarIconControl, m_RedDotTrans) == 0x178, "AvatarIconControl.m_RedDotTrans offset mismatch");
static_assert(offsetof(AvatarIconControl, m_HpBar) == 0x180, "AvatarIconControl.m_HpBar offset mismatch");
static_assert(offsetof(AvatarIconControl, m_GridFightPositionTag) == 0x188, "AvatarIconControl.m_GridFightPositionTag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
