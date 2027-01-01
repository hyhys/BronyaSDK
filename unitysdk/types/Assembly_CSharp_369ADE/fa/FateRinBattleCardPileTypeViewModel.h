#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FateRinBattleCardPileType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE242E20)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_GETCARDMODELLIST_OFFSET UNITYSDK_OFFSET(0xE2432B0)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xE243390)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xE2433A0)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE2433B0)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_GET_TABICONPATH_OFFSET UNITYSDK_OFFSET(0xE243510)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_GET_SECTIONVIEWMODELLIST_OFFSET UNITYSDK_OFFSET(0xE2435C0)

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct FateRinBattleCardPileTypeViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85827u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SectionViewModelList = 0x20u;
    static constexpr ::std::size_t kField_m_SectionViewModelList_ReadOnly = 0x28u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE242E20u;
    static constexpr ::std::uintptr_t kRva_m_GetCardModelList = 0xE2432B0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xE243390u;
    static constexpr int kSlot_get_Type = 6;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xE2433A0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE2433B0u;
    static constexpr int kSlot_get_Name = 7;
    static constexpr ::std::uintptr_t kRva_get_TabIconPath = 0xE243510u;
    static constexpr int kSlot_get_TabIconPath = 8;
    static constexpr ::std::uintptr_t kRva_get_SectionViewModelList = 0xE2435C0u;
    static constexpr int kSlot_get_SectionViewModelList = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleCardPileTypeViewModel_TypeDefinitionIndex = 85827u;
#pragma pack(push, 1)
class FateRinBattleCardPileTypeViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    using u_u_c = ::RPG::Client::FateRin::Card::FateRinBattleCardPileTypeViewModel__u_u_c;
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::FateRin::Card::FateRinBattleCardPileTypeViewModel__u_u_c_u_DisplayClass0_0;
    ::Il2CppList<::RPG::Client::FateRin::Card::IFateRinBattleCardPileSectionViewModel*>* m_SectionViewModelList; // 0x20
    ::Il2CppObject* m_SectionViewModelList_ReadOnly; // 0x28
    ::RPG::Client::FateRin::Card::FateRinBattleCardPileType m_Type_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::FateRin::Card::FateRinBattleCardPileType, ::HLOHDPOEMDK*, ::NLJLFIEPHEL*, ::DEGELHCLDJB*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE242E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::FateRin::Card::FateRinBattleCardPileType a1, ::HLOHDPOEMDK* a2, ::NLJLFIEPHEL* a3, ::DEGELHCLDJB* a4, ::OBJANKHLNGO* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Card::FateRinBattleCardPileType, ::HLOHDPOEMDK*, ::NLJLFIEPHEL*, ::DEGELHCLDJB*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_GetCardModelList = ::Il2CppList<::COOONBGCCCM*>* (*)(void*, ::HLOHDPOEMDK*, ::RPG::Client::FateRin::Card::FateRinBattleCardPileType, const ::MethodInfo*);
    struct Hook_m_GetCardModelList { static constexpr ::std::uintptr_t rva = 0xE2432B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCardModelList"; using Fn = Fn_m_GetCardModelList; };
    ::Il2CppList<::COOONBGCCCM*>* m_GetCardModelList(::HLOHDPOEMDK* a1, ::RPG::Client::FateRin::Card::FateRinBattleCardPileType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_GETCARDMODELLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::COOONBGCCCM*>* (*)(void*, ::HLOHDPOEMDK*, ::RPG::Client::FateRin::Card::FateRinBattleCardPileType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_GETCARDMODELLIST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::FateRin::Card::FateRinBattleCardPileType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xE243390u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::FateRin::Card::FateRinBattleCardPileType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Card::FateRinBattleCardPileType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Card::FateRinBattleCardPileType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Card::FateRinBattleCardPileType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::Client::FateRin::Card::FateRinBattleCardPileType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xE2433A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::Client::FateRin::Card::FateRinBattleCardPileType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Card::FateRinBattleCardPileType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE2433B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_TabIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabIconPath { static constexpr ::std::uintptr_t rva = 0xE243510u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_TabIconPath"; using Fn = Fn_get_TabIconPath; };
    ::System::String* get_TabIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_GET_TABICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_GET_TABICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_TabIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_SectionViewModelList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SectionViewModelList { static constexpr ::std::uintptr_t rva = 0xE2435C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_SectionViewModelList"; using Fn = Fn_get_SectionViewModelList; };
    ::Il2CppObject* get_SectionViewModelList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_GET_SECTIONVIEWMODELLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_GET_SECTIONVIEWMODELLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SectionViewModelList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleCardPileTypeViewModel) == 0x38, "FateRinBattleCardPileTypeViewModel size mismatch");
static_assert(offsetof(FateRinBattleCardPileTypeViewModel, m_SectionViewModelList) == 0x20, "FateRinBattleCardPileTypeViewModel.m_SectionViewModelList offset mismatch");
static_assert(offsetof(FateRinBattleCardPileTypeViewModel, m_SectionViewModelList_ReadOnly) == 0x28, "FateRinBattleCardPileTypeViewModel.m_SectionViewModelList_ReadOnly offset mismatch");
static_assert(offsetof(FateRinBattleCardPileTypeViewModel, m_Type_k_u_BackingField) == 0x30, "FateRinBattleCardPileTypeViewModel.m_Type_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
