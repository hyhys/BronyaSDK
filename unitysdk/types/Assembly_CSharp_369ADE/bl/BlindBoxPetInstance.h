#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlindBoxPetType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetIdentifier.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetInstanceIdentifier.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetRarity.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xEEBBAE0)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_SETCHROMAEFFECTIVE_OFFSET UNITYSDK_OFFSET(0xEEBBB60)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_SETPROTOTYPE_OFFSET UNITYSDK_OFFSET(0xEEBBBB0)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xEEBBC50)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_PETID_OFFSET UNITYSDK_OFFSET(0xEEBBD80)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xEEBBEB0)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xEEBBEC0)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEEBBFF0)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_BLINDBOXTYPE_OFFSET UNITYSDK_OFFSET(0xEEBC120)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEEBC2B0)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xEEBC400)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_BACKGROUNDDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xEEBC550)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xEEBC6A0)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_APPEARANCE_OFFSET UNITYSDK_OFFSET(0xEEBC800)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_DEFAULTAPPEARANCE_OFFSET UNITYSDK_OFFSET(0xEEBC950)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_CHROMAAPPEARANCE_OFFSET UNITYSDK_OFFSET(0xEEBCAA0)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_RPG_CLIENT_PET_IPET_GET_APPEARANCE_OFFSET UNITYSDK_OFFSET(0xEEBCBF0)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_EFFECTIVEAPPEARANCE_OFFSET UNITYSDK_OFFSET(0xEEBCC40)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_RPG_CLIENT_PET_IPETINSTANCE_GET_EFFECTIVEAPPEARANCE_OFFSET UNITYSDK_OFFSET(0xEEBCE10)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_INSTANCEIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xEEBCE60)

namespace RPG::Client::Pet::BlindBox {
namespace offsets {
struct BlindBoxPetInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79301u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Prototype = 0x10u;
    static constexpr ::std::size_t kField_m_UniqueId_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsChromaEffective = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEBBAE0u;
    static constexpr ::std::uintptr_t kRva_SetChromaEffective = 0xEEBBB60u;
    static constexpr int kSlot_SetChromaEffective = 4;
    static constexpr ::std::uintptr_t kRva_SetPrototype = 0xEEBBBB0u;
    static constexpr int kSlot_SetPrototype = 5;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xEEBBC50u;
    static constexpr int kSlot_get_Identifier = 12;
    static constexpr ::std::uintptr_t kRva_get_PetId = 0xEEBBD80u;
    static constexpr int kSlot_get_PetId = 13;
    static constexpr ::std::uintptr_t kRva_get_UniqueId = 0xEEBBEB0u;
    static constexpr int kSlot_get_UniqueId = 6;
    static constexpr ::std::uintptr_t kRva_get_ItemId = 0xEEBBEC0u;
    static constexpr int kSlot_get_ItemId = 14;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xEEBBFF0u;
    static constexpr int kSlot_get_Type = 15;
    static constexpr ::std::uintptr_t kRva_get_BlindBoxType = 0xEEBC120u;
    static constexpr int kSlot_get_BlindBoxType = 8;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEEBC2B0u;
    static constexpr int kSlot_get_Name = 16;
    static constexpr ::std::uintptr_t kRva_get_Description = 0xEEBC400u;
    static constexpr int kSlot_get_Description = 17;
    static constexpr ::std::uintptr_t kRva_get_BackgroundDescription = 0xEEBC550u;
    static constexpr int kSlot_get_BackgroundDescription = 18;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xEEBC6A0u;
    static constexpr int kSlot_get_Rarity = 19;
    static constexpr ::std::uintptr_t kRva_get_Appearance = 0xEEBC800u;
    static constexpr int kSlot_get_Appearance = 9;
    static constexpr ::std::uintptr_t kRva_get_DefaultAppearance = 0xEEBC950u;
    static constexpr int kSlot_get_DefaultAppearance = 10;
    static constexpr ::std::uintptr_t kRva_get_ChromaAppearance = 0xEEBCAA0u;
    static constexpr int kSlot_get_ChromaAppearance = 11;
    static constexpr ::std::uintptr_t kRva_RPG_Client_Pet_IPet_get_Appearance = 0xEEBCBF0u;
    static constexpr int kSlot_RPG_Client_Pet_IPet_get_Appearance = 20;
    static constexpr ::std::uintptr_t kRva_get_EffectiveAppearance = 0xEEBCC40u;
    static constexpr int kSlot_get_EffectiveAppearance = 7;
    static constexpr ::std::uintptr_t kRva_RPG_Client_Pet_IPetInstance_get_EffectiveAppearance = 0xEEBCE10u;
    static constexpr int kSlot_RPG_Client_Pet_IPetInstance_get_EffectiveAppearance = 22;
    static constexpr ::std::uintptr_t kRva_get_InstanceIdentifier = 0xEEBCE60u;
    static constexpr int kSlot_get_InstanceIdentifier = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxPetInstance_TypeDefinitionIndex = 79301u;
#pragma pack(push, 1)
class BlindBoxPetInstance : public ::Il2CppObject {
public:
    ::RPG::Client::Pet::BlindBox::IBlindBoxPet* m_Prototype; // 0x10
    ::System::UInt64 m_UniqueId_k_u_BackingField; // 0x18
    ::System::Boolean m_IsChromaEffective; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, ::System::UInt64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEBBAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Pet::BlindBox::IBlindBoxPet* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetChromaEffective = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetChromaEffective { static constexpr ::std::uintptr_t rva = 0xEEBBB60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SetChromaEffective"; using Fn = Fn_SetChromaEffective; };
    ::System::Void SetChromaEffective(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_SETCHROMAEFFECTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_SETCHROMAEFFECTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetChromaEffective(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_SetPrototype = ::System::Void (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*);
    struct Hook_SetPrototype { static constexpr ::std::uintptr_t rva = 0xEEBBBB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetPrototype"; using Fn = Fn_SetPrototype; };
    ::System::Void SetPrototype(::RPG::Client::Pet::BlindBox::IBlindBoxPet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_SETPROTOTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_SETPROTOTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetPrototype(::RPG::Client::Pet::BlindBox::IBlindBoxPet* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_Identifier = ::RPG::Client::Pet::PetIdentifier (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xEEBBC50u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::RPG::Client::Pet::PetIdentifier get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetIdentifier (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::PetIdentifier CallVirtual_get_Identifier() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::PetIdentifier>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_PetId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PetId { static constexpr ::std::uintptr_t rva = 0xEEBBD80u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_PetId"; using Fn = Fn_get_PetId; };
    ::System::UInt32 get_PetId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_PETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_PETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_PetId() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_UniqueId = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueId { static constexpr ::std::uintptr_t rva = 0xEEBBEB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_UniqueId"; using Fn = Fn_get_UniqueId; };
    ::System::UInt64 get_UniqueId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_UNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_UNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_get_UniqueId() {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ItemId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemId { static constexpr ::std::uintptr_t rva = 0xEEBBEC0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_ItemId"; using Fn = Fn_get_ItemId; };
    ::System::UInt32 get_ItemId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_ITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_ITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ItemId() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_Type = ::RPG::Client::Pet::PetType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xEEBBFF0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::Pet::PetType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::PetType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::PetType>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_BlindBoxType = ::RPG::Client::Pet::BlindBox::BlindBoxPetType (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlindBoxType { static constexpr ::std::uintptr_t rva = 0xEEBC120u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_BlindBoxType"; using Fn = Fn_get_BlindBoxType; };
    ::RPG::Client::Pet::BlindBox::BlindBoxPetType get_BlindBoxType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_BLINDBOXTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBox::BlindBoxPetType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_BLINDBOXTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::BlindBox::BlindBoxPetType CallVirtual_get_BlindBoxType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::BlindBox::BlindBoxPetType>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEEBC2B0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_Description = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0xEEBC400u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::RPG::Client::TextID get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_DESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Description() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_BackgroundDescription = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BackgroundDescription { static constexpr ::std::uintptr_t rva = 0xEEBC550u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_BackgroundDescription"; using Fn = Fn_get_BackgroundDescription; };
    ::RPG::Client::TextID get_BackgroundDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_BACKGROUNDDESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_BACKGROUNDDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_BackgroundDescription() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_Rarity = ::RPG::Client::Pet::PetRarity (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xEEBC6A0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::RPG::Client::Pet::PetRarity get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetRarity (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::PetRarity CallVirtual_get_Rarity() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::PetRarity>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_Appearance = ::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Appearance { static constexpr ::std::uintptr_t rva = 0xEEBC800u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Appearance"; using Fn = Fn_get_Appearance; };
    ::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance* get_Appearance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_APPEARANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_APPEARANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance* CallVirtual_get_Appearance() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_DefaultAppearance = ::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultAppearance { static constexpr ::std::uintptr_t rva = 0xEEBC950u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_DefaultAppearance"; using Fn = Fn_get_DefaultAppearance; };
    ::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance* get_DefaultAppearance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_DEFAULTAPPEARANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_DEFAULTAPPEARANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance* CallVirtual_get_DefaultAppearance() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_ChromaAppearance = ::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChromaAppearance { static constexpr ::std::uintptr_t rva = 0xEEBCAA0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_ChromaAppearance"; using Fn = Fn_get_ChromaAppearance; };
    ::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance* get_ChromaAppearance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_CHROMAAPPEARANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_CHROMAAPPEARANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance* CallVirtual_get_ChromaAppearance() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_RPG_Client_Pet_IPet_get_Appearance = ::RPG::Client::Pet::IPetAppearance* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_Pet_IPet_get_Appearance { static constexpr ::std::uintptr_t rva = 0xEEBCBF0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "RPG.Client.Pet.IPet.get_Appearance"; using Fn = Fn_RPG_Client_Pet_IPet_get_Appearance; };
    ::RPG::Client::Pet::IPetAppearance* RPG_Client_Pet_IPet_get_Appearance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_RPG_CLIENT_PET_IPET_GET_APPEARANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::IPetAppearance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_RPG_CLIENT_PET_IPET_GET_APPEARANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::IPetAppearance* CallVirtual_RPG_Client_Pet_IPet_get_Appearance() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::IPetAppearance*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_EffectiveAppearance = ::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectiveAppearance { static constexpr ::std::uintptr_t rva = 0xEEBCC40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_EffectiveAppearance"; using Fn = Fn_get_EffectiveAppearance; };
    ::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance* get_EffectiveAppearance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_EFFECTIVEAPPEARANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_EFFECTIVEAPPEARANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance* CallVirtual_get_EffectiveAppearance() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_RPG_Client_Pet_IPetInstance_get_EffectiveAppearance = ::RPG::Client::Pet::IPetAppearance* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_Pet_IPetInstance_get_EffectiveAppearance { static constexpr ::std::uintptr_t rva = 0xEEBCE10u; static constexpr int slot = 22; static constexpr ::std::string_view name = "RPG.Client.Pet.IPetInstance.get_EffectiveAppearance"; using Fn = Fn_RPG_Client_Pet_IPetInstance_get_EffectiveAppearance; };
    ::RPG::Client::Pet::IPetAppearance* RPG_Client_Pet_IPetInstance_get_EffectiveAppearance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_RPG_CLIENT_PET_IPETINSTANCE_GET_EFFECTIVEAPPEARANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::IPetAppearance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_RPG_CLIENT_PET_IPETINSTANCE_GET_EFFECTIVEAPPEARANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::IPetAppearance* CallVirtual_RPG_Client_Pet_IPetInstance_get_EffectiveAppearance() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::IPetAppearance*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_InstanceIdentifier = ::RPG::Client::Pet::PetInstanceIdentifier (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceIdentifier { static constexpr ::std::uintptr_t rva = 0xEEBCE60u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_InstanceIdentifier"; using Fn = Fn_get_InstanceIdentifier; };
    ::RPG::Client::Pet::PetInstanceIdentifier get_InstanceIdentifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_INSTANCEIDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetInstanceIdentifier (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETINSTANCE_GET_INSTANCEIDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::PetInstanceIdentifier CallVirtual_get_InstanceIdentifier() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::PetInstanceIdentifier>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxPetInstance) == 0x28, "BlindBoxPetInstance size mismatch");
static_assert(offsetof(BlindBoxPetInstance, m_Prototype) == 0x10, "BlindBoxPetInstance.m_Prototype offset mismatch");
static_assert(offsetof(BlindBoxPetInstance, m_UniqueId_k_u_BackingField) == 0x18, "BlindBoxPetInstance.m_UniqueId_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxPetInstance, m_IsChromaEffective) == 0x20, "BlindBoxPetInstance.m_IsChromaEffective offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet::BlindBox
