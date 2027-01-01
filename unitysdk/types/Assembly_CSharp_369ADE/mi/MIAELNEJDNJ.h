#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define MIAELNEJDNJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC98BDE0)
#define MIAELNEJDNJ_GET_ID_OFFSET UNITYSDK_OFFSET(0xC98B9F0)
#define MIAELNEJDNJ_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC98BA00)
#define MIAELNEJDNJ_SET_NAME_OFFSET UNITYSDK_OFFSET(0xC98BA10)
#define MIAELNEJDNJ_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xC98BA20)
#define MIAELNEJDNJ_SET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xC98BA30)
#define MIAELNEJDNJ_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xC98BA40)
#define MIAELNEJDNJ_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xC98BA50)
#define MIAELNEJDNJ_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xC98BA60)
#define MIAELNEJDNJ_SET_SKILLID_OFFSET UNITYSDK_OFFSET(0xC98BA70)
#define MIAELNEJDNJ_GET_COST_OFFSET UNITYSDK_OFFSET(0xC98BA80)
#define MIAELNEJDNJ_SET_COST_OFFSET UNITYSDK_OFFSET(0xC98BA90)
#define MIAELNEJDNJ_GET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0xC98BAA0)
#define MIAELNEJDNJ_SET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0xC98BAB0)
#define MIAELNEJDNJ_GET_UNLOCKLEVEL_OFFSET UNITYSDK_OFFSET(0xC98BAC0)
#define MIAELNEJDNJ_SET_UNLOCKLEVEL_OFFSET UNITYSDK_OFFSET(0xC98BAD0)
#define MIAELNEJDNJ_GET_UNLOCKDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xC98BAE0)
#define MIAELNEJDNJ_SET_UNLOCKDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xC98BAF0)
#define MIAELNEJDNJ_GET_ORDER_OFFSET UNITYSDK_OFFSET(0xC98BB00)
#define MIAELNEJDNJ_SET_ORDER_OFFSET UNITYSDK_OFFSET(0xC98BB10)
#define MIAELNEJDNJ_GET_COMBINATIONFORMULA_OFFSET UNITYSDK_OFFSET(0xC98BB20)
#define MIAELNEJDNJ_SET_COMBINATIONFORMULA_OFFSET UNITYSDK_OFFSET(0xC98BB30)
#define MIAELNEJDNJ_GET_STARLEVELS_OFFSET UNITYSDK_OFFSET(0xC98BB40)
#define MIAELNEJDNJ_SET_STARLEVELS_OFFSET UNITYSDK_OFFSET(0xC98BB50)
#define MIAELNEJDNJ_GET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0xC98BB60)
#define MIAELNEJDNJ_SET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0xC98BB70)
#define MIAELNEJDNJ_GET_DEPLOYVOICES_OFFSET UNITYSDK_OFFSET(0xC98BB80)
#define MIAELNEJDNJ_SET_DEPLOYVOICES_OFFSET UNITYSDK_OFFSET(0xC98BB90)
#define MIAELNEJDNJ_GET_SELECTVOICES_OFFSET UNITYSDK_OFFSET(0xC98BBA0)
#define MIAELNEJDNJ_SET_SELECTVOICES_OFFSET UNITYSDK_OFFSET(0xC98BBB0)
#define MIAELNEJDNJ_GET_ISNEWLYUNLOCKED_OFFSET UNITYSDK_OFFSET(0xC98BBC0)
#define MIAELNEJDNJ_SET_ISNEWLYUNLOCKED_OFFSET UNITYSDK_OFFSET(0xC98BBD0)
#define MIAELNEJDNJ_DHPMMCMCCPB_OFFSET UNITYSDK_OFFSET(0xC98BBE0)
#define MIAELNEJDNJ_BPHHJBNAIKL_OFFSET UNITYSDK_OFFSET(0xC98BC30)
#define MIAELNEJDNJ_GEOBGLCDGIJ_OFFSET UNITYSDK_OFFSET(0xC98BC80)
#define MIAELNEJDNJ_BGJIEPAMDMH_OFFSET UNITYSDK_OFFSET(0xC98BDF0)
#define MIAELNEJDNJ_FPEIBEHCIDH_OFFSET UNITYSDK_OFFSET(0xC98BE60)
#define MIAELNEJDNJ_CNMHDHOFBGJ_OFFSET UNITYSDK_OFFSET(0xC98BFF0)
#define MIAELNEJDNJ_INFKOIPPBKC_OFFSET UNITYSDK_OFFSET(0xC98C030)
#define MIAELNEJDNJ_ICKFDCLGKBM_OFFSET UNITYSDK_OFFSET(0xC98C080)
#define MIAELNEJDNJ_HIMLDFNJMPP_OFFSET UNITYSDK_OFFSET(0xC98C0C0)

namespace offsets {
struct MIAELNEJDNJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87658u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DeployVoices_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SelectVoices_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ImagePath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CombinationFormula_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_StarLevels_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_SkillID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Cost_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_IsSpecial_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_IsNewlyUnlocked_k_u_BackingField = 0x55u;
    static constexpr ::std::size_t kField_m_Order_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_CoolDown_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_UnlockLevel_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_UnlockDescription_k_u_BackingField = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC98BDE0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xC98B9F0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xC98BA00u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xC98BA10u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xC98BA20u;
    static constexpr ::std::uintptr_t kRva_set_ImagePath = 0xC98BA30u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xC98BA40u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xC98BA50u;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xC98BA60u;
    static constexpr ::std::uintptr_t kRva_set_SkillID = 0xC98BA70u;
    static constexpr ::std::uintptr_t kRva_get_Cost = 0xC98BA80u;
    static constexpr ::std::uintptr_t kRva_set_Cost = 0xC98BA90u;
    static constexpr ::std::uintptr_t kRva_get_CoolDown = 0xC98BAA0u;
    static constexpr ::std::uintptr_t kRva_set_CoolDown = 0xC98BAB0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockLevel = 0xC98BAC0u;
    static constexpr ::std::uintptr_t kRva_set_UnlockLevel = 0xC98BAD0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockDescription = 0xC98BAE0u;
    static constexpr ::std::uintptr_t kRva_set_UnlockDescription = 0xC98BAF0u;
    static constexpr ::std::uintptr_t kRva_get_Order = 0xC98BB00u;
    static constexpr ::std::uintptr_t kRva_set_Order = 0xC98BB10u;
    static constexpr ::std::uintptr_t kRva_get_CombinationFormula = 0xC98BB20u;
    static constexpr ::std::uintptr_t kRva_set_CombinationFormula = 0xC98BB30u;
    static constexpr ::std::uintptr_t kRva_get_StarLevels = 0xC98BB40u;
    static constexpr ::std::uintptr_t kRva_set_StarLevels = 0xC98BB50u;
    static constexpr ::std::uintptr_t kRva_get_IsSpecial = 0xC98BB60u;
    static constexpr ::std::uintptr_t kRva_set_IsSpecial = 0xC98BB70u;
    static constexpr ::std::uintptr_t kRva_get_DeployVoices = 0xC98BB80u;
    static constexpr ::std::uintptr_t kRva_set_DeployVoices = 0xC98BB90u;
    static constexpr ::std::uintptr_t kRva_get_SelectVoices = 0xC98BBA0u;
    static constexpr ::std::uintptr_t kRva_set_SelectVoices = 0xC98BBB0u;
    static constexpr ::std::uintptr_t kRva_get_IsNewlyUnlocked = 0xC98BBC0u;
    static constexpr ::std::uintptr_t kRva_set_IsNewlyUnlocked = 0xC98BBD0u;
    static constexpr ::std::uintptr_t kRva_DHPMMCMCCPB = 0xC98BBE0u;
    static constexpr ::std::uintptr_t kRva_BPHHJBNAIKL = 0xC98BC30u;
    static constexpr ::std::uintptr_t kRva_GEOBGLCDGIJ = 0xC98BC80u;
    static constexpr ::std::uintptr_t kRva_BGJIEPAMDMH = 0xC98BDF0u;
    static constexpr ::std::uintptr_t kRva_FPEIBEHCIDH = 0xC98BE60u;
    static constexpr ::std::uintptr_t kRva_CNMHDHOFBGJ = 0xC98BFF0u;
    static constexpr ::std::uintptr_t kRva_INFKOIPPBKC = 0xC98C030u;
    static constexpr ::std::uintptr_t kRva_ICKFDCLGKBM = 0xC98C080u;
    static constexpr ::std::uintptr_t kRva_HIMLDFNJMPP = 0xC98C0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIAELNEJDNJ_TypeDefinitionIndex = 87658u;
#pragma pack(push, 1)
class MIAELNEJDNJ : public ::Il2CppObject {
public:
    ::Il2CppObject* m_DeployVoices_k_u_BackingField; // 0x10
    ::Il2CppObject* m_SelectVoices_k_u_BackingField; // 0x18
    ::System::String* m_ImagePath_k_u_BackingField; // 0x20
    ::LBMMLEBACJL* m_CombinationFormula_k_u_BackingField; // 0x28
    ::Il2CppObject* m_StarLevels_k_u_BackingField; // 0x30
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x38
    ::System::UInt32 m_SkillID_k_u_BackingField; // 0x48
    ::System::UInt32 m_Cost_k_u_BackingField; // 0x4C
    ::RPG::GameCore::BangbooType m_Type_k_u_BackingField; // 0x50
    ::System::Boolean m_IsSpecial_k_u_BackingField; // 0x54
    ::System::Boolean m_IsNewlyUnlocked_k_u_BackingField; // 0x55
    ::std::uint8_t _pad_0x56[0x2];
    ::System::UInt32 m_Order_k_u_BackingField; // 0x58
    ::System::Single m_CoolDown_k_u_BackingField; // 0x5C
    ::System::UInt32 m_ID_k_u_BackingField; // 0x60
    ::System::UInt32 m_UnlockLevel_k_u_BackingField; // 0x64
    ::RPG::Client::TextID m_UnlockDescription_k_u_BackingField; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC98BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xC98B9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xC98BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xC98BA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xC98BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ImagePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ImagePath { static constexpr ::std::uintptr_t rva = 0xC98BA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ImagePath"; using Fn = Fn_set_ImagePath; };
    ::System::Void set_ImagePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_SET_IMAGEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_SET_IMAGEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::BangbooType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xC98BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::BangbooType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::GameCore::BangbooType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xC98BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::GameCore::BangbooType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xC98BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SkillID { static constexpr ::std::uintptr_t rva = 0xC98BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillID"; using Fn = Fn_set_SkillID; };
    ::System::Void set_SkillID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_SET_SKILLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_SET_SKILLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Cost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cost { static constexpr ::std::uintptr_t rva = 0xC98BA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cost"; using Fn = Fn_get_Cost; };
    ::System::UInt32 get_Cost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_GET_COST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_GET_COST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Cost = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Cost { static constexpr ::std::uintptr_t rva = 0xC98BA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Cost"; using Fn = Fn_set_Cost; };
    ::System::Void set_Cost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_SET_COST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_SET_COST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoolDown = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoolDown { static constexpr ::std::uintptr_t rva = 0xC98BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoolDown"; using Fn = Fn_get_CoolDown; };
    ::System::Single get_CoolDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_GET_COOLDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_GET_COOLDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CoolDown = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CoolDown { static constexpr ::std::uintptr_t rva = 0xC98BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoolDown"; using Fn = Fn_set_CoolDown; };
    ::System::Void set_CoolDown(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_SET_COOLDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_SET_COOLDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockLevel { static constexpr ::std::uintptr_t rva = 0xC98BAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockLevel"; using Fn = Fn_get_UnlockLevel; };
    ::System::UInt32 get_UnlockLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_GET_UNLOCKLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_GET_UNLOCKLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnlockLevel { static constexpr ::std::uintptr_t rva = 0xC98BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockLevel"; using Fn = Fn_set_UnlockLevel; };
    ::System::Void set_UnlockLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_SET_UNLOCKLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_SET_UNLOCKLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockDescription = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockDescription { static constexpr ::std::uintptr_t rva = 0xC98BAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockDescription"; using Fn = Fn_get_UnlockDescription; };
    ::RPG::Client::TextID get_UnlockDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_GET_UNLOCKDESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_GET_UNLOCKDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockDescription = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_UnlockDescription { static constexpr ::std::uintptr_t rva = 0xC98BAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockDescription"; using Fn = Fn_set_UnlockDescription; };
    ::System::Void set_UnlockDescription(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_SET_UNLOCKDESCRIPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_SET_UNLOCKDESCRIPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Order = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Order { static constexpr ::std::uintptr_t rva = 0xC98BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Order"; using Fn = Fn_get_Order; };
    ::System::UInt32 get_Order(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_GET_ORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_GET_ORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Order = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Order { static constexpr ::std::uintptr_t rva = 0xC98BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Order"; using Fn = Fn_set_Order; };
    ::System::Void set_Order(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_SET_ORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_SET_ORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CombinationFormula = ::LBMMLEBACJL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CombinationFormula { static constexpr ::std::uintptr_t rva = 0xC98BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CombinationFormula"; using Fn = Fn_get_CombinationFormula; };
    ::LBMMLEBACJL* get_CombinationFormula(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_GET_COMBINATIONFORMULA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LBMMLEBACJL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_GET_COMBINATIONFORMULA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CombinationFormula = ::System::Void (*)(void*, ::LBMMLEBACJL*, const ::MethodInfo*);
    struct Hook_set_CombinationFormula { static constexpr ::std::uintptr_t rva = 0xC98BB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CombinationFormula"; using Fn = Fn_set_CombinationFormula; };
    ::System::Void set_CombinationFormula(::LBMMLEBACJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_SET_COMBINATIONFORMULA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBMMLEBACJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_SET_COMBINATIONFORMULA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StarLevels = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StarLevels { static constexpr ::std::uintptr_t rva = 0xC98BB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StarLevels"; using Fn = Fn_get_StarLevels; };
    ::Il2CppObject* get_StarLevels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_GET_STARLEVELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_GET_STARLEVELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StarLevels = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_StarLevels { static constexpr ::std::uintptr_t rva = 0xC98BB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StarLevels"; using Fn = Fn_set_StarLevels; };
    ::System::Void set_StarLevels(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_SET_STARLEVELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_SET_STARLEVELS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSpecial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSpecial { static constexpr ::std::uintptr_t rva = 0xC98BB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSpecial"; using Fn = Fn_get_IsSpecial; };
    ::System::Boolean get_IsSpecial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_GET_ISSPECIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_GET_ISSPECIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSpecial = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSpecial { static constexpr ::std::uintptr_t rva = 0xC98BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSpecial"; using Fn = Fn_set_IsSpecial; };
    ::System::Void set_IsSpecial(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_SET_ISSPECIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_SET_ISSPECIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeployVoices = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeployVoices { static constexpr ::std::uintptr_t rva = 0xC98BB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeployVoices"; using Fn = Fn_get_DeployVoices; };
    ::Il2CppObject* get_DeployVoices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_GET_DEPLOYVOICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_GET_DEPLOYVOICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeployVoices = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_DeployVoices { static constexpr ::std::uintptr_t rva = 0xC98BB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeployVoices"; using Fn = Fn_set_DeployVoices; };
    ::System::Void set_DeployVoices(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_SET_DEPLOYVOICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_SET_DEPLOYVOICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectVoices = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectVoices { static constexpr ::std::uintptr_t rva = 0xC98BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectVoices"; using Fn = Fn_get_SelectVoices; };
    ::Il2CppObject* get_SelectVoices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_GET_SELECTVOICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_GET_SELECTVOICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectVoices = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_SelectVoices { static constexpr ::std::uintptr_t rva = 0xC98BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectVoices"; using Fn = Fn_set_SelectVoices; };
    ::System::Void set_SelectVoices(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_SET_SELECTVOICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_SET_SELECTVOICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNewlyUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNewlyUnlocked { static constexpr ::std::uintptr_t rva = 0xC98BBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNewlyUnlocked"; using Fn = Fn_get_IsNewlyUnlocked; };
    ::System::Boolean get_IsNewlyUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_GET_ISNEWLYUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_GET_ISNEWLYUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNewlyUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNewlyUnlocked { static constexpr ::std::uintptr_t rva = 0xC98BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNewlyUnlocked"; using Fn = Fn_set_IsNewlyUnlocked; };
    ::System::Void set_IsNewlyUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_SET_ISNEWLYUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_SET_ISNEWLYUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHPMMCMCCPB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DHPMMCMCCPB { static constexpr ::std::uintptr_t rva = 0xC98BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHPMMCMCCPB"; using Fn = Fn_DHPMMCMCCPB; };
    ::System::Boolean DHPMMCMCCPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_DHPMMCMCCPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_DHPMMCMCCPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPHHJBNAIKL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BPHHJBNAIKL { static constexpr ::std::uintptr_t rva = 0xC98BC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPHHJBNAIKL"; using Fn = Fn_BPHHJBNAIKL; };
    ::System::Boolean BPHHJBNAIKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_BPHHJBNAIKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_BPHHJBNAIKL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GEOBGLCDGIJ = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GEOBGLCDGIJ { static constexpr ::std::uintptr_t rva = 0xC98BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEOBGLCDGIJ"; using Fn = Fn_GEOBGLCDGIJ; };
    ::System::Int32 GEOBGLCDGIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_GEOBGLCDGIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_GEOBGLCDGIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BGJIEPAMDMH = ::System::Int32 (*)(::MIAELNEJDNJ*, ::MIAELNEJDNJ*, const ::MethodInfo*);
    struct Hook_BGJIEPAMDMH { static constexpr ::std::uintptr_t rva = 0xC98BDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGJIEPAMDMH"; using Fn = Fn_BGJIEPAMDMH; };
    static ::System::Int32 BGJIEPAMDMH(::MIAELNEJDNJ* a1, ::MIAELNEJDNJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_BGJIEPAMDMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::MIAELNEJDNJ*, ::MIAELNEJDNJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_BGJIEPAMDMH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FPEIBEHCIDH = ::OLKJBFBOMBI* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FPEIBEHCIDH { static constexpr ::std::uintptr_t rva = 0xC98BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPEIBEHCIDH"; using Fn = Fn_FPEIBEHCIDH; };
    ::OLKJBFBOMBI* FPEIBEHCIDH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_FPEIBEHCIDH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OLKJBFBOMBI* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_FPEIBEHCIDH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNMHDHOFBGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNMHDHOFBGJ { static constexpr ::std::uintptr_t rva = 0xC98BFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNMHDHOFBGJ"; using Fn = Fn_CNMHDHOFBGJ; };
    ::System::Void CNMHDHOFBGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_CNMHDHOFBGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_CNMHDHOFBGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INFKOIPPBKC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_INFKOIPPBKC { static constexpr ::std::uintptr_t rva = 0xC98C030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INFKOIPPBKC"; using Fn = Fn_INFKOIPPBKC; };
    ::System::Boolean INFKOIPPBKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_INFKOIPPBKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_INFKOIPPBKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ICKFDCLGKBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ICKFDCLGKBM { static constexpr ::std::uintptr_t rva = 0xC98C080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICKFDCLGKBM"; using Fn = Fn_ICKFDCLGKBM; };
    ::System::Void ICKFDCLGKBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_ICKFDCLGKBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_ICKFDCLGKBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIMLDFNJMPP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIMLDFNJMPP { static constexpr ::std::uintptr_t rva = 0xC98C0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIMLDFNJMPP"; using Fn = Fn_HIMLDFNJMPP; };
    ::System::UInt32 HIMLDFNJMPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIAELNEJDNJ_HIMLDFNJMPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIAELNEJDNJ_HIMLDFNJMPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIAELNEJDNJ) == 0x78, "MIAELNEJDNJ size mismatch");
static_assert(offsetof(MIAELNEJDNJ, m_DeployVoices_k_u_BackingField) == 0x10, "MIAELNEJDNJ.m_DeployVoices_k_u_BackingField offset mismatch");
static_assert(offsetof(MIAELNEJDNJ, m_SelectVoices_k_u_BackingField) == 0x18, "MIAELNEJDNJ.m_SelectVoices_k_u_BackingField offset mismatch");
static_assert(offsetof(MIAELNEJDNJ, m_ImagePath_k_u_BackingField) == 0x20, "MIAELNEJDNJ.m_ImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(MIAELNEJDNJ, m_CombinationFormula_k_u_BackingField) == 0x28, "MIAELNEJDNJ.m_CombinationFormula_k_u_BackingField offset mismatch");
static_assert(offsetof(MIAELNEJDNJ, m_StarLevels_k_u_BackingField) == 0x30, "MIAELNEJDNJ.m_StarLevels_k_u_BackingField offset mismatch");
static_assert(offsetof(MIAELNEJDNJ, m_Name_k_u_BackingField) == 0x38, "MIAELNEJDNJ.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(MIAELNEJDNJ, m_SkillID_k_u_BackingField) == 0x48, "MIAELNEJDNJ.m_SkillID_k_u_BackingField offset mismatch");
static_assert(offsetof(MIAELNEJDNJ, m_Cost_k_u_BackingField) == 0x4C, "MIAELNEJDNJ.m_Cost_k_u_BackingField offset mismatch");
static_assert(offsetof(MIAELNEJDNJ, m_Type_k_u_BackingField) == 0x50, "MIAELNEJDNJ.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(MIAELNEJDNJ, m_IsSpecial_k_u_BackingField) == 0x54, "MIAELNEJDNJ.m_IsSpecial_k_u_BackingField offset mismatch");
static_assert(offsetof(MIAELNEJDNJ, m_IsNewlyUnlocked_k_u_BackingField) == 0x55, "MIAELNEJDNJ.m_IsNewlyUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(MIAELNEJDNJ, m_Order_k_u_BackingField) == 0x58, "MIAELNEJDNJ.m_Order_k_u_BackingField offset mismatch");
static_assert(offsetof(MIAELNEJDNJ, m_CoolDown_k_u_BackingField) == 0x5C, "MIAELNEJDNJ.m_CoolDown_k_u_BackingField offset mismatch");
static_assert(offsetof(MIAELNEJDNJ, m_ID_k_u_BackingField) == 0x60, "MIAELNEJDNJ.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(MIAELNEJDNJ, m_UnlockLevel_k_u_BackingField) == 0x64, "MIAELNEJDNJ.m_UnlockLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(MIAELNEJDNJ, m_UnlockDescription_k_u_BackingField) == 0x68, "MIAELNEJDNJ.m_UnlockDescription_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
