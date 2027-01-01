#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE218590)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE225030)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_ONBATTLEGAMESTATEMODELCHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE225090)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_ONBATTLECARDGAMESTATEMODELCHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE225110)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_ONBATTLEONTURNSTATECHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE225180)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_ONSHOWCARDPILEDETAIL_OFFSET UNITYSDK_OFFSET(0xE225210)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_GET_DRAWPILECOUNT_OFFSET UNITYSDK_OFFSET(0xE225330)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_GET_VISUALDRAWPILECOUNT_OFFSET UNITYSDK_OFFSET(0xE225390)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_GET_DISCARDPILECOUNT_OFFSET UNITYSDK_OFFSET(0xE2254E0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_GET_VISUALDISCARDPILECOUNT_OFFSET UNITYSDK_OFFSET(0xE225540)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_GET_SHOWCARDPILEDETAIL_OFFSET UNITYSDK_OFFSET(0xE225630)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_SET_SHOWCARDPILEDETAIL_OFFSET UNITYSDK_OFFSET(0xE225640)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_GET_ISSHOWBYTURNSTATE_OFFSET UNITYSDK_OFFSET(0xE225650)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_SET_ISSHOWBYTURNSTATE_OFFSET UNITYSDK_OFFSET(0xE225660)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_ADDDRAWINFLIGHT_OFFSET UNITYSDK_OFFSET(0xE21AE10)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_RESETDRAWINFLIGHT_OFFSET UNITYSDK_OFFSET(0xE225670)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_ADDDISCARDINFLIGHT_OFFSET UNITYSDK_OFFSET(0xE21AE70)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_RESETDISCARDINFLIGHT_OFFSET UNITYSDK_OFFSET(0xE2256D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_APPLYVISUALDELTA_OFFSET UNITYSDK_OFFSET(0xE225480)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudCardPileBtnViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85603u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UIPresentService = 0x20u;
    static constexpr ::std::size_t kField_m_ShowCardPileDetail_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Model = 0x30u;
    static constexpr ::std::size_t kField_m_Messenger = 0x38u;
    static constexpr ::std::size_t kField_m_DrawInFlightCount = 0x40u;
    static constexpr ::std::size_t kField_m_DiscardInFlightCount = 0x44u;
    static constexpr ::std::size_t kField_m_IsShowByTurnState_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE218590u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE225030u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_m_OnBattleGameStateModelChangeMessage = 0xE225090u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleCardGameStateModelChangeMessage = 0xE225110u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleOnTurnStateChangeMessage = 0xE225180u;
    static constexpr ::std::uintptr_t kRva_m_OnShowCardPileDetail = 0xE225210u;
    static constexpr ::std::uintptr_t kRva_get_DrawPileCount = 0xE225330u;
    static constexpr int kSlot_get_DrawPileCount = 6;
    static constexpr ::std::uintptr_t kRva_get_VisualDrawPileCount = 0xE225390u;
    static constexpr int kSlot_get_VisualDrawPileCount = 7;
    static constexpr ::std::uintptr_t kRva_get_DiscardPileCount = 0xE2254E0u;
    static constexpr int kSlot_get_DiscardPileCount = 8;
    static constexpr ::std::uintptr_t kRva_get_VisualDiscardPileCount = 0xE225540u;
    static constexpr int kSlot_get_VisualDiscardPileCount = 9;
    static constexpr ::std::uintptr_t kRva_get_ShowCardPileDetail = 0xE225630u;
    static constexpr int kSlot_get_ShowCardPileDetail = 11;
    static constexpr ::std::uintptr_t kRva_set_ShowCardPileDetail = 0xE225640u;
    static constexpr ::std::uintptr_t kRva_get_IsShowByTurnState = 0xE225650u;
    static constexpr int kSlot_get_IsShowByTurnState = 10;
    static constexpr ::std::uintptr_t kRva_set_IsShowByTurnState = 0xE225660u;
    static constexpr ::std::uintptr_t kRva_AddDrawInFlight = 0xE21AE10u;
    static constexpr int kSlot_AddDrawInFlight = 12;
    static constexpr ::std::uintptr_t kRva_ResetDrawInFlight = 0xE225670u;
    static constexpr int kSlot_ResetDrawInFlight = 13;
    static constexpr ::std::uintptr_t kRva_AddDiscardInFlight = 0xE21AE70u;
    static constexpr int kSlot_AddDiscardInFlight = 14;
    static constexpr ::std::uintptr_t kRva_ResetDiscardInFlight = 0xE2256D0u;
    static constexpr int kSlot_ResetDiscardInFlight = 15;
    static constexpr ::std::uintptr_t kRva_m_ApplyVisualDelta = 0xE225480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudCardPileBtnViewModel_TypeDefinitionIndex = 85603u;
#pragma pack(push, 1)
class FateRinBattleHudCardPileBtnViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::ELDKPCBCIIO* m_UIPresentService; // 0x20
    ::Il2CppObject* m_ShowCardPileDetail_k_u_BackingField; // 0x28
    ::HLOHDPOEMDK* m_Model; // 0x30
    ::OBJANKHLNGO* m_Messenger; // 0x38
    ::System::Int32 m_DrawInFlightCount; // 0x40
    ::System::Int32 m_DiscardInFlightCount; // 0x44
    ::System::Boolean m_IsShowByTurnState_k_u_BackingField; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HLOHDPOEMDK*, ::ELDKPCBCIIO*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE218590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLOHDPOEMDK* a1, ::ELDKPCBCIIO* a2, ::OBJANKHLNGO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLOHDPOEMDK*, ::ELDKPCBCIIO*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE225030u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_m_OnBattleGameStateModelChangeMessage = ::System::Void (*)(void*, ::JNBPOOEIKAP*, const ::MethodInfo*);
    struct Hook_m_OnBattleGameStateModelChangeMessage { static constexpr ::std::uintptr_t rva = 0xE225090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleGameStateModelChangeMessage"; using Fn = Fn_m_OnBattleGameStateModelChangeMessage; };
    ::System::Void m_OnBattleGameStateModelChangeMessage(::JNBPOOEIKAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_ONBATTLEGAMESTATEMODELCHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JNBPOOEIKAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_ONBATTLEGAMESTATEMODELCHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleCardGameStateModelChangeMessage = ::System::Void (*)(void*, ::PGKHIKFLKLM*, const ::MethodInfo*);
    struct Hook_m_OnBattleCardGameStateModelChangeMessage { static constexpr ::std::uintptr_t rva = 0xE225110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleCardGameStateModelChangeMessage"; using Fn = Fn_m_OnBattleCardGameStateModelChangeMessage; };
    ::System::Void m_OnBattleCardGameStateModelChangeMessage(::PGKHIKFLKLM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_ONBATTLECARDGAMESTATEMODELCHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PGKHIKFLKLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_ONBATTLECARDGAMESTATEMODELCHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleOnTurnStateChangeMessage = ::System::Void (*)(void*, ::EPEGJBOCNCN*, const ::MethodInfo*);
    struct Hook_m_OnBattleOnTurnStateChangeMessage { static constexpr ::std::uintptr_t rva = 0xE225180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleOnTurnStateChangeMessage"; using Fn = Fn_m_OnBattleOnTurnStateChangeMessage; };
    ::System::Void m_OnBattleOnTurnStateChangeMessage(::EPEGJBOCNCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_ONBATTLEONTURNSTATECHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPEGJBOCNCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_ONBATTLEONTURNSTATECHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnShowCardPileDetail = ::System::Void (*)(void*, ::RPG::Client::FateRin::Card::FateRinBattleCardPileType, const ::MethodInfo*);
    struct Hook_m_OnShowCardPileDetail { static constexpr ::std::uintptr_t rva = 0xE225210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShowCardPileDetail"; using Fn = Fn_m_OnShowCardPileDetail; };
    ::System::Void m_OnShowCardPileDetail(::RPG::Client::FateRin::Card::FateRinBattleCardPileType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_ONSHOWCARDPILEDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Card::FateRinBattleCardPileType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_ONSHOWCARDPILEDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DrawPileCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrawPileCount { static constexpr ::std::uintptr_t rva = 0xE225330u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_DrawPileCount"; using Fn = Fn_get_DrawPileCount; };
    ::System::UInt32 get_DrawPileCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_GET_DRAWPILECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_GET_DRAWPILECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_DrawPileCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_VisualDrawPileCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VisualDrawPileCount { static constexpr ::std::uintptr_t rva = 0xE225390u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_VisualDrawPileCount"; using Fn = Fn_get_VisualDrawPileCount; };
    ::System::UInt32 get_VisualDrawPileCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_GET_VISUALDRAWPILECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_GET_VISUALDRAWPILECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_VisualDrawPileCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_DiscardPileCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiscardPileCount { static constexpr ::std::uintptr_t rva = 0xE2254E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_DiscardPileCount"; using Fn = Fn_get_DiscardPileCount; };
    ::System::UInt32 get_DiscardPileCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_GET_DISCARDPILECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_GET_DISCARDPILECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_DiscardPileCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_VisualDiscardPileCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VisualDiscardPileCount { static constexpr ::std::uintptr_t rva = 0xE225540u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_VisualDiscardPileCount"; using Fn = Fn_get_VisualDiscardPileCount; };
    ::System::UInt32 get_VisualDiscardPileCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_GET_VISUALDISCARDPILECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_GET_VISUALDISCARDPILECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_VisualDiscardPileCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_ShowCardPileDetail = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowCardPileDetail { static constexpr ::std::uintptr_t rva = 0xE225630u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_ShowCardPileDetail"; using Fn = Fn_get_ShowCardPileDetail; };
    ::Il2CppObject* get_ShowCardPileDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_GET_SHOWCARDPILEDETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_GET_SHOWCARDPILEDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ShowCardPileDetail() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_ShowCardPileDetail = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ShowCardPileDetail { static constexpr ::std::uintptr_t rva = 0xE225640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowCardPileDetail"; using Fn = Fn_set_ShowCardPileDetail; };
    ::System::Void set_ShowCardPileDetail(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_SET_SHOWCARDPILEDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_SET_SHOWCARDPILEDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowByTurnState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowByTurnState { static constexpr ::std::uintptr_t rva = 0xE225650u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IsShowByTurnState"; using Fn = Fn_get_IsShowByTurnState; };
    ::System::Boolean get_IsShowByTurnState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_GET_ISSHOWBYTURNSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_GET_ISSHOWBYTURNSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShowByTurnState() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_IsShowByTurnState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowByTurnState { static constexpr ::std::uintptr_t rva = 0xE225660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowByTurnState"; using Fn = Fn_set_IsShowByTurnState; };
    ::System::Void set_IsShowByTurnState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_SET_ISSHOWBYTURNSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_SET_ISSHOWBYTURNSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddDrawInFlight = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddDrawInFlight { static constexpr ::std::uintptr_t rva = 0xE21AE10u; static constexpr int slot = 12; static constexpr ::std::string_view name = "AddDrawInFlight"; using Fn = Fn_AddDrawInFlight; };
    ::System::Void AddDrawInFlight(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_ADDDRAWINFLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_ADDDRAWINFLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddDrawInFlight(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_ResetDrawInFlight = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetDrawInFlight { static constexpr ::std::uintptr_t rva = 0xE225670u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ResetDrawInFlight"; using Fn = Fn_ResetDrawInFlight; };
    ::System::Void ResetDrawInFlight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_RESETDRAWINFLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_RESETDRAWINFLIGHT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetDrawInFlight() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_AddDiscardInFlight = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddDiscardInFlight { static constexpr ::std::uintptr_t rva = 0xE21AE70u; static constexpr int slot = 14; static constexpr ::std::string_view name = "AddDiscardInFlight"; using Fn = Fn_AddDiscardInFlight; };
    ::System::Void AddDiscardInFlight(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_ADDDISCARDINFLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_ADDDISCARDINFLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddDiscardInFlight(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_ResetDiscardInFlight = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetDiscardInFlight { static constexpr ::std::uintptr_t rva = 0xE2256D0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "ResetDiscardInFlight"; using Fn = Fn_ResetDiscardInFlight; };
    ::System::Void ResetDiscardInFlight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_RESETDISCARDINFLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_RESETDISCARDINFLIGHT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetDiscardInFlight() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_m_ApplyVisualDelta = ::System::UInt32 (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_ApplyVisualDelta { static constexpr ::std::uintptr_t rva = 0xE225480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyVisualDelta"; using Fn = Fn_m_ApplyVisualDelta; };
    static ::System::UInt32 m_ApplyVisualDelta(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_APPLYVISUALDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDPILEBTNVIEWMODEL_APPLYVISUALDELTA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudCardPileBtnViewModel) == 0x50, "FateRinBattleHudCardPileBtnViewModel size mismatch");
static_assert(offsetof(FateRinBattleHudCardPileBtnViewModel, m_UIPresentService) == 0x20, "FateRinBattleHudCardPileBtnViewModel.m_UIPresentService offset mismatch");
static_assert(offsetof(FateRinBattleHudCardPileBtnViewModel, m_ShowCardPileDetail_k_u_BackingField) == 0x28, "FateRinBattleHudCardPileBtnViewModel.m_ShowCardPileDetail_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudCardPileBtnViewModel, m_Model) == 0x30, "FateRinBattleHudCardPileBtnViewModel.m_Model offset mismatch");
static_assert(offsetof(FateRinBattleHudCardPileBtnViewModel, m_Messenger) == 0x38, "FateRinBattleHudCardPileBtnViewModel.m_Messenger offset mismatch");
static_assert(offsetof(FateRinBattleHudCardPileBtnViewModel, m_DrawInFlightCount) == 0x40, "FateRinBattleHudCardPileBtnViewModel.m_DrawInFlightCount offset mismatch");
static_assert(offsetof(FateRinBattleHudCardPileBtnViewModel, m_DiscardInFlightCount) == 0x44, "FateRinBattleHudCardPileBtnViewModel.m_DiscardInFlightCount offset mismatch");
static_assert(offsetof(FateRinBattleHudCardPileBtnViewModel, m_IsShowByTurnState_k_u_BackingField) == 0x48, "FateRinBattleHudCardPileBtnViewModel.m_IsShowByTurnState_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
