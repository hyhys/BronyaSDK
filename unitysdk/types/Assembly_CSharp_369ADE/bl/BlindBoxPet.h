#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlindBoxPetType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetIdentifier.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetRarity.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_CTOR_OFFSET UNITYSDK_OFFSET(0xEEBB070)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_CREATE_OFFSET UNITYSDK_OFFSET(0xEEBB170)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_CREATECHROMA_OFFSET UNITYSDK_OFFSET(0xEEBB400)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xEEBB6A0)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_PETID_OFFSET UNITYSDK_OFFSET(0xEEBB810)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xEEBB820)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEEBB830)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_BLINDBOXTYPE_OFFSET UNITYSDK_OFFSET(0xEEBB880)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEEBB8A0)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xEEBB8B0)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_BACKGROUNDDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xEEBB8C0)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xEEBB8D0)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_APPEARANCE_OFFSET UNITYSDK_OFFSET(0xEEBB770)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_RPG_CLIENT_PET_IPET_GET_APPEARANCE_OFFSET UNITYSDK_OFFSET(0xEEBB8F0)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_DEFAULTAPPEARANCE_OFFSET UNITYSDK_OFFSET(0xEEBB960)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_CHROMAAPPEARANCE_OFFSET UNITYSDK_OFFSET(0xEEBB9A0)

namespace RPG::Client::Pet::BlindBox {
namespace offsets {
struct BlindBoxPet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79293u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChromaAppearance = 0x10u;
    static constexpr ::std::size_t kField_m_Rarity_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DefaultAppearance = 0x40u;
    static constexpr ::std::size_t kField_m_BackgroundDescription_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Description_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_BlindBoxType_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_ItemId_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_PetId_k_u_BackingField = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEBB070u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEEBB170u;
    static constexpr ::std::uintptr_t kRva_CreateChroma = 0xEEBB400u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xEEBB6A0u;
    static constexpr int kSlot_get_Identifier = 8;
    static constexpr ::std::uintptr_t kRva_get_PetId = 0xEEBB810u;
    static constexpr int kSlot_get_PetId = 9;
    static constexpr ::std::uintptr_t kRva_get_ItemId = 0xEEBB820u;
    static constexpr int kSlot_get_ItemId = 10;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xEEBB830u;
    static constexpr int kSlot_get_Type = 11;
    static constexpr ::std::uintptr_t kRva_get_BlindBoxType = 0xEEBB880u;
    static constexpr int kSlot_get_BlindBoxType = 4;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEEBB8A0u;
    static constexpr int kSlot_get_Name = 12;
    static constexpr ::std::uintptr_t kRva_get_Description = 0xEEBB8B0u;
    static constexpr int kSlot_get_Description = 13;
    static constexpr ::std::uintptr_t kRva_get_BackgroundDescription = 0xEEBB8C0u;
    static constexpr int kSlot_get_BackgroundDescription = 14;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xEEBB8D0u;
    static constexpr int kSlot_get_Rarity = 15;
    static constexpr ::std::uintptr_t kRva_get_Appearance = 0xEEBB770u;
    static constexpr int kSlot_get_Appearance = 5;
    static constexpr ::std::uintptr_t kRva_RPG_Client_Pet_IPet_get_Appearance = 0xEEBB8F0u;
    static constexpr int kSlot_RPG_Client_Pet_IPet_get_Appearance = 16;
    static constexpr ::std::uintptr_t kRva_get_DefaultAppearance = 0xEEBB960u;
    static constexpr int kSlot_get_DefaultAppearance = 6;
    static constexpr ::std::uintptr_t kRva_get_ChromaAppearance = 0xEEBB9A0u;
    static constexpr int kSlot_get_ChromaAppearance = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxPet_TypeDefinitionIndex = 79293u;
#pragma pack(push, 1)
class BlindBoxPet : public ::Il2CppObject {
public:
    ::RPG::Client::Pet::BlindBox::BlindBoxPetAppearance* m_ChromaAppearance; // 0x10
    ::RPG::Client::Pet::PetRarity m_Rarity_k_u_BackingField; // 0x18
    ::RPG::Client::Pet::BlindBox::BlindBoxPetAppearance* m_DefaultAppearance; // 0x40
    ::RPG::Client::TextID m_BackgroundDescription_k_u_BackingField; // 0x48
    ::RPG::Client::TextID m_Description_k_u_BackingField; // 0x58
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x68
    ::RPG::Client::Pet::BlindBox::BlindBoxPetType m_BlindBoxType_k_u_BackingField; // 0x78
    ::System::UInt32 m_ItemId_k_u_BackingField; // 0x98
    ::System::UInt32 m_PetId_k_u_BackingField; // 0x9C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::Pet::BlindBox::BlindBoxPetType, ::RPG::Client::Pet::BlindBox::BlindBoxPetAppearance*, ::RPG::Client::Pet::BlindBox::BlindBoxPetAppearance*, ::RPG::Client::Pet::PetRarity, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEBB070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::TextID a3, ::RPG::Client::TextID a4, ::RPG::Client::TextID a5, ::RPG::Client::Pet::BlindBox::BlindBoxPetType a6, ::RPG::Client::Pet::BlindBox::BlindBoxPetAppearance* a7, ::RPG::Client::Pet::BlindBox::BlindBoxPetAppearance* a8, ::RPG::Client::Pet::PetRarity a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::Pet::BlindBox::BlindBoxPetType, ::RPG::Client::Pet::BlindBox::BlindBoxPetAppearance*, ::RPG::Client::Pet::BlindBox::BlindBoxPetAppearance*, ::RPG::Client::Pet::PetRarity, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::Pet::BlindBox::BlindBoxPet* (*)(::System::UInt32, ::System::UInt32, ::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::Pet::BlindBox::BlindBoxPetType, ::RPG::Client::Pet::BlindBox::BlindBoxPetAppearance*, ::RPG::Client::Pet::PetRarity, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEEBB170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::Pet::BlindBox::BlindBoxPet* Create(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::TextID a3, ::RPG::Client::TextID a4, ::RPG::Client::TextID a5, ::RPG::Client::Pet::BlindBox::BlindBoxPetType a6, ::RPG::Client::Pet::BlindBox::BlindBoxPetAppearance* a7, ::RPG::Client::Pet::PetRarity a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBox::BlindBoxPet* (*)(::System::UInt32, ::System::UInt32, ::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::Pet::BlindBox::BlindBoxPetType, ::RPG::Client::Pet::BlindBox::BlindBoxPetAppearance*, ::RPG::Client::Pet::PetRarity, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_CreateChroma = ::RPG::Client::Pet::BlindBox::BlindBoxPet* (*)(::System::UInt32, ::System::UInt32, ::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::Pet::BlindBox::BlindBoxPetType, ::RPG::Client::Pet::BlindBox::BlindBoxPetAppearance*, ::RPG::Client::Pet::BlindBox::BlindBoxPetAppearance*, ::RPG::Client::Pet::PetRarity, const ::MethodInfo*);
    struct Hook_CreateChroma { static constexpr ::std::uintptr_t rva = 0xEEBB400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateChroma"; using Fn = Fn_CreateChroma; };
    static ::RPG::Client::Pet::BlindBox::BlindBoxPet* CreateChroma(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::TextID a3, ::RPG::Client::TextID a4, ::RPG::Client::TextID a5, ::RPG::Client::Pet::BlindBox::BlindBoxPetType a6, ::RPG::Client::Pet::BlindBox::BlindBoxPetAppearance* a7, ::RPG::Client::Pet::BlindBox::BlindBoxPetAppearance* a8, ::RPG::Client::Pet::PetRarity a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_CREATECHROMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBox::BlindBoxPet* (*)(::System::UInt32, ::System::UInt32, ::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::Pet::BlindBox::BlindBoxPetType, ::RPG::Client::Pet::BlindBox::BlindBoxPetAppearance*, ::RPG::Client::Pet::BlindBox::BlindBoxPetAppearance*, ::RPG::Client::Pet::PetRarity, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_CREATECHROMA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_get_Identifier = ::RPG::Client::Pet::PetIdentifier (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xEEBB6A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::RPG::Client::Pet::PetIdentifier get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetIdentifier (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::PetIdentifier CallVirtual_get_Identifier() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::PetIdentifier>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_PetId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PetId { static constexpr ::std::uintptr_t rva = 0xEEBB810u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_PetId"; using Fn = Fn_get_PetId; };
    ::System::UInt32 get_PetId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_PETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_PETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_PetId() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_ItemId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemId { static constexpr ::std::uintptr_t rva = 0xEEBB820u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ItemId"; using Fn = Fn_get_ItemId; };
    ::System::UInt32 get_ItemId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_ITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_ITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ItemId() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Type = ::RPG::Client::Pet::PetType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xEEBB830u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::Pet::PetType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::PetType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::PetType>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_BlindBoxType = ::RPG::Client::Pet::BlindBox::BlindBoxPetType (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlindBoxType { static constexpr ::std::uintptr_t rva = 0xEEBB880u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_BlindBoxType"; using Fn = Fn_get_BlindBoxType; };
    ::RPG::Client::Pet::BlindBox::BlindBoxPetType get_BlindBoxType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_BLINDBOXTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBox::BlindBoxPetType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_BLINDBOXTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::BlindBox::BlindBoxPetType CallVirtual_get_BlindBoxType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::BlindBox::BlindBoxPetType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEEBB8A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_Description = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0xEEBB8B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::RPG::Client::TextID get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_DESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Description() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_BackgroundDescription = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BackgroundDescription { static constexpr ::std::uintptr_t rva = 0xEEBB8C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_BackgroundDescription"; using Fn = Fn_get_BackgroundDescription; };
    ::RPG::Client::TextID get_BackgroundDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_BACKGROUNDDESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_BACKGROUNDDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_BackgroundDescription() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_Rarity = ::RPG::Client::Pet::PetRarity (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xEEBB8D0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::RPG::Client::Pet::PetRarity get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetRarity (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::PetRarity CallVirtual_get_Rarity() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::PetRarity>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_Appearance = ::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Appearance { static constexpr ::std::uintptr_t rva = 0xEEBB770u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Appearance"; using Fn = Fn_get_Appearance; };
    ::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance* get_Appearance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_APPEARANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_APPEARANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance* CallVirtual_get_Appearance() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_RPG_Client_Pet_IPet_get_Appearance = ::RPG::Client::Pet::IPetAppearance* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_Pet_IPet_get_Appearance { static constexpr ::std::uintptr_t rva = 0xEEBB8F0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "RPG.Client.Pet.IPet.get_Appearance"; using Fn = Fn_RPG_Client_Pet_IPet_get_Appearance; };
    ::RPG::Client::Pet::IPetAppearance* RPG_Client_Pet_IPet_get_Appearance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_RPG_CLIENT_PET_IPET_GET_APPEARANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::IPetAppearance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_RPG_CLIENT_PET_IPET_GET_APPEARANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::IPetAppearance* CallVirtual_RPG_Client_Pet_IPet_get_Appearance() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::IPetAppearance*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_DefaultAppearance = ::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultAppearance { static constexpr ::std::uintptr_t rva = 0xEEBB960u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_DefaultAppearance"; using Fn = Fn_get_DefaultAppearance; };
    ::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance* get_DefaultAppearance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_DEFAULTAPPEARANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_DEFAULTAPPEARANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance* CallVirtual_get_DefaultAppearance() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ChromaAppearance = ::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChromaAppearance { static constexpr ::std::uintptr_t rva = 0xEEBB9A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ChromaAppearance"; using Fn = Fn_get_ChromaAppearance; };
    ::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance* get_ChromaAppearance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_CHROMAAPPEARANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPET_GET_CHROMAAPPEARANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance* CallVirtual_get_ChromaAppearance() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxPet) == 0xA0, "BlindBoxPet size mismatch");
static_assert(offsetof(BlindBoxPet, m_ChromaAppearance) == 0x10, "BlindBoxPet.m_ChromaAppearance offset mismatch");
static_assert(offsetof(BlindBoxPet, m_Rarity_k_u_BackingField) == 0x18, "BlindBoxPet.m_Rarity_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxPet, m_DefaultAppearance) == 0x40, "BlindBoxPet.m_DefaultAppearance offset mismatch");
static_assert(offsetof(BlindBoxPet, m_BackgroundDescription_k_u_BackingField) == 0x48, "BlindBoxPet.m_BackgroundDescription_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxPet, m_Description_k_u_BackingField) == 0x58, "BlindBoxPet.m_Description_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxPet, m_Name_k_u_BackingField) == 0x68, "BlindBoxPet.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxPet, m_BlindBoxType_k_u_BackingField) == 0x78, "BlindBoxPet.m_BlindBoxType_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxPet, m_ItemId_k_u_BackingField) == 0x98, "BlindBoxPet.m_ItemId_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxPet, m_PetId_k_u_BackingField) == 0x9C, "BlindBoxPet.m_PetId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet::BlindBox
