#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FateRinBattleCardPileType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinHouguOwnerType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE241C00)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xE241B40)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_GETCARDMODELLIST_OFFSET UNITYSDK_OFFSET(0xE242260)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_SHOWDETAILDIALOG_OFFSET UNITYSDK_OFFSET(0xE242340)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xE242440)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xE242450)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_GET_OWNERTYPE_OFFSET UNITYSDK_OFFSET(0xE242460)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_SET_OWNERTYPE_OFFSET UNITYSDK_OFFSET(0xE242470)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE242480)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE242600)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_GET_CARDLIST_OFFSET UNITYSDK_OFFSET(0xE242750)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_GET_CURCOUNT_OFFSET UNITYSDK_OFFSET(0xE242790)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_GET_MAXCOUNT_OFFSET UNITYSDK_OFFSET(0xE2427E0)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_SET_MAXCOUNT_OFFSET UNITYSDK_OFFSET(0xE2427F0)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_GET_UICOLORSTATE_OFFSET UNITYSDK_OFFSET(0xE242800)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_GET_SHOWDETAILDIALOG_OFFSET UNITYSDK_OFFSET(0xE242950)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_SET_SHOWDETAILDIALOG_OFFSET UNITYSDK_OFFSET(0xE242960)

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct FateRinBattleCardPileSectionViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85822u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CardList_ReadOnly = 0x20u;
    static constexpr ::std::size_t kField_m_OwnerVM = 0x28u;
    static constexpr ::std::size_t kField_m_CardList = 0x30u;
    static constexpr ::std::size_t kField_m_ShowDetailDialog_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_MaxCount_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_OwnerType_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE241C00u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE241B40u;
    static constexpr ::std::uintptr_t kRva_m_GetCardModelList = 0xE242260u;
    static constexpr ::std::uintptr_t kRva_m_ShowDetailDialog = 0xE242340u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xE242440u;
    static constexpr int kSlot_get_Type = 6;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xE242450u;
    static constexpr ::std::uintptr_t kRva_get_OwnerType = 0xE242460u;
    static constexpr int kSlot_get_OwnerType = 7;
    static constexpr ::std::uintptr_t kRva_set_OwnerType = 0xE242470u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE242480u;
    static constexpr int kSlot_get_Name = 8;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE242600u;
    static constexpr int kSlot_get_IconPath = 9;
    static constexpr ::std::uintptr_t kRva_get_CardList = 0xE242750u;
    static constexpr int kSlot_get_CardList = 10;
    static constexpr ::std::uintptr_t kRva_get_CurCount = 0xE242790u;
    static constexpr int kSlot_get_CurCount = 11;
    static constexpr ::std::uintptr_t kRva_get_MaxCount = 0xE2427E0u;
    static constexpr int kSlot_get_MaxCount = 12;
    static constexpr ::std::uintptr_t kRva_set_MaxCount = 0xE2427F0u;
    static constexpr ::std::uintptr_t kRva_get_UIColorState = 0xE242800u;
    static constexpr int kSlot_get_UIColorState = 13;
    static constexpr ::std::uintptr_t kRva_get_ShowDetailDialog = 0xE242950u;
    static constexpr int kSlot_get_ShowDetailDialog = 14;
    static constexpr ::std::uintptr_t kRva_set_ShowDetailDialog = 0xE242960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleCardPileSectionViewModel_TypeDefinitionIndex = 85822u;
#pragma pack(push, 1)
class FateRinBattleCardPileSectionViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    using u_u_c = ::RPG::Client::FateRin::Card::FateRinBattleCardPileSectionViewModel__u_u_c;
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::FateRin::Card::FateRinBattleCardPileSectionViewModel__u_u_c_u_DisplayClass1_0;
    ::Il2CppObject* m_CardList_ReadOnly; // 0x20
    ::RPG::Client::FateRin::Card::IFateRinCardOwnerViewModel* m_OwnerVM; // 0x28
    ::Il2CppList<::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel*>* m_CardList; // 0x30
    ::Il2CppObject* m_ShowDetailDialog_k_u_BackingField; // 0x38
    ::RPG::Client::FateRin::Card::FateRinBattleCardPileType m_Type_k_u_BackingField; // 0x40
    ::System::Int32 m_MaxCount_k_u_BackingField; // 0x44
    ::RPG::GameCore::FateRinHouguOwnerType m_OwnerType_k_u_BackingField; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::FateRin::Card::FateRinBattleCardPileType, ::RPG::GameCore::FateRinHouguOwnerType, ::HLOHDPOEMDK*, ::NLJLFIEPHEL*, ::DEGELHCLDJB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE241C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::FateRin::Card::FateRinBattleCardPileType a1, ::RPG::GameCore::FateRinHouguOwnerType a2, ::HLOHDPOEMDK* a3, ::NLJLFIEPHEL* a4, ::DEGELHCLDJB* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Card::FateRinBattleCardPileType, ::RPG::GameCore::FateRinHouguOwnerType, ::HLOHDPOEMDK*, ::NLJLFIEPHEL*, ::DEGELHCLDJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::FateRin::Card::IFateRinBattleCardPileSectionViewModel* (*)(::RPG::Client::FateRin::Card::FateRinBattleCardPileType, ::RPG::GameCore::FateRinHouguOwnerType, ::HLOHDPOEMDK*, ::NLJLFIEPHEL*, ::DEGELHCLDJB*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE241B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::FateRin::Card::IFateRinBattleCardPileSectionViewModel* Create(::RPG::Client::FateRin::Card::FateRinBattleCardPileType a1, ::RPG::GameCore::FateRinHouguOwnerType a2, ::HLOHDPOEMDK* a3, ::NLJLFIEPHEL* a4, ::DEGELHCLDJB* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Card::IFateRinBattleCardPileSectionViewModel* (*)(::RPG::Client::FateRin::Card::FateRinBattleCardPileType, ::RPG::GameCore::FateRinHouguOwnerType, ::HLOHDPOEMDK*, ::NLJLFIEPHEL*, ::DEGELHCLDJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_GetCardModelList = ::Il2CppList<::COOONBGCCCM*>* (*)(void*, ::HLOHDPOEMDK*, ::RPG::Client::FateRin::Card::FateRinBattleCardPileType, const ::MethodInfo*);
    struct Hook_m_GetCardModelList { static constexpr ::std::uintptr_t rva = 0xE242260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCardModelList"; using Fn = Fn_m_GetCardModelList; };
    ::Il2CppList<::COOONBGCCCM*>* m_GetCardModelList(::HLOHDPOEMDK* a1, ::RPG::Client::FateRin::Card::FateRinBattleCardPileType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_GETCARDMODELLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::COOONBGCCCM*>* (*)(void*, ::HLOHDPOEMDK*, ::RPG::Client::FateRin::Card::FateRinBattleCardPileType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_GETCARDMODELLIST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowDetailDialog = ::System::Void (*)(void*, ::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel*, const ::MethodInfo*);
    struct Hook_m_ShowDetailDialog { static constexpr ::std::uintptr_t rva = 0xE242340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowDetailDialog"; using Fn = Fn_m_ShowDetailDialog; };
    ::System::Void m_ShowDetailDialog(::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_SHOWDETAILDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_SHOWDETAILDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::FateRin::Card::FateRinBattleCardPileType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xE242440u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::FateRin::Card::FateRinBattleCardPileType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Card::FateRinBattleCardPileType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Card::FateRinBattleCardPileType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Card::FateRinBattleCardPileType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::Client::FateRin::Card::FateRinBattleCardPileType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xE242450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::Client::FateRin::Card::FateRinBattleCardPileType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Card::FateRinBattleCardPileType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerType = ::RPG::GameCore::FateRinHouguOwnerType (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerType { static constexpr ::std::uintptr_t rva = 0xE242460u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_OwnerType"; using Fn = Fn_get_OwnerType; };
    ::RPG::GameCore::FateRinHouguOwnerType get_OwnerType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_GET_OWNERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinHouguOwnerType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_GET_OWNERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FateRinHouguOwnerType CallVirtual_get_OwnerType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FateRinHouguOwnerType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_OwnerType = ::System::Void (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*);
    struct Hook_set_OwnerType { static constexpr ::std::uintptr_t rva = 0xE242470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerType"; using Fn = Fn_set_OwnerType; };
    ::System::Void set_OwnerType(::RPG::GameCore::FateRinHouguOwnerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_SET_OWNERTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_SET_OWNERTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE242480u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE242600u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_CardList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardList { static constexpr ::std::uintptr_t rva = 0xE242750u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_CardList"; using Fn = Fn_get_CardList; };
    ::Il2CppObject* get_CardList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_GET_CARDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_GET_CARDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_CardList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_CurCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurCount { static constexpr ::std::uintptr_t rva = 0xE242790u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_CurCount"; using Fn = Fn_get_CurCount; };
    ::System::Int32 get_CurCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_GET_CURCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_GET_CURCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CurCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_MaxCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxCount { static constexpr ::std::uintptr_t rva = 0xE2427E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_MaxCount"; using Fn = Fn_get_MaxCount; };
    ::System::Int32 get_MaxCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_GET_MAXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_GET_MAXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_MaxCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_MaxCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxCount { static constexpr ::std::uintptr_t rva = 0xE2427F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxCount"; using Fn = Fn_set_MaxCount; };
    ::System::Void set_MaxCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_SET_MAXCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_SET_MAXCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UIColorState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIColorState { static constexpr ::std::uintptr_t rva = 0xE242800u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_UIColorState"; using Fn = Fn_get_UIColorState; };
    ::System::String* get_UIColorState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_GET_UICOLORSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_GET_UICOLORSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UIColorState() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_ShowDetailDialog = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowDetailDialog { static constexpr ::std::uintptr_t rva = 0xE242950u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_ShowDetailDialog"; using Fn = Fn_get_ShowDetailDialog; };
    ::Il2CppObject* get_ShowDetailDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_GET_SHOWDETAILDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_GET_SHOWDETAILDIALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ShowDetailDialog() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_ShowDetailDialog = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ShowDetailDialog { static constexpr ::std::uintptr_t rva = 0xE242960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowDetailDialog"; using Fn = Fn_set_ShowDetailDialog; };
    ::System::Void set_ShowDetailDialog(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_SET_SHOWDETAILDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_SET_SHOWDETAILDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleCardPileSectionViewModel) == 0x50, "FateRinBattleCardPileSectionViewModel size mismatch");
static_assert(offsetof(FateRinBattleCardPileSectionViewModel, m_CardList_ReadOnly) == 0x20, "FateRinBattleCardPileSectionViewModel.m_CardList_ReadOnly offset mismatch");
static_assert(offsetof(FateRinBattleCardPileSectionViewModel, m_OwnerVM) == 0x28, "FateRinBattleCardPileSectionViewModel.m_OwnerVM offset mismatch");
static_assert(offsetof(FateRinBattleCardPileSectionViewModel, m_CardList) == 0x30, "FateRinBattleCardPileSectionViewModel.m_CardList offset mismatch");
static_assert(offsetof(FateRinBattleCardPileSectionViewModel, m_ShowDetailDialog_k_u_BackingField) == 0x38, "FateRinBattleCardPileSectionViewModel.m_ShowDetailDialog_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleCardPileSectionViewModel, m_Type_k_u_BackingField) == 0x40, "FateRinBattleCardPileSectionViewModel.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleCardPileSectionViewModel, m_MaxCount_k_u_BackingField) == 0x44, "FateRinBattleCardPileSectionViewModel.m_MaxCount_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleCardPileSectionViewModel, m_OwnerType_k_u_BackingField) == 0x48, "FateRinBattleCardPileSectionViewModel.m_OwnerType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
