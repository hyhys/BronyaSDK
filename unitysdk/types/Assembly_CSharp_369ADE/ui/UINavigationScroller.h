#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UINavigationInControlAction.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xFD362C0)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xFD350B0)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFD35160)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0xFD35970)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFD35A40)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER_SHOULDSHOWINCONTROLACTIONHINT_OFFSET UNITYSDK_OFFSET(0xFD35E80)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER_GETACTIONHINTNAME_OFFSET UNITYSDK_OFFSET(0xFD35FA0)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER_ONINCONTROLACTIONSTATUSCHANGE_OFFSET UNITYSDK_OFFSET(0xFD36020)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER_REFRESHSCROLLSTATUS_OFFSET UNITYSDK_OFFSET(0xFD35D60)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER_APPLYTIPVISIBILITY_OFFSET UNITYSDK_OFFSET(0xFD36080)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER_CHECKCANSCROLL_OFFSET UNITYSDK_OFFSET(0xFD358C0)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER_SYNCSCROLLRECTREFERENCES_OFFSET UNITYSDK_OFFSET(0xFD353A0)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER_HASSIZECHANGED_OFFSET UNITYSDK_OFFSET(0xFD35BD0)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER_RECORDCURRENTSIZES_OFFSET UNITYSDK_OFFSET(0xFD35770)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER_GETSCROLLRECT_OFFSET UNITYSDK_OFFSET(0xFD360F0)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER_GETCONTENTRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xFD36160)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER_GETCONTAINERRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xFD361C0)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER_GETLAYOUTGROUPRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xFD356E0)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLER_GETRECTSIZE_OFFSET UNITYSDK_OFFSET(0xFD36250)

namespace RPG::UINavigation {
namespace offsets {
struct UINavigationScroller_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53915u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MonoInControlMove = 0x60u;
    static constexpr ::std::size_t kField_m_CachedScrollRect = 0x68u;
    static constexpr ::std::size_t kField_m_ContentRectTransform = 0x70u;
    static constexpr ::std::size_t kField_m_ContainerRectTransform = 0x78u;
    static constexpr ::std::size_t kField_m_LayoutGroupRectTransform = 0x80u;
    static constexpr ::std::size_t kField_m_ContentSize = 0x88u;
    static constexpr ::std::size_t kField_m_ContainerSize = 0x90u;
    static constexpr ::std::size_t kField_m_LastCanScroll = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD362C0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xFD350B0u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xFD35160u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnTransformParentChanged = 0xFD35970u;
    static constexpr int kSlot_OnTransformParentChanged = 7;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xFD35A40u;
    static constexpr ::std::uintptr_t kRva_ShouldShowInControlActionHint = 0xFD35E80u;
    static constexpr int kSlot_ShouldShowInControlActionHint = 10;
    static constexpr ::std::uintptr_t kRva_GetActionHintName = 0xFD35FA0u;
    static constexpr int kSlot_GetActionHintName = 9;
    static constexpr ::std::uintptr_t kRva_OnInControlActionStatusChange = 0xFD36020u;
    static constexpr int kSlot_OnInControlActionStatusChange = 8;
    static constexpr ::std::uintptr_t kRva_m_RefreshScrollStatus = 0xFD35D60u;
    static constexpr ::std::uintptr_t kRva_m_ApplyTipVisibility = 0xFD36080u;
    static constexpr ::std::uintptr_t kRva_m_CheckCanScroll = 0xFD358C0u;
    static constexpr ::std::uintptr_t kRva_m_SyncScrollRectReferences = 0xFD353A0u;
    static constexpr ::std::uintptr_t kRva_m_HasSizeChanged = 0xFD35BD0u;
    static constexpr ::std::uintptr_t kRva_m_RecordCurrentSizes = 0xFD35770u;
    static constexpr ::std::uintptr_t kRva_m_GetScrollRect = 0xFD360F0u;
    static constexpr ::std::uintptr_t kRva_m_GetContentRectTransform = 0xFD36160u;
    static constexpr ::std::uintptr_t kRva_m_GetContainerRectTransform = 0xFD361C0u;
    static constexpr ::std::uintptr_t kRva_m_GetLayoutGroupRectTransform = 0xFD356E0u;
    static constexpr ::std::uintptr_t kRva_m_GetRectSize = 0xFD36250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UINavigationScroller_TypeDefinitionIndex = 53915u;
#pragma pack(push, 1)
class UINavigationScroller : public ::RPG::UINavigation::UINavigationInControlAction {
public:
    ::RPG::Client::MonoInControlMove* MonoInControlMove; // 0x60
    ::UnityEngine::UI::ScrollRect* m_CachedScrollRect; // 0x68
    ::UnityEngine::RectTransform* m_ContentRectTransform; // 0x70
    ::UnityEngine::RectTransform* m_ContainerRectTransform; // 0x78
    ::UnityEngine::RectTransform* m_LayoutGroupRectTransform; // 0x80
    ::UnityEngine::Vector2 m_ContentSize; // 0x88
    ::UnityEngine::Vector2 m_ContainerSize; // 0x90
    ::System::Boolean m_LastCanScroll; // 0x98
    ::std::uint8_t _tail_pad_0x99[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD362C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSCROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSCROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xFD350B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSCROLLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSCROLLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xFD35160u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSCROLLER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSCROLLER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTransformParentChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransformParentChanged { static constexpr ::std::uintptr_t rva = 0xFD35970u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTransformParentChanged"; using Fn = Fn_OnTransformParentChanged; };
    ::System::Void OnTransformParentChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSCROLLER_ONTRANSFORMPARENTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSCROLLER_ONTRANSFORMPARENTCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTransformParentChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xFD35A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSCROLLER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSCROLLER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShouldShowInControlActionHint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldShowInControlActionHint { static constexpr ::std::uintptr_t rva = 0xFD35E80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ShouldShowInControlActionHint"; using Fn = Fn_ShouldShowInControlActionHint; };
    ::System::Boolean ShouldShowInControlActionHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSCROLLER_SHOULDSHOWINCONTROLACTIONHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSCROLLER_SHOULDSHOWINCONTROLACTIONHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ShouldShowInControlActionHint() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetActionHintName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActionHintName { static constexpr ::std::uintptr_t rva = 0xFD35FA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetActionHintName"; using Fn = Fn_GetActionHintName; };
    ::System::String* GetActionHintName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSCROLLER_GETACTIONHINTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSCROLLER_GETACTIONHINTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetActionHintName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnInControlActionStatusChange = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnInControlActionStatusChange { static constexpr ::std::uintptr_t rva = 0xFD36020u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnInControlActionStatusChange"; using Fn = Fn_OnInControlActionStatusChange; };
    ::System::Void OnInControlActionStatusChange(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSCROLLER_ONINCONTROLACTIONSTATUSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSCROLLER_ONINCONTROLACTIONSTATUSCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInControlActionStatusChange(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_m_RefreshScrollStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshScrollStatus { static constexpr ::std::uintptr_t rva = 0xFD35D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshScrollStatus"; using Fn = Fn_m_RefreshScrollStatus; };
    ::System::Void m_RefreshScrollStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSCROLLER_REFRESHSCROLLSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSCROLLER_REFRESHSCROLLSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyTipVisibility = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ApplyTipVisibility { static constexpr ::std::uintptr_t rva = 0xFD36080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyTipVisibility"; using Fn = Fn_m_ApplyTipVisibility; };
    ::System::Void m_ApplyTipVisibility(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSCROLLER_APPLYTIPVISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSCROLLER_APPLYTIPVISIBILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckCanScroll = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckCanScroll { static constexpr ::std::uintptr_t rva = 0xFD358C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckCanScroll"; using Fn = Fn_m_CheckCanScroll; };
    ::System::Boolean m_CheckCanScroll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSCROLLER_CHECKCANSCROLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSCROLLER_CHECKCANSCROLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncScrollRectReferences = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_SyncScrollRectReferences { static constexpr ::std::uintptr_t rva = 0xFD353A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncScrollRectReferences"; using Fn = Fn_m_SyncScrollRectReferences; };
    ::System::Boolean m_SyncScrollRectReferences(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSCROLLER_SYNCSCROLLRECTREFERENCES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSCROLLER_SYNCSCROLLRECTREFERENCES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasSizeChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasSizeChanged { static constexpr ::std::uintptr_t rva = 0xFD35BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasSizeChanged"; using Fn = Fn_m_HasSizeChanged; };
    ::System::Boolean m_HasSizeChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSCROLLER_HASSIZECHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSCROLLER_HASSIZECHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RecordCurrentSizes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RecordCurrentSizes { static constexpr ::std::uintptr_t rva = 0xFD35770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordCurrentSizes"; using Fn = Fn_m_RecordCurrentSizes; };
    ::System::Void m_RecordCurrentSizes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSCROLLER_RECORDCURRENTSIZES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSCROLLER_RECORDCURRENTSIZES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetScrollRect = ::UnityEngine::UI::ScrollRect* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetScrollRect { static constexpr ::std::uintptr_t rva = 0xFD360F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetScrollRect"; using Fn = Fn_m_GetScrollRect; };
    ::UnityEngine::UI::ScrollRect* m_GetScrollRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSCROLLER_GETSCROLLRECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::ScrollRect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSCROLLER_GETSCROLLRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetContentRectTransform = ::UnityEngine::RectTransform* (*)(::UnityEngine::UI::ScrollRect*, const ::MethodInfo*);
    struct Hook_m_GetContentRectTransform { static constexpr ::std::uintptr_t rva = 0xFD36160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetContentRectTransform"; using Fn = Fn_m_GetContentRectTransform; };
    static ::UnityEngine::RectTransform* m_GetContentRectTransform(::UnityEngine::UI::ScrollRect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSCROLLER_GETCONTENTRECTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(::UnityEngine::UI::ScrollRect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSCROLLER_GETCONTENTRECTTRANSFORM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetContainerRectTransform = ::UnityEngine::RectTransform* (*)(::UnityEngine::UI::ScrollRect*, const ::MethodInfo*);
    struct Hook_m_GetContainerRectTransform { static constexpr ::std::uintptr_t rva = 0xFD361C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetContainerRectTransform"; using Fn = Fn_m_GetContainerRectTransform; };
    static ::UnityEngine::RectTransform* m_GetContainerRectTransform(::UnityEngine::UI::ScrollRect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSCROLLER_GETCONTAINERRECTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(::UnityEngine::UI::ScrollRect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSCROLLER_GETCONTAINERRECTTRANSFORM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetLayoutGroupRectTransform = ::UnityEngine::RectTransform* (*)(::UnityEngine::UI::ScrollRect*, const ::MethodInfo*);
    struct Hook_m_GetLayoutGroupRectTransform { static constexpr ::std::uintptr_t rva = 0xFD356E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLayoutGroupRectTransform"; using Fn = Fn_m_GetLayoutGroupRectTransform; };
    static ::UnityEngine::RectTransform* m_GetLayoutGroupRectTransform(::UnityEngine::UI::ScrollRect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSCROLLER_GETLAYOUTGROUPRECTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(::UnityEngine::UI::ScrollRect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSCROLLER_GETLAYOUTGROUPRECTTRANSFORM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetRectSize = ::UnityEngine::Vector2 (*)(::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_m_GetRectSize { static constexpr ::std::uintptr_t rva = 0xFD36250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRectSize"; using Fn = Fn_m_GetRectSize; };
    static ::UnityEngine::Vector2 m_GetRectSize(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSCROLLER_GETRECTSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSCROLLER_GETRECTSIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UINavigationScroller) == 0xA0, "UINavigationScroller size mismatch");
static_assert(offsetof(UINavigationScroller, MonoInControlMove) == 0x60, "UINavigationScroller.MonoInControlMove offset mismatch");
static_assert(offsetof(UINavigationScroller, m_CachedScrollRect) == 0x68, "UINavigationScroller.m_CachedScrollRect offset mismatch");
static_assert(offsetof(UINavigationScroller, m_ContentRectTransform) == 0x70, "UINavigationScroller.m_ContentRectTransform offset mismatch");
static_assert(offsetof(UINavigationScroller, m_ContainerRectTransform) == 0x78, "UINavigationScroller.m_ContainerRectTransform offset mismatch");
static_assert(offsetof(UINavigationScroller, m_LayoutGroupRectTransform) == 0x80, "UINavigationScroller.m_LayoutGroupRectTransform offset mismatch");
static_assert(offsetof(UINavigationScroller, m_ContentSize) == 0x88, "UINavigationScroller.m_ContentSize offset mismatch");
static_assert(offsetof(UINavigationScroller, m_ContainerSize) == 0x90, "UINavigationScroller.m_ContainerSize offset mismatch");
static_assert(offsetof(UINavigationScroller, m_LastCanScroll) == 0x98, "UINavigationScroller.m_LastCanScroll offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::UINavigation
