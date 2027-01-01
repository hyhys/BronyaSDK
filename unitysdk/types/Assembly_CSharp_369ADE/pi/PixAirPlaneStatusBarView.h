#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xEF73A80)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xEF72560)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_PLAYERBURNDAMAGEHPEFFECT_OFFSET UNITYSDK_OFFSET(0xEF72840)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_UPDATEHP_OFFSET UNITYSDK_OFFSET(0xEF72A00)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_UPDATESHIELD_OFFSET UNITYSDK_OFFSET(0xEF72DB0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_UPDATEMAXHP_OFFSET UNITYSDK_OFFSET(0xEF73090)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_STARTDAMAGEANIMATION_OFFSET UNITYSDK_OFFSET(0xEF72C40)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_STARTSHIELDDAMAGEANIMATION_OFFSET UNITYSDK_OFFSET(0xEF73000)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_UPDATE_OFFSET UNITYSDK_OFFSET(0xEF73340)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_SETANIMATIONDURATION_OFFSET UNITYSDK_OFFSET(0xEF736F0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_SETANIMATIONCURVE_OFFSET UNITYSDK_OFFSET(0xEF73760)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_COMPLETEALLANIMATIONS_OFFSET UNITYSDK_OFFSET(0xEF737B0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_GETHPRATIO_OFFSET UNITYSDK_OFFSET(0xEF73990)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_GETSHIELDRATIO_OFFSET UNITYSDK_OFFSET(0xEF739F0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_GET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0xEF73A50)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0xEF73A60)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_GET_CURRENTSHIELD_OFFSET UNITYSDK_OFFSET(0xEF73A70)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirPlaneStatusBarView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83957u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__hpSlider = 0x18u;
    static constexpr ::std::size_t kField__burnDamageSlider = 0x20u;
    static constexpr ::std::size_t kField__directDamageSlider = 0x28u;
    static constexpr ::std::size_t kField_m_HPChangeEffect = 0x30u;
    static constexpr ::std::size_t kField_m_ShieldAddEffect = 0x38u;
    static constexpr ::std::size_t kField_m_ShieldDamageEffect = 0x40u;
    static constexpr ::std::size_t kField_m_BurnNode1 = 0x48u;
    static constexpr ::std::size_t kField_m_BurnNode2 = 0x50u;
    static constexpr ::std::size_t kField__shieldMask = 0x58u;
    static constexpr ::std::size_t kField__shieldDamageMask = 0x60u;
    static constexpr ::std::size_t kField__damageAnimationDuration = 0x68u;
    static constexpr ::std::size_t kField__damageAnimationCurve = 0x70u;
    static constexpr ::std::size_t kField__maxHp = 0x78u;
    static constexpr ::std::size_t kField__currentHp = 0x7Cu;
    static constexpr ::std::size_t kField__currentShield = 0x80u;
    static constexpr ::std::size_t kField__burnDamageAnimationTimer = 0x84u;
    static constexpr ::std::size_t kField__burnDamageStartValue = 0x88u;
    static constexpr ::std::size_t kField__burnDamageTargetValue = 0x8Cu;
    static constexpr ::std::size_t kField__isBurnDamageAnimating = 0x90u;
    static constexpr ::std::size_t kField__directDamageAnimationTimer = 0x94u;
    static constexpr ::std::size_t kField__directDamageStartValue = 0x98u;
    static constexpr ::std::size_t kField__directDamageTargetValue = 0x9Cu;
    static constexpr ::std::size_t kField__isDirectDamageAnimating = 0xA0u;
    static constexpr ::std::size_t kField__shieldDamageAnimationTimer = 0xA4u;
    static constexpr ::std::size_t kField__shieldDamageStartValue = 0xA8u;
    static constexpr ::std::size_t kField__shieldDamageTargetValue = 0xACu;
    static constexpr ::std::size_t kField__isShieldDamageAnimating = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF73A80u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xEF72560u;
    static constexpr ::std::uintptr_t kRva_m_PlayerBurnDamageHPEffect = 0xEF72840u;
    static constexpr ::std::uintptr_t kRva_UpdateHP = 0xEF72A00u;
    static constexpr ::std::uintptr_t kRva_UpdateShield = 0xEF72DB0u;
    static constexpr ::std::uintptr_t kRva_UpdateMaxHP = 0xEF73090u;
    static constexpr ::std::uintptr_t kRva_m_StartDamageAnimation = 0xEF72C40u;
    static constexpr ::std::uintptr_t kRva_m_StartShieldDamageAnimation = 0xEF73000u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEF73340u;
    static constexpr ::std::uintptr_t kRva_SetAnimationDuration = 0xEF736F0u;
    static constexpr ::std::uintptr_t kRva_SetAnimationCurve = 0xEF73760u;
    static constexpr ::std::uintptr_t kRva_CompleteAllAnimations = 0xEF737B0u;
    static constexpr ::std::uintptr_t kRva_GetHPRatio = 0xEF73990u;
    static constexpr ::std::uintptr_t kRva_GetShieldRatio = 0xEF739F0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentHP = 0xEF73A50u;
    static constexpr ::std::uintptr_t kRva_get_MaxHP = 0xEF73A60u;
    static constexpr ::std::uintptr_t kRva_get_CurrentShield = 0xEF73A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirPlaneStatusBarView_TypeDefinitionIndex = 83957u;
#pragma pack(push, 1)
class PixAirPlaneStatusBarView : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::UI::Slider* _hpSlider; // 0x18
    ::UnityEngine::UI::Slider* _burnDamageSlider; // 0x20
    ::UnityEngine::UI::Slider* _directDamageSlider; // 0x28
    ::UnityEngine::GameObject* m_HPChangeEffect; // 0x30
    ::UnityEngine::GameObject* m_ShieldAddEffect; // 0x38
    ::UnityEngine::GameObject* m_ShieldDamageEffect; // 0x40
    ::UnityEngine::RectTransform* m_BurnNode1; // 0x48
    ::UnityEngine::RectTransform* m_BurnNode2; // 0x50
    ::UnityEngine::UI::SmoothMask* _shieldMask; // 0x58
    ::UnityEngine::UI::SmoothMask* _shieldDamageMask; // 0x60
    ::System::Single _damageAnimationDuration; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::UnityEngine::AnimationCurve* _damageAnimationCurve; // 0x70
    ::System::Single _maxHp; // 0x78
    ::System::Single _currentHp; // 0x7C
    ::System::Single _currentShield; // 0x80
    ::System::Single _burnDamageAnimationTimer; // 0x84
    ::System::Single _burnDamageStartValue; // 0x88
    ::System::Single _burnDamageTargetValue; // 0x8C
    ::System::Boolean _isBurnDamageAnimating; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::System::Single _directDamageAnimationTimer; // 0x94
    ::System::Single _directDamageStartValue; // 0x98
    ::System::Single _directDamageTargetValue; // 0x9C
    ::System::Boolean _isDirectDamageAnimating; // 0xA0
    ::std::uint8_t _pad_0xA1[0x3];
    ::System::Single _shieldDamageAnimationTimer; // 0xA4
    ::System::Single _shieldDamageStartValue; // 0xA8
    ::System::Single _shieldDamageTargetValue; // 0xAC
    ::System::Boolean _isShieldDamageAnimating; // 0xB0
    ::std::uint8_t _tail_pad_0xB1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF73A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xEF72560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_PlayerBurnDamageHPEffect = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_PlayerBurnDamageHPEffect { static constexpr ::std::uintptr_t rva = 0xEF72840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayerBurnDamageHPEffect"; using Fn = Fn_m_PlayerBurnDamageHPEffect; };
    ::System::Void m_PlayerBurnDamageHPEffect(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_PLAYERBURNDAMAGEHPEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_PLAYERBURNDAMAGEHPEFFECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateHP = ::System::Void (*)(void*, ::System::Single, ::RPG::Client::LittleGame::PixAir::PixAirDamageType, const ::MethodInfo*);
    struct Hook_UpdateHP { static constexpr ::std::uintptr_t rva = 0xEF72A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateHP"; using Fn = Fn_UpdateHP; };
    ::System::Void UpdateHP(::System::Single a1, ::RPG::Client::LittleGame::PixAir::PixAirDamageType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_UPDATEHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::RPG::Client::LittleGame::PixAir::PixAirDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_UPDATEHP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateShield = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateShield { static constexpr ::std::uintptr_t rva = 0xEF72DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateShield"; using Fn = Fn_UpdateShield; };
    ::System::Void UpdateShield(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_UPDATESHIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_UPDATESHIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateMaxHP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateMaxHP { static constexpr ::std::uintptr_t rva = 0xEF73090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMaxHP"; using Fn = Fn_UpdateMaxHP; };
    ::System::Void UpdateMaxHP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_UPDATEMAXHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_UPDATEMAXHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartDamageAnimation = ::System::Void (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirDamageType, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_StartDamageAnimation { static constexpr ::std::uintptr_t rva = 0xEF72C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartDamageAnimation"; using Fn = Fn_m_StartDamageAnimation; };
    ::System::Void m_StartDamageAnimation(::RPG::Client::LittleGame::PixAir::PixAirDamageType a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_STARTDAMAGEANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirDamageType, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_STARTDAMAGEANIMATION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_StartShieldDamageAnimation = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_StartShieldDamageAnimation { static constexpr ::std::uintptr_t rva = 0xEF73000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartShieldDamageAnimation"; using Fn = Fn_m_StartShieldDamageAnimation; };
    ::System::Void m_StartShieldDamageAnimation(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_STARTSHIELDDAMAGEANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_STARTSHIELDDAMAGEANIMATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEF73340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAnimationDuration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAnimationDuration { static constexpr ::std::uintptr_t rva = 0xEF736F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAnimationDuration"; using Fn = Fn_SetAnimationDuration; };
    ::System::Void SetAnimationDuration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_SETANIMATIONDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_SETANIMATIONDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAnimationCurve = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_SetAnimationCurve { static constexpr ::std::uintptr_t rva = 0xEF73760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAnimationCurve"; using Fn = Fn_SetAnimationCurve; };
    ::System::Void SetAnimationCurve(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_SETANIMATIONCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_SETANIMATIONCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompleteAllAnimations = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CompleteAllAnimations { static constexpr ::std::uintptr_t rva = 0xEF737B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompleteAllAnimations"; using Fn = Fn_CompleteAllAnimations; };
    ::System::Void CompleteAllAnimations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_COMPLETEALLANIMATIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_COMPLETEALLANIMATIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHPRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetHPRatio { static constexpr ::std::uintptr_t rva = 0xEF73990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHPRatio"; using Fn = Fn_GetHPRatio; };
    ::System::Single GetHPRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_GETHPRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_GETHPRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShieldRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetShieldRatio { static constexpr ::std::uintptr_t rva = 0xEF739F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShieldRatio"; using Fn = Fn_GetShieldRatio; };
    ::System::Single GetShieldRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_GETSHIELDRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_GETSHIELDRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentHP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentHP { static constexpr ::std::uintptr_t rva = 0xEF73A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentHP"; using Fn = Fn_get_CurrentHP; };
    ::System::Single get_CurrentHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_GET_CURRENTHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_GET_CURRENTHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxHP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHP { static constexpr ::std::uintptr_t rva = 0xEF73A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxHP"; using Fn = Fn_get_MaxHP; };
    ::System::Single get_MaxHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_GET_MAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_GET_MAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentShield = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentShield { static constexpr ::std::uintptr_t rva = 0xEF73A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentShield"; using Fn = Fn_get_CurrentShield; };
    ::System::Single get_CurrentShield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_GET_CURRENTSHIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANESTATUSBARVIEW_GET_CURRENTSHIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirPlaneStatusBarView) == 0xB8, "PixAirPlaneStatusBarView size mismatch");
static_assert(offsetof(PixAirPlaneStatusBarView, _hpSlider) == 0x18, "PixAirPlaneStatusBarView._hpSlider offset mismatch");
static_assert(offsetof(PixAirPlaneStatusBarView, _burnDamageSlider) == 0x20, "PixAirPlaneStatusBarView._burnDamageSlider offset mismatch");
static_assert(offsetof(PixAirPlaneStatusBarView, _directDamageSlider) == 0x28, "PixAirPlaneStatusBarView._directDamageSlider offset mismatch");
static_assert(offsetof(PixAirPlaneStatusBarView, m_HPChangeEffect) == 0x30, "PixAirPlaneStatusBarView.m_HPChangeEffect offset mismatch");
static_assert(offsetof(PixAirPlaneStatusBarView, m_ShieldAddEffect) == 0x38, "PixAirPlaneStatusBarView.m_ShieldAddEffect offset mismatch");
static_assert(offsetof(PixAirPlaneStatusBarView, m_ShieldDamageEffect) == 0x40, "PixAirPlaneStatusBarView.m_ShieldDamageEffect offset mismatch");
static_assert(offsetof(PixAirPlaneStatusBarView, m_BurnNode1) == 0x48, "PixAirPlaneStatusBarView.m_BurnNode1 offset mismatch");
static_assert(offsetof(PixAirPlaneStatusBarView, m_BurnNode2) == 0x50, "PixAirPlaneStatusBarView.m_BurnNode2 offset mismatch");
static_assert(offsetof(PixAirPlaneStatusBarView, _shieldMask) == 0x58, "PixAirPlaneStatusBarView._shieldMask offset mismatch");
static_assert(offsetof(PixAirPlaneStatusBarView, _shieldDamageMask) == 0x60, "PixAirPlaneStatusBarView._shieldDamageMask offset mismatch");
static_assert(offsetof(PixAirPlaneStatusBarView, _damageAnimationDuration) == 0x68, "PixAirPlaneStatusBarView._damageAnimationDuration offset mismatch");
static_assert(offsetof(PixAirPlaneStatusBarView, _damageAnimationCurve) == 0x70, "PixAirPlaneStatusBarView._damageAnimationCurve offset mismatch");
static_assert(offsetof(PixAirPlaneStatusBarView, _maxHp) == 0x78, "PixAirPlaneStatusBarView._maxHp offset mismatch");
static_assert(offsetof(PixAirPlaneStatusBarView, _currentHp) == 0x7C, "PixAirPlaneStatusBarView._currentHp offset mismatch");
static_assert(offsetof(PixAirPlaneStatusBarView, _currentShield) == 0x80, "PixAirPlaneStatusBarView._currentShield offset mismatch");
static_assert(offsetof(PixAirPlaneStatusBarView, _burnDamageAnimationTimer) == 0x84, "PixAirPlaneStatusBarView._burnDamageAnimationTimer offset mismatch");
static_assert(offsetof(PixAirPlaneStatusBarView, _burnDamageStartValue) == 0x88, "PixAirPlaneStatusBarView._burnDamageStartValue offset mismatch");
static_assert(offsetof(PixAirPlaneStatusBarView, _burnDamageTargetValue) == 0x8C, "PixAirPlaneStatusBarView._burnDamageTargetValue offset mismatch");
static_assert(offsetof(PixAirPlaneStatusBarView, _isBurnDamageAnimating) == 0x90, "PixAirPlaneStatusBarView._isBurnDamageAnimating offset mismatch");
static_assert(offsetof(PixAirPlaneStatusBarView, _directDamageAnimationTimer) == 0x94, "PixAirPlaneStatusBarView._directDamageAnimationTimer offset mismatch");
static_assert(offsetof(PixAirPlaneStatusBarView, _directDamageStartValue) == 0x98, "PixAirPlaneStatusBarView._directDamageStartValue offset mismatch");
static_assert(offsetof(PixAirPlaneStatusBarView, _directDamageTargetValue) == 0x9C, "PixAirPlaneStatusBarView._directDamageTargetValue offset mismatch");
static_assert(offsetof(PixAirPlaneStatusBarView, _isDirectDamageAnimating) == 0xA0, "PixAirPlaneStatusBarView._isDirectDamageAnimating offset mismatch");
static_assert(offsetof(PixAirPlaneStatusBarView, _shieldDamageAnimationTimer) == 0xA4, "PixAirPlaneStatusBarView._shieldDamageAnimationTimer offset mismatch");
static_assert(offsetof(PixAirPlaneStatusBarView, _shieldDamageStartValue) == 0xA8, "PixAirPlaneStatusBarView._shieldDamageStartValue offset mismatch");
static_assert(offsetof(PixAirPlaneStatusBarView, _shieldDamageTargetValue) == 0xAC, "PixAirPlaneStatusBarView._shieldDamageTargetValue offset mismatch");
static_assert(offsetof(PixAirPlaneStatusBarView, _isShieldDamageAnimating) == 0xB0, "PixAirPlaneStatusBarView._isShieldDamageAnimating offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
