#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/if/IFateRinBattleHudFreeCardViewModel__CardStat.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_CTOR_OFFSET UNITYSDK_OFFSET(0xE283C90)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE281F20)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_INIT_OFFSET UNITYSDK_OFFSET(0xE2823E0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_REFRESHSTATEANDPOS_OFFSET UNITYSDK_OFFSET(0xE282480)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_GETCARDWORLDPOS_OFFSET UNITYSDK_OFFSET(0xE282950)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_GETCARDWORLDROTATION_OFFSET UNITYSDK_OFFSET(0xE282A00)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_SETCARDSIZEREFNODE_OFFSET UNITYSDK_OFFSET(0xE282AA0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_GETCARDWORLDWIDTH_OFFSET UNITYSDK_OFFSET(0xE282AF0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_SETCARDINDECKPOS_OFFSET UNITYSDK_OFFSET(0xE282BC0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_GETCENTERANCHOR_OFFSET UNITYSDK_OFFSET(0xE282F60)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_GETLARGESCALE_OFFSET UNITYSDK_OFFSET(0xE283080)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_GETCENTERANCHORSPACE_OFFSET UNITYSDK_OFFSET(0xE282ED0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_GETCURRENTCARDLOGICALWORLDPOS_OFFSET UNITYSDK_OFFSET(0xE283200)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_COMPUTELARGEWORLDHALFHEIGHT_OFFSET UNITYSDK_OFFSET(0xE283340)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_ENTERSTATE_OFFSET UNITYSDK_OFFSET(0xE2825A0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_EXITSTATE_OFFSET UNITYSDK_OFFSET(0xE282520)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_UPDATESTATE_OFFSET UNITYSDK_OFFSET(0xE282870)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_REFRESHEASETARGETFORCURRENTSTATE_OFFSET UNITYSDK_OFFSET(0xE2820A0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_BEGINEASE_OFFSET UNITYSDK_OFFSET(0xE2834F0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_BEGINEASEWITHSOURCE_OFFSET UNITYSDK_OFFSET(0xE283100)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_SETCARDTRANSFORM_OFFSET UNITYSDK_OFFSET(0xE282170)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_REFRESHTARGETINGCURVE_OFFSET UNITYSDK_OFFSET(0xE282270)

namespace RPG::Client::FateRin::View::Battle {
namespace offsets {
struct FateRinBattleHudFreeCardTransform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85375u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CardNode = 0x18u;
    static constexpr ::std::size_t kField_m_PivotCenter = 0x20u;
    static constexpr ::std::size_t kField_m_PivotTargeting = 0x28u;
    static constexpr ::std::size_t kField_m_LargeScale = 0x30u;
    static constexpr ::std::size_t kField_m_PCLargeScale = 0x34u;
    static constexpr ::std::size_t kField_m_MediumScale = 0x38u;
    static constexpr ::std::size_t kField_m_SmallScale = 0x3Cu;
    static constexpr ::std::size_t kField_m_TargetingCurve = 0x40u;
    static constexpr ::std::size_t kField_m_TargetingCurveStartPoint = 0x48u;
    static constexpr ::std::size_t kField_m_EaseTime = 0x50u;
    static constexpr ::std::size_t kField_m_EaseCurve = 0x58u;
    static constexpr ::std::size_t kField_m_CurState = 0x60u;
    static constexpr ::std::size_t kField_m_LastState = 0x64u;
    static constexpr ::std::size_t kField_m_PosEaseSource = 0x68u;
    static constexpr ::std::size_t kField_m_PosEaseTarget = 0x74u;
    static constexpr ::std::size_t kField_m_ScaleEaseSource = 0x80u;
    static constexpr ::std::size_t kField_m_ScaleEaseTarget = 0x84u;
    static constexpr ::std::size_t kField_m_CurElapsedTime = 0x88u;
    static constexpr ::std::size_t kField_m_ShowTargetingCurve = 0x8Cu;
    static constexpr ::std::size_t kField_m_LastPointerPos = 0x90u;
    static constexpr ::std::size_t kField_m_CurCardLogicalWorldPos = 0x98u;
    static constexpr ::std::size_t kField_m_CurCardLogicalLocalPos = 0xA4u;
    static constexpr ::std::size_t kField_m_HasCardLogicalWorldPos = 0xB0u;
    static constexpr ::std::size_t kField_m_CardSizeRefNode = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE283C90u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE281F20u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE2823E0u;
    static constexpr ::std::uintptr_t kRva_RefreshStateAndPos = 0xE282480u;
    static constexpr ::std::uintptr_t kRva_GetCardWorldPos = 0xE282950u;
    static constexpr ::std::uintptr_t kRva_GetCardWorldRotation = 0xE282A00u;
    static constexpr ::std::uintptr_t kRva_SetCardSizeRefNode = 0xE282AA0u;
    static constexpr ::std::uintptr_t kRva_GetCardWorldWidth = 0xE282AF0u;
    static constexpr ::std::uintptr_t kRva_SetCardInDeckPos = 0xE282BC0u;
    static constexpr ::std::uintptr_t kRva_m_GetCenterAnchor = 0xE282F60u;
    static constexpr ::std::uintptr_t kRva_m_GetLargeScale = 0xE283080u;
    static constexpr ::std::uintptr_t kRva_m_GetCenterAnchorSpace = 0xE282ED0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentCardLogicalWorldPos = 0xE283200u;
    static constexpr ::std::uintptr_t kRva_m_ComputeLargeWorldHalfHeight = 0xE283340u;
    static constexpr ::std::uintptr_t kRva_m_EnterState = 0xE2825A0u;
    static constexpr ::std::uintptr_t kRva_m_ExitState = 0xE282520u;
    static constexpr ::std::uintptr_t kRva_m_UpdateState = 0xE282870u;
    static constexpr ::std::uintptr_t kRva_m_RefreshEaseTargetForCurrentState = 0xE2820A0u;
    static constexpr ::std::uintptr_t kRva_m_BeginEase = 0xE2834F0u;
    static constexpr ::std::uintptr_t kRva_m_BeginEaseWithSource = 0xE283100u;
    static constexpr ::std::uintptr_t kRva_m_SetCardTransform = 0xE282170u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTargetingCurve = 0xE282270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudFreeCardTransform_TypeDefinitionIndex = 85375u;
#pragma pack(push, 1)
class FateRinBattleHudFreeCardTransform : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::RectTransform* m_CardNode; // 0x18
    ::UnityEngine::RectTransform* m_PivotCenter; // 0x20
    ::UnityEngine::RectTransform* m_PivotTargeting; // 0x28
    ::System::Single m_LargeScale; // 0x30
    ::System::Single m_PCLargeScale; // 0x34
    ::System::Single m_MediumScale; // 0x38
    ::System::Single m_SmallScale; // 0x3C
    ::RPG::Client::FateRin::View::Battle::FateRinBattleHudTargetingCurve* m_TargetingCurve; // 0x40
    ::UnityEngine::RectTransform* m_TargetingCurveStartPoint; // 0x48
    ::System::Single m_EaseTime; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::UnityEngine::AnimationCurve* m_EaseCurve; // 0x58
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel__CardState m_CurState; // 0x60
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel__CardState m_LastState; // 0x64
    ::UnityEngine::Vector3 m_PosEaseSource; // 0x68
    ::UnityEngine::Vector3 m_PosEaseTarget; // 0x74
    ::System::Single m_ScaleEaseSource; // 0x80
    ::System::Single m_ScaleEaseTarget; // 0x84
    ::System::Single m_CurElapsedTime; // 0x88
    ::System::Boolean m_ShowTargetingCurve; // 0x8C
    ::std::uint8_t _pad_0x8D[0x3];
    ::UnityEngine::Vector2 m_LastPointerPos; // 0x90
    ::UnityEngine::Vector3 m_CurCardLogicalWorldPos; // 0x98
    ::UnityEngine::Vector3 m_CurCardLogicalLocalPos; // 0xA4
    ::System::Boolean m_HasCardLogicalWorldPos; // 0xB0
    ::std::uint8_t _pad_0xB1[0x7];
    ::UnityEngine::RectTransform* m_CardSizeRefNode; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE283C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE281F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE2823E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshStateAndPos = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel__CardState, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RefreshStateAndPos { static constexpr ::std::uintptr_t rva = 0xE282480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshStateAndPos"; using Fn = Fn_RefreshStateAndPos; };
    ::System::Void RefreshStateAndPos(::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel__CardState a1, ::UnityEngine::Vector2 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_REFRESHSTATEANDPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel__CardState, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_REFRESHSTATEANDPOS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCardWorldPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCardWorldPos { static constexpr ::std::uintptr_t rva = 0xE282950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCardWorldPos"; using Fn = Fn_GetCardWorldPos; };
    ::UnityEngine::Vector3 GetCardWorldPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_GETCARDWORLDPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_GETCARDWORLDPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCardWorldRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_GetCardWorldRotation { static constexpr ::std::uintptr_t rva = 0xE282A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCardWorldRotation"; using Fn = Fn_GetCardWorldRotation; };
    ::UnityEngine::Quaternion GetCardWorldRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_GETCARDWORLDROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_GETCARDWORLDROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCardSizeRefNode = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_SetCardSizeRefNode { static constexpr ::std::uintptr_t rva = 0xE282AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCardSizeRefNode"; using Fn = Fn_SetCardSizeRefNode; };
    ::System::Void SetCardSizeRefNode(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_SETCARDSIZEREFNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_SETCARDSIZEREFNODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCardWorldWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetCardWorldWidth { static constexpr ::std::uintptr_t rva = 0xE282AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCardWorldWidth"; using Fn = Fn_GetCardWorldWidth; };
    ::System::Single GetCardWorldWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_GETCARDWORLDWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_GETCARDWORLDWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCardInDeckPos = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetCardInDeckPos { static constexpr ::std::uintptr_t rva = 0xE282BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCardInDeckPos"; using Fn = Fn_SetCardInDeckPos; };
    ::System::Void SetCardInDeckPos(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_SETCARDINDECKPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_SETCARDINDECKPOS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetCenterAnchor = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCenterAnchor { static constexpr ::std::uintptr_t rva = 0xE282F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCenterAnchor"; using Fn = Fn_m_GetCenterAnchor; };
    ::UnityEngine::Vector3 m_GetCenterAnchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_GETCENTERANCHOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_GETCENTERANCHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetLargeScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetLargeScale { static constexpr ::std::uintptr_t rva = 0xE283080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLargeScale"; using Fn = Fn_m_GetLargeScale; };
    ::System::Single m_GetLargeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_GETLARGESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_GETLARGESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCenterAnchorSpace = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCenterAnchorSpace { static constexpr ::std::uintptr_t rva = 0xE282ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCenterAnchorSpace"; using Fn = Fn_m_GetCenterAnchorSpace; };
    ::UnityEngine::Transform* m_GetCenterAnchorSpace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_GETCENTERANCHORSPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_GETCENTERANCHORSPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurrentCardLogicalWorldPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurrentCardLogicalWorldPos { static constexpr ::std::uintptr_t rva = 0xE283200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentCardLogicalWorldPos"; using Fn = Fn_m_GetCurrentCardLogicalWorldPos; };
    ::UnityEngine::Vector3 m_GetCurrentCardLogicalWorldPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_GETCURRENTCARDLOGICALWORLDPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_GETCURRENTCARDLOGICALWORLDPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ComputeLargeWorldHalfHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_ComputeLargeWorldHalfHeight { static constexpr ::std::uintptr_t rva = 0xE283340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ComputeLargeWorldHalfHeight"; using Fn = Fn_m_ComputeLargeWorldHalfHeight; };
    ::System::Single m_ComputeLargeWorldHalfHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_COMPUTELARGEWORLDHALFHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_COMPUTELARGEWORLDHALFHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnterState = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel__CardState, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_EnterState { static constexpr ::std::uintptr_t rva = 0xE2825A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnterState"; using Fn = Fn_m_EnterState; };
    ::System::Void m_EnterState(::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel__CardState a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_ENTERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel__CardState, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_ENTERSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ExitState = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel__CardState, const ::MethodInfo*);
    struct Hook_m_ExitState { static constexpr ::std::uintptr_t rva = 0xE282520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ExitState"; using Fn = Fn_m_ExitState; };
    ::System::Void m_ExitState(::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel__CardState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_EXITSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel__CardState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_EXITSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateState = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel__CardState, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_UpdateState { static constexpr ::std::uintptr_t rva = 0xE282870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateState"; using Fn = Fn_m_UpdateState; };
    ::System::Void m_UpdateState(::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel__CardState a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_UPDATESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel__CardState, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_UPDATESTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshEaseTargetForCurrentState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshEaseTargetForCurrentState { static constexpr ::std::uintptr_t rva = 0xE2820A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshEaseTargetForCurrentState"; using Fn = Fn_m_RefreshEaseTargetForCurrentState; };
    ::System::Void m_RefreshEaseTargetForCurrentState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_REFRESHEASETARGETFORCURRENTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_REFRESHEASETARGETFORCURRENTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BeginEase = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_m_BeginEase { static constexpr ::std::uintptr_t rva = 0xE2834F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BeginEase"; using Fn = Fn_m_BeginEase; };
    ::System::Void m_BeginEase(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_BEGINEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_BEGINEASE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_BeginEaseWithSource = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_m_BeginEaseWithSource { static constexpr ::std::uintptr_t rva = 0xE283100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BeginEaseWithSource"; using Fn = Fn_m_BeginEaseWithSource; };
    ::System::Void m_BeginEaseWithSource(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_BEGINEASEWITHSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_BEGINEASEWITHSOURCE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_SetCardTransform = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetCardTransform { static constexpr ::std::uintptr_t rva = 0xE282170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetCardTransform"; using Fn = Fn_m_SetCardTransform; };
    ::System::Void m_SetCardTransform(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_SETCARDTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_SETCARDTRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshTargetingCurve = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_RefreshTargetingCurve { static constexpr ::std::uintptr_t rva = 0xE282270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTargetingCurve"; using Fn = Fn_m_RefreshTargetingCurve; };
    ::System::Void m_RefreshTargetingCurve(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_REFRESHTARGETINGCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDFREECARDTRANSFORM_REFRESHTARGETINGCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudFreeCardTransform) == 0xC0, "FateRinBattleHudFreeCardTransform size mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardTransform, m_CardNode) == 0x18, "FateRinBattleHudFreeCardTransform.m_CardNode offset mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardTransform, m_PivotCenter) == 0x20, "FateRinBattleHudFreeCardTransform.m_PivotCenter offset mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardTransform, m_PivotTargeting) == 0x28, "FateRinBattleHudFreeCardTransform.m_PivotTargeting offset mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardTransform, m_LargeScale) == 0x30, "FateRinBattleHudFreeCardTransform.m_LargeScale offset mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardTransform, m_PCLargeScale) == 0x34, "FateRinBattleHudFreeCardTransform.m_PCLargeScale offset mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardTransform, m_MediumScale) == 0x38, "FateRinBattleHudFreeCardTransform.m_MediumScale offset mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardTransform, m_SmallScale) == 0x3C, "FateRinBattleHudFreeCardTransform.m_SmallScale offset mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardTransform, m_TargetingCurve) == 0x40, "FateRinBattleHudFreeCardTransform.m_TargetingCurve offset mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardTransform, m_TargetingCurveStartPoint) == 0x48, "FateRinBattleHudFreeCardTransform.m_TargetingCurveStartPoint offset mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardTransform, m_EaseTime) == 0x50, "FateRinBattleHudFreeCardTransform.m_EaseTime offset mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardTransform, m_EaseCurve) == 0x58, "FateRinBattleHudFreeCardTransform.m_EaseCurve offset mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardTransform, m_CurState) == 0x60, "FateRinBattleHudFreeCardTransform.m_CurState offset mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardTransform, m_LastState) == 0x64, "FateRinBattleHudFreeCardTransform.m_LastState offset mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardTransform, m_PosEaseSource) == 0x68, "FateRinBattleHudFreeCardTransform.m_PosEaseSource offset mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardTransform, m_PosEaseTarget) == 0x74, "FateRinBattleHudFreeCardTransform.m_PosEaseTarget offset mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardTransform, m_ScaleEaseSource) == 0x80, "FateRinBattleHudFreeCardTransform.m_ScaleEaseSource offset mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardTransform, m_ScaleEaseTarget) == 0x84, "FateRinBattleHudFreeCardTransform.m_ScaleEaseTarget offset mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardTransform, m_CurElapsedTime) == 0x88, "FateRinBattleHudFreeCardTransform.m_CurElapsedTime offset mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardTransform, m_ShowTargetingCurve) == 0x8C, "FateRinBattleHudFreeCardTransform.m_ShowTargetingCurve offset mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardTransform, m_LastPointerPos) == 0x90, "FateRinBattleHudFreeCardTransform.m_LastPointerPos offset mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardTransform, m_CurCardLogicalWorldPos) == 0x98, "FateRinBattleHudFreeCardTransform.m_CurCardLogicalWorldPos offset mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardTransform, m_CurCardLogicalLocalPos) == 0xA4, "FateRinBattleHudFreeCardTransform.m_CurCardLogicalLocalPos offset mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardTransform, m_HasCardLogicalWorldPos) == 0xB0, "FateRinBattleHudFreeCardTransform.m_HasCardLogicalWorldPos offset mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardTransform, m_CardSizeRefNode) == 0xB8, "FateRinBattleHudFreeCardTransform.m_CardSizeRefNode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::View::Battle
