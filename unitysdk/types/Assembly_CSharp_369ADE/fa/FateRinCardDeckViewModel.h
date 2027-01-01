#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE2466A0)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE246700)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE246A70)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_GETMAXSIZE_OFFSET UNITYSDK_OFFSET(0xE246DB0)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_TRYREMOVECARD_OFFSET UNITYSDK_OFFSET(0xE247140)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_GETTYPETRANSFEROBJECT_OFFSET UNITYSDK_OFFSET(0xE2471E0)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_GETLISTTRANSFEROBJECT_OFFSET UNITYSDK_OFFSET(0xE2473A0)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_GET_ID_OFFSET UNITYSDK_OFFSET(0xE247780)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE247790)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_GET_OWNERSNAME_OFFSET UNITYSDK_OFFSET(0xE2477A0)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_GET_MIDDLEDESC_OFFSET UNITYSDK_OFFSET(0xE2477B0)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_GET_FULLDESC_OFFSET UNITYSDK_OFFSET(0xE2477C0)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_GET_MASTERSECTION_OFFSET UNITYSDK_OFFSET(0xE2477D0)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_GET_SERVANTSECTION_OFFSET UNITYSDK_OFFSET(0xE2477E0)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_GET_NEUTRALSECTION_OFFSET UNITYSDK_OFFSET(0xE2477F0)

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct FateRinCardDeckViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85840u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ServantSection_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_NeutralSection_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MasterSection_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_FullDesc_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_MiddleDesc_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_OwnersName_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2466A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE246700u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE246A70u;
    static constexpr int kSlot_Dispose = 18;
    static constexpr ::std::uintptr_t kRva_GetMaxSize = 0xE246DB0u;
    static constexpr int kSlot_GetMaxSize = 14;
    static constexpr ::std::uintptr_t kRva_TryRemoveCard = 0xE247140u;
    static constexpr int kSlot_TryRemoveCard = 15;
    static constexpr ::std::uintptr_t kRva_GetTypeTransferObject = 0xE2471E0u;
    static constexpr int kSlot_GetTypeTransferObject = 16;
    static constexpr ::std::uintptr_t kRva_GetListTransferObject = 0xE2473A0u;
    static constexpr int kSlot_GetListTransferObject = 17;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE247780u;
    static constexpr int kSlot_get_ID = 6;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE247790u;
    static constexpr int kSlot_get_Desc = 7;
    static constexpr ::std::uintptr_t kRva_get_OwnersName = 0xE2477A0u;
    static constexpr int kSlot_get_OwnersName = 8;
    static constexpr ::std::uintptr_t kRva_get_MiddleDesc = 0xE2477B0u;
    static constexpr int kSlot_get_MiddleDesc = 9;
    static constexpr ::std::uintptr_t kRva_get_FullDesc = 0xE2477C0u;
    static constexpr int kSlot_get_FullDesc = 10;
    static constexpr ::std::uintptr_t kRva_get_MasterSection = 0xE2477D0u;
    static constexpr int kSlot_get_MasterSection = 11;
    static constexpr ::std::uintptr_t kRva_get_ServantSection = 0xE2477E0u;
    static constexpr int kSlot_get_ServantSection = 12;
    static constexpr ::std::uintptr_t kRva_get_NeutralSection = 0xE2477F0u;
    static constexpr int kSlot_get_NeutralSection = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinCardDeckViewModel_TypeDefinitionIndex = 85840u;
#pragma pack(push, 1)
class FateRinCardDeckViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    using u_u_c = ::RPG::Client::FateRin::Card::FateRinCardDeckViewModel__u_u_c;
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::FateRin::Card::FateRinCardDeckViewModel__u_u_c_u_DisplayClass1_0;
    ::RPG::Client::FateRin::Card::IFateRinCardDeckSectionViewModel* m_ServantSection_k_u_BackingField; // 0x20
    ::RPG::Client::FateRin::Card::IFateRinCardDeckSectionViewModel* m_NeutralSection_k_u_BackingField; // 0x28
    ::RPG::Client::FateRin::Card::IFateRinCardDeckSectionViewModel* m_MasterSection_k_u_BackingField; // 0x30
    ::System::String* m_FullDesc_k_u_BackingField; // 0x38
    ::RPG::Client::TextID m_MiddleDesc_k_u_BackingField; // 0x40
    ::RPG::Client::TextID m_OwnersName_k_u_BackingField; // 0x50
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x60
    ::System::UInt32 m_ID_k_u_BackingField; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EOPFDKJOBIO*, ::FNMDEKMKEKH*, ::KIEIGGGKJOD*, ::DEGELHCLDJB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2466A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EOPFDKJOBIO* a1, ::FNMDEKMKEKH* a2, ::KIEIGGGKJOD* a3, ::DEGELHCLDJB* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOPFDKJOBIO*, ::FNMDEKMKEKH*, ::KIEIGGGKJOD*, ::DEGELHCLDJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MLBJDGBJENK*, ::HHDDFBJLHDM*, ::FNMDEKMKEKH*, ::KIEIGGGKJOD*, ::DEGELHCLDJB*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE246700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MLBJDGBJENK* a1, ::HHDDFBJLHDM* a2, ::FNMDEKMKEKH* a3, ::KIEIGGGKJOD* a4, ::DEGELHCLDJB* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLBJDGBJENK*, ::HHDDFBJLHDM*, ::FNMDEKMKEKH*, ::KIEIGGGKJOD*, ::DEGELHCLDJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE246A70u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_GetMaxSize = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxSize { static constexpr ::std::uintptr_t rva = 0xE246DB0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetMaxSize"; using Fn = Fn_GetMaxSize; };
    ::System::UInt32 GetMaxSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_GETMAXSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_GETMAXSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetMaxSize() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_TryRemoveCard = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryRemoveCard { static constexpr ::std::uintptr_t rva = 0xE247140u; static constexpr int slot = 15; static constexpr ::std::string_view name = "TryRemoveCard"; using Fn = Fn_TryRemoveCard; };
    ::System::Boolean TryRemoveCard(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_TRYREMOVECARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_TRYREMOVECARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryRemoveCard(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_GetTypeTransferObject = ::MLBJDGBJENK* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeTransferObject { static constexpr ::std::uintptr_t rva = 0xE2471E0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "GetTypeTransferObject"; using Fn = Fn_GetTypeTransferObject; };
    ::MLBJDGBJENK* GetTypeTransferObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_GETTYPETRANSFEROBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MLBJDGBJENK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_GETTYPETRANSFEROBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MLBJDGBJENK* CallVirtual_GetTypeTransferObject() {
        return ::unitysdk::invoke_virtual<::MLBJDGBJENK*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_GetListTransferObject = ::HHDDFBJLHDM* (*)(void*, const ::MethodInfo*);
    struct Hook_GetListTransferObject { static constexpr ::std::uintptr_t rva = 0xE2473A0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "GetListTransferObject"; using Fn = Fn_GetListTransferObject; };
    ::HHDDFBJLHDM* GetListTransferObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_GETLISTTRANSFEROBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HHDDFBJLHDM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_GETLISTTRANSFEROBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HHDDFBJLHDM* CallVirtual_GetListTransferObject() {
        return ::unitysdk::invoke_virtual<::HHDDFBJLHDM*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE247780u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE247790u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Desc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_OwnersName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnersName { static constexpr ::std::uintptr_t rva = 0xE2477A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_OwnersName"; using Fn = Fn_get_OwnersName; };
    ::RPG::Client::TextID get_OwnersName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_GET_OWNERSNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_GET_OWNERSNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_OwnersName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_MiddleDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiddleDesc { static constexpr ::std::uintptr_t rva = 0xE2477B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_MiddleDesc"; using Fn = Fn_get_MiddleDesc; };
    ::RPG::Client::TextID get_MiddleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_GET_MIDDLEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_GET_MIDDLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_MiddleDesc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_FullDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FullDesc { static constexpr ::std::uintptr_t rva = 0xE2477C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_FullDesc"; using Fn = Fn_get_FullDesc; };
    ::System::String* get_FullDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_GET_FULLDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_GET_FULLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_FullDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_MasterSection = ::RPG::Client::FateRin::Card::IFateRinCardDeckSectionViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterSection { static constexpr ::std::uintptr_t rva = 0xE2477D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_MasterSection"; using Fn = Fn_get_MasterSection; };
    ::RPG::Client::FateRin::Card::IFateRinCardDeckSectionViewModel* get_MasterSection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_GET_MASTERSECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Card::IFateRinCardDeckSectionViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_GET_MASTERSECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Card::IFateRinCardDeckSectionViewModel* CallVirtual_get_MasterSection() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Card::IFateRinCardDeckSectionViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_ServantSection = ::RPG::Client::FateRin::Card::IFateRinCardDeckSectionViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServantSection { static constexpr ::std::uintptr_t rva = 0xE2477E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_ServantSection"; using Fn = Fn_get_ServantSection; };
    ::RPG::Client::FateRin::Card::IFateRinCardDeckSectionViewModel* get_ServantSection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_GET_SERVANTSECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Card::IFateRinCardDeckSectionViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_GET_SERVANTSECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Card::IFateRinCardDeckSectionViewModel* CallVirtual_get_ServantSection() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Card::IFateRinCardDeckSectionViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_NeutralSection = ::RPG::Client::FateRin::Card::IFateRinCardDeckSectionViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeutralSection { static constexpr ::std::uintptr_t rva = 0xE2477F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_NeutralSection"; using Fn = Fn_get_NeutralSection; };
    ::RPG::Client::FateRin::Card::IFateRinCardDeckSectionViewModel* get_NeutralSection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_GET_NEUTRALSECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Card::IFateRinCardDeckSectionViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_GET_NEUTRALSECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Card::IFateRinCardDeckSectionViewModel* CallVirtual_get_NeutralSection() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Card::IFateRinCardDeckSectionViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinCardDeckViewModel) == 0x78, "FateRinCardDeckViewModel size mismatch");
static_assert(offsetof(FateRinCardDeckViewModel, m_ServantSection_k_u_BackingField) == 0x20, "FateRinCardDeckViewModel.m_ServantSection_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinCardDeckViewModel, m_NeutralSection_k_u_BackingField) == 0x28, "FateRinCardDeckViewModel.m_NeutralSection_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinCardDeckViewModel, m_MasterSection_k_u_BackingField) == 0x30, "FateRinCardDeckViewModel.m_MasterSection_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinCardDeckViewModel, m_FullDesc_k_u_BackingField) == 0x38, "FateRinCardDeckViewModel.m_FullDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinCardDeckViewModel, m_MiddleDesc_k_u_BackingField) == 0x40, "FateRinCardDeckViewModel.m_MiddleDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinCardDeckViewModel, m_OwnersName_k_u_BackingField) == 0x50, "FateRinCardDeckViewModel.m_OwnersName_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinCardDeckViewModel, m_Desc_k_u_BackingField) == 0x60, "FateRinCardDeckViewModel.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinCardDeckViewModel, m_ID_k_u_BackingField) == 0x70, "FateRinCardDeckViewModel.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
