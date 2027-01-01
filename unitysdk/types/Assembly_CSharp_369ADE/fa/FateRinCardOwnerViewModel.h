#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATERIN_CARD_FATERINCARDOWNERVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE248180)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDOWNERVIEWMODEL_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xE2481F0)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDOWNERVIEWMODEL_GET_TYPENUMBER_OFFSET UNITYSDK_OFFSET(0xE248240)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDOWNERVIEWMODEL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE2482C0)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDOWNERVIEWMODEL_GET_ISNEUTRAL_OFFSET UNITYSDK_OFFSET(0xE248320)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDOWNERVIEWMODEL_GET_DECKSIZELIMIT_OFFSET UNITYSDK_OFFSET(0xE248360)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDOWNERVIEWMODEL_GET_AVATAR_OFFSET UNITYSDK_OFFSET(0xE2483B0)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDOWNERVIEWMODEL_GET_OWNERMARKERICONPATH_OFFSET UNITYSDK_OFFSET(0xE2483C0)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDOWNERVIEWMODEL_GET_UICOLORSTATE_OFFSET UNITYSDK_OFFSET(0xE248510)

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct FateRinCardOwnerViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85855u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Avatar_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Model = 0x28u;
    static constexpr ::std::size_t kField_m_AvatarModel = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE248180u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xE2481F0u;
    static constexpr int kSlot_get_Type = 6;
    static constexpr ::std::uintptr_t kRva_get_TypeNumber = 0xE248240u;
    static constexpr int kSlot_get_TypeNumber = 7;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE2482C0u;
    static constexpr int kSlot_get_Name = 8;
    static constexpr ::std::uintptr_t kRva_get_IsNeutral = 0xE248320u;
    static constexpr int kSlot_get_IsNeutral = 9;
    static constexpr ::std::uintptr_t kRva_get_DeckSizeLimit = 0xE248360u;
    static constexpr int kSlot_get_DeckSizeLimit = 10;
    static constexpr ::std::uintptr_t kRva_get_Avatar = 0xE2483B0u;
    static constexpr int kSlot_get_Avatar = 11;
    static constexpr ::std::uintptr_t kRva_get_OwnerMarkerIconPath = 0xE2483C0u;
    static constexpr int kSlot_get_OwnerMarkerIconPath = 12;
    static constexpr ::std::uintptr_t kRva_get_UIColorState = 0xE248510u;
    static constexpr int kSlot_get_UIColorState = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinCardOwnerViewModel_TypeDefinitionIndex = 85855u;
#pragma pack(push, 1)
class FateRinCardOwnerViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::RPG::Client::FateRin::Avatar::IFateRinAvatarViewModel* m_Avatar_k_u_BackingField; // 0x20
    ::FJOHALKABDJ* m_Model; // 0x28
    ::RPG::AvatarSystem::IAvatar* m_AvatarModel; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FJOHALKABDJ*, ::FEIPLKMMIOI*, ::CMNOPNKOJPP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE248180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FJOHALKABDJ* a1, ::FEIPLKMMIOI* a2, ::CMNOPNKOJPP* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDOWNERVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJOHALKABDJ*, ::FEIPLKMMIOI*, ::CMNOPNKOJPP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDOWNERVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::FateRinHouguOwnerType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xE2481F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::FateRinHouguOwnerType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDOWNERVIEWMODEL_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinHouguOwnerType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDOWNERVIEWMODEL_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FateRinHouguOwnerType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FateRinHouguOwnerType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_TypeNumber = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeNumber { static constexpr ::std::uintptr_t rva = 0xE248240u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_TypeNumber"; using Fn = Fn_get_TypeNumber; };
    ::System::UInt32 get_TypeNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDOWNERVIEWMODEL_GET_TYPENUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDOWNERVIEWMODEL_GET_TYPENUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TypeNumber() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE2482C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDOWNERVIEWMODEL_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDOWNERVIEWMODEL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_IsNeutral = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNeutral { static constexpr ::std::uintptr_t rva = 0xE248320u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IsNeutral"; using Fn = Fn_get_IsNeutral; };
    ::System::Boolean get_IsNeutral(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDOWNERVIEWMODEL_GET_ISNEUTRAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDOWNERVIEWMODEL_GET_ISNEUTRAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsNeutral() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_DeckSizeLimit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeckSizeLimit { static constexpr ::std::uintptr_t rva = 0xE248360u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_DeckSizeLimit"; using Fn = Fn_get_DeckSizeLimit; };
    ::System::UInt32 get_DeckSizeLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDOWNERVIEWMODEL_GET_DECKSIZELIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDOWNERVIEWMODEL_GET_DECKSIZELIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_DeckSizeLimit() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Avatar = ::RPG::Client::FateRin::Avatar::IFateRinAvatarViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Avatar { static constexpr ::std::uintptr_t rva = 0xE2483B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Avatar"; using Fn = Fn_get_Avatar; };
    ::RPG::Client::FateRin::Avatar::IFateRinAvatarViewModel* get_Avatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDOWNERVIEWMODEL_GET_AVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Avatar::IFateRinAvatarViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDOWNERVIEWMODEL_GET_AVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Avatar::IFateRinAvatarViewModel* CallVirtual_get_Avatar() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Avatar::IFateRinAvatarViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_OwnerMarkerIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerMarkerIconPath { static constexpr ::std::uintptr_t rva = 0xE2483C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_OwnerMarkerIconPath"; using Fn = Fn_get_OwnerMarkerIconPath; };
    ::System::String* get_OwnerMarkerIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDOWNERVIEWMODEL_GET_OWNERMARKERICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDOWNERVIEWMODEL_GET_OWNERMARKERICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_OwnerMarkerIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_UIColorState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIColorState { static constexpr ::std::uintptr_t rva = 0xE248510u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_UIColorState"; using Fn = Fn_get_UIColorState; };
    ::System::String* get_UIColorState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDOWNERVIEWMODEL_GET_UICOLORSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDOWNERVIEWMODEL_GET_UICOLORSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UIColorState() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinCardOwnerViewModel) == 0x38, "FateRinCardOwnerViewModel size mismatch");
static_assert(offsetof(FateRinCardOwnerViewModel, m_Avatar_k_u_BackingField) == 0x20, "FateRinCardOwnerViewModel.m_Avatar_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinCardOwnerViewModel, m_Model) == 0x28, "FateRinCardOwnerViewModel.m_Model offset mismatch");
static_assert(offsetof(FateRinCardOwnerViewModel, m_AvatarModel) == 0x30, "FateRinCardOwnerViewModel.m_AvatarModel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
