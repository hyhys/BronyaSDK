#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xE79B720)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xE799C50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE79A0B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_SWITCHLIMAOSTATUS_OFFSET UNITYSDK_OFFSET(0xE79A340)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_SWITCHTOVIEWMODELWITHFADEINANDFADEOUT_OFFSET UNITYSDK_OFFSET(0xE79A700)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_SWITCHTOVIEWMODELWITHFADEOUT_OFFSET UNITYSDK_OFFSET(0xE79A5F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_SWITCHTOVIEWMODELIMMEDIATE_OFFSET UNITYSDK_OFFSET(0xE79A3E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_SWITCHTOVIEWMODELWITHFADEIN_OFFSET UNITYSDK_OFFSET(0xE79A490)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_APPLYVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE79A160)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_INITENTITY_OFFSET UNITYSDK_OFFSET(0xE79AA90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_PLAYFADEIN_OFFSET UNITYSDK_OFFSET(0xE79AC40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_PLAYFADEOUT_OFFSET UNITYSDK_OFFSET(0xE79A820)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_PLAYFREESTYLE_OFFSET UNITYSDK_OFFSET(0xE79AAE0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_SETEYEEMOTION_OFFSET UNITYSDK_OFFSET(0xE79B0D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_SETLOOKATTARGET_OFFSET UNITYSDK_OFFSET(0xE79AFA0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_PLAYENTITYDITHER_OFFSET UNITYSDK_OFFSET(0xE79B250)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_SETLIMAOCOUNT_OFFSET UNITYSDK_OFFSET(0xE79AE60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_GETCURRENTLIMAOGROUP_OFFSET UNITYSDK_OFFSET(0xE79AF30)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_CREATELIMAOGROUP_OFFSET UNITYSDK_OFFSET(0xE799E80)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_GETGROUPPATH_OFFSET UNITYSDK_OFFSET(0xE79B500)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_GETLIMAOPATH_OFFSET UNITYSDK_OFFSET(0xE79B570)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_GETENTITY_OFFSET UNITYSDK_OFFSET(0xE79B450)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_GETENTITYNAME_OFFSET UNITYSDK_OFFSET(0xE79B650)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_PLAYFADEIN_G_ONTIMELINEAPPEARONSTOPPED_9_0_OFFSET UNITYSDK_OFFSET(0xE79B760)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_PLAYFADEOUT_G_ONTIMELINEDISAPPEARONSTOPPED_10_0_OFFSET UNITYSDK_OFFSET(0xE79B840)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsMainLimaoControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85053u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LimaoGroups = 0x40u;
    static constexpr ::std::size_t kField_m_CurrentLimaoCount = 0x48u;
    static constexpr ::std::size_t kField_m_LookAtTarget = 0x50u;
    static constexpr ::std::size_t kField_m_TimeLineAppear = 0x58u;
    static constexpr ::std::size_t kField_m_TimeLineDisappear = 0x60u;
    static constexpr ::std::size_t kField_m_PromiseAppear = 0x68u;
    static constexpr ::std::size_t kField_m_PromiseDisappear = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE79B720u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xE799C50u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xE79A0B0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_SwitchLimaoStatus = 0xE79A340u;
    static constexpr ::std::uintptr_t kRva_m_SwitchToViewModelWithFadeInAndFadeOut = 0xE79A700u;
    static constexpr ::std::uintptr_t kRva_m_SwitchToViewModelWithFadeOut = 0xE79A5F0u;
    static constexpr ::std::uintptr_t kRva_m_SwitchToViewModelImmediate = 0xE79A3E0u;
    static constexpr ::std::uintptr_t kRva_m_SwitchToViewModelWithFadeIn = 0xE79A490u;
    static constexpr ::std::uintptr_t kRva_m_ApplyViewModel = 0xE79A160u;
    static constexpr ::std::uintptr_t kRva_InitEntity = 0xE79AA90u;
    static constexpr ::std::uintptr_t kRva_PlayFadeIn = 0xE79AC40u;
    static constexpr ::std::uintptr_t kRva_PlayFadeOut = 0xE79A820u;
    static constexpr ::std::uintptr_t kRva_PlayFreeStyle = 0xE79AAE0u;
    static constexpr ::std::uintptr_t kRva_SetEyeEmotion = 0xE79B0D0u;
    static constexpr ::std::uintptr_t kRva_SetLookAtTarget = 0xE79AFA0u;
    static constexpr ::std::uintptr_t kRva_m_PlayEntityDither = 0xE79B250u;
    static constexpr ::std::uintptr_t kRva_m_SetLimaoCount = 0xE79AE60u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentLimaoGroup = 0xE79AF30u;
    static constexpr ::std::uintptr_t kRva_m_CreateLimaoGroup = 0xE799E80u;
    static constexpr ::std::uintptr_t kRva_m_GetGroupPath = 0xE79B500u;
    static constexpr ::std::uintptr_t kRva_m_GetLimaoPath = 0xE79B570u;
    static constexpr ::std::uintptr_t kRva_m_GetEntity = 0xE79B450u;
    static constexpr ::std::uintptr_t kRva_m_GetEntityName = 0xE79B650u;
    static constexpr ::std::uintptr_t kRva_m_PlayFadeIn_g_u_OnTimeLineAppearOnstopped_9_0 = 0xE79B760u;
    static constexpr ::std::uintptr_t kRva_m_PlayFadeOut_g_u_OnTimeLineDisappearOnstopped_10_0 = 0xE79B840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsMainLimaoControl_TypeDefinitionIndex = 85053u;
#pragma pack(push, 1)
class LimaoNewsMainLimaoControl : public ::Sofa::BaseSofaControl {
public:
    using LimaoGroup = ::RPG::Client::LimaoNews::LimaoNewsMainLimaoControl__LimaoGroup;
    using LimaoItem = ::RPG::Client::LimaoNews::LimaoNewsMainLimaoControl__LimaoItem;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::LimaoNews::LimaoNewsMainLimaoControl__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::LimaoNews::LimaoNewsMainLimaoControl__u_u_c_u_DisplayClass4_0;
    ::Il2CppArray<::RPG::Client::LimaoNews::LimaoNewsMainLimaoControl__LimaoGroup*>* m_LimaoGroups; // 0x40
    ::System::Int32 m_CurrentLimaoCount; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::UnityEngine::Transform* m_LookAtTarget; // 0x50
    ::UnityEngine::Playables::PlayableDirector* m_TimeLineAppear; // 0x58
    ::UnityEngine::Playables::PlayableDirector* m_TimeLineDisappear; // 0x60
    ::RPG::Client::Promises::Promise* m_PromiseAppear; // 0x68
    ::RPG::Client::Promises::Promise* m_PromiseDisappear; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE79B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xE799C50u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xE79A0B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_SwitchLimaoStatus = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel*, ::RPG::Client::LimaoNewsSwitchUI3DLimaoType, const ::MethodInfo*);
    struct Hook_SwitchLimaoStatus { static constexpr ::std::uintptr_t rva = 0xE79A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchLimaoStatus"; using Fn = Fn_SwitchLimaoStatus; };
    ::System::Void SwitchLimaoStatus(::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel* a1, ::RPG::Client::LimaoNewsSwitchUI3DLimaoType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_SWITCHLIMAOSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel*, ::RPG::Client::LimaoNewsSwitchUI3DLimaoType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_SWITCHLIMAOSTATUS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SwitchToViewModelWithFadeInAndFadeOut = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel*, const ::MethodInfo*);
    struct Hook_m_SwitchToViewModelWithFadeInAndFadeOut { static constexpr ::std::uintptr_t rva = 0xE79A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwitchToViewModelWithFadeInAndFadeOut"; using Fn = Fn_m_SwitchToViewModelWithFadeInAndFadeOut; };
    ::System::Void m_SwitchToViewModelWithFadeInAndFadeOut(::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_SWITCHTOVIEWMODELWITHFADEINANDFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_SWITCHTOVIEWMODELWITHFADEINANDFADEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SwitchToViewModelWithFadeOut = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel*, const ::MethodInfo*);
    struct Hook_m_SwitchToViewModelWithFadeOut { static constexpr ::std::uintptr_t rva = 0xE79A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwitchToViewModelWithFadeOut"; using Fn = Fn_m_SwitchToViewModelWithFadeOut; };
    ::System::Void m_SwitchToViewModelWithFadeOut(::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_SWITCHTOVIEWMODELWITHFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_SWITCHTOVIEWMODELWITHFADEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SwitchToViewModelImmediate = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel*, const ::MethodInfo*);
    struct Hook_m_SwitchToViewModelImmediate { static constexpr ::std::uintptr_t rva = 0xE79A3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwitchToViewModelImmediate"; using Fn = Fn_m_SwitchToViewModelImmediate; };
    ::System::Void m_SwitchToViewModelImmediate(::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_SWITCHTOVIEWMODELIMMEDIATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_SWITCHTOVIEWMODELIMMEDIATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SwitchToViewModelWithFadeIn = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel*, const ::MethodInfo*);
    struct Hook_m_SwitchToViewModelWithFadeIn { static constexpr ::std::uintptr_t rva = 0xE79A490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwitchToViewModelWithFadeIn"; using Fn = Fn_m_SwitchToViewModelWithFadeIn; };
    ::System::Void m_SwitchToViewModelWithFadeIn(::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_SWITCHTOVIEWMODELWITHFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_SWITCHTOVIEWMODELWITHFADEIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplyViewModel = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel*, const ::MethodInfo*);
    struct Hook_m_ApplyViewModel { static constexpr ::std::uintptr_t rva = 0xE79A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyViewModel"; using Fn = Fn_m_ApplyViewModel; };
    ::System::Void m_ApplyViewModel(::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_APPLYVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_APPLYVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitEntity { static constexpr ::std::uintptr_t rva = 0xE79AA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitEntity"; using Fn = Fn_InitEntity; };
    ::System::Void InitEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_INITENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_INITENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayFadeIn = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_PlayFadeIn { static constexpr ::std::uintptr_t rva = 0xE79AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFadeIn"; using Fn = Fn_PlayFadeIn; };
    ::RPG::Client::Promises::Promise* PlayFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_PLAYFADEIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_PLAYFADEIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayFadeOut = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_PlayFadeOut { static constexpr ::std::uintptr_t rva = 0xE79A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFadeOut"; using Fn = Fn_PlayFadeOut; };
    ::RPG::Client::Promises::Promise* PlayFadeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_PLAYFADEOUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_PLAYFADEOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayFreeStyle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayFreeStyle { static constexpr ::std::uintptr_t rva = 0xE79AAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFreeStyle"; using Fn = Fn_PlayFreeStyle; };
    ::System::Void PlayFreeStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_PLAYFREESTYLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_PLAYFREESTYLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEyeEmotion = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetEyeEmotion { static constexpr ::std::uintptr_t rva = 0xE79B0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEyeEmotion"; using Fn = Fn_SetEyeEmotion; };
    ::System::Void SetEyeEmotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_SETEYEEMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_SETEYEEMOTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLookAtTarget = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLookAtTarget { static constexpr ::std::uintptr_t rva = 0xE79AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLookAtTarget"; using Fn = Fn_SetLookAtTarget; };
    ::System::Void SetLookAtTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_SETLOOKATTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_SETLOOKATTARGET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayEntityDither = ::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_m_PlayEntityDither { static constexpr ::std::uintptr_t rva = 0xE79B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayEntityDither"; using Fn = Fn_m_PlayEntityDither; };
    ::System::Void m_PlayEntityDither(::System::Boolean a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_PLAYENTITYDITHER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_PLAYENTITYDITHER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetLimaoCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SetLimaoCount { static constexpr ::std::uintptr_t rva = 0xE79AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetLimaoCount"; using Fn = Fn_m_SetLimaoCount; };
    ::System::Void m_SetLimaoCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_SETLIMAOCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_SETLIMAOCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCurrentLimaoGroup = ::RPG::Client::LimaoNews::LimaoNewsMainLimaoControl__LimaoGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurrentLimaoGroup { static constexpr ::std::uintptr_t rva = 0xE79AF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentLimaoGroup"; using Fn = Fn_m_GetCurrentLimaoGroup; };
    ::RPG::Client::LimaoNews::LimaoNewsMainLimaoControl__LimaoGroup* m_GetCurrentLimaoGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_GETCURRENTLIMAOGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsMainLimaoControl__LimaoGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_GETCURRENTLIMAOGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateLimaoGroup = ::RPG::Client::LimaoNews::LimaoNewsMainLimaoControl__LimaoGroup* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CreateLimaoGroup { static constexpr ::std::uintptr_t rva = 0xE799E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateLimaoGroup"; using Fn = Fn_m_CreateLimaoGroup; };
    ::RPG::Client::LimaoNews::LimaoNewsMainLimaoControl__LimaoGroup* m_CreateLimaoGroup(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_CREATELIMAOGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsMainLimaoControl__LimaoGroup* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_CREATELIMAOGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetGroupPath = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetGroupPath { static constexpr ::std::uintptr_t rva = 0xE79B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetGroupPath"; using Fn = Fn_m_GetGroupPath; };
    ::System::String* m_GetGroupPath(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_GETGROUPPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_GETGROUPPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetLimaoPath = ::System::String* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetLimaoPath { static constexpr ::std::uintptr_t rva = 0xE79B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLimaoPath"; using Fn = Fn_m_GetLimaoPath; };
    ::System::String* m_GetLimaoPath(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_GETLIMAOPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_GETLIMAOPATH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetEntity = ::RPG::GameCore::GameEntity* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetEntity { static constexpr ::std::uintptr_t rva = 0xE79B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEntity"; using Fn = Fn_m_GetEntity; };
    ::RPG::GameCore::GameEntity* m_GetEntity(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_GETENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_GETENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetEntityName = ::System::String* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetEntityName { static constexpr ::std::uintptr_t rva = 0xE79B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEntityName"; using Fn = Fn_m_GetEntityName; };
    ::System::String* m_GetEntityName(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_GETENTITYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_GETENTITYNAME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_PlayFadeIn_g_u_OnTimeLineAppearOnstopped_9_0 = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, const ::MethodInfo*);
    struct Hook_m_PlayFadeIn_g_u_OnTimeLineAppearOnstopped_9_0 { static constexpr ::std::uintptr_t rva = 0xE79B760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayFadeIn>g__OnTimeLineAppearOnstopped|9_0"; using Fn = Fn_m_PlayFadeIn_g_u_OnTimeLineAppearOnstopped_9_0; };
    ::System::Void m_PlayFadeIn_g_u_OnTimeLineAppearOnstopped_9_0(::UnityEngine::Playables::PlayableDirector* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_PLAYFADEIN_G_ONTIMELINEAPPEARONSTOPPED_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_PLAYFADEIN_G_ONTIMELINEAPPEARONSTOPPED_9_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayFadeOut_g_u_OnTimeLineDisappearOnstopped_10_0 = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, const ::MethodInfo*);
    struct Hook_m_PlayFadeOut_g_u_OnTimeLineDisappearOnstopped_10_0 { static constexpr ::std::uintptr_t rva = 0xE79B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayFadeOut>g__OnTimeLineDisappearOnstopped|10_0"; using Fn = Fn_m_PlayFadeOut_g_u_OnTimeLineDisappearOnstopped_10_0; };
    ::System::Void m_PlayFadeOut_g_u_OnTimeLineDisappearOnstopped_10_0(::UnityEngine::Playables::PlayableDirector* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_PLAYFADEOUT_G_ONTIMELINEDISAPPEARONSTOPPED_10_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_PLAYFADEOUT_G_ONTIMELINEDISAPPEARONSTOPPED_10_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsMainLimaoControl) == 0x78, "LimaoNewsMainLimaoControl size mismatch");
static_assert(offsetof(LimaoNewsMainLimaoControl, m_LimaoGroups) == 0x40, "LimaoNewsMainLimaoControl.m_LimaoGroups offset mismatch");
static_assert(offsetof(LimaoNewsMainLimaoControl, m_CurrentLimaoCount) == 0x48, "LimaoNewsMainLimaoControl.m_CurrentLimaoCount offset mismatch");
static_assert(offsetof(LimaoNewsMainLimaoControl, m_LookAtTarget) == 0x50, "LimaoNewsMainLimaoControl.m_LookAtTarget offset mismatch");
static_assert(offsetof(LimaoNewsMainLimaoControl, m_TimeLineAppear) == 0x58, "LimaoNewsMainLimaoControl.m_TimeLineAppear offset mismatch");
static_assert(offsetof(LimaoNewsMainLimaoControl, m_TimeLineDisappear) == 0x60, "LimaoNewsMainLimaoControl.m_TimeLineDisappear offset mismatch");
static_assert(offsetof(LimaoNewsMainLimaoControl, m_PromiseAppear) == 0x68, "LimaoNewsMainLimaoControl.m_PromiseAppear offset mismatch");
static_assert(offsetof(LimaoNewsMainLimaoControl, m_PromiseDisappear) == 0x70, "LimaoNewsMainLimaoControl.m_PromiseDisappear offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
