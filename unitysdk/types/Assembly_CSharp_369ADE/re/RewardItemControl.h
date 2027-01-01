#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xF3356B0)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xF330F00)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL_BINDBUTTON_OFFSET UNITYSDK_OFFSET(0xF330FA0)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL_BINDICON_OFFSET UNITYSDK_OFFSET(0xF331470)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL_BINDRARITY_OFFSET UNITYSDK_OFFSET(0xF332060)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL_BINDCOUNT_OFFSET UNITYSDK_OFFSET(0xF332760)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL_BINDSTATUSMARKS_OFFSET UNITYSDK_OFFSET(0xF332E60)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL_STATUSPANELVISIBLE_OFFSET UNITYSDK_OFFSET(0xF335200)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL_BINDRECYCLELABELS_OFFSET UNITYSDK_OFFSET(0xF3343B0)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL_BINDNAMEPANEL_OFFSET UNITYSDK_OFFSET(0xF334AB0)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL_BINDREDDOT_OFFSET UNITYSDK_OFFSET(0xF334F70)

namespace RPG::Client::RewardItem {
namespace offsets {
struct RewardItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83815u;
    static constexpr ::std::size_t kSize = 0x118u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RootButton = 0x60u;
    static constexpr ::std::size_t kField_m_IconImage = 0x68u;
    static constexpr ::std::size_t kField_m_AvatarPanel = 0x70u;
    static constexpr ::std::size_t kField_m_AvatarIconImage = 0x78u;
    static constexpr ::std::size_t kField_m_BgPanel = 0x80u;
    static constexpr ::std::size_t kField_m_RarityFrameImage = 0x88u;
    static constexpr ::std::size_t kField_m_RarityStarImage = 0x90u;
    static constexpr ::std::size_t kField_m_NumPanel = 0x98u;
    static constexpr ::std::size_t kField_m_CountText = 0xA0u;
    static constexpr ::std::size_t kField_m_StatusPanel = 0xA8u;
    static constexpr ::std::size_t kField_m_GetMark = 0xB0u;
    static constexpr ::std::size_t kField_m_ExtraRewardMark = 0xB8u;
    static constexpr ::std::size_t kField_m_BlackMask = 0xC0u;
    static constexpr ::std::size_t kField_m_ItemTypeIcon = 0xC8u;
    static constexpr ::std::size_t kField_m_LockMarkCenter = 0xD0u;
    static constexpr ::std::size_t kField_m_LockMark = 0xD8u;
    static constexpr ::std::size_t kField_m_TimeLimitMark = 0xE0u;
    static constexpr ::std::size_t kField_m_InvalidatedLabel = 0xE8u;
    static constexpr ::std::size_t kField_m_TimeOutLabel = 0xF0u;
    static constexpr ::std::size_t kField_m_NamePanel = 0xF8u;
    static constexpr ::std::size_t kField_m_NameText = 0x100u;
    static constexpr ::std::size_t kField_m_HighLightPanel = 0x108u;
    static constexpr ::std::size_t kField_m_RedDotRoot = 0x110u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3356B0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xF330F00u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindButton = 0xF330FA0u;
    static constexpr ::std::uintptr_t kRva_m_BindIcon = 0xF331470u;
    static constexpr ::std::uintptr_t kRva_m_BindRarity = 0xF332060u;
    static constexpr ::std::uintptr_t kRva_m_BindCount = 0xF332760u;
    static constexpr ::std::uintptr_t kRva_m_BindStatusMarks = 0xF332E60u;
    static constexpr ::std::uintptr_t kRva_m_StatusPanelVisible = 0xF335200u;
    static constexpr ::std::uintptr_t kRva_m_BindRecycleLabels = 0xF3343B0u;
    static constexpr ::std::uintptr_t kRva_m_BindNamePanel = 0xF334AB0u;
    static constexpr ::std::uintptr_t kRva_m_BindRedDot = 0xF334F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RewardItemControl_TypeDefinitionIndex = 83815u;
#pragma pack(push, 1)
class RewardItemControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RewardItem::RewardItemControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* m_RootButton; // 0x60
    ::UnityEngine::UI::Image* m_IconImage; // 0x68
    ::UnityEngine::RectTransform* m_AvatarPanel; // 0x70
    ::UnityEngine::UI::Image* m_AvatarIconImage; // 0x78
    ::UnityEngine::RectTransform* m_BgPanel; // 0x80
    ::UnityEngine::UI::Image* m_RarityFrameImage; // 0x88
    ::UnityEngine::UI::Image* m_RarityStarImage; // 0x90
    ::UnityEngine::RectTransform* m_NumPanel; // 0x98
    ::RPG::Client::LocalizedText* m_CountText; // 0xA0
    ::UnityEngine::RectTransform* m_StatusPanel; // 0xA8
    ::UnityEngine::RectTransform* m_GetMark; // 0xB0
    ::UnityEngine::RectTransform* m_ExtraRewardMark; // 0xB8
    ::UnityEngine::RectTransform* m_BlackMask; // 0xC0
    ::UnityEngine::UI::Image* m_ItemTypeIcon; // 0xC8
    ::UnityEngine::RectTransform* m_LockMarkCenter; // 0xD0
    ::UnityEngine::RectTransform* m_LockMark; // 0xD8
    ::UnityEngine::RectTransform* m_TimeLimitMark; // 0xE0
    ::UnityEngine::RectTransform* m_InvalidatedLabel; // 0xE8
    ::UnityEngine::RectTransform* m_TimeOutLabel; // 0xF0
    ::UnityEngine::RectTransform* m_NamePanel; // 0xF8
    ::RPG::Client::LocalizedText* m_NameText; // 0x100
    ::UnityEngine::RectTransform* m_HighLightPanel; // 0x108
    ::UnityEngine::Transform* m_RedDotRoot; // 0x110
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3356B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xF330F00u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindButton = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindButton { static constexpr ::std::uintptr_t rva = 0xF330FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindButton"; using Fn = Fn_m_BindButton; };
    ::System::Void m_BindButton(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL_BINDBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL_BINDBUTTON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindIcon = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindIcon { static constexpr ::std::uintptr_t rva = 0xF331470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindIcon"; using Fn = Fn_m_BindIcon; };
    ::System::Void m_BindIcon(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL_BINDICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL_BINDICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindRarity = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindRarity { static constexpr ::std::uintptr_t rva = 0xF332060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindRarity"; using Fn = Fn_m_BindRarity; };
    ::System::Void m_BindRarity(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL_BINDRARITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL_BINDRARITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindCount = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindCount { static constexpr ::std::uintptr_t rva = 0xF332760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindCount"; using Fn = Fn_m_BindCount; };
    ::System::Void m_BindCount(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL_BINDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL_BINDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindStatusMarks = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindStatusMarks { static constexpr ::std::uintptr_t rva = 0xF332E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindStatusMarks"; using Fn = Fn_m_BindStatusMarks; };
    ::System::Void m_BindStatusMarks(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL_BINDSTATUSMARKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL_BINDSTATUSMARKS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StatusPanelVisible = ::Il2CppObject* (*)(::LABEGKEFBPJ*, const ::MethodInfo*);
    struct Hook_m_StatusPanelVisible { static constexpr ::std::uintptr_t rva = 0xF335200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StatusPanelVisible"; using Fn = Fn_m_StatusPanelVisible; };
    static ::Il2CppObject* m_StatusPanelVisible(::LABEGKEFBPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL_STATUSPANELVISIBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::LABEGKEFBPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL_STATUSPANELVISIBLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_BindRecycleLabels = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindRecycleLabels { static constexpr ::std::uintptr_t rva = 0xF3343B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindRecycleLabels"; using Fn = Fn_m_BindRecycleLabels; };
    ::System::Void m_BindRecycleLabels(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL_BINDRECYCLELABELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL_BINDRECYCLELABELS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindNamePanel = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindNamePanel { static constexpr ::std::uintptr_t rva = 0xF334AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindNamePanel"; using Fn = Fn_m_BindNamePanel; };
    ::System::Void m_BindNamePanel(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL_BINDNAMEPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL_BINDNAMEPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindRedDot = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindRedDot { static constexpr ::std::uintptr_t rva = 0xF334F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindRedDot"; using Fn = Fn_m_BindRedDot; };
    ::System::Void m_BindRedDot(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL_BINDREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL_BINDREDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RewardItemControl) == 0x118, "RewardItemControl size mismatch");
static_assert(offsetof(RewardItemControl, m_RootButton) == 0x60, "RewardItemControl.m_RootButton offset mismatch");
static_assert(offsetof(RewardItemControl, m_IconImage) == 0x68, "RewardItemControl.m_IconImage offset mismatch");
static_assert(offsetof(RewardItemControl, m_AvatarPanel) == 0x70, "RewardItemControl.m_AvatarPanel offset mismatch");
static_assert(offsetof(RewardItemControl, m_AvatarIconImage) == 0x78, "RewardItemControl.m_AvatarIconImage offset mismatch");
static_assert(offsetof(RewardItemControl, m_BgPanel) == 0x80, "RewardItemControl.m_BgPanel offset mismatch");
static_assert(offsetof(RewardItemControl, m_RarityFrameImage) == 0x88, "RewardItemControl.m_RarityFrameImage offset mismatch");
static_assert(offsetof(RewardItemControl, m_RarityStarImage) == 0x90, "RewardItemControl.m_RarityStarImage offset mismatch");
static_assert(offsetof(RewardItemControl, m_NumPanel) == 0x98, "RewardItemControl.m_NumPanel offset mismatch");
static_assert(offsetof(RewardItemControl, m_CountText) == 0xA0, "RewardItemControl.m_CountText offset mismatch");
static_assert(offsetof(RewardItemControl, m_StatusPanel) == 0xA8, "RewardItemControl.m_StatusPanel offset mismatch");
static_assert(offsetof(RewardItemControl, m_GetMark) == 0xB0, "RewardItemControl.m_GetMark offset mismatch");
static_assert(offsetof(RewardItemControl, m_ExtraRewardMark) == 0xB8, "RewardItemControl.m_ExtraRewardMark offset mismatch");
static_assert(offsetof(RewardItemControl, m_BlackMask) == 0xC0, "RewardItemControl.m_BlackMask offset mismatch");
static_assert(offsetof(RewardItemControl, m_ItemTypeIcon) == 0xC8, "RewardItemControl.m_ItemTypeIcon offset mismatch");
static_assert(offsetof(RewardItemControl, m_LockMarkCenter) == 0xD0, "RewardItemControl.m_LockMarkCenter offset mismatch");
static_assert(offsetof(RewardItemControl, m_LockMark) == 0xD8, "RewardItemControl.m_LockMark offset mismatch");
static_assert(offsetof(RewardItemControl, m_TimeLimitMark) == 0xE0, "RewardItemControl.m_TimeLimitMark offset mismatch");
static_assert(offsetof(RewardItemControl, m_InvalidatedLabel) == 0xE8, "RewardItemControl.m_InvalidatedLabel offset mismatch");
static_assert(offsetof(RewardItemControl, m_TimeOutLabel) == 0xF0, "RewardItemControl.m_TimeOutLabel offset mismatch");
static_assert(offsetof(RewardItemControl, m_NamePanel) == 0xF8, "RewardItemControl.m_NamePanel offset mismatch");
static_assert(offsetof(RewardItemControl, m_NameText) == 0x100, "RewardItemControl.m_NameText offset mismatch");
static_assert(offsetof(RewardItemControl, m_HighLightPanel) == 0x108, "RewardItemControl.m_HighLightPanel offset mismatch");
static_assert(offsetof(RewardItemControl, m_RedDotRoot) == 0x110, "RewardItemControl.m_RedDotRoot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RewardItem
