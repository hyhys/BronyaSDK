#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_unity_CA2B29/SkeletonRenderer.h"
#include "unitysdk/types/spine_unity_CA2B29/UpdateTiming.h"

#define SPINE_UNITY_SKELETONANIMATION_CTOR_OFFSET UNITYSDK_OFFSET(0x20EBD9C0)
#define SPINE_UNITY_SKELETONANIMATION_GET_ANIMATIONSTATE_OFFSET UNITYSDK_OFFSET(0x20EBC080)
#define SPINE_UNITY_SKELETONANIMATION_ADD_ONANIMATIONREBUILD_OFFSET UNITYSDK_OFFSET(0x20EBC1C0)
#define SPINE_UNITY_SKELETONANIMATION_REMOVE_ONANIMATIONREBUILD_OFFSET UNITYSDK_OFFSET(0x20EBC230)
#define SPINE_UNITY_SKELETONANIMATION_ADD_BEFOREAPPLY_OFFSET UNITYSDK_OFFSET(0x20EBC2A0)
#define SPINE_UNITY_SKELETONANIMATION_REMOVE_BEFOREAPPLY_OFFSET UNITYSDK_OFFSET(0x20EBC310)
#define SPINE_UNITY_SKELETONANIMATION_ADD_UPDATELOCAL_OFFSET UNITYSDK_OFFSET(0x20EBC380)
#define SPINE_UNITY_SKELETONANIMATION_REMOVE_UPDATELOCAL_OFFSET UNITYSDK_OFFSET(0x20EBC3F0)
#define SPINE_UNITY_SKELETONANIMATION_ADD_UPDATEWORLD_OFFSET UNITYSDK_OFFSET(0x20EBC460)
#define SPINE_UNITY_SKELETONANIMATION_REMOVE_UPDATEWORLD_OFFSET UNITYSDK_OFFSET(0x20EBC4D0)
#define SPINE_UNITY_SKELETONANIMATION_ADD_UPDATECOMPLETE_OFFSET UNITYSDK_OFFSET(0x20EBC540)
#define SPINE_UNITY_SKELETONANIMATION_REMOVE_UPDATECOMPLETE_OFFSET UNITYSDK_OFFSET(0x20EBC5B0)
#define SPINE_UNITY_SKELETONANIMATION_ADD_ONANIMATIONREBUILD_OFFSET_2 UNITYSDK_OFFSET(0x20EBC620)
#define SPINE_UNITY_SKELETONANIMATION_REMOVE_ONANIMATIONREBUILD_OFFSET_2 UNITYSDK_OFFSET(0x20EBC690)
#define SPINE_UNITY_SKELETONANIMATION_ADD_BEFOREAPPLY_OFFSET_2 UNITYSDK_OFFSET(0x20EBC700)
#define SPINE_UNITY_SKELETONANIMATION_REMOVE_BEFOREAPPLY_OFFSET_2 UNITYSDK_OFFSET(0x20EBC770)
#define SPINE_UNITY_SKELETONANIMATION_ADD_UPDATELOCAL_OFFSET_2 UNITYSDK_OFFSET(0x20EBC7E0)
#define SPINE_UNITY_SKELETONANIMATION_REMOVE_UPDATELOCAL_OFFSET_2 UNITYSDK_OFFSET(0x20EBC850)
#define SPINE_UNITY_SKELETONANIMATION_ADD_UPDATEWORLD_OFFSET_2 UNITYSDK_OFFSET(0x20EBC8C0)
#define SPINE_UNITY_SKELETONANIMATION_REMOVE_UPDATEWORLD_OFFSET_2 UNITYSDK_OFFSET(0x20EBC930)
#define SPINE_UNITY_SKELETONANIMATION_ADD_UPDATECOMPLETE_OFFSET_2 UNITYSDK_OFFSET(0x20EBC9A0)
#define SPINE_UNITY_SKELETONANIMATION_REMOVE_UPDATECOMPLETE_OFFSET_2 UNITYSDK_OFFSET(0x20EBCA10)
#define SPINE_UNITY_SKELETONANIMATION_GET_UPDATETIMING_OFFSET UNITYSDK_OFFSET(0x20EBCA80)
#define SPINE_UNITY_SKELETONANIMATION_SET_UPDATETIMING_OFFSET UNITYSDK_OFFSET(0x20EBCA90)
#define SPINE_UNITY_SKELETONANIMATION_GET_UNSCALEDTIME_OFFSET UNITYSDK_OFFSET(0x20EBCAA0)
#define SPINE_UNITY_SKELETONANIMATION_SET_UNSCALEDTIME_OFFSET UNITYSDK_OFFSET(0x20EBCAB0)
#define SPINE_UNITY_SKELETONANIMATION_GET_ANIMATIONNAME_OFFSET UNITYSDK_OFFSET(0x20EBCAC0)
#define SPINE_UNITY_SKELETONANIMATION_SET_ANIMATIONNAME_OFFSET UNITYSDK_OFFSET(0x20EBCB50)
#define SPINE_UNITY_SKELETONANIMATION_ADDTOGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x20EBCCA0)
#define SPINE_UNITY_SKELETONANIMATION_NEWSKELETONANIMATIONGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x20EBCD10)
#define SPINE_UNITY_SKELETONANIMATION_CLEARSTATE_OFFSET UNITYSDK_OFFSET(0x20EBCE20)
#define SPINE_UNITY_SKELETONANIMATION_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x20EBC0A0)
#define SPINE_UNITY_SKELETONANIMATION_UPDATE_OFFSET UNITYSDK_OFFSET(0x20EBD480)
#define SPINE_UNITY_SKELETONANIMATION_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x20EBD5A0)
#define SPINE_UNITY_SKELETONANIMATION_UPDATE_OFFSET_2 UNITYSDK_OFFSET(0x20EBD520)
#define SPINE_UNITY_SKELETONANIMATION_UPDATEANIMATIONSTATUS_OFFSET UNITYSDK_OFFSET(0x20EBD640)
#define SPINE_UNITY_SKELETONANIMATION_APPLYANIMATION_OFFSET UNITYSDK_OFFSET(0x20EBD670)
#define SPINE_UNITY_SKELETONANIMATION_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x20EBD780)
#define SPINE_UNITY_SKELETONANIMATION_ONBECAMEVISIBLE_OFFSET UNITYSDK_OFFSET(0x20EBD930)

namespace Spine::Unity {
namespace offsets {
struct SkeletonAnimation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46929u;
    static constexpr ::std::size_t kSize = 0x130u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_state = 0xE0u;
    static constexpr ::std::size_t kField_wasUpdatedAfterInit = 0xE8u;
    static constexpr ::std::size_t kField_m_OnAnimationRebuild = 0xF0u;
    static constexpr ::std::size_t kField_m_BeforeApply = 0xF8u;
    static constexpr ::std::size_t kField_m_UpdateLocal = 0x100u;
    static constexpr ::std::size_t kField_m_UpdateWorld = 0x108u;
    static constexpr ::std::size_t kField_m_UpdateComplete = 0x110u;
    static constexpr ::std::size_t kField_updateTiming = 0x118u;
    static constexpr ::std::size_t kField_unscaledTime = 0x11Cu;
    static constexpr ::std::size_t kField__animationName = 0x120u;
    static constexpr ::std::size_t kField_loop = 0x128u;
    static constexpr ::std::size_t kField_timeScale = 0x12Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EBD9C0u;
    static constexpr ::std::uintptr_t kRva_get_AnimationState = 0x20EBC080u;
    static constexpr int kSlot_get_AnimationState = 24;
    static constexpr ::std::uintptr_t kRva_add_u_OnAnimationRebuild = 0x20EBC1C0u;
    static constexpr ::std::uintptr_t kRva_remove_u_OnAnimationRebuild = 0x20EBC230u;
    static constexpr ::std::uintptr_t kRva_add_u_BeforeApply = 0x20EBC2A0u;
    static constexpr ::std::uintptr_t kRva_remove_u_BeforeApply = 0x20EBC310u;
    static constexpr ::std::uintptr_t kRva_add_u_UpdateLocal = 0x20EBC380u;
    static constexpr ::std::uintptr_t kRva_remove_u_UpdateLocal = 0x20EBC3F0u;
    static constexpr ::std::uintptr_t kRva_add_u_UpdateWorld = 0x20EBC460u;
    static constexpr ::std::uintptr_t kRva_remove_u_UpdateWorld = 0x20EBC4D0u;
    static constexpr ::std::uintptr_t kRva_add_u_UpdateComplete = 0x20EBC540u;
    static constexpr ::std::uintptr_t kRva_remove_u_UpdateComplete = 0x20EBC5B0u;
    static constexpr ::std::uintptr_t kRva_add_OnAnimationRebuild = 0x20EBC620u;
    static constexpr int kSlot_add_OnAnimationRebuild = 13;
    static constexpr ::std::uintptr_t kRva_remove_OnAnimationRebuild = 0x20EBC690u;
    static constexpr int kSlot_remove_OnAnimationRebuild = 14;
    static constexpr ::std::uintptr_t kRva_add_BeforeApply = 0x20EBC700u;
    static constexpr ::std::uintptr_t kRva_remove_BeforeApply = 0x20EBC770u;
    static constexpr ::std::uintptr_t kRva_add_UpdateLocal = 0x20EBC7E0u;
    static constexpr int kSlot_add_UpdateLocal = 15;
    static constexpr ::std::uintptr_t kRva_remove_UpdateLocal = 0x20EBC850u;
    static constexpr int kSlot_remove_UpdateLocal = 16;
    static constexpr ::std::uintptr_t kRva_add_UpdateWorld = 0x20EBC8C0u;
    static constexpr int kSlot_add_UpdateWorld = 17;
    static constexpr ::std::uintptr_t kRva_remove_UpdateWorld = 0x20EBC930u;
    static constexpr int kSlot_remove_UpdateWorld = 18;
    static constexpr ::std::uintptr_t kRva_add_UpdateComplete = 0x20EBC9A0u;
    static constexpr int kSlot_add_UpdateComplete = 19;
    static constexpr ::std::uintptr_t kRva_remove_UpdateComplete = 0x20EBCA10u;
    static constexpr int kSlot_remove_UpdateComplete = 20;
    static constexpr ::std::uintptr_t kRva_get_UpdateTiming = 0x20EBCA80u;
    static constexpr int kSlot_get_UpdateTiming = 22;
    static constexpr ::std::uintptr_t kRva_set_UpdateTiming = 0x20EBCA90u;
    static constexpr int kSlot_set_UpdateTiming = 23;
    static constexpr ::std::uintptr_t kRva_get_UnscaledTime = 0x20EBCAA0u;
    static constexpr int kSlot_get_UnscaledTime = 25;
    static constexpr ::std::uintptr_t kRva_set_UnscaledTime = 0x20EBCAB0u;
    static constexpr int kSlot_set_UnscaledTime = 26;
    static constexpr ::std::uintptr_t kRva_get_AnimationName = 0x20EBCAC0u;
    static constexpr ::std::uintptr_t kRva_set_AnimationName = 0x20EBCB50u;
    static constexpr ::std::uintptr_t kRva_AddToGameObject = 0x20EBCCA0u;
    static constexpr ::std::uintptr_t kRva_NewSkeletonAnimationGameObject = 0x20EBCD10u;
    static constexpr ::std::uintptr_t kRva_ClearState = 0x20EBCE20u;
    static constexpr int kSlot_ClearState = 8;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x20EBC0A0u;
    static constexpr int kSlot_Initialize = 9;
    static constexpr ::std::uintptr_t kRva_Update = 0x20EBD480u;
    static constexpr int kSlot_Update = 27;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0x20EBD5A0u;
    static constexpr int kSlot_FixedUpdate = 28;
    static constexpr ::std::uintptr_t kRva_Update_2 = 0x20EBD520u;
    static constexpr ::std::uintptr_t kRva_UpdateAnimationStatus = 0x20EBD640u;
    static constexpr ::std::uintptr_t kRva_ApplyAnimation = 0x20EBD670u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x20EBD780u;
    static constexpr int kSlot_LateUpdate = 10;
    static constexpr ::std::uintptr_t kRva_OnBecameVisible = 0x20EBD930u;
    static constexpr int kSlot_OnBecameVisible = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonAnimation_TypeDefinitionIndex = 46929u;
#pragma pack(push, 1)
class SkeletonAnimation : public ::Spine::Unity::SkeletonRenderer {
public:
    ::Spine::AnimationState* state; // 0xE0
    ::System::Boolean wasUpdatedAfterInit; // 0xE8
    ::std::uint8_t _pad_0xE9[0x7];
    ::Spine::Unity::ISkeletonAnimationDelegate* m_OnAnimationRebuild; // 0xF0
    ::Spine::Unity::UpdateBonesDelegate* m_BeforeApply; // 0xF8
    ::Spine::Unity::UpdateBonesDelegate* m_UpdateLocal; // 0x100
    ::Spine::Unity::UpdateBonesDelegate* m_UpdateWorld; // 0x108
    ::Spine::Unity::UpdateBonesDelegate* m_UpdateComplete; // 0x110
    ::Spine::Unity::UpdateTiming updateTiming; // 0x118
    ::System::Boolean unscaledTime; // 0x11C
    ::std::uint8_t _pad_0x11D[0x3];
    ::System::String* _animationName; // 0x120
    ::System::Boolean loop; // 0x128
    ::std::uint8_t _pad_0x129[0x3];
    ::System::Single timeScale; // 0x12C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EBD9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnimationState = ::Spine::AnimationState* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimationState { static constexpr ::std::uintptr_t rva = 0x20EBC080u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_AnimationState"; using Fn = Fn_get_AnimationState; };
    ::Spine::AnimationState* get_AnimationState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_GET_ANIMATIONSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::AnimationState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_GET_ANIMATIONSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Spine::AnimationState* CallVirtual_get_AnimationState() {
        return ::unitysdk::invoke_virtual<::Spine::AnimationState*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_add_u_OnAnimationRebuild = ::System::Void (*)(void*, ::Spine::Unity::ISkeletonAnimationDelegate*, const ::MethodInfo*);
    struct Hook_add_u_OnAnimationRebuild { static constexpr ::std::uintptr_t rva = 0x20EBC1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add__OnAnimationRebuild"; using Fn = Fn_add_u_OnAnimationRebuild; };
    ::System::Void add_u_OnAnimationRebuild(::Spine::Unity::ISkeletonAnimationDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_ADD_ONANIMATIONREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::ISkeletonAnimationDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_ADD_ONANIMATIONREBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_u_OnAnimationRebuild = ::System::Void (*)(void*, ::Spine::Unity::ISkeletonAnimationDelegate*, const ::MethodInfo*);
    struct Hook_remove_u_OnAnimationRebuild { static constexpr ::std::uintptr_t rva = 0x20EBC230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove__OnAnimationRebuild"; using Fn = Fn_remove_u_OnAnimationRebuild; };
    ::System::Void remove_u_OnAnimationRebuild(::Spine::Unity::ISkeletonAnimationDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_REMOVE_ONANIMATIONREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::ISkeletonAnimationDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_REMOVE_ONANIMATIONREBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_u_BeforeApply = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_add_u_BeforeApply { static constexpr ::std::uintptr_t rva = 0x20EBC2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add__BeforeApply"; using Fn = Fn_add_u_BeforeApply; };
    ::System::Void add_u_BeforeApply(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_ADD_BEFOREAPPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_ADD_BEFOREAPPLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_u_BeforeApply = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_remove_u_BeforeApply { static constexpr ::std::uintptr_t rva = 0x20EBC310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove__BeforeApply"; using Fn = Fn_remove_u_BeforeApply; };
    ::System::Void remove_u_BeforeApply(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_REMOVE_BEFOREAPPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_REMOVE_BEFOREAPPLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_u_UpdateLocal = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_add_u_UpdateLocal { static constexpr ::std::uintptr_t rva = 0x20EBC380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add__UpdateLocal"; using Fn = Fn_add_u_UpdateLocal; };
    ::System::Void add_u_UpdateLocal(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_ADD_UPDATELOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_ADD_UPDATELOCAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_u_UpdateLocal = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_remove_u_UpdateLocal { static constexpr ::std::uintptr_t rva = 0x20EBC3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove__UpdateLocal"; using Fn = Fn_remove_u_UpdateLocal; };
    ::System::Void remove_u_UpdateLocal(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_REMOVE_UPDATELOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_REMOVE_UPDATELOCAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_u_UpdateWorld = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_add_u_UpdateWorld { static constexpr ::std::uintptr_t rva = 0x20EBC460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add__UpdateWorld"; using Fn = Fn_add_u_UpdateWorld; };
    ::System::Void add_u_UpdateWorld(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_ADD_UPDATEWORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_ADD_UPDATEWORLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_u_UpdateWorld = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_remove_u_UpdateWorld { static constexpr ::std::uintptr_t rva = 0x20EBC4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove__UpdateWorld"; using Fn = Fn_remove_u_UpdateWorld; };
    ::System::Void remove_u_UpdateWorld(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_REMOVE_UPDATEWORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_REMOVE_UPDATEWORLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_u_UpdateComplete = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_add_u_UpdateComplete { static constexpr ::std::uintptr_t rva = 0x20EBC540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add__UpdateComplete"; using Fn = Fn_add_u_UpdateComplete; };
    ::System::Void add_u_UpdateComplete(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_ADD_UPDATECOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_ADD_UPDATECOMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_u_UpdateComplete = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_remove_u_UpdateComplete { static constexpr ::std::uintptr_t rva = 0x20EBC5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove__UpdateComplete"; using Fn = Fn_remove_u_UpdateComplete; };
    ::System::Void remove_u_UpdateComplete(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_REMOVE_UPDATECOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_REMOVE_UPDATECOMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnAnimationRebuild = ::System::Void (*)(void*, ::Spine::Unity::ISkeletonAnimationDelegate*, const ::MethodInfo*);
    struct Hook_add_OnAnimationRebuild { static constexpr ::std::uintptr_t rva = 0x20EBC620u; static constexpr int slot = 13; static constexpr ::std::string_view name = "add_OnAnimationRebuild"; using Fn = Fn_add_OnAnimationRebuild; };
    ::System::Void add_OnAnimationRebuild(::Spine::Unity::ISkeletonAnimationDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_ADD_ONANIMATIONREBUILD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::ISkeletonAnimationDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_ADD_ONANIMATIONREBUILD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnAnimationRebuild(::Spine::Unity::ISkeletonAnimationDelegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_remove_OnAnimationRebuild = ::System::Void (*)(void*, ::Spine::Unity::ISkeletonAnimationDelegate*, const ::MethodInfo*);
    struct Hook_remove_OnAnimationRebuild { static constexpr ::std::uintptr_t rva = 0x20EBC690u; static constexpr int slot = 14; static constexpr ::std::string_view name = "remove_OnAnimationRebuild"; using Fn = Fn_remove_OnAnimationRebuild; };
    ::System::Void remove_OnAnimationRebuild(::Spine::Unity::ISkeletonAnimationDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_REMOVE_ONANIMATIONREBUILD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::ISkeletonAnimationDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_REMOVE_ONANIMATIONREBUILD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnAnimationRebuild(::Spine::Unity::ISkeletonAnimationDelegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_add_BeforeApply = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_add_BeforeApply { static constexpr ::std::uintptr_t rva = 0x20EBC700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_BeforeApply"; using Fn = Fn_add_BeforeApply; };
    ::System::Void add_BeforeApply(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_ADD_BEFOREAPPLY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_ADD_BEFOREAPPLY_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_BeforeApply = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_remove_BeforeApply { static constexpr ::std::uintptr_t rva = 0x20EBC770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_BeforeApply"; using Fn = Fn_remove_BeforeApply; };
    ::System::Void remove_BeforeApply(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_REMOVE_BEFOREAPPLY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_REMOVE_BEFOREAPPLY_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_UpdateLocal = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_add_UpdateLocal { static constexpr ::std::uintptr_t rva = 0x20EBC7E0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "add_UpdateLocal"; using Fn = Fn_add_UpdateLocal; };
    ::System::Void add_UpdateLocal(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_ADD_UPDATELOCAL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_ADD_UPDATELOCAL_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_UpdateLocal(::Spine::Unity::UpdateBonesDelegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_remove_UpdateLocal = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_remove_UpdateLocal { static constexpr ::std::uintptr_t rva = 0x20EBC850u; static constexpr int slot = 16; static constexpr ::std::string_view name = "remove_UpdateLocal"; using Fn = Fn_remove_UpdateLocal; };
    ::System::Void remove_UpdateLocal(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_REMOVE_UPDATELOCAL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_REMOVE_UPDATELOCAL_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_UpdateLocal(::Spine::Unity::UpdateBonesDelegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_add_UpdateWorld = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_add_UpdateWorld { static constexpr ::std::uintptr_t rva = 0x20EBC8C0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "add_UpdateWorld"; using Fn = Fn_add_UpdateWorld; };
    ::System::Void add_UpdateWorld(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_ADD_UPDATEWORLD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_ADD_UPDATEWORLD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_UpdateWorld(::Spine::Unity::UpdateBonesDelegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_remove_UpdateWorld = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_remove_UpdateWorld { static constexpr ::std::uintptr_t rva = 0x20EBC930u; static constexpr int slot = 18; static constexpr ::std::string_view name = "remove_UpdateWorld"; using Fn = Fn_remove_UpdateWorld; };
    ::System::Void remove_UpdateWorld(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_REMOVE_UPDATEWORLD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_REMOVE_UPDATEWORLD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_UpdateWorld(::Spine::Unity::UpdateBonesDelegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_add_UpdateComplete = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_add_UpdateComplete { static constexpr ::std::uintptr_t rva = 0x20EBC9A0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "add_UpdateComplete"; using Fn = Fn_add_UpdateComplete; };
    ::System::Void add_UpdateComplete(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_ADD_UPDATECOMPLETE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_ADD_UPDATECOMPLETE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_UpdateComplete(::Spine::Unity::UpdateBonesDelegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_remove_UpdateComplete = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_remove_UpdateComplete { static constexpr ::std::uintptr_t rva = 0x20EBCA10u; static constexpr int slot = 20; static constexpr ::std::string_view name = "remove_UpdateComplete"; using Fn = Fn_remove_UpdateComplete; };
    ::System::Void remove_UpdateComplete(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_REMOVE_UPDATECOMPLETE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_REMOVE_UPDATECOMPLETE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_UpdateComplete(::Spine::Unity::UpdateBonesDelegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_get_UpdateTiming = ::Spine::Unity::UpdateTiming (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpdateTiming { static constexpr ::std::uintptr_t rva = 0x20EBCA80u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_UpdateTiming"; using Fn = Fn_get_UpdateTiming; };
    ::Spine::Unity::UpdateTiming get_UpdateTiming(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_GET_UPDATETIMING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::UpdateTiming (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_GET_UPDATETIMING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Spine::Unity::UpdateTiming CallVirtual_get_UpdateTiming() {
        return ::unitysdk::invoke_virtual<::Spine::Unity::UpdateTiming>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_set_UpdateTiming = ::System::Void (*)(void*, ::Spine::Unity::UpdateTiming, const ::MethodInfo*);
    struct Hook_set_UpdateTiming { static constexpr ::std::uintptr_t rva = 0x20EBCA90u; static constexpr int slot = 23; static constexpr ::std::string_view name = "set_UpdateTiming"; using Fn = Fn_set_UpdateTiming; };
    ::System::Void set_UpdateTiming(::Spine::Unity::UpdateTiming a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_SET_UPDATETIMING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateTiming, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_SET_UPDATETIMING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_UpdateTiming(::Spine::Unity::UpdateTiming a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_get_UnscaledTime = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnscaledTime { static constexpr ::std::uintptr_t rva = 0x20EBCAA0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_UnscaledTime"; using Fn = Fn_get_UnscaledTime; };
    ::System::Boolean get_UnscaledTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_GET_UNSCALEDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_GET_UNSCALEDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_UnscaledTime() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_set_UnscaledTime = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UnscaledTime { static constexpr ::std::uintptr_t rva = 0x20EBCAB0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "set_UnscaledTime"; using Fn = Fn_set_UnscaledTime; };
    ::System::Void set_UnscaledTime(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_SET_UNSCALEDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_SET_UNSCALEDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_UnscaledTime(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_get_AnimationName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimationName { static constexpr ::std::uintptr_t rva = 0x20EBCAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimationName"; using Fn = Fn_get_AnimationName; };
    ::System::String* get_AnimationName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_GET_ANIMATIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_GET_ANIMATIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AnimationName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AnimationName { static constexpr ::std::uintptr_t rva = 0x20EBCB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnimationName"; using Fn = Fn_set_AnimationName; };
    ::System::Void set_AnimationName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_SET_ANIMATIONNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_SET_ANIMATIONNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddToGameObject = ::Spine::Unity::SkeletonAnimation* (*)(::UnityEngine::GameObject*, ::Spine::Unity::SkeletonDataAsset*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddToGameObject { static constexpr ::std::uintptr_t rva = 0x20EBCCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddToGameObject"; using Fn = Fn_AddToGameObject; };
    static ::Spine::Unity::SkeletonAnimation* AddToGameObject(::UnityEngine::GameObject* a1, ::Spine::Unity::SkeletonDataAsset* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_ADDTOGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::SkeletonAnimation* (*)(::UnityEngine::GameObject*, ::Spine::Unity::SkeletonDataAsset*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_ADDTOGAMEOBJECT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NewSkeletonAnimationGameObject = ::Spine::Unity::SkeletonAnimation* (*)(::Spine::Unity::SkeletonDataAsset*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NewSkeletonAnimationGameObject { static constexpr ::std::uintptr_t rva = 0x20EBCD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewSkeletonAnimationGameObject"; using Fn = Fn_NewSkeletonAnimationGameObject; };
    static ::Spine::Unity::SkeletonAnimation* NewSkeletonAnimationGameObject(::Spine::Unity::SkeletonDataAsset* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_NEWSKELETONANIMATIONGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::SkeletonAnimation* (*)(::Spine::Unity::SkeletonDataAsset*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_NEWSKELETONANIMATIONGAMEOBJECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ClearState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearState { static constexpr ::std::uintptr_t rva = 0x20EBCE20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ClearState"; using Fn = Fn_ClearState; };
    ::System::Void ClearState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_CLEARSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_CLEARSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearState() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x20EBC0A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize(::System::Boolean a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20EBD480u; static constexpr int slot = 27; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0x20EBD5A0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FixedUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_Update_2 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Update_2 { static constexpr ::std::uintptr_t rva = 0x20EBD520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update_2; };
    ::System::Void Update_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_UPDATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_UPDATE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateAnimationStatus = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateAnimationStatus { static constexpr ::std::uintptr_t rva = 0x20EBD640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAnimationStatus"; using Fn = Fn_UpdateAnimationStatus; };
    ::System::Void UpdateAnimationStatus(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_UPDATEANIMATIONSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_UPDATEANIMATIONSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyAnimation { static constexpr ::std::uintptr_t rva = 0x20EBD670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyAnimation"; using Fn = Fn_ApplyAnimation; };
    ::System::Void ApplyAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_APPLYANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_APPLYANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x20EBD780u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnBecameVisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBecameVisible { static constexpr ::std::uintptr_t rva = 0x20EBD930u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnBecameVisible"; using Fn = Fn_OnBecameVisible; };
    ::System::Void OnBecameVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONANIMATION_ONBECAMEVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONANIMATION_ONBECAMEVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBecameVisible() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonAnimation) == 0x130, "SkeletonAnimation size mismatch");
static_assert(offsetof(SkeletonAnimation, state) == 0xE0, "SkeletonAnimation.state offset mismatch");
static_assert(offsetof(SkeletonAnimation, wasUpdatedAfterInit) == 0xE8, "SkeletonAnimation.wasUpdatedAfterInit offset mismatch");
static_assert(offsetof(SkeletonAnimation, m_OnAnimationRebuild) == 0xF0, "SkeletonAnimation.m_OnAnimationRebuild offset mismatch");
static_assert(offsetof(SkeletonAnimation, m_BeforeApply) == 0xF8, "SkeletonAnimation.m_BeforeApply offset mismatch");
static_assert(offsetof(SkeletonAnimation, m_UpdateLocal) == 0x100, "SkeletonAnimation.m_UpdateLocal offset mismatch");
static_assert(offsetof(SkeletonAnimation, m_UpdateWorld) == 0x108, "SkeletonAnimation.m_UpdateWorld offset mismatch");
static_assert(offsetof(SkeletonAnimation, m_UpdateComplete) == 0x110, "SkeletonAnimation.m_UpdateComplete offset mismatch");
static_assert(offsetof(SkeletonAnimation, updateTiming) == 0x118, "SkeletonAnimation.updateTiming offset mismatch");
static_assert(offsetof(SkeletonAnimation, unscaledTime) == 0x11C, "SkeletonAnimation.unscaledTime offset mismatch");
static_assert(offsetof(SkeletonAnimation, _animationName) == 0x120, "SkeletonAnimation._animationName offset mismatch");
static_assert(offsetof(SkeletonAnimation, loop) == 0x128, "SkeletonAnimation.loop offset mismatch");
static_assert(offsetof(SkeletonAnimation, timeScale) == 0x12C, "SkeletonAnimation.timeScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
