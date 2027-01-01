#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE252170)
#define RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xE2521D0)
#define RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_ID_OFFSET UNITYSDK_OFFSET(0xE2522C0)
#define RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE252300)
#define RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE252370)
#define RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE2523C0)
#define RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xE252400)
#define RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_RARITYUISTATE_OFFSET UNITYSDK_OFFSET(0xE252440)
#define RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_TAG_OFFSET UNITYSDK_OFFSET(0xE252480)
#define RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_KEYWORDLIST_OFFSET UNITYSDK_OFFSET(0xE2524C0)
#define RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_CONCATENATEDKEYWORDNAMES_OFFSET UNITYSDK_OFFSET(0xE2524D0)
#define RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_MANACOST_OFFSET UNITYSDK_OFFSET(0xE252520)
#define RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_UISTATE_OFFSET UNITYSDK_OFFSET(0xE252560)
#define RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_PROJECTIONLAYERUISTATE_OFFSET UNITYSDK_OFFSET(0xE2525A0)
#define RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_RESETUISTATE_OFFSET UNITYSDK_OFFSET(0xE2525E0)
#define RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xE252620)
#define RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_OWNERUISTATE_OFFSET UNITYSDK_OFFSET(0xE252660)
#define RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_OWNERUICOLORSTATE_OFFSET UNITYSDK_OFFSET(0xE2526A0)
#define RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_ISPROJECTION_OFFSET UNITYSDK_OFFSET(0xE2526E0)
#define RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_ISNEGATIVE_OFFSET UNITYSDK_OFFSET(0xE252720)
#define RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_ISSTACKABLE_OFFSET UNITYSDK_OFFSET(0xE252760)
#define RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_NEGATIVEUISTATE_OFFSET UNITYSDK_OFFSET(0xE2527A0)

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct FateRinInvalidCardViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85870u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_KeywordList_k_u_BackingField = 0x20u;
    static constexpr ::std::uint32_t kStatic_m_Instance = 0x610C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE252170u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xE2521D0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE2522C0u;
    static constexpr int kSlot_get_ID = 6;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE252300u;
    static constexpr int kSlot_get_Name = 7;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE252370u;
    static constexpr int kSlot_get_Desc = 8;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE2523C0u;
    static constexpr int kSlot_get_IconPath = 9;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xE252400u;
    static constexpr int kSlot_get_Rarity = 10;
    static constexpr ::std::uintptr_t kRva_get_RarityUIState = 0xE252440u;
    static constexpr int kSlot_get_RarityUIState = 11;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0xE252480u;
    static constexpr int kSlot_get_Tag = 12;
    static constexpr ::std::uintptr_t kRva_get_KeywordList = 0xE2524C0u;
    static constexpr int kSlot_get_KeywordList = 13;
    static constexpr ::std::uintptr_t kRva_get_ConcatenatedKeywordNames = 0xE2524D0u;
    static constexpr int kSlot_get_ConcatenatedKeywordNames = 14;
    static constexpr ::std::uintptr_t kRva_get_ManaCost = 0xE252520u;
    static constexpr int kSlot_get_ManaCost = 15;
    static constexpr ::std::uintptr_t kRva_get_UIState = 0xE252560u;
    static constexpr int kSlot_get_UIState = 16;
    static constexpr ::std::uintptr_t kRva_get_ProjectionLayerUIState = 0xE2525A0u;
    static constexpr int kSlot_get_ProjectionLayerUIState = 17;
    static constexpr ::std::uintptr_t kRva_get_ResetUIState = 0xE2525E0u;
    static constexpr int kSlot_get_ResetUIState = 18;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0xE252620u;
    static constexpr ::std::uintptr_t kRva_get_OwnerUIState = 0xE252660u;
    static constexpr int kSlot_get_OwnerUIState = 19;
    static constexpr ::std::uintptr_t kRva_get_OwnerUIColorState = 0xE2526A0u;
    static constexpr int kSlot_get_OwnerUIColorState = 20;
    static constexpr ::std::uintptr_t kRva_get_IsProjection = 0xE2526E0u;
    static constexpr int kSlot_get_IsProjection = 21;
    static constexpr ::std::uintptr_t kRva_get_IsNegative = 0xE252720u;
    static constexpr int kSlot_get_IsNegative = 22;
    static constexpr ::std::uintptr_t kRva_get_IsStackable = 0xE252760u;
    static constexpr int kSlot_get_IsStackable = 23;
    static constexpr ::std::uintptr_t kRva_get_NegativeUIState = 0xE2527A0u;
    static constexpr int kSlot_get_NegativeUIState = 24;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinInvalidCardViewModel_TypeDefinitionIndex = 85870u;
#pragma pack(push, 1)
class FateRinInvalidCardViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::RPG::Client::FateRin::Card::IFateRinCardKeywordListViewModel* m_KeywordList_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::FateRin::Card::FateRinInvalidCardViewModel** StaticGet_m_Instance() noexcept {
        return reinterpret_cast<::RPG::Client::FateRin::Card::FateRinInvalidCardViewModel**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinInvalidCardViewModel_TypeDefinitionIndex, 0x610C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE252170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::FateRin::Card::FateRinInvalidCardViewModel* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xE2521D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::FateRin::Card::FateRinInvalidCardViewModel* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Card::FateRinInvalidCardViewModel* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE2522C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE252300u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE252370u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Desc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE2523C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Rarity = ::RPG::GameCore::FateRinHouguRarityType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xE252400u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::RPG::GameCore::FateRinHouguRarityType get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinHouguRarityType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FateRinHouguRarityType CallVirtual_get_Rarity() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FateRinHouguRarityType>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_RarityUIState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RarityUIState { static constexpr ::std::uintptr_t rva = 0xE252440u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_RarityUIState"; using Fn = Fn_get_RarityUIState; };
    ::System::String* get_RarityUIState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_RARITYUISTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_RARITYUISTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_RarityUIState() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_Tag = ::RPG::Client::FateRin::Card::IFateRinCardTagViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0xE252480u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::RPG::Client::FateRin::Card::IFateRinCardTagViewModel* get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_TAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Card::IFateRinCardTagViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Card::IFateRinCardTagViewModel* CallVirtual_get_Tag() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Card::IFateRinCardTagViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_KeywordList = ::RPG::Client::FateRin::Card::IFateRinCardKeywordListViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeywordList { static constexpr ::std::uintptr_t rva = 0xE2524C0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_KeywordList"; using Fn = Fn_get_KeywordList; };
    ::RPG::Client::FateRin::Card::IFateRinCardKeywordListViewModel* get_KeywordList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_KEYWORDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Card::IFateRinCardKeywordListViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_KEYWORDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Card::IFateRinCardKeywordListViewModel* CallVirtual_get_KeywordList() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Card::IFateRinCardKeywordListViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_ConcatenatedKeywordNames = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConcatenatedKeywordNames { static constexpr ::std::uintptr_t rva = 0xE2524D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_ConcatenatedKeywordNames"; using Fn = Fn_get_ConcatenatedKeywordNames; };
    ::System::String* get_ConcatenatedKeywordNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_CONCATENATEDKEYWORDNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_CONCATENATEDKEYWORDNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ConcatenatedKeywordNames() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_ManaCost = ::RPG::Client::FateRin::Card::IFateRinCardManaCostViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ManaCost { static constexpr ::std::uintptr_t rva = 0xE252520u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_ManaCost"; using Fn = Fn_get_ManaCost; };
    ::RPG::Client::FateRin::Card::IFateRinCardManaCostViewModel* get_ManaCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_MANACOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Card::IFateRinCardManaCostViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_MANACOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Card::IFateRinCardManaCostViewModel* CallVirtual_get_ManaCost() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Card::IFateRinCardManaCostViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_UIState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIState { static constexpr ::std::uintptr_t rva = 0xE252560u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_UIState"; using Fn = Fn_get_UIState; };
    ::System::String* get_UIState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_UISTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_UISTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UIState() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_ProjectionLayerUIState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProjectionLayerUIState { static constexpr ::std::uintptr_t rva = 0xE2525A0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_ProjectionLayerUIState"; using Fn = Fn_get_ProjectionLayerUIState; };
    ::System::String* get_ProjectionLayerUIState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_PROJECTIONLAYERUISTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_PROJECTIONLAYERUISTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ProjectionLayerUIState() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_ResetUIState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResetUIState { static constexpr ::std::uintptr_t rva = 0xE2525E0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_ResetUIState"; using Fn = Fn_get_ResetUIState; };
    ::System::String* get_ResetUIState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_RESETUISTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_RESETUISTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ResetUIState() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_Owner = ::RPG::Client::FateRin::Card::IFateRinCardOwnerViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0xE252620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::RPG::Client::FateRin::Card::IFateRinCardOwnerViewModel* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Card::IFateRinCardOwnerViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerUIState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerUIState { static constexpr ::std::uintptr_t rva = 0xE252660u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_OwnerUIState"; using Fn = Fn_get_OwnerUIState; };
    ::System::String* get_OwnerUIState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_OWNERUISTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_OWNERUISTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_OwnerUIState() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_OwnerUIColorState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerUIColorState { static constexpr ::std::uintptr_t rva = 0xE2526A0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_OwnerUIColorState"; using Fn = Fn_get_OwnerUIColorState; };
    ::System::String* get_OwnerUIColorState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_OWNERUICOLORSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_OWNERUICOLORSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_OwnerUIColorState() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_IsProjection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsProjection { static constexpr ::std::uintptr_t rva = 0xE2526E0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_IsProjection"; using Fn = Fn_get_IsProjection; };
    ::System::Boolean get_IsProjection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_ISPROJECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_ISPROJECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsProjection() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_IsNegative = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNegative { static constexpr ::std::uintptr_t rva = 0xE252720u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_IsNegative"; using Fn = Fn_get_IsNegative; };
    ::System::Boolean get_IsNegative(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_ISNEGATIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_ISNEGATIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsNegative() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_IsStackable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStackable { static constexpr ::std::uintptr_t rva = 0xE252760u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_IsStackable"; using Fn = Fn_get_IsStackable; };
    ::System::Boolean get_IsStackable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_ISSTACKABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_ISSTACKABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsStackable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_NegativeUIState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NegativeUIState { static constexpr ::std::uintptr_t rva = 0xE2527A0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_NegativeUIState"; using Fn = Fn_get_NegativeUIState; };
    ::System::String* get_NegativeUIState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_NEGATIVEUISTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDVIEWMODEL_GET_NEGATIVEUISTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_NegativeUIState() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinInvalidCardViewModel) == 0x28, "FateRinInvalidCardViewModel size mismatch");
static_assert(offsetof(FateRinInvalidCardViewModel, m_KeywordList_k_u_BackingField) == 0x20, "FateRinInvalidCardViewModel.m_KeywordList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
