#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/b5/B51RacingFireProjectileTargetSnapshot.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9A94E0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_BINDTARGET_OFFSET UNITYSDK_OFFSET(0xD9A8240)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_REFRESHLOCKSTATE_OFFSET UNITYSDK_OFFSET(0xD9A8700)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_LOCKSUCCESS_OFFSET UNITYSDK_OFFSET(0xD996D10)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_PLAYPRESSSCALE_OFFSET UNITYSDK_OFFSET(0xD9A8840)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_PLAYPRESSSCALE_OFFSET_2 UNITYSDK_OFFSET(0xD9A8B50)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_PLAYPRESSSCALETOEND_OFFSET UNITYSDK_OFFSET(0xD9A87F0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_RESETTOPREVIEWSTATE_OFFSET UNITYSDK_OFFSET(0xD9A8D00)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_MARKWAITINGFORHIT_OFFSET UNITYSDK_OFFSET(0xD996D60)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_HIDE_OFFSET UNITYSDK_OFFSET(0xD9970B0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_HIDEANDRESET_OFFSET UNITYSDK_OFFSET(0xD9A8F90)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_MATCHESTARGET_OFFSET UNITYSDK_OFFSET(0xD9A90E0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xD9A9140)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_REFRESHFOLLOWTARGET_OFFSET UNITYSDK_OFFSET(0xD9A85A0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_PLAYFADEIN_OFFSET UNITYSDK_OFFSET(0xD9A8640)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_CANCELFADEOUT_OFFSET UNITYSDK_OFFSET(0xD9A84A0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_PLAYPRESSSCALEANIMATION_OFFSET UNITYSDK_OFFSET(0xD9A8890)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_PLAYPRESSSCALEANIMATIONTOEND_OFFSET UNITYSDK_OFFSET(0xD9A8BD0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_RESETPRESSSCALEANIMATION_OFFSET UNITYSDK_OFFSET(0xD9A8D80)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_GETPRESSSCALEANIMATION_OFFSET UNITYSDK_OFFSET(0xD9A91C0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD9A92C0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_GET_TARGETENTITYID_OFFSET UNITYSDK_OFFSET(0xD9A9400)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_SET_TARGETENTITYID_OFFSET UNITYSDK_OFFSET(0xD9A9410)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_GET_TARGETINDEX_OFFSET UNITYSDK_OFFSET(0xD9A9420)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_SET_TARGETINDEX_OFFSET UNITYSDK_OFFSET(0xD9A9430)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_GET_TARGETTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD9A9440)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_SET_TARGETTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD9A9450)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xD9A9460)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_SET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xD9A9470)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_GET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0xD9A9480)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_SET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0xD9A9490)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_GET_ISWAITINGFORHIT_OFFSET UNITYSDK_OFFSET(0xD9A94A0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_SET_ISWAITINGFORHIT_OFFSET UNITYSDK_OFFSET(0xD9A94B0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_GET_ISHIDING_OFFSET UNITYSDK_OFFSET(0xD9A94C0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_SET_ISHIDING_OFFSET UNITYSDK_OFFSET(0xD9A94D0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingGameplayTargetItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87381u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetEntityId_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_TargetIndex_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_TargetTransform_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_IsVisible_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_IsLocked_k_u_BackingField = 0x51u;
    static constexpr ::std::size_t kField_m_IsWaitingForHit_k_u_BackingField = 0x52u;
    static constexpr ::std::size_t kField_m_IsHiding_k_u_BackingField = 0x53u;
    static constexpr ::std::size_t kField_m_FollowTarget = 0x58u;
    static constexpr ::std::size_t kField_m_StateCtrl = 0x60u;
    static constexpr ::std::size_t kField_m_RootAnimation = 0x68u;
    static constexpr ::std::size_t kField_m_PressScaleAnimations = 0x70u;
    static constexpr ::std::size_t kField_m_FadeOutRemainSeconds = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9A94E0u;
    static constexpr ::std::uintptr_t kRva_BindTarget = 0xD9A8240u;
    static constexpr ::std::uintptr_t kRva_RefreshLockState = 0xD9A8700u;
    static constexpr ::std::uintptr_t kRva_LockSuccess = 0xD996D10u;
    static constexpr ::std::uintptr_t kRva_PlayPressScale = 0xD9A8840u;
    static constexpr ::std::uintptr_t kRva_PlayPressScale_2 = 0xD9A8B50u;
    static constexpr ::std::uintptr_t kRva_PlayPressScaleToEnd = 0xD9A87F0u;
    static constexpr ::std::uintptr_t kRva_ResetToPreviewState = 0xD9A8D00u;
    static constexpr ::std::uintptr_t kRva_MarkWaitingForHit = 0xD996D60u;
    static constexpr ::std::uintptr_t kRva_Hide = 0xD9970B0u;
    static constexpr ::std::uintptr_t kRva_HideAndReset = 0xD9A8F90u;
    static constexpr ::std::uintptr_t kRva_MatchesTarget = 0xD9A90E0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD9A9140u;
    static constexpr ::std::uintptr_t kRva_m_RefreshFollowTarget = 0xD9A85A0u;
    static constexpr ::std::uintptr_t kRva_m_PlayFadeIn = 0xD9A8640u;
    static constexpr ::std::uintptr_t kRva_m_CancelFadeOut = 0xD9A84A0u;
    static constexpr ::std::uintptr_t kRva_m_PlayPressScaleAnimation = 0xD9A8890u;
    static constexpr ::std::uintptr_t kRva_m_PlayPressScaleAnimationToEnd = 0xD9A8BD0u;
    static constexpr ::std::uintptr_t kRva_m_ResetPressScaleAnimation = 0xD9A8D80u;
    static constexpr ::std::uintptr_t kRva_m_GetPressScaleAnimation = 0xD9A91C0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD9A92C0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_get_TargetEntityId = 0xD9A9400u;
    static constexpr ::std::uintptr_t kRva_set_TargetEntityId = 0xD9A9410u;
    static constexpr ::std::uintptr_t kRva_get_TargetIndex = 0xD9A9420u;
    static constexpr ::std::uintptr_t kRva_set_TargetIndex = 0xD9A9430u;
    static constexpr ::std::uintptr_t kRva_get_TargetTransform = 0xD9A9440u;
    static constexpr ::std::uintptr_t kRva_set_TargetTransform = 0xD9A9450u;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0xD9A9460u;
    static constexpr ::std::uintptr_t kRva_set_IsVisible = 0xD9A9470u;
    static constexpr ::std::uintptr_t kRva_get_IsLocked = 0xD9A9480u;
    static constexpr ::std::uintptr_t kRva_set_IsLocked = 0xD9A9490u;
    static constexpr ::std::uintptr_t kRva_get_IsWaitingForHit = 0xD9A94A0u;
    static constexpr ::std::uintptr_t kRva_set_IsWaitingForHit = 0xD9A94B0u;
    static constexpr ::std::uintptr_t kRva_get_IsHiding = 0xD9A94C0u;
    static constexpr ::std::uintptr_t kRva_set_IsHiding = 0xD9A94D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingGameplayTargetItemControl_TypeDefinitionIndex = 87381u;
#pragma pack(push, 1)
class B51RacingGameplayTargetItemControl : public ::Sofa::BaseSofaControl {
public:
    ::System::Int32 m_TargetEntityId_k_u_BackingField; // 0x40
    ::System::Int32 m_TargetIndex_k_u_BackingField; // 0x44
    ::UnityEngine::Transform* m_TargetTransform_k_u_BackingField; // 0x48
    ::System::Boolean m_IsVisible_k_u_BackingField; // 0x50
    ::System::Boolean m_IsLocked_k_u_BackingField; // 0x51
    ::System::Boolean m_IsWaitingForHit_k_u_BackingField; // 0x52
    ::System::Boolean m_IsHiding_k_u_BackingField; // 0x53
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::Client::UIFollow3DTarget* m_FollowTarget; // 0x58
    ::RPG::Client::UIStateCtrl* m_StateCtrl; // 0x60
    ::UnityEngine::Animation* m_RootAnimation; // 0x68
    ::Il2CppArray<::UnityEngine::Animation*>* m_PressScaleAnimations; // 0x70
    ::System::Single m_FadeOutRemainSeconds; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9A94E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BindTarget = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingFireProjectileTargetSnapshot, const ::MethodInfo*);
    struct Hook_BindTarget { static constexpr ::std::uintptr_t rva = 0xD9A8240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindTarget"; using Fn = Fn_BindTarget; };
    ::System::Void BindTarget(::RPG::Client::B51Racing::B51RacingFireProjectileTargetSnapshot a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_BINDTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingFireProjectileTargetSnapshot, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_BINDTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshLockState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RefreshLockState { static constexpr ::std::uintptr_t rva = 0xD9A8700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshLockState"; using Fn = Fn_RefreshLockState; };
    ::System::Void RefreshLockState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_REFRESHLOCKSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_REFRESHLOCKSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LockSuccess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LockSuccess { static constexpr ::std::uintptr_t rva = 0xD996D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LockSuccess"; using Fn = Fn_LockSuccess; };
    ::System::Void LockSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_LOCKSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_LOCKSUCCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayPressScale = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayPressScale { static constexpr ::std::uintptr_t rva = 0xD9A8840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayPressScale"; using Fn = Fn_PlayPressScale; };
    ::System::Void PlayPressScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_PLAYPRESSSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_PLAYPRESSSCALE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayPressScale_2 = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PlayPressScale_2 { static constexpr ::std::uintptr_t rva = 0xD9A8B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayPressScale"; using Fn = Fn_PlayPressScale_2; };
    ::System::Void PlayPressScale_2(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_PLAYPRESSSCALE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_PLAYPRESSSCALE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PlayPressScaleToEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayPressScaleToEnd { static constexpr ::std::uintptr_t rva = 0xD9A87F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayPressScaleToEnd"; using Fn = Fn_PlayPressScaleToEnd; };
    ::System::Void PlayPressScaleToEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_PLAYPRESSSCALETOEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_PLAYPRESSSCALETOEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetToPreviewState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetToPreviewState { static constexpr ::std::uintptr_t rva = 0xD9A8D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetToPreviewState"; using Fn = Fn_ResetToPreviewState; };
    ::System::Void ResetToPreviewState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_RESETTOPREVIEWSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_RESETTOPREVIEWSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkWaitingForHit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkWaitingForHit { static constexpr ::std::uintptr_t rva = 0xD996D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkWaitingForHit"; using Fn = Fn_MarkWaitingForHit; };
    ::System::Void MarkWaitingForHit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_MARKWAITINGFORHIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_MARKWAITINGFORHIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0xD9970B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideAndReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideAndReset { static constexpr ::std::uintptr_t rva = 0xD9A8F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideAndReset"; using Fn = Fn_HideAndReset; };
    ::System::Void HideAndReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_HIDEANDRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_HIDEANDRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MatchesTarget = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MatchesTarget { static constexpr ::std::uintptr_t rva = 0xD9A90E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchesTarget"; using Fn = Fn_MatchesTarget; };
    ::System::Boolean MatchesTarget(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_MATCHESTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_MATCHESTARGET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD9A9140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshFollowTarget = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshFollowTarget { static constexpr ::std::uintptr_t rva = 0xD9A85A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshFollowTarget"; using Fn = Fn_m_RefreshFollowTarget; };
    ::System::Void m_RefreshFollowTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_REFRESHFOLLOWTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_REFRESHFOLLOWTARGET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayFadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayFadeIn { static constexpr ::std::uintptr_t rva = 0xD9A8640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayFadeIn"; using Fn = Fn_m_PlayFadeIn; };
    ::System::Void m_PlayFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_PLAYFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_PLAYFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CancelFadeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CancelFadeOut { static constexpr ::std::uintptr_t rva = 0xD9A84A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CancelFadeOut"; using Fn = Fn_m_CancelFadeOut; };
    ::System::Void m_CancelFadeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_CANCELFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_CANCELFADEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayPressScaleAnimation = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_PlayPressScaleAnimation { static constexpr ::std::uintptr_t rva = 0xD9A8890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayPressScaleAnimation"; using Fn = Fn_m_PlayPressScaleAnimation; };
    ::System::Void m_PlayPressScaleAnimation(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_PLAYPRESSSCALEANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_PLAYPRESSSCALEANIMATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_PlayPressScaleAnimationToEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayPressScaleAnimationToEnd { static constexpr ::std::uintptr_t rva = 0xD9A8BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayPressScaleAnimationToEnd"; using Fn = Fn_m_PlayPressScaleAnimationToEnd; };
    ::System::Void m_PlayPressScaleAnimationToEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_PLAYPRESSSCALEANIMATIONTOEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_PLAYPRESSSCALEANIMATIONTOEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetPressScaleAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetPressScaleAnimation { static constexpr ::std::uintptr_t rva = 0xD9A8D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetPressScaleAnimation"; using Fn = Fn_m_ResetPressScaleAnimation; };
    ::System::Void m_ResetPressScaleAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_RESETPRESSSCALEANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_RESETPRESSSCALEANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPressScaleAnimation = ::UnityEngine::Animation* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetPressScaleAnimation { static constexpr ::std::uintptr_t rva = 0xD9A91C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPressScaleAnimation"; using Fn = Fn_m_GetPressScaleAnimation; };
    ::UnityEngine::Animation* m_GetPressScaleAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_GETPRESSSCALEANIMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_GETPRESSSCALEANIMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD9A92C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_TargetEntityId = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetEntityId { static constexpr ::std::uintptr_t rva = 0xD9A9400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetEntityId"; using Fn = Fn_get_TargetEntityId; };
    ::System::Int32 get_TargetEntityId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_GET_TARGETENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_GET_TARGETENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetEntityId = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TargetEntityId { static constexpr ::std::uintptr_t rva = 0xD9A9410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetEntityId"; using Fn = Fn_set_TargetEntityId; };
    ::System::Void set_TargetEntityId(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_SET_TARGETENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_SET_TARGETENTITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetIndex { static constexpr ::std::uintptr_t rva = 0xD9A9420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetIndex"; using Fn = Fn_get_TargetIndex; };
    ::System::Int32 get_TargetIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_GET_TARGETINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_GET_TARGETINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TargetIndex { static constexpr ::std::uintptr_t rva = 0xD9A9430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetIndex"; using Fn = Fn_set_TargetIndex; };
    ::System::Void set_TargetIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_SET_TARGETINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_SET_TARGETINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetTransform { static constexpr ::std::uintptr_t rva = 0xD9A9440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetTransform"; using Fn = Fn_get_TargetTransform; };
    ::UnityEngine::Transform* get_TargetTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_GET_TARGETTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_GET_TARGETTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetTransform = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_TargetTransform { static constexpr ::std::uintptr_t rva = 0xD9A9450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetTransform"; using Fn = Fn_set_TargetTransform; };
    ::System::Void set_TargetTransform(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_SET_TARGETTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_SET_TARGETTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0xD9A9460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::System::Boolean get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_GET_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsVisible { static constexpr ::std::uintptr_t rva = 0xD9A9470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsVisible"; using Fn = Fn_set_IsVisible; };
    ::System::Void set_IsVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_SET_ISVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_SET_ISVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLocked { static constexpr ::std::uintptr_t rva = 0xD9A9480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLocked"; using Fn = Fn_get_IsLocked; };
    ::System::Boolean get_IsLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_GET_ISLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_GET_ISLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLocked { static constexpr ::std::uintptr_t rva = 0xD9A9490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLocked"; using Fn = Fn_set_IsLocked; };
    ::System::Void set_IsLocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_SET_ISLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_SET_ISLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsWaitingForHit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWaitingForHit { static constexpr ::std::uintptr_t rva = 0xD9A94A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWaitingForHit"; using Fn = Fn_get_IsWaitingForHit; };
    ::System::Boolean get_IsWaitingForHit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_GET_ISWAITINGFORHIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_GET_ISWAITINGFORHIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWaitingForHit = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWaitingForHit { static constexpr ::std::uintptr_t rva = 0xD9A94B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWaitingForHit"; using Fn = Fn_set_IsWaitingForHit; };
    ::System::Void set_IsWaitingForHit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_SET_ISWAITINGFORHIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_SET_ISWAITINGFORHIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsHiding = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHiding { static constexpr ::std::uintptr_t rva = 0xD9A94C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHiding"; using Fn = Fn_get_IsHiding; };
    ::System::Boolean get_IsHiding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_GET_ISHIDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_GET_ISHIDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsHiding = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsHiding { static constexpr ::std::uintptr_t rva = 0xD9A94D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsHiding"; using Fn = Fn_set_IsHiding; };
    ::System::Void set_IsHiding(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_SET_ISHIDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYTARGETITEMCONTROL_SET_ISHIDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingGameplayTargetItemControl) == 0x80, "B51RacingGameplayTargetItemControl size mismatch");
static_assert(offsetof(B51RacingGameplayTargetItemControl, m_TargetEntityId_k_u_BackingField) == 0x40, "B51RacingGameplayTargetItemControl.m_TargetEntityId_k_u_BackingField offset mismatch");
static_assert(offsetof(B51RacingGameplayTargetItemControl, m_TargetIndex_k_u_BackingField) == 0x44, "B51RacingGameplayTargetItemControl.m_TargetIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(B51RacingGameplayTargetItemControl, m_TargetTransform_k_u_BackingField) == 0x48, "B51RacingGameplayTargetItemControl.m_TargetTransform_k_u_BackingField offset mismatch");
static_assert(offsetof(B51RacingGameplayTargetItemControl, m_IsVisible_k_u_BackingField) == 0x50, "B51RacingGameplayTargetItemControl.m_IsVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(B51RacingGameplayTargetItemControl, m_IsLocked_k_u_BackingField) == 0x51, "B51RacingGameplayTargetItemControl.m_IsLocked_k_u_BackingField offset mismatch");
static_assert(offsetof(B51RacingGameplayTargetItemControl, m_IsWaitingForHit_k_u_BackingField) == 0x52, "B51RacingGameplayTargetItemControl.m_IsWaitingForHit_k_u_BackingField offset mismatch");
static_assert(offsetof(B51RacingGameplayTargetItemControl, m_IsHiding_k_u_BackingField) == 0x53, "B51RacingGameplayTargetItemControl.m_IsHiding_k_u_BackingField offset mismatch");
static_assert(offsetof(B51RacingGameplayTargetItemControl, m_FollowTarget) == 0x58, "B51RacingGameplayTargetItemControl.m_FollowTarget offset mismatch");
static_assert(offsetof(B51RacingGameplayTargetItemControl, m_StateCtrl) == 0x60, "B51RacingGameplayTargetItemControl.m_StateCtrl offset mismatch");
static_assert(offsetof(B51RacingGameplayTargetItemControl, m_RootAnimation) == 0x68, "B51RacingGameplayTargetItemControl.m_RootAnimation offset mismatch");
static_assert(offsetof(B51RacingGameplayTargetItemControl, m_PressScaleAnimations) == 0x70, "B51RacingGameplayTargetItemControl.m_PressScaleAnimations offset mismatch");
static_assert(offsetof(B51RacingGameplayTargetItemControl, m_FadeOutRemainSeconds) == 0x78, "B51RacingGameplayTargetItemControl.m_FadeOutRemainSeconds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
