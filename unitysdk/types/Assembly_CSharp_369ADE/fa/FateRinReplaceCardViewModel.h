#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE252B70)
#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_CCTOR_OFFSET UNITYSDK_OFFSET(0xE254E40)
#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE252EF0)
#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xE253120)
#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_INITCANREPLACECARD_OFFSET UNITYSDK_OFFSET(0xE253350)
#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_SELECTCARDTOBEREPLACED_OFFSET UNITYSDK_OFFSET(0xE253E90)
#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_REPLACECARD_OFFSET UNITYSDK_OFFSET(0xE254240)
#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_SKIPREPLACECARD_OFFSET UNITYSDK_OFFSET(0xE254550)
#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_REPORTREPLACECARD_OFFSET UNITYSDK_OFFSET(0xE2545D0)
#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_SETINCOMINGCOLLECTABLECARDSEEN_OFFSET UNITYSDK_OFFSET(0xE254A90)
#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_SHOWDECKVIEWDIALOG_OFFSET UNITYSDK_OFFSET(0xE254C00)
#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_FINDRECOMMENDEDCARD_OFFSET UNITYSDK_OFFSET(0xE253780)
#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_GET_INCOMINGCARD_OFFSET UNITYSDK_OFFSET(0xE254CA0)
#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_SET_INCOMINGCARD_OFFSET UNITYSDK_OFFSET(0xE254CB0)
#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_GET_CANREPLACECARD_OFFSET UNITYSDK_OFFSET(0xE254CC0)
#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_SET_CANREPLACECARD_OFFSET UNITYSDK_OFFSET(0xE254CD0)
#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_GET_CARDTOBEREPLACED_OFFSET UNITYSDK_OFFSET(0xE254CE0)
#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_SET_CARDTOBEREPLACED_OFFSET UNITYSDK_OFFSET(0xE254CF0)
#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_GET_SELECTCARDTOBEREPLACED_OFFSET UNITYSDK_OFFSET(0xE254D00)
#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_GET_REPLACECARD_OFFSET UNITYSDK_OFFSET(0xE254D10)
#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_GET_SKIPREPLACECARD_OFFSET UNITYSDK_OFFSET(0xE254D20)
#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_GET_SHOWDECKVIEWDIALOG_OFFSET UNITYSDK_OFFSET(0xE254D30)
#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_ADD_ONNOTIFYEXIT_OFFSET UNITYSDK_OFFSET(0xE254D40)
#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_REMOVE_ONNOTIFYEXIT_OFFSET UNITYSDK_OFFSET(0xE254DB0)
#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_GET_CURRENTDECK_OFFSET UNITYSDK_OFFSET(0xE254E20)
#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_SET_CURRENTDECK_OFFSET UNITYSDK_OFFSET(0xE254E30)

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct FateRinReplaceCardViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85875u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CardVmFactory = 0x20u;
    static constexpr ::std::size_t kField_m_RedDotService = 0x28u;
    static constexpr ::std::size_t kField_m_Messenger = 0x30u;
    static constexpr ::std::size_t kField_m_ReplaceCard_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ShowDeckViewDialog_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IncomingCard_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_CanReplaceCard_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_CardToBeReplaced_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_DeckService = 0x60u;
    static constexpr ::std::size_t kField_m_SkipReplaceCard_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_u_u_CurrentDeck_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_UIPresentService = 0x78u;
    static constexpr ::std::size_t kField_m_DeckRepository = 0x80u;
    static constexpr ::std::size_t kField_m_SelectCardToBeReplaced_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_OwnerVmFactory = 0x90u;
    static constexpr ::std::size_t kField_OnNotifyExit = 0x98u;
    static constexpr ::std::size_t kField_m_CardService = 0xA0u;
    static constexpr ::std::size_t kField_m_HasReported = 0xA8u;
    static constexpr ::std::uint32_t kStatic_DefaultReplacementCardIDs = 0x612B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE252B70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE254E40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE252EF0u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_Init = 0xE253120u;
    static constexpr int kSlot_Init = 15;
    static constexpr ::std::uintptr_t kRva_m_InitCanReplaceCard = 0xE253350u;
    static constexpr ::std::uintptr_t kRva_m_SelectCardToBeReplaced = 0xE253E90u;
    static constexpr ::std::uintptr_t kRva_m_ReplaceCard = 0xE254240u;
    static constexpr ::std::uintptr_t kRva_m_SkipReplaceCard = 0xE254550u;
    static constexpr ::std::uintptr_t kRva_m_ReportReplaceCard = 0xE2545D0u;
    static constexpr ::std::uintptr_t kRva_m_SetIncomingCollectableCardSeen = 0xE254A90u;
    static constexpr ::std::uintptr_t kRva_m_ShowDeckViewDialog = 0xE254C00u;
    static constexpr ::std::uintptr_t kRva_m_FindRecommendedCard = 0xE253780u;
    static constexpr ::std::uintptr_t kRva_get_IncomingCard = 0xE254CA0u;
    static constexpr int kSlot_get_IncomingCard = 6;
    static constexpr ::std::uintptr_t kRva_set_IncomingCard = 0xE254CB0u;
    static constexpr ::std::uintptr_t kRva_get_CanReplaceCard = 0xE254CC0u;
    static constexpr int kSlot_get_CanReplaceCard = 7;
    static constexpr ::std::uintptr_t kRva_set_CanReplaceCard = 0xE254CD0u;
    static constexpr ::std::uintptr_t kRva_get_CardToBeReplaced = 0xE254CE0u;
    static constexpr int kSlot_get_CardToBeReplaced = 8;
    static constexpr ::std::uintptr_t kRva_set_CardToBeReplaced = 0xE254CF0u;
    static constexpr ::std::uintptr_t kRva_get_SelectCardToBeReplaced = 0xE254D00u;
    static constexpr int kSlot_get_SelectCardToBeReplaced = 11;
    static constexpr ::std::uintptr_t kRva_get_ReplaceCard = 0xE254D10u;
    static constexpr int kSlot_get_ReplaceCard = 9;
    static constexpr ::std::uintptr_t kRva_get_SkipReplaceCard = 0xE254D20u;
    static constexpr int kSlot_get_SkipReplaceCard = 10;
    static constexpr ::std::uintptr_t kRva_get_ShowDeckViewDialog = 0xE254D30u;
    static constexpr int kSlot_get_ShowDeckViewDialog = 12;
    static constexpr ::std::uintptr_t kRva_add_OnNotifyExit = 0xE254D40u;
    static constexpr int kSlot_add_OnNotifyExit = 13;
    static constexpr ::std::uintptr_t kRva_remove_OnNotifyExit = 0xE254DB0u;
    static constexpr int kSlot_remove_OnNotifyExit = 14;
    static constexpr ::std::uintptr_t kRva_get_u_CurrentDeck = 0xE254E20u;
    static constexpr ::std::uintptr_t kRva_set_u_CurrentDeck = 0xE254E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinReplaceCardViewModel_TypeDefinitionIndex = 85875u;
#pragma pack(push, 1)
class FateRinReplaceCardViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    using u_u_c = ::RPG::Client::FateRin::Card::FateRinReplaceCardViewModel__u_u_c;
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::FateRin::Card::FateRinReplaceCardViewModel__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass10_1 = ::RPG::Client::FateRin::Card::FateRinReplaceCardViewModel__u_u_c_u_DisplayClass10_1;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::FateRin::Card::FateRinReplaceCardViewModel__u_u_c_u_DisplayClass5_0;
    ::KIEIGGGKJOD* m_CardVmFactory; // 0x20
    ::PEAFBFCPFCC* m_RedDotService; // 0x28
    ::OBJANKHLNGO* m_Messenger; // 0x30
    ::CEEGMMCFCBG* m_ReplaceCard_k_u_BackingField; // 0x38
    ::CEEGMMCFCBG* m_ShowDeckViewDialog_k_u_BackingField; // 0x40
    ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* m_IncomingCard_k_u_BackingField; // 0x48
    ::Il2CppObject* m_CanReplaceCard_k_u_BackingField; // 0x50
    ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* m_CardToBeReplaced_k_u_BackingField; // 0x58
    ::LNKGMFCMGPN* m_DeckService; // 0x60
    ::CEEGMMCFCBG* m_SkipReplaceCard_k_u_BackingField; // 0x68
    ::RPG::Client::FateRin::Card::IFateRinCardDeckViewModel* u_u_CurrentDeck_k_u_BackingField; // 0x70
    ::ELDKPCBCIIO* m_UIPresentService; // 0x78
    ::HPOCHBIJIHH* m_DeckRepository; // 0x80
    ::Il2CppObject* m_SelectCardToBeReplaced_k_u_BackingField; // 0x88
    ::DEGELHCLDJB* m_OwnerVmFactory; // 0x90
    ::RPG::Client::FateRin::ViewModelEventHandler* OnNotifyExit; // 0x98
    ::FNMDEKMKEKH* m_CardService; // 0xA0
    ::System::Boolean m_HasReported; // 0xA8
    ::std::uint8_t _tail_pad_0xA9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_DefaultReplacementCardIDs() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinReplaceCardViewModel_TypeDefinitionIndex, 0x612B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::HPOCHBIJIHH*, ::FNMDEKMKEKH*, ::LNKGMFCMGPN*, ::ELDKPCBCIIO*, ::KIEIGGGKJOD*, ::DEGELHCLDJB*, ::PEAFBFCPFCC*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE252B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HPOCHBIJIHH* a1, ::FNMDEKMKEKH* a2, ::LNKGMFCMGPN* a3, ::ELDKPCBCIIO* a4, ::KIEIGGGKJOD* a5, ::DEGELHCLDJB* a6, ::PEAFBFCPFCC* a7, ::OBJANKHLNGO* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPOCHBIJIHH*, ::FNMDEKMKEKH*, ::LNKGMFCMGPN*, ::ELDKPCBCIIO*, ::KIEIGGGKJOD*, ::DEGELHCLDJB*, ::PEAFBFCPFCC*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE254E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE252EF0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE253120u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_m_InitCanReplaceCard = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitCanReplaceCard { static constexpr ::std::uintptr_t rva = 0xE253350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCanReplaceCard"; using Fn = Fn_m_InitCanReplaceCard; };
    ::System::Void m_InitCanReplaceCard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_INITCANREPLACECARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_INITCANREPLACECARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SelectCardToBeReplaced = ::System::Void (*)(void*, ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*, const ::MethodInfo*);
    struct Hook_m_SelectCardToBeReplaced { static constexpr ::std::uintptr_t rva = 0xE253E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SelectCardToBeReplaced"; using Fn = Fn_m_SelectCardToBeReplaced; };
    ::System::Void m_SelectCardToBeReplaced(::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_SELECTCARDTOBEREPLACED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_SELECTCARDTOBEREPLACED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ReplaceCard = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReplaceCard { static constexpr ::std::uintptr_t rva = 0xE254240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReplaceCard"; using Fn = Fn_m_ReplaceCard; };
    ::System::Void m_ReplaceCard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_REPLACECARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_REPLACECARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SkipReplaceCard = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SkipReplaceCard { static constexpr ::std::uintptr_t rva = 0xE254550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SkipReplaceCard"; using Fn = Fn_m_SkipReplaceCard; };
    ::System::Void m_SkipReplaceCard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_SKIPREPLACECARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_SKIPREPLACECARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReportReplaceCard = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ReportReplaceCard { static constexpr ::std::uintptr_t rva = 0xE2545D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReportReplaceCard"; using Fn = Fn_m_ReportReplaceCard; };
    ::System::Void m_ReportReplaceCard(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_REPORTREPLACECARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_REPORTREPLACECARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetIncomingCollectableCardSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetIncomingCollectableCardSeen { static constexpr ::std::uintptr_t rva = 0xE254A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetIncomingCollectableCardSeen"; using Fn = Fn_m_SetIncomingCollectableCardSeen; };
    ::System::Void m_SetIncomingCollectableCardSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_SETINCOMINGCOLLECTABLECARDSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_SETINCOMINGCOLLECTABLECARDSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowDeckViewDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowDeckViewDialog { static constexpr ::std::uintptr_t rva = 0xE254C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowDeckViewDialog"; using Fn = Fn_m_ShowDeckViewDialog; };
    ::System::Void m_ShowDeckViewDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_SHOWDECKVIEWDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_SHOWDECKVIEWDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FindRecommendedCard = ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* (*)(void*, ::Il2CppList<::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*>*, const ::MethodInfo*);
    struct Hook_m_FindRecommendedCard { static constexpr ::std::uintptr_t rva = 0xE253780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindRecommendedCard"; using Fn = Fn_m_FindRecommendedCard; };
    ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* m_FindRecommendedCard(::Il2CppList<::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_FINDRECOMMENDEDCARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* (*)(void*, ::Il2CppList<::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_FINDRECOMMENDEDCARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IncomingCard = ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IncomingCard { static constexpr ::std::uintptr_t rva = 0xE254CA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IncomingCard"; using Fn = Fn_get_IncomingCard; };
    ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* get_IncomingCard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_GET_INCOMINGCARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_GET_INCOMINGCARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* CallVirtual_get_IncomingCard() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IncomingCard = ::System::Void (*)(void*, ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*, const ::MethodInfo*);
    struct Hook_set_IncomingCard { static constexpr ::std::uintptr_t rva = 0xE254CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IncomingCard"; using Fn = Fn_set_IncomingCard; };
    ::System::Void set_IncomingCard(::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_SET_INCOMINGCARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_SET_INCOMINGCARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanReplaceCard = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanReplaceCard { static constexpr ::std::uintptr_t rva = 0xE254CC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CanReplaceCard"; using Fn = Fn_get_CanReplaceCard; };
    ::Il2CppObject* get_CanReplaceCard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_GET_CANREPLACECARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_GET_CANREPLACECARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_CanReplaceCard() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_CanReplaceCard = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CanReplaceCard { static constexpr ::std::uintptr_t rva = 0xE254CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanReplaceCard"; using Fn = Fn_set_CanReplaceCard; };
    ::System::Void set_CanReplaceCard(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_SET_CANREPLACECARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_SET_CANREPLACECARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CardToBeReplaced = ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardToBeReplaced { static constexpr ::std::uintptr_t rva = 0xE254CE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CardToBeReplaced"; using Fn = Fn_get_CardToBeReplaced; };
    ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* get_CardToBeReplaced(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_GET_CARDTOBEREPLACED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_GET_CARDTOBEREPLACED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* CallVirtual_get_CardToBeReplaced() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_CardToBeReplaced = ::System::Void (*)(void*, ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*, const ::MethodInfo*);
    struct Hook_set_CardToBeReplaced { static constexpr ::std::uintptr_t rva = 0xE254CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CardToBeReplaced"; using Fn = Fn_set_CardToBeReplaced; };
    ::System::Void set_CardToBeReplaced(::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_SET_CARDTOBEREPLACED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_SET_CARDTOBEREPLACED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectCardToBeReplaced = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectCardToBeReplaced { static constexpr ::std::uintptr_t rva = 0xE254D00u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_SelectCardToBeReplaced"; using Fn = Fn_get_SelectCardToBeReplaced; };
    ::Il2CppObject* get_SelectCardToBeReplaced(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_GET_SELECTCARDTOBEREPLACED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_GET_SELECTCARDTOBEREPLACED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SelectCardToBeReplaced() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_ReplaceCard = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReplaceCard { static constexpr ::std::uintptr_t rva = 0xE254D10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ReplaceCard"; using Fn = Fn_get_ReplaceCard; };
    ::CEEGMMCFCBG* get_ReplaceCard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_GET_REPLACECARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_GET_REPLACECARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CEEGMMCFCBG* CallVirtual_get_ReplaceCard() {
        return ::unitysdk::invoke_virtual<::CEEGMMCFCBG*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_SkipReplaceCard = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkipReplaceCard { static constexpr ::std::uintptr_t rva = 0xE254D20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_SkipReplaceCard"; using Fn = Fn_get_SkipReplaceCard; };
    ::CEEGMMCFCBG* get_SkipReplaceCard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_GET_SKIPREPLACECARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_GET_SKIPREPLACECARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CEEGMMCFCBG* CallVirtual_get_SkipReplaceCard() {
        return ::unitysdk::invoke_virtual<::CEEGMMCFCBG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_ShowDeckViewDialog = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowDeckViewDialog { static constexpr ::std::uintptr_t rva = 0xE254D30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_ShowDeckViewDialog"; using Fn = Fn_get_ShowDeckViewDialog; };
    ::CEEGMMCFCBG* get_ShowDeckViewDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_GET_SHOWDECKVIEWDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_GET_SHOWDECKVIEWDIALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CEEGMMCFCBG* CallVirtual_get_ShowDeckViewDialog() {
        return ::unitysdk::invoke_virtual<::CEEGMMCFCBG*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_add_OnNotifyExit = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnNotifyExit { static constexpr ::std::uintptr_t rva = 0xE254D40u; static constexpr int slot = 13; static constexpr ::std::string_view name = "add_OnNotifyExit"; using Fn = Fn_add_OnNotifyExit; };
    ::System::Void add_OnNotifyExit(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_ADD_ONNOTIFYEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_ADD_ONNOTIFYEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnNotifyExit(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_remove_OnNotifyExit = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnNotifyExit { static constexpr ::std::uintptr_t rva = 0xE254DB0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "remove_OnNotifyExit"; using Fn = Fn_remove_OnNotifyExit; };
    ::System::Void remove_OnNotifyExit(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_REMOVE_ONNOTIFYEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_REMOVE_ONNOTIFYEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnNotifyExit(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_get_u_CurrentDeck = ::RPG::Client::FateRin::Card::IFateRinCardDeckViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CurrentDeck { static constexpr ::std::uintptr_t rva = 0xE254E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CurrentDeck"; using Fn = Fn_get_u_CurrentDeck; };
    ::RPG::Client::FateRin::Card::IFateRinCardDeckViewModel* get_u_CurrentDeck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_GET_CURRENTDECK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Card::IFateRinCardDeckViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_GET_CURRENTDECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_CurrentDeck = ::System::Void (*)(void*, ::RPG::Client::FateRin::Card::IFateRinCardDeckViewModel*, const ::MethodInfo*);
    struct Hook_set_u_CurrentDeck { static constexpr ::std::uintptr_t rva = 0xE254E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__CurrentDeck"; using Fn = Fn_set_u_CurrentDeck; };
    ::System::Void set_u_CurrentDeck(::RPG::Client::FateRin::Card::IFateRinCardDeckViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_SET_CURRENTDECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Card::IFateRinCardDeckViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_SET_CURRENTDECK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinReplaceCardViewModel) == 0xB0, "FateRinReplaceCardViewModel size mismatch");
static_assert(offsetof(FateRinReplaceCardViewModel, m_CardVmFactory) == 0x20, "FateRinReplaceCardViewModel.m_CardVmFactory offset mismatch");
static_assert(offsetof(FateRinReplaceCardViewModel, m_RedDotService) == 0x28, "FateRinReplaceCardViewModel.m_RedDotService offset mismatch");
static_assert(offsetof(FateRinReplaceCardViewModel, m_Messenger) == 0x30, "FateRinReplaceCardViewModel.m_Messenger offset mismatch");
static_assert(offsetof(FateRinReplaceCardViewModel, m_ReplaceCard_k_u_BackingField) == 0x38, "FateRinReplaceCardViewModel.m_ReplaceCard_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinReplaceCardViewModel, m_ShowDeckViewDialog_k_u_BackingField) == 0x40, "FateRinReplaceCardViewModel.m_ShowDeckViewDialog_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinReplaceCardViewModel, m_IncomingCard_k_u_BackingField) == 0x48, "FateRinReplaceCardViewModel.m_IncomingCard_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinReplaceCardViewModel, m_CanReplaceCard_k_u_BackingField) == 0x50, "FateRinReplaceCardViewModel.m_CanReplaceCard_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinReplaceCardViewModel, m_CardToBeReplaced_k_u_BackingField) == 0x58, "FateRinReplaceCardViewModel.m_CardToBeReplaced_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinReplaceCardViewModel, m_DeckService) == 0x60, "FateRinReplaceCardViewModel.m_DeckService offset mismatch");
static_assert(offsetof(FateRinReplaceCardViewModel, m_SkipReplaceCard_k_u_BackingField) == 0x68, "FateRinReplaceCardViewModel.m_SkipReplaceCard_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinReplaceCardViewModel, u_u_CurrentDeck_k_u_BackingField) == 0x70, "FateRinReplaceCardViewModel.u_u_CurrentDeck_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinReplaceCardViewModel, m_UIPresentService) == 0x78, "FateRinReplaceCardViewModel.m_UIPresentService offset mismatch");
static_assert(offsetof(FateRinReplaceCardViewModel, m_DeckRepository) == 0x80, "FateRinReplaceCardViewModel.m_DeckRepository offset mismatch");
static_assert(offsetof(FateRinReplaceCardViewModel, m_SelectCardToBeReplaced_k_u_BackingField) == 0x88, "FateRinReplaceCardViewModel.m_SelectCardToBeReplaced_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinReplaceCardViewModel, m_OwnerVmFactory) == 0x90, "FateRinReplaceCardViewModel.m_OwnerVmFactory offset mismatch");
static_assert(offsetof(FateRinReplaceCardViewModel, OnNotifyExit) == 0x98, "FateRinReplaceCardViewModel.OnNotifyExit offset mismatch");
static_assert(offsetof(FateRinReplaceCardViewModel, m_CardService) == 0xA0, "FateRinReplaceCardViewModel.m_CardService offset mismatch");
static_assert(offsetof(FateRinReplaceCardViewModel, m_HasReported) == 0xA8, "FateRinReplaceCardViewModel.m_HasReported offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
