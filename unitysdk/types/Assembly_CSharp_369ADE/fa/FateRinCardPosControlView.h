#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FateRinCardPosControlView__OffsetAnimState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE2DB8E0)
#define RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_GET_ROOT_OFFSET UNITYSDK_OFFSET(0xE2D7110)
#define RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_GET_OFFSETNODE_OFFSET UNITYSDK_OFFSET(0xE2DA4A0)
#define RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_GET_EVENTTRIGGERNODE_OFFSET UNITYSDK_OFFSET(0xE2DA4E0)
#define RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_GET_HANDCARDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE2D8B80)
#define RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_SETHANDCARDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE2DA520)
#define RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_SETROOTLOCALTRANSFORM_OFFSET UNITYSDK_OFFSET(0xE2DA5C0)
#define RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_PLAYFLYIN_OFFSET UNITYSDK_OFFSET(0xE2DA7C0)
#define RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_PLAYREFLOW_OFFSET UNITYSDK_OFFSET(0xE2DAD10)
#define RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_PLAYRETURNFROMFREECARD_OFFSET UNITYSDK_OFFSET(0xE2DB1A0)
#define RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_RESETTOIDLE_OFFSET UNITYSDK_OFFSET(0xE2DB390)
#define RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_SETEVENTTRIGGEROFFSET_OFFSET UNITYSDK_OFFSET(0xE2DB4E0)
#define RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_GETCARDHEIGHT_OFFSET UNITYSDK_OFFSET(0xE2DB5E0)
#define RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_WORLDTOOFFSETLOCAL_OFFSET UNITYSDK_OFFSET(0xE2DB650)
#define RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_SETOFFSETNODEWORLDPOSE_OFFSET UNITYSDK_OFFSET(0xE2DB730)
#define RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_WRITERETURNSTARTPOSE_OFFSET UNITYSDK_OFFSET(0xE2DB270)
#define RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_ENTERMOTIONWITHSTRATEGY_OFFSET UNITYSDK_OFFSET(0xE2DA9E0)
#define RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_REBUILDCURRENTSTRATEGY_OFFSET UNITYSDK_OFFSET(0xE2DAEA0)
#define RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_CANCELCURRENTKEEPVISUALPOS_OFFSET UNITYSDK_OFFSET(0xE2DAC90)
#define RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_ONMOTIONFINISHED_OFFSET UNITYSDK_OFFSET(0xE2DB870)

namespace RPG::Client::FateRin::View::Card {
namespace offsets {
struct FateRinCardPosControlView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85350u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HandCardVm = 0x18u;
    static constexpr ::std::size_t kField_m_OffsetNode = 0x20u;
    static constexpr ::std::size_t kField_m_EventTriggerNode = 0x28u;
    static constexpr ::std::size_t kField_m_EaseTime = 0x30u;
    static constexpr ::std::size_t kField_m_ReflowReturnEaseName = 0x38u;
    static constexpr ::std::size_t kField_m_State = 0x40u;
    static constexpr ::std::size_t kField_m_CurrentStrategy = 0x48u;
    static constexpr ::std::size_t kField_m_CurrentPlanMotion = 0x50u;
    static constexpr ::std::size_t kField_m_PendingOnComplete = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2DB8E0u;
    static constexpr ::std::uintptr_t kRva_get_Root = 0xE2D7110u;
    static constexpr ::std::uintptr_t kRva_get_OffsetNode = 0xE2DA4A0u;
    static constexpr ::std::uintptr_t kRva_get_EventTriggerNode = 0xE2DA4E0u;
    static constexpr ::std::uintptr_t kRva_get_HandCardViewModel = 0xE2D8B80u;
    static constexpr ::std::uintptr_t kRva_SetHandCardViewModel = 0xE2DA520u;
    static constexpr ::std::uintptr_t kRva_SetRootLocalTransform = 0xE2DA5C0u;
    static constexpr ::std::uintptr_t kRva_PlayFlyIn = 0xE2DA7C0u;
    static constexpr ::std::uintptr_t kRva_PlayReflow = 0xE2DAD10u;
    static constexpr ::std::uintptr_t kRva_PlayReturnFromFreeCard = 0xE2DB1A0u;
    static constexpr ::std::uintptr_t kRva_ResetToIdle = 0xE2DB390u;
    static constexpr ::std::uintptr_t kRva_SetEventTriggerOffset = 0xE2DB4E0u;
    static constexpr ::std::uintptr_t kRva_GetCardHeight = 0xE2DB5E0u;
    static constexpr ::std::uintptr_t kRva_WorldToOffsetLocal = 0xE2DB650u;
    static constexpr ::std::uintptr_t kRva_SetOffsetNodeWorldPose = 0xE2DB730u;
    static constexpr ::std::uintptr_t kRva_m_WriteReturnStartPose = 0xE2DB270u;
    static constexpr ::std::uintptr_t kRva_m_EnterMotionWithStrategy = 0xE2DA9E0u;
    static constexpr ::std::uintptr_t kRva_m_RebuildCurrentStrategy = 0xE2DAEA0u;
    static constexpr ::std::uintptr_t kRva_m_CancelCurrentKeepVisualPos = 0xE2DAC90u;
    static constexpr ::std::uintptr_t kRva_m_OnMotionFinished = 0xE2DB870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinCardPosControlView_TypeDefinitionIndex = 85350u;
#pragma pack(push, 1)
class FateRinCardPosControlView : public ::UnityEngine::MonoBehaviour {
public:
    using OffsetAnimState = ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView__OffsetAnimState;
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* m_HandCardVm; // 0x18
    ::UnityEngine::RectTransform* m_OffsetNode; // 0x20
    ::UnityEngine::RectTransform* m_EventTriggerNode; // 0x28
    ::System::Single m_EaseTime; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* m_ReflowReturnEaseName; // 0x38
    ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView__OffsetAnimState m_State; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::FFMDBJLLDGD* m_CurrentStrategy; // 0x48
    ::MOGBNBGMIHF* m_CurrentPlanMotion; // 0x50
    ::System::Action* m_PendingOnComplete; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2DB8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Root = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Root { static constexpr ::std::uintptr_t rva = 0xE2D7110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Root"; using Fn = Fn_get_Root; };
    ::UnityEngine::RectTransform* get_Root(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_GET_ROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_GET_ROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OffsetNode = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OffsetNode { static constexpr ::std::uintptr_t rva = 0xE2DA4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OffsetNode"; using Fn = Fn_get_OffsetNode; };
    ::UnityEngine::RectTransform* get_OffsetNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_GET_OFFSETNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_GET_OFFSETNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventTriggerNode = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventTriggerNode { static constexpr ::std::uintptr_t rva = 0xE2DA4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventTriggerNode"; using Fn = Fn_get_EventTriggerNode; };
    ::UnityEngine::RectTransform* get_EventTriggerNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_GET_EVENTTRIGGERNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_GET_EVENTTRIGGERNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HandCardViewModel = ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandCardViewModel { static constexpr ::std::uintptr_t rva = 0xE2D8B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HandCardViewModel"; using Fn = Fn_get_HandCardViewModel; };
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* get_HandCardViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_GET_HANDCARDVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_GET_HANDCARDVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetHandCardViewModel = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*);
    struct Hook_SetHandCardViewModel { static constexpr ::std::uintptr_t rva = 0xE2DA520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHandCardViewModel"; using Fn = Fn_SetHandCardViewModel; };
    ::System::Void SetHandCardViewModel(::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_SETHANDCARDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_SETHANDCARDVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRootLocalTransform = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_SetRootLocalTransform { static constexpr ::std::uintptr_t rva = 0xE2DA5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRootLocalTransform"; using Fn = Fn_SetRootLocalTransform; };
    ::System::Void SetRootLocalTransform(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_SETROOTLOCALTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_SETROOTLOCALTRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PlayFlyIn = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::FFMDBJLLDGD*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayFlyIn { static constexpr ::std::uintptr_t rva = 0xE2DA7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFlyIn"; using Fn = Fn_PlayFlyIn; };
    ::System::Void PlayFlyIn(::UnityEngine::Vector3 a1, ::FFMDBJLLDGD* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_PLAYFLYIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::FFMDBJLLDGD*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_PLAYFLYIN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PlayReflow = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PlayReflow { static constexpr ::std::uintptr_t rva = 0xE2DAD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayReflow"; using Fn = Fn_PlayReflow; };
    ::System::Void PlayReflow(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_PLAYREFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_PLAYREFLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayReturnFromFreeCard = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*);
    struct Hook_PlayReturnFromFreeCard { static constexpr ::std::uintptr_t rva = 0xE2DB1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayReturnFromFreeCard"; using Fn = Fn_PlayReturnFromFreeCard; };
    ::System::Void PlayReturnFromFreeCard(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_PLAYRETURNFROMFREECARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_PLAYRETURNFROMFREECARD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ResetToIdle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetToIdle { static constexpr ::std::uintptr_t rva = 0xE2DB390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetToIdle"; using Fn = Fn_ResetToIdle; };
    ::System::Void ResetToIdle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_RESETTOIDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_RESETTOIDLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEventTriggerOffset = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetEventTriggerOffset { static constexpr ::std::uintptr_t rva = 0xE2DB4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEventTriggerOffset"; using Fn = Fn_SetEventTriggerOffset; };
    ::System::Void SetEventTriggerOffset(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_SETEVENTTRIGGEROFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_SETEVENTTRIGGEROFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCardHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetCardHeight { static constexpr ::std::uintptr_t rva = 0xE2DB5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCardHeight"; using Fn = Fn_GetCardHeight; };
    ::System::Single GetCardHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_GETCARDHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_GETCARDHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_WorldToOffsetLocal = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_WorldToOffsetLocal { static constexpr ::std::uintptr_t rva = 0xE2DB650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WorldToOffsetLocal"; using Fn = Fn_WorldToOffsetLocal; };
    ::UnityEngine::Vector3 WorldToOffsetLocal(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_WORLDTOOFFSETLOCAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_WORLDTOOFFSETLOCAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOffsetNodeWorldPose = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_SetOffsetNodeWorldPose { static constexpr ::std::uintptr_t rva = 0xE2DB730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOffsetNodeWorldPose"; using Fn = Fn_SetOffsetNodeWorldPose; };
    ::System::Void SetOffsetNodeWorldPose(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_SETOFFSETNODEWORLDPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_SETOFFSETNODEWORLDPOSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_WriteReturnStartPose = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*);
    struct Hook_m_WriteReturnStartPose { static constexpr ::std::uintptr_t rva = 0xE2DB270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_WriteReturnStartPose"; using Fn = Fn_m_WriteReturnStartPose; };
    ::System::Void m_WriteReturnStartPose(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_WRITERETURNSTARTPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_WRITERETURNSTARTPOSE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_EnterMotionWithStrategy = ::System::Void (*)(void*, ::FFMDBJLLDGD*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView__OffsetAnimState, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_EnterMotionWithStrategy { static constexpr ::std::uintptr_t rva = 0xE2DA9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnterMotionWithStrategy"; using Fn = Fn_m_EnterMotionWithStrategy; };
    ::System::Void m_EnterMotionWithStrategy(::FFMDBJLLDGD* a1, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView__OffsetAnimState a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_ENTERMOTIONWITHSTRATEGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFMDBJLLDGD*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView__OffsetAnimState, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_ENTERMOTIONWITHSTRATEGY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RebuildCurrentStrategy = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_RebuildCurrentStrategy { static constexpr ::std::uintptr_t rva = 0xE2DAEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RebuildCurrentStrategy"; using Fn = Fn_m_RebuildCurrentStrategy; };
    ::System::Void m_RebuildCurrentStrategy(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_REBUILDCURRENTSTRATEGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_REBUILDCURRENTSTRATEGY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CancelCurrentKeepVisualPos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CancelCurrentKeepVisualPos { static constexpr ::std::uintptr_t rva = 0xE2DAC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CancelCurrentKeepVisualPos"; using Fn = Fn_m_CancelCurrentKeepVisualPos; };
    ::System::Void m_CancelCurrentKeepVisualPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_CANCELCURRENTKEEPVISUALPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_CANCELCURRENTKEEPVISUALPOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnMotionFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnMotionFinished { static constexpr ::std::uintptr_t rva = 0xE2DB870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMotionFinished"; using Fn = Fn_m_OnMotionFinished; };
    ::System::Void m_OnMotionFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_ONMOTIONFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_CARD_FATERINCARDPOSCONTROLVIEW_ONMOTIONFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinCardPosControlView) == 0x60, "FateRinCardPosControlView size mismatch");
static_assert(offsetof(FateRinCardPosControlView, m_HandCardVm) == 0x18, "FateRinCardPosControlView.m_HandCardVm offset mismatch");
static_assert(offsetof(FateRinCardPosControlView, m_OffsetNode) == 0x20, "FateRinCardPosControlView.m_OffsetNode offset mismatch");
static_assert(offsetof(FateRinCardPosControlView, m_EventTriggerNode) == 0x28, "FateRinCardPosControlView.m_EventTriggerNode offset mismatch");
static_assert(offsetof(FateRinCardPosControlView, m_EaseTime) == 0x30, "FateRinCardPosControlView.m_EaseTime offset mismatch");
static_assert(offsetof(FateRinCardPosControlView, m_ReflowReturnEaseName) == 0x38, "FateRinCardPosControlView.m_ReflowReturnEaseName offset mismatch");
static_assert(offsetof(FateRinCardPosControlView, m_State) == 0x40, "FateRinCardPosControlView.m_State offset mismatch");
static_assert(offsetof(FateRinCardPosControlView, m_CurrentStrategy) == 0x48, "FateRinCardPosControlView.m_CurrentStrategy offset mismatch");
static_assert(offsetof(FateRinCardPosControlView, m_CurrentPlanMotion) == 0x50, "FateRinCardPosControlView.m_CurrentPlanMotion offset mismatch");
static_assert(offsetof(FateRinCardPosControlView, m_PendingOnComplete) == 0x58, "FateRinCardPosControlView.m_PendingOnComplete offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::View::Card
