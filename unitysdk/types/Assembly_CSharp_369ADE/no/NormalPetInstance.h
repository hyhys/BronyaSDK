#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetIdentifier.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetInstanceIdentifier.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetRarity.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PET_NORMALPETINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xEEC1C60)
#define RPG_CLIENT_PET_NORMALPETINSTANCE_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xEEC1CB0)
#define RPG_CLIENT_PET_NORMALPETINSTANCE_GET_PETID_OFFSET UNITYSDK_OFFSET(0xEEC1DE0)
#define RPG_CLIENT_PET_NORMALPETINSTANCE_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xEEC1F10)
#define RPG_CLIENT_PET_NORMALPETINSTANCE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEEC2040)
#define RPG_CLIENT_PET_NORMALPETINSTANCE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEEC2170)
#define RPG_CLIENT_PET_NORMALPETINSTANCE_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xEEC22C0)
#define RPG_CLIENT_PET_NORMALPETINSTANCE_GET_BACKGROUNDDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xEEC2410)
#define RPG_CLIENT_PET_NORMALPETINSTANCE_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xEEC2560)
#define RPG_CLIENT_PET_NORMALPETINSTANCE_GET_APPEARANCE_OFFSET UNITYSDK_OFFSET(0xEEC26C0)
#define RPG_CLIENT_PET_NORMALPETINSTANCE_GET_EFFECTIVEAPPEARANCE_OFFSET UNITYSDK_OFFSET(0xEEC27F0)
#define RPG_CLIENT_PET_NORMALPETINSTANCE_GET_INSTANCEIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xEEC2840)

namespace RPG::Client::Pet {
namespace offsets {
struct NormalPetInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79242u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Prototype = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEC1C60u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xEEC1CB0u;
    static constexpr int kSlot_get_Identifier = 6;
    static constexpr ::std::uintptr_t kRva_get_PetId = 0xEEC1DE0u;
    static constexpr int kSlot_get_PetId = 7;
    static constexpr ::std::uintptr_t kRva_get_ItemId = 0xEEC1F10u;
    static constexpr int kSlot_get_ItemId = 8;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xEEC2040u;
    static constexpr int kSlot_get_Type = 9;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEEC2170u;
    static constexpr int kSlot_get_Name = 10;
    static constexpr ::std::uintptr_t kRva_get_Description = 0xEEC22C0u;
    static constexpr int kSlot_get_Description = 11;
    static constexpr ::std::uintptr_t kRva_get_BackgroundDescription = 0xEEC2410u;
    static constexpr int kSlot_get_BackgroundDescription = 12;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xEEC2560u;
    static constexpr int kSlot_get_Rarity = 13;
    static constexpr ::std::uintptr_t kRva_get_Appearance = 0xEEC26C0u;
    static constexpr int kSlot_get_Appearance = 14;
    static constexpr ::std::uintptr_t kRva_get_EffectiveAppearance = 0xEEC27F0u;
    static constexpr int kSlot_get_EffectiveAppearance = 5;
    static constexpr ::std::uintptr_t kRva_get_InstanceIdentifier = 0xEEC2840u;
    static constexpr int kSlot_get_InstanceIdentifier = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NormalPetInstance_TypeDefinitionIndex = 79242u;
#pragma pack(push, 1)
class NormalPetInstance : public ::Il2CppObject {
public:
    ::RPG::Client::Pet::IPet* m_Prototype; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Pet::IPet*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEC1C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Pet::IPet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_NORMALPETINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Pet::IPet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_NORMALPETINSTANCE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Identifier = ::RPG::Client::Pet::PetIdentifier (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xEEC1CB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::RPG::Client::Pet::PetIdentifier get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_NORMALPETINSTANCE_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetIdentifier (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_NORMALPETINSTANCE_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::PetIdentifier CallVirtual_get_Identifier() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::PetIdentifier>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_PetId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PetId { static constexpr ::std::uintptr_t rva = 0xEEC1DE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_PetId"; using Fn = Fn_get_PetId; };
    ::System::UInt32 get_PetId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_NORMALPETINSTANCE_GET_PETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_NORMALPETINSTANCE_GET_PETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_PetId() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ItemId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemId { static constexpr ::std::uintptr_t rva = 0xEEC1F10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ItemId"; using Fn = Fn_get_ItemId; };
    ::System::UInt32 get_ItemId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_NORMALPETINSTANCE_GET_ITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_NORMALPETINSTANCE_GET_ITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ItemId() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Type = ::RPG::Client::Pet::PetType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xEEC2040u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::Pet::PetType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_NORMALPETINSTANCE_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_NORMALPETINSTANCE_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::PetType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::PetType>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEEC2170u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_NORMALPETINSTANCE_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_NORMALPETINSTANCE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Description = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0xEEC22C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::RPG::Client::TextID get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_NORMALPETINSTANCE_GET_DESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_NORMALPETINSTANCE_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Description() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_BackgroundDescription = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BackgroundDescription { static constexpr ::std::uintptr_t rva = 0xEEC2410u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_BackgroundDescription"; using Fn = Fn_get_BackgroundDescription; };
    ::RPG::Client::TextID get_BackgroundDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_NORMALPETINSTANCE_GET_BACKGROUNDDESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_NORMALPETINSTANCE_GET_BACKGROUNDDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_BackgroundDescription() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_Rarity = ::RPG::Client::Pet::PetRarity (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xEEC2560u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::RPG::Client::Pet::PetRarity get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_NORMALPETINSTANCE_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetRarity (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_NORMALPETINSTANCE_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::PetRarity CallVirtual_get_Rarity() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::PetRarity>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_Appearance = ::RPG::Client::Pet::IPetAppearance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Appearance { static constexpr ::std::uintptr_t rva = 0xEEC26C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_Appearance"; using Fn = Fn_get_Appearance; };
    ::RPG::Client::Pet::IPetAppearance* get_Appearance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_NORMALPETINSTANCE_GET_APPEARANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::IPetAppearance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_NORMALPETINSTANCE_GET_APPEARANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::IPetAppearance* CallVirtual_get_Appearance() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::IPetAppearance*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_EffectiveAppearance = ::RPG::Client::Pet::IPetAppearance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectiveAppearance { static constexpr ::std::uintptr_t rva = 0xEEC27F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_EffectiveAppearance"; using Fn = Fn_get_EffectiveAppearance; };
    ::RPG::Client::Pet::IPetAppearance* get_EffectiveAppearance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_NORMALPETINSTANCE_GET_EFFECTIVEAPPEARANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::IPetAppearance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_NORMALPETINSTANCE_GET_EFFECTIVEAPPEARANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::IPetAppearance* CallVirtual_get_EffectiveAppearance() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::IPetAppearance*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_InstanceIdentifier = ::RPG::Client::Pet::PetInstanceIdentifier (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceIdentifier { static constexpr ::std::uintptr_t rva = 0xEEC2840u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_InstanceIdentifier"; using Fn = Fn_get_InstanceIdentifier; };
    ::RPG::Client::Pet::PetInstanceIdentifier get_InstanceIdentifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_NORMALPETINSTANCE_GET_INSTANCEIDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetInstanceIdentifier (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_NORMALPETINSTANCE_GET_INSTANCEIDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::PetInstanceIdentifier CallVirtual_get_InstanceIdentifier() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::PetInstanceIdentifier>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NormalPetInstance) == 0x18, "NormalPetInstance size mismatch");
static_assert(offsetof(NormalPetInstance, m_Prototype) == 0x10, "NormalPetInstance.m_Prototype offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet
