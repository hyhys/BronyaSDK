#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_STATICLISTVIEWITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF5E3D90)
#define RPG_CLIENT_STATICLISTVIEWITEM_GET_USEROBJECTDATA_OFFSET UNITYSDK_OFFSET(0xF5E36B0)
#define RPG_CLIENT_STATICLISTVIEWITEM_SET_USEROBJECTDATA_OFFSET UNITYSDK_OFFSET(0xF5DC0F0)
#define RPG_CLIENT_STATICLISTVIEWITEM_GET_PREFABINDEX_OFFSET UNITYSDK_OFFSET(0xF5DF140)
#define RPG_CLIENT_STATICLISTVIEWITEM_SET_PREFABINDEX_OFFSET UNITYSDK_OFFSET(0xF5DEF10)
#define RPG_CLIENT_STATICLISTVIEWITEM_GET_ITEMTRANSFORM_OFFSET UNITYSDK_OFFSET(0xF5E36F0)
#define RPG_CLIENT_STATICLISTVIEWITEM_GET_CACHEANIMATORBUTTON_OFFSET UNITYSDK_OFFSET(0xF5DFC30)
#define RPG_CLIENT_STATICLISTVIEWITEM_GET_BUTTONOBJECT_OFFSET UNITYSDK_OFFSET(0xF5E3740)
#define RPG_CLIENT_STATICLISTVIEWITEM_GET_CACHEDRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xF5DCAE0)
#define RPG_CLIENT_STATICLISTVIEWITEM_GET_ANIMATION_OFFSET UNITYSDK_OFFSET(0xF5E37A0)
#define RPG_CLIENT_STATICLISTVIEWITEM_SETALIGNRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xF5E3880)
#define RPG_CLIENT_STATICLISTVIEWITEM_GET_ALIGNRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xF5E0010)
#define RPG_CLIENT_STATICLISTVIEWITEM_START_OFFSET UNITYSDK_OFFSET(0xF5E38D0)
#define RPG_CLIENT_STATICLISTVIEWITEM_UPDATE_OFFSET UNITYSDK_OFFSET(0xF5E39D0)
#define RPG_CLIENT_STATICLISTVIEWITEM_PLAYFADEIN_OFFSET UNITYSDK_OFFSET(0xF5E2B00)
#define RPG_CLIENT_STATICLISTVIEWITEM_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xF5DFD40)
#define RPG_CLIENT_STATICLISTVIEWITEM_GET_CACHEANIMATOR_OFFSET UNITYSDK_OFFSET(0xF5E3A20)
#define RPG_CLIENT_STATICLISTVIEWITEM_ONNEW_OFFSET UNITYSDK_OFFSET(0xF5DFBF0)
#define RPG_CLIENT_STATICLISTVIEWITEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0xF5E3B60)

namespace RPG::Client {
namespace offsets {
struct StaticListViewItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75959u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mUserObjectData = 0x18u;
    static constexpr ::std::size_t kField_mPrefabIndex = 0x20u;
    static constexpr ::std::size_t kField_ParentListView = 0x28u;
    static constexpr ::std::size_t kField_ItemIndex = 0x30u;
    static constexpr ::std::size_t kField_FadeInAnimationClip = 0x38u;
    static constexpr ::std::size_t kField_mAnimatorButton = 0x40u;
    static constexpr ::std::size_t kField_mCachedRectTransform = 0x48u;
    static constexpr ::std::size_t kField_mAlignRectTransform = 0x50u;
    static constexpr ::std::size_t kField_m_Animation = 0x58u;
    static constexpr ::std::size_t kField__fadeInHandler = 0x60u;
    static constexpr ::std::size_t kField_mAnimator = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5E3D90u;
    static constexpr ::std::uintptr_t kRva_get_UserObjectData = 0xF5E36B0u;
    static constexpr ::std::uintptr_t kRva_set_UserObjectData = 0xF5DC0F0u;
    static constexpr ::std::uintptr_t kRva_get_PrefabIndex = 0xF5DF140u;
    static constexpr ::std::uintptr_t kRva_set_PrefabIndex = 0xF5DEF10u;
    static constexpr ::std::uintptr_t kRva_get_ItemTransform = 0xF5E36F0u;
    static constexpr ::std::uintptr_t kRva_get_CacheAnimatorButton = 0xF5DFC30u;
    static constexpr ::std::uintptr_t kRva_get_ButtonObject = 0xF5E3740u;
    static constexpr ::std::uintptr_t kRva_get_CachedRectTransform = 0xF5DCAE0u;
    static constexpr ::std::uintptr_t kRva_get_Animation = 0xF5E37A0u;
    static constexpr ::std::uintptr_t kRva_SetAlignRectTransform = 0xF5E3880u;
    static constexpr ::std::uintptr_t kRva_get_AlignRectTransform = 0xF5E0010u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF5E38D0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF5E39D0u;
    static constexpr ::std::uintptr_t kRva_PlayFadeIn = 0xF5E2B00u;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0xF5DFD40u;
    static constexpr ::std::uintptr_t kRva_get_CacheAnimator = 0xF5E3A20u;
    static constexpr ::std::uintptr_t kRva_OnNew = 0xF5DFBF0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xF5E3B60u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StaticListViewItem_TypeDefinitionIndex = 75959u;
#pragma pack(push, 1)
class StaticListViewItem : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppObject* mUserObjectData; // 0x18
    ::System::Int32 mPrefabIndex; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::StaticListView* ParentListView; // 0x28
    ::System::Int32 ItemIndex; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::AnimationClip* FadeInAnimationClip; // 0x38
    ::RPG::Client::AnimatorButton* mAnimatorButton; // 0x40
    ::UnityEngine::RectTransform* mCachedRectTransform; // 0x48
    ::UnityEngine::RectTransform* mAlignRectTransform; // 0x50
    ::UnityEngine::Animation* m_Animation; // 0x58
    ::SuperScrollView::LoopListViewItem2__CanvasFadeInHandler* _fadeInHandler; // 0x60
    ::UnityEngine::Animator* mAnimator; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5E3D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATICLISTVIEWITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATICLISTVIEWITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UserObjectData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserObjectData { static constexpr ::std::uintptr_t rva = 0xF5E36B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserObjectData"; using Fn = Fn_get_UserObjectData; };
    ::Il2CppObject* get_UserObjectData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATICLISTVIEWITEM_GET_USEROBJECTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATICLISTVIEWITEM_GET_USEROBJECTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UserObjectData = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_UserObjectData { static constexpr ::std::uintptr_t rva = 0xF5DC0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UserObjectData"; using Fn = Fn_set_UserObjectData; };
    ::System::Void set_UserObjectData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATICLISTVIEWITEM_SET_USEROBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATICLISTVIEWITEM_SET_USEROBJECTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrefabIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabIndex { static constexpr ::std::uintptr_t rva = 0xF5DF140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabIndex"; using Fn = Fn_get_PrefabIndex; };
    ::System::Int32 get_PrefabIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATICLISTVIEWITEM_GET_PREFABINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATICLISTVIEWITEM_GET_PREFABINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrefabIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_PrefabIndex { static constexpr ::std::uintptr_t rva = 0xF5DEF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrefabIndex"; using Fn = Fn_set_PrefabIndex; };
    ::System::Void set_PrefabIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATICLISTVIEWITEM_SET_PREFABINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATICLISTVIEWITEM_SET_PREFABINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemTransform { static constexpr ::std::uintptr_t rva = 0xF5E36F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemTransform"; using Fn = Fn_get_ItemTransform; };
    ::UnityEngine::Transform* get_ItemTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATICLISTVIEWITEM_GET_ITEMTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATICLISTVIEWITEM_GET_ITEMTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CacheAnimatorButton = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CacheAnimatorButton { static constexpr ::std::uintptr_t rva = 0xF5DFC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CacheAnimatorButton"; using Fn = Fn_get_CacheAnimatorButton; };
    ::RPG::Client::AnimatorButton* get_CacheAnimatorButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATICLISTVIEWITEM_GET_CACHEANIMATORBUTTON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATICLISTVIEWITEM_GET_CACHEANIMATORBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ButtonObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ButtonObject { static constexpr ::std::uintptr_t rva = 0xF5E3740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ButtonObject"; using Fn = Fn_get_ButtonObject; };
    ::UnityEngine::GameObject* get_ButtonObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATICLISTVIEWITEM_GET_BUTTONOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATICLISTVIEWITEM_GET_BUTTONOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CachedRectTransform = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CachedRectTransform { static constexpr ::std::uintptr_t rva = 0xF5DCAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CachedRectTransform"; using Fn = Fn_get_CachedRectTransform; };
    ::UnityEngine::RectTransform* get_CachedRectTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATICLISTVIEWITEM_GET_CACHEDRECTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATICLISTVIEWITEM_GET_CACHEDRECTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Animation = ::UnityEngine::Animation* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Animation { static constexpr ::std::uintptr_t rva = 0xF5E37A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Animation"; using Fn = Fn_get_Animation; };
    ::UnityEngine::Animation* get_Animation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATICLISTVIEWITEM_GET_ANIMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATICLISTVIEWITEM_GET_ANIMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAlignRectTransform = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_SetAlignRectTransform { static constexpr ::std::uintptr_t rva = 0xF5E3880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAlignRectTransform"; using Fn = Fn_SetAlignRectTransform; };
    ::System::Void SetAlignRectTransform(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATICLISTVIEWITEM_SETALIGNRECTTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATICLISTVIEWITEM_SETALIGNRECTTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AlignRectTransform = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AlignRectTransform { static constexpr ::std::uintptr_t rva = 0xF5E0010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AlignRectTransform"; using Fn = Fn_get_AlignRectTransform; };
    ::UnityEngine::RectTransform* get_AlignRectTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATICLISTVIEWITEM_GET_ALIGNRECTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATICLISTVIEWITEM_GET_ALIGNRECTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF5E38D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATICLISTVIEWITEM_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATICLISTVIEWITEM_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF5E39D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATICLISTVIEWITEM_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATICLISTVIEWITEM_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayFadeIn = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PlayFadeIn { static constexpr ::std::uintptr_t rva = 0xF5E2B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFadeIn"; using Fn = Fn_PlayFadeIn; };
    ::System::Void PlayFadeIn(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATICLISTVIEWITEM_PLAYFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATICLISTVIEWITEM_PLAYFADEIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0xF5DFD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATICLISTVIEWITEM_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATICLISTVIEWITEM_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CacheAnimator = ::UnityEngine::Animator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CacheAnimator { static constexpr ::std::uintptr_t rva = 0xF5E3A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CacheAnimator"; using Fn = Fn_get_CacheAnimator; };
    ::UnityEngine::Animator* get_CacheAnimator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATICLISTVIEWITEM_GET_CACHEANIMATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATICLISTVIEWITEM_GET_CACHEANIMATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnNew = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnNew { static constexpr ::std::uintptr_t rva = 0xF5DFBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNew"; using Fn = Fn_OnNew; };
    ::System::Void OnNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATICLISTVIEWITEM_ONNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATICLISTVIEWITEM_ONNEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xF5E3B60u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATICLISTVIEWITEM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATICLISTVIEWITEM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StaticListViewItem) == 0x70, "StaticListViewItem size mismatch");
static_assert(offsetof(StaticListViewItem, mUserObjectData) == 0x18, "StaticListViewItem.mUserObjectData offset mismatch");
static_assert(offsetof(StaticListViewItem, mPrefabIndex) == 0x20, "StaticListViewItem.mPrefabIndex offset mismatch");
static_assert(offsetof(StaticListViewItem, ParentListView) == 0x28, "StaticListViewItem.ParentListView offset mismatch");
static_assert(offsetof(StaticListViewItem, ItemIndex) == 0x30, "StaticListViewItem.ItemIndex offset mismatch");
static_assert(offsetof(StaticListViewItem, FadeInAnimationClip) == 0x38, "StaticListViewItem.FadeInAnimationClip offset mismatch");
static_assert(offsetof(StaticListViewItem, mAnimatorButton) == 0x40, "StaticListViewItem.mAnimatorButton offset mismatch");
static_assert(offsetof(StaticListViewItem, mCachedRectTransform) == 0x48, "StaticListViewItem.mCachedRectTransform offset mismatch");
static_assert(offsetof(StaticListViewItem, mAlignRectTransform) == 0x50, "StaticListViewItem.mAlignRectTransform offset mismatch");
static_assert(offsetof(StaticListViewItem, m_Animation) == 0x58, "StaticListViewItem.m_Animation offset mismatch");
static_assert(offsetof(StaticListViewItem, _fadeInHandler) == 0x60, "StaticListViewItem._fadeInHandler offset mismatch");
static_assert(offsetof(StaticListViewItem, mAnimator) == 0x68, "StaticListViewItem.mAnimator offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
