#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/b5/B51RacingStatType.h"

#define RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD980750)
#define RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD97F580)
#define RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD96EFF0)
#define RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_PLAYVALUEANIMATION_OFFSET UNITYSDK_OFFSET(0xD9762E0)
#define RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_PLAYHINTANIMATION_OFFSET UNITYSDK_OFFSET(0xD976480)
#define RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_GETICONTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD975D00)
#define RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_GET_ISANIMATING_OFFSET UNITYSDK_OFFSET(0xD977F00)
#define RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xD9802F0)
#define RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD980490)
#define RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_ENSUREBARMAX_OFFSET UNITYSDK_OFFSET(0xD97F940)
#define RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_SETSTATTYPE_OFFSET UNITYSDK_OFFSET(0xD97FAC0)
#define RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_SETCURRENTVALUE_OFFSET UNITYSDK_OFFSET(0xD97FC80)
#define RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_SETCURRENTVALUENORMALIZED_OFFSET UNITYSDK_OFFSET(0xD980200)
#define RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_SETPREFILL_OFFSET UNITYSDK_OFFSET(0xD97FD00)
#define RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_SETTARGET_OFFSET UNITYSDK_OFFSET(0xD97FFE0)
#define RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_SETFINISHED_OFFSET UNITYSDK_OFFSET(0xD980180)
#define RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_STOPANIMATION_OFFSET UNITYSDK_OFFSET(0xD97FA70)
#define RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_SETUPPREGLOW_OFFSET UNITYSDK_OFFSET(0xD980500)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingCarStatItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87271u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MainSlider = 0x40u;
    static constexpr ::std::size_t kField_m_PreFillMask = 0x48u;
    static constexpr ::std::size_t kField_m_PreFillHintMask = 0x50u;
    static constexpr ::std::size_t kField_m_TargetSlider = 0x58u;
    static constexpr ::std::size_t kField_m_NameText = 0x60u;
    static constexpr ::std::size_t kField_m_NormalStateCurrentNumText = 0x68u;
    static constexpr ::std::size_t kField_m_NormalStateTargetNumText = 0x70u;
    static constexpr ::std::size_t kField_m_DriverStateCurrentNumText = 0x78u;
    static constexpr ::std::size_t kField_m_DriverStateBonusNumText = 0x80u;
    static constexpr ::std::size_t kField_m_IconNode = 0x88u;
    static constexpr ::std::size_t kField_m_HintAnimation = 0x90u;
    static constexpr ::std::size_t kField_m_StatTypeStateCtrl = 0x98u;
    static constexpr ::std::size_t kField_m_ValueStateCtrl = 0xA0u;
    static constexpr ::std::size_t kField_m_PreFillStateCtrl = 0xA8u;
    static constexpr ::std::size_t kField_m_TargetStateCtrl = 0xB0u;
    static constexpr ::std::size_t kField_m_NumStateCtrl = 0xB8u;
    static constexpr ::std::size_t kField_m_DriverNumPanelStateCtrl = 0xC0u;
    static constexpr ::std::size_t kField_m_PreGlowCtrl = 0xC8u;
    static constexpr ::std::size_t kField_m_PreGlowRect = 0xD0u;
    static constexpr ::std::size_t kField_m_BarMax = 0xD8u;
    static constexpr ::std::size_t kField_m_LastStatType = 0xDCu;
    static constexpr ::std::size_t kField_m_IsAnimating = 0xE0u;
    static constexpr ::std::size_t kField_m_AnimFromValue = 0xE4u;
    static constexpr ::std::size_t kField_m_AnimToValue = 0xE8u;
    static constexpr ::std::size_t kField_m_AnimDuration = 0xECu;
    static constexpr ::std::size_t kField_m_AnimElapsed = 0xF0u;
    static constexpr ::std::size_t kField_m_AnimTargetThreshold = 0xF4u;
    static constexpr ::std::size_t kField_m_AnimFinishedTriggered = 0xF8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD980750u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD97F580u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD96EFF0u;
    static constexpr ::std::uintptr_t kRva_PlayValueAnimation = 0xD9762E0u;
    static constexpr ::std::uintptr_t kRva_PlayHintAnimation = 0xD976480u;
    static constexpr ::std::uintptr_t kRva_GetIconTransform = 0xD975D00u;
    static constexpr ::std::uintptr_t kRva_get_IsAnimating = 0xD977F00u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD9802F0u;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xD980490u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_m_EnsureBarMax = 0xD97F940u;
    static constexpr ::std::uintptr_t kRva_m_SetStatType = 0xD97FAC0u;
    static constexpr ::std::uintptr_t kRva_m_SetCurrentValue = 0xD97FC80u;
    static constexpr ::std::uintptr_t kRva_m_SetCurrentValueNormalized = 0xD980200u;
    static constexpr ::std::uintptr_t kRva_m_SetPreFill = 0xD97FD00u;
    static constexpr ::std::uintptr_t kRva_m_SetTarget = 0xD97FFE0u;
    static constexpr ::std::uintptr_t kRva_m_SetFinished = 0xD980180u;
    static constexpr ::std::uintptr_t kRva_m_StopAnimation = 0xD97FA70u;
    static constexpr ::std::uintptr_t kRva_m_SetUpPreGlow = 0xD980500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingCarStatItemControl_TypeDefinitionIndex = 87271u;
#pragma pack(push, 1)
class B51RacingCarStatItemControl : public ::Sofa::BaseSofaControl {
public:
    ::UnityEngine::UI::Slider* m_MainSlider; // 0x40
    ::UnityEngine::UI::SmoothMask* m_PreFillMask; // 0x48
    ::UnityEngine::UI::SmoothMask* m_PreFillHintMask; // 0x50
    ::UnityEngine::UI::Slider* m_TargetSlider; // 0x58
    ::RPG::Client::LocalizedText* m_NameText; // 0x60
    ::RPG::Client::LocalizedText* m_NormalStateCurrentNumText; // 0x68
    ::RPG::Client::LocalizedText* m_NormalStateTargetNumText; // 0x70
    ::RPG::Client::LocalizedText* m_DriverStateCurrentNumText; // 0x78
    ::RPG::Client::LocalizedText* m_DriverStateBonusNumText; // 0x80
    ::UnityEngine::Transform* m_IconNode; // 0x88
    ::UnityEngine::Animation* m_HintAnimation; // 0x90
    ::RPG::Client::UIStateCtrl* m_StatTypeStateCtrl; // 0x98
    ::RPG::Client::UIStateCtrl* m_ValueStateCtrl; // 0xA0
    ::RPG::Client::UIStateCtrl* m_PreFillStateCtrl; // 0xA8
    ::RPG::Client::UIStateCtrl* m_TargetStateCtrl; // 0xB0
    ::RPG::Client::UIStateCtrl* m_NumStateCtrl; // 0xB8
    ::RPG::Client::UIStateCtrl* m_DriverNumPanelStateCtrl; // 0xC0
    ::RPG::Client::UIStateCtrl* m_PreGlowCtrl; // 0xC8
    ::UnityEngine::RectTransform* m_PreGlowRect; // 0xD0
    ::System::Single m_BarMax; // 0xD8
    ::RPG::GameCore::B51RacingStatType m_LastStatType; // 0xDC
    ::System::Boolean m_IsAnimating; // 0xE0
    ::std::uint8_t _pad_0xE1[0x3];
    ::System::Single m_AnimFromValue; // 0xE4
    ::System::Single m_AnimToValue; // 0xE8
    ::System::Single m_AnimDuration; // 0xEC
    ::System::Single m_AnimElapsed; // 0xF0
    ::System::Single m_AnimTargetThreshold; // 0xF4
    ::System::Boolean m_AnimFinishedTriggered; // 0xF8
    ::std::uint8_t _tail_pad_0xF9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD980750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD97F580u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD96EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayValueAnimation = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PlayValueAnimation { static constexpr ::std::uintptr_t rva = 0xD9762E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayValueAnimation"; using Fn = Fn_PlayValueAnimation; };
    ::System::Void PlayValueAnimation(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_PLAYVALUEANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_PLAYVALUEANIMATION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PlayHintAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayHintAnimation { static constexpr ::std::uintptr_t rva = 0xD976480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayHintAnimation"; using Fn = Fn_PlayHintAnimation; };
    ::System::Void PlayHintAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_PLAYHINTANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_PLAYHINTANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIconTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetIconTransform { static constexpr ::std::uintptr_t rva = 0xD975D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIconTransform"; using Fn = Fn_GetIconTransform; };
    ::UnityEngine::Transform* GetIconTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_GETICONTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_GETICONTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAnimating = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAnimating { static constexpr ::std::uintptr_t rva = 0xD977F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAnimating"; using Fn = Fn_get_IsAnimating; };
    ::System::Boolean get_IsAnimating(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_GET_ISANIMATING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_GET_ISANIMATING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD9802F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD980490u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_EnsureBarMax = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnsureBarMax { static constexpr ::std::uintptr_t rva = 0xD97F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureBarMax"; using Fn = Fn_m_EnsureBarMax; };
    ::System::Void m_EnsureBarMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_ENSUREBARMAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_ENSUREBARMAX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetStatType = ::System::Void (*)(void*, ::RPG::GameCore::B51RacingStatType, const ::MethodInfo*);
    struct Hook_m_SetStatType { static constexpr ::std::uintptr_t rva = 0xD97FAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetStatType"; using Fn = Fn_m_SetStatType; };
    ::System::Void m_SetStatType(::RPG::GameCore::B51RacingStatType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_SETSTATTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::B51RacingStatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_SETSTATTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetCurrentValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetCurrentValue { static constexpr ::std::uintptr_t rva = 0xD97FC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetCurrentValue"; using Fn = Fn_m_SetCurrentValue; };
    ::System::Void m_SetCurrentValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_SETCURRENTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_SETCURRENTVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetCurrentValueNormalized = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetCurrentValueNormalized { static constexpr ::std::uintptr_t rva = 0xD980200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetCurrentValueNormalized"; using Fn = Fn_m_SetCurrentValueNormalized; };
    ::System::Void m_SetCurrentValueNormalized(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_SETCURRENTVALUENORMALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_SETCURRENTVALUENORMALIZED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetPreFill = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::RPG::Client::B51Racing::B51RacingPreFillSource, const ::MethodInfo*);
    struct Hook_m_SetPreFill { static constexpr ::std::uintptr_t rva = 0xD97FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetPreFill"; using Fn = Fn_m_SetPreFill; };
    ::System::Void m_SetPreFill(::System::Single a1, ::System::Single a2, ::RPG::Client::B51Racing::B51RacingPreFillSource a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_SETPREFILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::RPG::Client::B51Racing::B51RacingPreFillSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_SETPREFILL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SetTarget = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetTarget { static constexpr ::std::uintptr_t rva = 0xD97FFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTarget"; using Fn = Fn_m_SetTarget; };
    ::System::Void m_SetTarget(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_SETTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_SETTARGET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetFinished { static constexpr ::std::uintptr_t rva = 0xD980180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetFinished"; using Fn = Fn_m_SetFinished; };
    ::System::Void m_SetFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_SETFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_SETFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StopAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StopAnimation { static constexpr ::std::uintptr_t rva = 0xD97FA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StopAnimation"; using Fn = Fn_m_StopAnimation; };
    ::System::Void m_StopAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_STOPANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_STOPANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetUpPreGlow = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetUpPreGlow { static constexpr ::std::uintptr_t rva = 0xD980500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetUpPreGlow"; using Fn = Fn_m_SetUpPreGlow; };
    ::System::Void m_SetUpPreGlow(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_SETUPPREGLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARSTATITEMCONTROL_SETUPPREGLOW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingCarStatItemControl) == 0x100, "B51RacingCarStatItemControl size mismatch");
static_assert(offsetof(B51RacingCarStatItemControl, m_MainSlider) == 0x40, "B51RacingCarStatItemControl.m_MainSlider offset mismatch");
static_assert(offsetof(B51RacingCarStatItemControl, m_PreFillMask) == 0x48, "B51RacingCarStatItemControl.m_PreFillMask offset mismatch");
static_assert(offsetof(B51RacingCarStatItemControl, m_PreFillHintMask) == 0x50, "B51RacingCarStatItemControl.m_PreFillHintMask offset mismatch");
static_assert(offsetof(B51RacingCarStatItemControl, m_TargetSlider) == 0x58, "B51RacingCarStatItemControl.m_TargetSlider offset mismatch");
static_assert(offsetof(B51RacingCarStatItemControl, m_NameText) == 0x60, "B51RacingCarStatItemControl.m_NameText offset mismatch");
static_assert(offsetof(B51RacingCarStatItemControl, m_NormalStateCurrentNumText) == 0x68, "B51RacingCarStatItemControl.m_NormalStateCurrentNumText offset mismatch");
static_assert(offsetof(B51RacingCarStatItemControl, m_NormalStateTargetNumText) == 0x70, "B51RacingCarStatItemControl.m_NormalStateTargetNumText offset mismatch");
static_assert(offsetof(B51RacingCarStatItemControl, m_DriverStateCurrentNumText) == 0x78, "B51RacingCarStatItemControl.m_DriverStateCurrentNumText offset mismatch");
static_assert(offsetof(B51RacingCarStatItemControl, m_DriverStateBonusNumText) == 0x80, "B51RacingCarStatItemControl.m_DriverStateBonusNumText offset mismatch");
static_assert(offsetof(B51RacingCarStatItemControl, m_IconNode) == 0x88, "B51RacingCarStatItemControl.m_IconNode offset mismatch");
static_assert(offsetof(B51RacingCarStatItemControl, m_HintAnimation) == 0x90, "B51RacingCarStatItemControl.m_HintAnimation offset mismatch");
static_assert(offsetof(B51RacingCarStatItemControl, m_StatTypeStateCtrl) == 0x98, "B51RacingCarStatItemControl.m_StatTypeStateCtrl offset mismatch");
static_assert(offsetof(B51RacingCarStatItemControl, m_ValueStateCtrl) == 0xA0, "B51RacingCarStatItemControl.m_ValueStateCtrl offset mismatch");
static_assert(offsetof(B51RacingCarStatItemControl, m_PreFillStateCtrl) == 0xA8, "B51RacingCarStatItemControl.m_PreFillStateCtrl offset mismatch");
static_assert(offsetof(B51RacingCarStatItemControl, m_TargetStateCtrl) == 0xB0, "B51RacingCarStatItemControl.m_TargetStateCtrl offset mismatch");
static_assert(offsetof(B51RacingCarStatItemControl, m_NumStateCtrl) == 0xB8, "B51RacingCarStatItemControl.m_NumStateCtrl offset mismatch");
static_assert(offsetof(B51RacingCarStatItemControl, m_DriverNumPanelStateCtrl) == 0xC0, "B51RacingCarStatItemControl.m_DriverNumPanelStateCtrl offset mismatch");
static_assert(offsetof(B51RacingCarStatItemControl, m_PreGlowCtrl) == 0xC8, "B51RacingCarStatItemControl.m_PreGlowCtrl offset mismatch");
static_assert(offsetof(B51RacingCarStatItemControl, m_PreGlowRect) == 0xD0, "B51RacingCarStatItemControl.m_PreGlowRect offset mismatch");
static_assert(offsetof(B51RacingCarStatItemControl, m_BarMax) == 0xD8, "B51RacingCarStatItemControl.m_BarMax offset mismatch");
static_assert(offsetof(B51RacingCarStatItemControl, m_LastStatType) == 0xDC, "B51RacingCarStatItemControl.m_LastStatType offset mismatch");
static_assert(offsetof(B51RacingCarStatItemControl, m_IsAnimating) == 0xE0, "B51RacingCarStatItemControl.m_IsAnimating offset mismatch");
static_assert(offsetof(B51RacingCarStatItemControl, m_AnimFromValue) == 0xE4, "B51RacingCarStatItemControl.m_AnimFromValue offset mismatch");
static_assert(offsetof(B51RacingCarStatItemControl, m_AnimToValue) == 0xE8, "B51RacingCarStatItemControl.m_AnimToValue offset mismatch");
static_assert(offsetof(B51RacingCarStatItemControl, m_AnimDuration) == 0xEC, "B51RacingCarStatItemControl.m_AnimDuration offset mismatch");
static_assert(offsetof(B51RacingCarStatItemControl, m_AnimElapsed) == 0xF0, "B51RacingCarStatItemControl.m_AnimElapsed offset mismatch");
static_assert(offsetof(B51RacingCarStatItemControl, m_AnimTargetThreshold) == 0xF4, "B51RacingCarStatItemControl.m_AnimTargetThreshold offset mismatch");
static_assert(offsetof(B51RacingCarStatItemControl, m_AnimFinishedTriggered) == 0xF8, "B51RacingCarStatItemControl.m_AnimFinishedTriggered offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
