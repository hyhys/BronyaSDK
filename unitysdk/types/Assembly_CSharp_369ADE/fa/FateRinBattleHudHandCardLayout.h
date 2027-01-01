#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_CTOR_OFFSET UNITYSDK_OFFSET(0xE285E80)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_INITLAYOUTPARAMS_OFFSET UNITYSDK_OFFSET(0xE283CA0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_SETCARDS_OFFSET UNITYSDK_OFFSET(0xE283EA0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_SETINTERACTIONSTATE_OFFSET UNITYSDK_OFFSET(0xE284020)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_GETCARDPOSCONTROL_OFFSET UNITYSDK_OFFSET(0xE2843A0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_PLAYCARDUNSELECTANIMFROMPOS_OFFSET UNITYSDK_OFFSET(0xE2844D0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_REFLOWHANDCARDS_OFFSET UNITYSDK_OFFSET(0xE2841F0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_REFRESHLAYERORDER_OFFSET UNITYSDK_OFFSET(0xE283F00)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_ISCARDSKIPLAYOUT_OFFSET UNITYSDK_OFFSET(0xE284F60)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_ISEXCLUDEDCARD_OFFSET UNITYSDK_OFFSET(0xE284FF0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_HASEXCLUDEDCARD_OFFSET UNITYSDK_OFFSET(0xE285140)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_ISSAMEHANDVM_OFFSET UNITYSDK_OFFSET(0xE2850B0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_BUILDREFLOWLAYOUTENTRIES_OFFSET UNITYSDK_OFFSET(0xE2848F0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_BUILDFILTEREDLAYOUTENTRIES_OFFSET UNITYSDK_OFFSET(0xE285850)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_COLLECTACTIVECARDS_OFFSET UNITYSDK_OFFSET(0xE285200)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_ISCARDINPRELAYOUT_OFFSET UNITYSDK_OFFSET(0xE285AF0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_BUILDANGLES_OFFSET UNITYSDK_OFFSET(0xE285530)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_CALCANGLESTEPFORCOUNT_OFFSET UNITYSDK_OFFSET(0xE285B80)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_ISVALIDCARDINDEX_OFFSET UNITYSDK_OFFSET(0xE284470)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_GETCURRENTCARDVM_OFFSET UNITYSDK_OFFSET(0xE284180)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_FINDCARDBYVM_OFFSET UNITYSDK_OFFSET(0xE284750)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_FINDCARDSLOT_OFFSET UNITYSDK_OFFSET(0xE2856E0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_SETCARDPOSBYANGLE_OFFSET UNITYSDK_OFFSET(0xE284E80)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_GETCARDTRANSFORMBYANGLE_OFFSET UNITYSDK_OFFSET(0xE285BF0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_COMPUTESPREADOFFSETBYSLOTDISTANCE_OFFSET UNITYSDK_OFFSET(0xE285790)

namespace RPG::Client::FateRin::View::Battle {
namespace offsets {
struct FateRinBattleHudHandCardLayout_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85376u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CardWidthToMaxDisRatio = 0x18u;
    static constexpr ::std::size_t kField_m_DeckArea = 0x20u;
    static constexpr ::std::size_t kField_m_DeckAreaMargin = 0x28u;
    static constexpr ::std::size_t kField_m_PivotYMax = 0x30u;
    static constexpr ::std::size_t kField_m_PivotYMin = 0x38u;
    static constexpr ::std::size_t kField_m_SpreadMaxOffset = 0x40u;
    static constexpr ::std::size_t kField_m_SpreadFalloffRange = 0x44u;
    static constexpr ::std::size_t kField_m_Cards = 0x48u;
    static constexpr ::std::size_t kField_m_PosO = 0x50u;
    static constexpr ::std::size_t kField_m_R = 0x5Cu;
    static constexpr ::std::size_t kField_m_FurthestAngle = 0x60u;
    static constexpr ::std::size_t kField_m_MaxAdjacentAngle = 0x64u;
    static constexpr ::std::size_t kField_m_HoveredHandVm = 0x68u;
    static constexpr ::std::size_t kField_m_ExcludedHandVm = 0x70u;
    static constexpr ::std::size_t kField_m_FullCardsBuffer = 0x78u;
    static constexpr ::std::size_t kField_m_LayoutCardsBuffer = 0x80u;
    static constexpr ::std::size_t kField_m_FullAnglesBuffer = 0x88u;
    static constexpr ::std::size_t kField_m_LayoutAnglesBuffer = 0x90u;
    static constexpr ::std::size_t kField_m_LayoutEntriesBuffer = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE285E80u;
    static constexpr ::std::uintptr_t kRva_InitLayoutParams = 0xE283CA0u;
    static constexpr ::std::uintptr_t kRva_SetCards = 0xE283EA0u;
    static constexpr ::std::uintptr_t kRva_SetInteractionState = 0xE284020u;
    static constexpr ::std::uintptr_t kRva_GetCardPosControl = 0xE2843A0u;
    static constexpr ::std::uintptr_t kRva_PlayCardUnselectAnimFromPos = 0xE2844D0u;
    static constexpr ::std::uintptr_t kRva_ReflowHandCards = 0xE2841F0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshLayerOrder = 0xE283F00u;
    static constexpr ::std::uintptr_t kRva_m_IsCardSkipLayout = 0xE284F60u;
    static constexpr ::std::uintptr_t kRva_m_IsExcludedCard = 0xE284FF0u;
    static constexpr ::std::uintptr_t kRva_m_HasExcludedCard = 0xE285140u;
    static constexpr ::std::uintptr_t kRva_m_IsSameHandVm = 0xE2850B0u;
    static constexpr ::std::uintptr_t kRva_m_BuildReflowLayoutEntries = 0xE2848F0u;
    static constexpr ::std::uintptr_t kRva_m_BuildFilteredLayoutEntries = 0xE285850u;
    static constexpr ::std::uintptr_t kRva_m_CollectActiveCards = 0xE285200u;
    static constexpr ::std::uintptr_t kRva_m_IsCardInPreLayout = 0xE285AF0u;
    static constexpr ::std::uintptr_t kRva_m_BuildAngles = 0xE285530u;
    static constexpr ::std::uintptr_t kRva_m_CalcAngleStepForCount = 0xE285B80u;
    static constexpr ::std::uintptr_t kRva_m_IsValidCardIndex = 0xE284470u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentCardVm = 0xE284180u;
    static constexpr ::std::uintptr_t kRva_m_FindCardByVm = 0xE284750u;
    static constexpr ::std::uintptr_t kRva_m_FindCardSlot = 0xE2856E0u;
    static constexpr ::std::uintptr_t kRva_m_SetCardPosByAngle = 0xE284E80u;
    static constexpr ::std::uintptr_t kRva_m_GetCardTransformByAngle = 0xE285BF0u;
    static constexpr ::std::uintptr_t kRva_m_ComputeSpreadOffsetBySlotDistance = 0xE285790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudHandCardLayout_TypeDefinitionIndex = 85376u;
#pragma pack(push, 1)
class FateRinBattleHudHandCardLayout : public ::UnityEngine::MonoBehaviour {
public:
    using CardLayoutEntry = ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout__CardLayoutEntry;
    ::System::Single m_CardWidthToMaxDisRatio; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::RectTransform* m_DeckArea; // 0x20
    ::System::Single m_DeckAreaMargin; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::Transform* m_PivotYMax; // 0x30
    ::UnityEngine::Transform* m_PivotYMin; // 0x38
    ::System::Single m_SpreadMaxOffset; // 0x40
    ::System::Single m_SpreadFalloffRange; // 0x44
    ::Il2CppList<::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*>* m_Cards; // 0x48
    ::UnityEngine::Vector3 m_PosO; // 0x50
    ::System::Single m_R; // 0x5C
    ::System::Single m_FurthestAngle; // 0x60
    ::System::Single m_MaxAdjacentAngle; // 0x64
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* m_HoveredHandVm; // 0x68
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* m_ExcludedHandVm; // 0x70
    ::Il2CppList<::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*>* m_FullCardsBuffer; // 0x78
    ::Il2CppList<::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*>* m_LayoutCardsBuffer; // 0x80
    ::Il2CppList<::System::Single>* m_FullAnglesBuffer; // 0x88
    ::Il2CppList<::System::Single>* m_LayoutAnglesBuffer; // 0x90
    ::Il2CppList<::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout__CardLayoutEntry>* m_LayoutEntriesBuffer; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE285E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitLayoutParams = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_InitLayoutParams { static constexpr ::std::uintptr_t rva = 0xE283CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitLayoutParams"; using Fn = Fn_InitLayoutParams; };
    ::System::Void InitLayoutParams(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_INITLAYOUTPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_INITLAYOUTPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCards = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*>*, const ::MethodInfo*);
    struct Hook_SetCards { static constexpr ::std::uintptr_t rva = 0xE283EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCards"; using Fn = Fn_SetCards; };
    ::System::Void SetCards(::Il2CppList<::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_SETCARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_SETCARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetInteractionState = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*);
    struct Hook_SetInteractionState { static constexpr ::std::uintptr_t rva = 0xE284020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInteractionState"; using Fn = Fn_SetInteractionState; };
    ::System::Void SetInteractionState(::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* a1, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_SETINTERACTIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_SETINTERACTIONSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCardPosControl = ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCardPosControl { static constexpr ::std::uintptr_t rva = 0xE2843A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCardPosControl"; using Fn = Fn_GetCardPosControl; };
    ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* GetCardPosControl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_GETCARDPOSCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_GETCARDPOSCONTROL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayCardUnselectAnimFromPos = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_PlayCardUnselectAnimFromPos { static constexpr ::std::uintptr_t rva = 0xE2844D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayCardUnselectAnimFromPos"; using Fn = Fn_PlayCardUnselectAnimFromPos; };
    ::System::Void PlayCardUnselectAnimFromPos(::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_PLAYCARDUNSELECTANIMFROMPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_PLAYCARDUNSELECTANIMFROMPOS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReflowHandCards = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ReflowHandCards { static constexpr ::std::uintptr_t rva = 0xE2841F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReflowHandCards"; using Fn = Fn_ReflowHandCards; };
    ::System::Void ReflowHandCards(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_REFLOWHANDCARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_REFLOWHANDCARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshLayerOrder = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshLayerOrder { static constexpr ::std::uintptr_t rva = 0xE283F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshLayerOrder"; using Fn = Fn_m_RefreshLayerOrder; };
    ::System::Void m_RefreshLayerOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_REFRESHLAYERORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_REFRESHLAYERORDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsCardSkipLayout = ::System::Boolean (*)(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, const ::MethodInfo*);
    struct Hook_m_IsCardSkipLayout { static constexpr ::std::uintptr_t rva = 0xE284F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCardSkipLayout"; using Fn = Fn_m_IsCardSkipLayout; };
    static ::System::Boolean m_IsCardSkipLayout(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_ISCARDSKIPLAYOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_ISCARDSKIPLAYOUT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsExcludedCard = ::System::Boolean (*)(void*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, const ::MethodInfo*);
    struct Hook_m_IsExcludedCard { static constexpr ::std::uintptr_t rva = 0xE284FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsExcludedCard"; using Fn = Fn_m_IsExcludedCard; };
    ::System::Boolean m_IsExcludedCard(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_ISEXCLUDEDCARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_ISEXCLUDEDCARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HasExcludedCard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasExcludedCard { static constexpr ::std::uintptr_t rva = 0xE285140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasExcludedCard"; using Fn = Fn_m_HasExcludedCard; };
    ::System::Boolean m_HasExcludedCard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_HASEXCLUDEDCARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_HASEXCLUDEDCARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsSameHandVm = ::System::Boolean (*)(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*);
    struct Hook_m_IsSameHandVm { static constexpr ::std::uintptr_t rva = 0xE2850B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsSameHandVm"; using Fn = Fn_m_IsSameHandVm; };
    static ::System::Boolean m_IsSameHandVm(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* a1, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_ISSAMEHANDVM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_ISSAMEHANDVM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_BuildReflowLayoutEntries = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout__CardLayoutEntry>*, const ::MethodInfo*);
    struct Hook_m_BuildReflowLayoutEntries { static constexpr ::std::uintptr_t rva = 0xE2848F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildReflowLayoutEntries"; using Fn = Fn_m_BuildReflowLayoutEntries; };
    ::System::Void m_BuildReflowLayoutEntries(::Il2CppList<::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout__CardLayoutEntry>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_BUILDREFLOWLAYOUTENTRIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout__CardLayoutEntry>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_BUILDREFLOWLAYOUTENTRIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildFilteredLayoutEntries = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout__CardLayoutEntry>*, const ::MethodInfo*);
    struct Hook_m_BuildFilteredLayoutEntries { static constexpr ::std::uintptr_t rva = 0xE285850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildFilteredLayoutEntries"; using Fn = Fn_m_BuildFilteredLayoutEntries; };
    ::System::Void m_BuildFilteredLayoutEntries(::Il2CppList<::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout__CardLayoutEntry>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_BUILDFILTEREDLAYOUTENTRIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout__CardLayoutEntry>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_BUILDFILTEREDLAYOUTENTRIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CollectActiveCards = ::System::Void (*)(void*, ::System::Boolean, ::Il2CppList<::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*>*, const ::MethodInfo*);
    struct Hook_m_CollectActiveCards { static constexpr ::std::uintptr_t rva = 0xE285200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectActiveCards"; using Fn = Fn_m_CollectActiveCards; };
    ::System::Void m_CollectActiveCards(::System::Boolean a1, ::Il2CppList<::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_COLLECTACTIVECARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::Il2CppList<::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_COLLECTACTIVECARDS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsCardInPreLayout = ::System::Boolean (*)(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, const ::MethodInfo*);
    struct Hook_m_IsCardInPreLayout { static constexpr ::std::uintptr_t rva = 0xE285AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCardInPreLayout"; using Fn = Fn_m_IsCardInPreLayout; };
    static ::System::Boolean m_IsCardInPreLayout(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_ISCARDINPRELAYOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_ISCARDINPRELAYOUT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_BuildAngles = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::System::Single>*, const ::MethodInfo*);
    struct Hook_m_BuildAngles { static constexpr ::std::uintptr_t rva = 0xE285530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildAngles"; using Fn = Fn_m_BuildAngles; };
    ::System::Void m_BuildAngles(::System::Int32 a1, ::Il2CppList<::System::Single>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_BUILDANGLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_BUILDANGLES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CalcAngleStepForCount = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CalcAngleStepForCount { static constexpr ::std::uintptr_t rva = 0xE285B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalcAngleStepForCount"; using Fn = Fn_m_CalcAngleStepForCount; };
    ::System::Single m_CalcAngleStepForCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_CALCANGLESTEPFORCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_CALCANGLESTEPFORCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsValidCardIndex = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_IsValidCardIndex { static constexpr ::std::uintptr_t rva = 0xE284470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsValidCardIndex"; using Fn = Fn_m_IsValidCardIndex; };
    ::System::Boolean m_IsValidCardIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_ISVALIDCARDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_ISVALIDCARDINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCurrentCardVm = ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*);
    struct Hook_m_GetCurrentCardVm { static constexpr ::std::uintptr_t rva = 0xE284180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentCardVm"; using Fn = Fn_m_GetCurrentCardVm; };
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* m_GetCurrentCardVm(::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_GETCURRENTCARDVM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_GETCURRENTCARDVM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FindCardByVm = ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*);
    struct Hook_m_FindCardByVm { static constexpr ::std::uintptr_t rva = 0xE284750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindCardByVm"; using Fn = Fn_m_FindCardByVm; };
    ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* m_FindCardByVm(::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_FINDCARDBYVM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_FINDCARDBYVM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FindCardSlot = ::System::Int32 (*)(::Il2CppList<::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*>*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, const ::MethodInfo*);
    struct Hook_m_FindCardSlot { static constexpr ::std::uintptr_t rva = 0xE2856E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindCardSlot"; using Fn = Fn_m_FindCardSlot; };
    static ::System::Int32 m_FindCardSlot(::Il2CppList<::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*>* a1, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_FINDCARDSLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppList<::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*>*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_FINDCARDSLOT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_SetCardPosByAngle = ::System::Void (*)(void*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_SetCardPosByAngle { static constexpr ::std::uintptr_t rva = 0xE284E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetCardPosByAngle"; using Fn = Fn_m_SetCardPosByAngle; };
    ::System::Void m_SetCardPosByAngle(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* a1, ::System::Single a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_SETCARDPOSBYANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_SETCARDPOSBYANGLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetCardTransformByAngle = ::System::Void (*)(void*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, ::System::Single, ::UnityEngine::Vector2, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_m_GetCardTransformByAngle { static constexpr ::std::uintptr_t rva = 0xE285BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCardTransformByAngle"; using Fn = Fn_m_GetCardTransformByAngle; };
    ::System::Void m_GetCardTransformByAngle(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* a1, ::System::Single a2, ::UnityEngine::Vector2 a3, ::UnityEngine::Vector3* a4, ::UnityEngine::Quaternion* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_GETCARDTRANSFORMBYANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, ::System::Single, ::UnityEngine::Vector2, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_GETCARDTRANSFORMBYANGLE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_ComputeSpreadOffsetBySlotDistance = ::UnityEngine::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_ComputeSpreadOffsetBySlotDistance { static constexpr ::std::uintptr_t rva = 0xE285790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ComputeSpreadOffsetBySlotDistance"; using Fn = Fn_m_ComputeSpreadOffsetBySlotDistance; };
    ::UnityEngine::Vector2 m_ComputeSpreadOffsetBySlotDistance(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_COMPUTESPREADOFFSETBYSLOTDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_COMPUTESPREADOFFSETBYSLOTDISTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudHandCardLayout) == 0xA0, "FateRinBattleHudHandCardLayout size mismatch");
static_assert(offsetof(FateRinBattleHudHandCardLayout, m_CardWidthToMaxDisRatio) == 0x18, "FateRinBattleHudHandCardLayout.m_CardWidthToMaxDisRatio offset mismatch");
static_assert(offsetof(FateRinBattleHudHandCardLayout, m_DeckArea) == 0x20, "FateRinBattleHudHandCardLayout.m_DeckArea offset mismatch");
static_assert(offsetof(FateRinBattleHudHandCardLayout, m_DeckAreaMargin) == 0x28, "FateRinBattleHudHandCardLayout.m_DeckAreaMargin offset mismatch");
static_assert(offsetof(FateRinBattleHudHandCardLayout, m_PivotYMax) == 0x30, "FateRinBattleHudHandCardLayout.m_PivotYMax offset mismatch");
static_assert(offsetof(FateRinBattleHudHandCardLayout, m_PivotYMin) == 0x38, "FateRinBattleHudHandCardLayout.m_PivotYMin offset mismatch");
static_assert(offsetof(FateRinBattleHudHandCardLayout, m_SpreadMaxOffset) == 0x40, "FateRinBattleHudHandCardLayout.m_SpreadMaxOffset offset mismatch");
static_assert(offsetof(FateRinBattleHudHandCardLayout, m_SpreadFalloffRange) == 0x44, "FateRinBattleHudHandCardLayout.m_SpreadFalloffRange offset mismatch");
static_assert(offsetof(FateRinBattleHudHandCardLayout, m_Cards) == 0x48, "FateRinBattleHudHandCardLayout.m_Cards offset mismatch");
static_assert(offsetof(FateRinBattleHudHandCardLayout, m_PosO) == 0x50, "FateRinBattleHudHandCardLayout.m_PosO offset mismatch");
static_assert(offsetof(FateRinBattleHudHandCardLayout, m_R) == 0x5C, "FateRinBattleHudHandCardLayout.m_R offset mismatch");
static_assert(offsetof(FateRinBattleHudHandCardLayout, m_FurthestAngle) == 0x60, "FateRinBattleHudHandCardLayout.m_FurthestAngle offset mismatch");
static_assert(offsetof(FateRinBattleHudHandCardLayout, m_MaxAdjacentAngle) == 0x64, "FateRinBattleHudHandCardLayout.m_MaxAdjacentAngle offset mismatch");
static_assert(offsetof(FateRinBattleHudHandCardLayout, m_HoveredHandVm) == 0x68, "FateRinBattleHudHandCardLayout.m_HoveredHandVm offset mismatch");
static_assert(offsetof(FateRinBattleHudHandCardLayout, m_ExcludedHandVm) == 0x70, "FateRinBattleHudHandCardLayout.m_ExcludedHandVm offset mismatch");
static_assert(offsetof(FateRinBattleHudHandCardLayout, m_FullCardsBuffer) == 0x78, "FateRinBattleHudHandCardLayout.m_FullCardsBuffer offset mismatch");
static_assert(offsetof(FateRinBattleHudHandCardLayout, m_LayoutCardsBuffer) == 0x80, "FateRinBattleHudHandCardLayout.m_LayoutCardsBuffer offset mismatch");
static_assert(offsetof(FateRinBattleHudHandCardLayout, m_FullAnglesBuffer) == 0x88, "FateRinBattleHudHandCardLayout.m_FullAnglesBuffer offset mismatch");
static_assert(offsetof(FateRinBattleHudHandCardLayout, m_LayoutAnglesBuffer) == 0x90, "FateRinBattleHudHandCardLayout.m_LayoutAnglesBuffer offset mismatch");
static_assert(offsetof(FateRinBattleHudHandCardLayout, m_LayoutEntriesBuffer) == 0x98, "FateRinBattleHudHandCardLayout.m_LayoutEntriesBuffer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::View::Battle
