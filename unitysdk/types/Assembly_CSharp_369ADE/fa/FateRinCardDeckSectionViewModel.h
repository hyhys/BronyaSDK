#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKSECTIONVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE245B70)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKSECTIONVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE245FD0)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKSECTIONVIEWMODEL_TRYREMOVECARD_OFFSET UNITYSDK_OFFSET(0xE246260)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKSECTIONVIEWMODEL_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xE246370)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKSECTIONVIEWMODEL_SET_OWNER_OFFSET UNITYSDK_OFFSET(0xE246380)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKSECTIONVIEWMODEL_GET_CARDS_OFFSET UNITYSDK_OFFSET(0xE246390)

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct FateRinCardDeckSectionViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85837u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Owner_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Cards = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE245B70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE245FD0u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_TryRemoveCard = 0xE246260u;
    static constexpr int kSlot_TryRemoveCard = 8;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0xE246370u;
    static constexpr int kSlot_get_Owner = 6;
    static constexpr ::std::uintptr_t kRva_set_Owner = 0xE246380u;
    static constexpr ::std::uintptr_t kRva_get_Cards = 0xE246390u;
    static constexpr int kSlot_get_Cards = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinCardDeckSectionViewModel_TypeDefinitionIndex = 85837u;
#pragma pack(push, 1)
class FateRinCardDeckSectionViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::FateRin::Card::FateRinCardDeckSectionViewModel__u_u_c_u_DisplayClass2_0;
    ::RPG::Client::FateRin::Card::IFateRinCardOwnerViewModel* m_Owner_k_u_BackingField; // 0x20
    ::Il2CppList<::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*>* m_Cards; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, ::Il2CppObject*, ::KIEIGGGKJOD*, ::DEGELHCLDJB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE245B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FateRinHouguOwnerType a1, ::Il2CppObject* a2, ::KIEIGGGKJOD* a3, ::DEGELHCLDJB* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKSECTIONVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, ::Il2CppObject*, ::KIEIGGGKJOD*, ::DEGELHCLDJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKSECTIONVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE245FD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKSECTIONVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKSECTIONVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_TryRemoveCard = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryRemoveCard { static constexpr ::std::uintptr_t rva = 0xE246260u; static constexpr int slot = 8; static constexpr ::std::string_view name = "TryRemoveCard"; using Fn = Fn_TryRemoveCard; };
    ::System::Boolean TryRemoveCard(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKSECTIONVIEWMODEL_TRYREMOVECARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKSECTIONVIEWMODEL_TRYREMOVECARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryRemoveCard(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_Owner = ::RPG::Client::FateRin::Card::IFateRinCardOwnerViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0xE246370u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::RPG::Client::FateRin::Card::IFateRinCardOwnerViewModel* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKSECTIONVIEWMODEL_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Card::IFateRinCardOwnerViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKSECTIONVIEWMODEL_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Card::IFateRinCardOwnerViewModel* CallVirtual_get_Owner() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Card::IFateRinCardOwnerViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Owner = ::System::Void (*)(void*, ::RPG::Client::FateRin::Card::IFateRinCardOwnerViewModel*, const ::MethodInfo*);
    struct Hook_set_Owner { static constexpr ::std::uintptr_t rva = 0xE246380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Owner"; using Fn = Fn_set_Owner; };
    ::System::Void set_Owner(::RPG::Client::FateRin::Card::IFateRinCardOwnerViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKSECTIONVIEWMODEL_SET_OWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Card::IFateRinCardOwnerViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKSECTIONVIEWMODEL_SET_OWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Cards = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cards { static constexpr ::std::uintptr_t rva = 0xE246390u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Cards"; using Fn = Fn_get_Cards; };
    ::Il2CppObject* get_Cards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKSECTIONVIEWMODEL_GET_CARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKSECTIONVIEWMODEL_GET_CARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Cards() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinCardDeckSectionViewModel) == 0x30, "FateRinCardDeckSectionViewModel size mismatch");
static_assert(offsetof(FateRinCardDeckSectionViewModel, m_Owner_k_u_BackingField) == 0x20, "FateRinCardDeckSectionViewModel.m_Owner_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinCardDeckSectionViewModel, m_Cards) == 0x28, "FateRinCardDeckSectionViewModel.m_Cards offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
