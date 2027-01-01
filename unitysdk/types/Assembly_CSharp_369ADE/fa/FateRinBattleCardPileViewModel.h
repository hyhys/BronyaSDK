#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FateRinBattleCardPileType.h"

#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE243740)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILEVIEWMODEL_ASYNCINITIALIZE_OFFSET UNITYSDK_OFFSET(0xE243EF0)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILEVIEWMODEL_REFRESHVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE2440A0)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILEVIEWMODEL_GET_PILETYPEVIEWMODELLIST_OFFSET UNITYSDK_OFFSET(0xE2440E0)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILEVIEWMODEL_GET_OPENTYPE_OFFSET UNITYSDK_OFFSET(0xE244120)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILEVIEWMODEL_SET_OPENTYPE_OFFSET UNITYSDK_OFFSET(0xE244130)

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct FateRinBattleCardPileViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85831u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Messenger = 0x20u;
    static constexpr ::std::size_t kField_m_OwnerFactory = 0x28u;
    static constexpr ::std::size_t kField_m_PileTypeViewModelList = 0x30u;
    static constexpr ::std::size_t kField_m_CardGameModel = 0x38u;
    static constexpr ::std::size_t kField_m_PileTypeViewModelList_ReadOnly = 0x40u;
    static constexpr ::std::size_t kField_m_CardVmFactory = 0x48u;
    static constexpr ::std::size_t kField_m_OpenType_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE243740u;
    static constexpr ::std::uintptr_t kRva_AsyncInitialize = 0xE243EF0u;
    static constexpr int kSlot_AsyncInitialize = 8;
    static constexpr ::std::uintptr_t kRva_m_RefreshViewModel = 0xE2440A0u;
    static constexpr ::std::uintptr_t kRva_get_PileTypeViewModelList = 0xE2440E0u;
    static constexpr int kSlot_get_PileTypeViewModelList = 6;
    static constexpr ::std::uintptr_t kRva_get_OpenType = 0xE244120u;
    static constexpr int kSlot_get_OpenType = 7;
    static constexpr ::std::uintptr_t kRva_set_OpenType = 0xE244130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleCardPileViewModel_TypeDefinitionIndex = 85831u;
#pragma pack(push, 1)
class FateRinBattleCardPileViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::OBJANKHLNGO* m_Messenger; // 0x20
    ::DEGELHCLDJB* m_OwnerFactory; // 0x28
    ::Il2CppList<::RPG::Client::FateRin::Card::IFateRinBattleCardPileTypeViewModel*>* m_PileTypeViewModelList; // 0x30
    ::HLOHDPOEMDK* m_CardGameModel; // 0x38
    ::Il2CppObject* m_PileTypeViewModelList_ReadOnly; // 0x40
    ::NLJLFIEPHEL* m_CardVmFactory; // 0x48
    ::RPG::Client::FateRin::Card::FateRinBattleCardPileType m_OpenType_k_u_BackingField; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EAHCLJPMCIG*, ::NLJLFIEPHEL*, ::DEGELHCLDJB*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE243740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EAHCLJPMCIG* a1, ::NLJLFIEPHEL* a2, ::DEGELHCLDJB* a3, ::OBJANKHLNGO* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EAHCLJPMCIG*, ::NLJLFIEPHEL*, ::DEGELHCLDJB*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AsyncInitialize = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_AsyncInitialize { static constexpr ::std::uintptr_t rva = 0xE243EF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "AsyncInitialize"; using Fn = Fn_AsyncInitialize; };
    ::RPG::Client::Promises::IPromise* AsyncInitialize(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILEVIEWMODEL_ASYNCINITIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILEVIEWMODEL_ASYNCINITIALIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_AsyncInitialize(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_m_RefreshViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshViewModel { static constexpr ::std::uintptr_t rva = 0xE2440A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshViewModel"; using Fn = Fn_m_RefreshViewModel; };
    ::System::Void m_RefreshViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILEVIEWMODEL_REFRESHVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILEVIEWMODEL_REFRESHVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PileTypeViewModelList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PileTypeViewModelList { static constexpr ::std::uintptr_t rva = 0xE2440E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_PileTypeViewModelList"; using Fn = Fn_get_PileTypeViewModelList; };
    ::Il2CppObject* get_PileTypeViewModelList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILEVIEWMODEL_GET_PILETYPEVIEWMODELLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILEVIEWMODEL_GET_PILETYPEVIEWMODELLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_PileTypeViewModelList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_OpenType = ::RPG::Client::FateRin::Card::FateRinBattleCardPileType (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpenType { static constexpr ::std::uintptr_t rva = 0xE244120u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_OpenType"; using Fn = Fn_get_OpenType; };
    ::RPG::Client::FateRin::Card::FateRinBattleCardPileType get_OpenType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILEVIEWMODEL_GET_OPENTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Card::FateRinBattleCardPileType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILEVIEWMODEL_GET_OPENTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Card::FateRinBattleCardPileType CallVirtual_get_OpenType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Card::FateRinBattleCardPileType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_OpenType = ::System::Void (*)(void*, ::RPG::Client::FateRin::Card::FateRinBattleCardPileType, const ::MethodInfo*);
    struct Hook_set_OpenType { static constexpr ::std::uintptr_t rva = 0xE244130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OpenType"; using Fn = Fn_set_OpenType; };
    ::System::Void set_OpenType(::RPG::Client::FateRin::Card::FateRinBattleCardPileType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILEVIEWMODEL_SET_OPENTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Card::FateRinBattleCardPileType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILEVIEWMODEL_SET_OPENTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleCardPileViewModel) == 0x58, "FateRinBattleCardPileViewModel size mismatch");
static_assert(offsetof(FateRinBattleCardPileViewModel, m_Messenger) == 0x20, "FateRinBattleCardPileViewModel.m_Messenger offset mismatch");
static_assert(offsetof(FateRinBattleCardPileViewModel, m_OwnerFactory) == 0x28, "FateRinBattleCardPileViewModel.m_OwnerFactory offset mismatch");
static_assert(offsetof(FateRinBattleCardPileViewModel, m_PileTypeViewModelList) == 0x30, "FateRinBattleCardPileViewModel.m_PileTypeViewModelList offset mismatch");
static_assert(offsetof(FateRinBattleCardPileViewModel, m_CardGameModel) == 0x38, "FateRinBattleCardPileViewModel.m_CardGameModel offset mismatch");
static_assert(offsetof(FateRinBattleCardPileViewModel, m_PileTypeViewModelList_ReadOnly) == 0x40, "FateRinBattleCardPileViewModel.m_PileTypeViewModelList_ReadOnly offset mismatch");
static_assert(offsetof(FateRinBattleCardPileViewModel, m_CardVmFactory) == 0x48, "FateRinBattleCardPileViewModel.m_CardVmFactory offset mismatch");
static_assert(offsetof(FateRinBattleCardPileViewModel, m_OpenType_k_u_BackingField) == 0x50, "FateRinBattleCardPileViewModel.m_OpenType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
