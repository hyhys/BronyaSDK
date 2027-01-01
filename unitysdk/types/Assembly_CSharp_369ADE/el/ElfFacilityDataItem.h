#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ELFFACILITYDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE0E66E0)
#define RPG_CLIENT_ELFFACILITYDATAITEM_SYNC_OFFSET UNITYSDK_OFFSET(0xE0E66F0)
#define RPG_CLIENT_ELFFACILITYDATAITEM_GET_ID_OFFSET UNITYSDK_OFFSET(0xE0E6780)
#define RPG_CLIENT_ELFFACILITYDATAITEM_SET_ID_OFFSET UNITYSDK_OFFSET(0xE0E6790)
#define RPG_CLIENT_ELFFACILITYDATAITEM_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xE0E67A0)
#define RPG_CLIENT_ELFFACILITYDATAITEM_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xE0E67B0)
#define RPG_CLIENT_ELFFACILITYDATAITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE0E67C0)
#define RPG_CLIENT_ELFFACILITYDATAITEM_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xE0E6820)
#define RPG_CLIENT_ELFFACILITYDATAITEM_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE0E68C0)
#define RPG_CLIENT_ELFFACILITYDATAITEM_GET_UNLOCKIDLIST_OFFSET UNITYSDK_OFFSET(0xE0E6980)
#define RPG_CLIENT_ELFFACILITYDATAITEM_GET_UNLOCKPROGRESSID_OFFSET UNITYSDK_OFFSET(0xE0E6A20)
#define RPG_CLIENT_ELFFACILITYDATAITEM_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE0E6CC0)
#define RPG_CLIENT_ELFFACILITYDATAITEM_GET_ISPURCHASED_OFFSET UNITYSDK_OFFSET(0xE0E6E00)
#define RPG_CLIENT_ELFFACILITYDATAITEM_GET_ISMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xE0E6E50)
#define RPG_CLIENT_ELFFACILITYDATAITEM_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xE0E6EC0)
#define RPG_CLIENT_ELFFACILITYDATAITEM_GET_CANLEVELUP_OFFSET UNITYSDK_OFFSET(0xE0E7090)
#define RPG_CLIENT_ELFFACILITYDATAITEM_GET_UPGRADEPRICE_OFFSET UNITYSDK_OFFSET(0xE0E7220)
#define RPG_CLIENT_ELFFACILITYDATAITEM_GET_UNLOCKMETHODDESC_OFFSET UNITYSDK_OFFSET(0xE0E72A0)
#define RPG_CLIENT_ELFFACILITYDATAITEM_GET_CURABILITYDESC_OFFSET UNITYSDK_OFFSET(0xE0E7450)
#define RPG_CLIENT_ELFFACILITYDATAITEM_GET_ABILITYLIST_OFFSET UNITYSDK_OFFSET(0xE0E7660)
#define RPG_CLIENT_ELFFACILITYDATAITEM_GET_CANUPGRADE_OFFSET UNITYSDK_OFFSET(0xE0E7840)
#define RPG_CLIENT_ELFFACILITYDATAITEM_GET_NEXTABILITYDESC_OFFSET UNITYSDK_OFFSET(0xE0E79C0)
#define RPG_CLIENT_ELFFACILITYDATAITEM_GET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0xE0E7C10)
#define RPG_CLIENT_ELFFACILITYDATAITEM_SET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0xE0E7C20)

namespace RPG::Client {
namespace offsets {
struct ElfFacilityDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66300u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsDirty_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_MaxLevel = 0x18u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0E66E0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE0E66F0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE0E6780u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE0E6790u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xE0E67A0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xE0E67B0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE0E67C0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xE0E6820u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE0E68C0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockIDList = 0xE0E6980u;
    static constexpr ::std::uintptr_t kRva_get_UnlockProgressID = 0xE0E6A20u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xE0E6CC0u;
    static constexpr ::std::uintptr_t kRva_get_IsPurchased = 0xE0E6E00u;
    static constexpr ::std::uintptr_t kRva_get_IsMaxLevel = 0xE0E6E50u;
    static constexpr ::std::uintptr_t kRva_get_MaxLevel = 0xE0E6EC0u;
    static constexpr ::std::uintptr_t kRva_get_CanLevelUp = 0xE0E7090u;
    static constexpr ::std::uintptr_t kRva_get_UpgradePrice = 0xE0E7220u;
    static constexpr ::std::uintptr_t kRva_get_UnlockMethodDesc = 0xE0E72A0u;
    static constexpr ::std::uintptr_t kRva_get_CurAbilityDesc = 0xE0E7450u;
    static constexpr ::std::uintptr_t kRva_get_AbilityList = 0xE0E7660u;
    static constexpr ::std::uintptr_t kRva_get_CanUpgrade = 0xE0E7840u;
    static constexpr ::std::uintptr_t kRva_get_NextAbilityDesc = 0xE0E79C0u;
    static constexpr ::std::uintptr_t kRva_get_IsDirty = 0xE0E7C10u;
    static constexpr ::std::uintptr_t kRva_set_IsDirty = 0xE0E7C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfFacilityDataItem_TypeDefinitionIndex = 66300u;
#pragma pack(push, 1)
class ElfFacilityDataItem : public ::Il2CppObject {
public:
    ::System::Boolean m_IsDirty_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 m_ID_k_u_BackingField; // 0x14
    ::System::UInt32 m_MaxLevel; // 0x18
    ::System::UInt32 m_Level_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0E66E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::GHFEKEGEFAC*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE0E66F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::GHFEKEGEFAC* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYDATAITEM_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHFEKEGEFAC*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYDATAITEM_SYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE0E6780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYDATAITEM_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYDATAITEM_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE0E6790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYDATAITEM_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYDATAITEM_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xE0E67A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYDATAITEM_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYDATAITEM_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xE0E67B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYDATAITEM_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYDATAITEM_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RestaurantFacilityRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE0E67C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RestaurantFacilityRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYDATAITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RestaurantFacilityRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYDATAITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::RestaurantFacilityType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xE0E6820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::RestaurantFacilityType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYDATAITEM_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RestaurantFacilityType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYDATAITEM_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE0E68C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYDATAITEM_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYDATAITEM_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockIDList { static constexpr ::std::uintptr_t rva = 0xE0E6980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockIDList"; using Fn = Fn_get_UnlockIDList; };
    ::Il2CppArray<::System::UInt32>* get_UnlockIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYDATAITEM_GET_UNLOCKIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYDATAITEM_GET_UNLOCKIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockProgressID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockProgressID { static constexpr ::std::uintptr_t rva = 0xE0E6A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockProgressID"; using Fn = Fn_get_UnlockProgressID; };
    ::System::UInt32 get_UnlockProgressID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYDATAITEM_GET_UNLOCKPROGRESSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYDATAITEM_GET_UNLOCKPROGRESSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xE0E6CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYDATAITEM_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYDATAITEM_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPurchased = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPurchased { static constexpr ::std::uintptr_t rva = 0xE0E6E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPurchased"; using Fn = Fn_get_IsPurchased; };
    ::System::Boolean get_IsPurchased(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYDATAITEM_GET_ISPURCHASED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYDATAITEM_GET_ISPURCHASED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMaxLevel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMaxLevel { static constexpr ::std::uintptr_t rva = 0xE0E6E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMaxLevel"; using Fn = Fn_get_IsMaxLevel; };
    ::System::Boolean get_IsMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYDATAITEM_GET_ISMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYDATAITEM_GET_ISMAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLevel { static constexpr ::std::uintptr_t rva = 0xE0E6EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLevel"; using Fn = Fn_get_MaxLevel; };
    ::System::UInt32 get_MaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYDATAITEM_GET_MAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYDATAITEM_GET_MAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanLevelUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanLevelUp { static constexpr ::std::uintptr_t rva = 0xE0E7090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanLevelUp"; using Fn = Fn_get_CanLevelUp; };
    ::System::Boolean get_CanLevelUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYDATAITEM_GET_CANLEVELUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYDATAITEM_GET_CANLEVELUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UpgradePrice = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpgradePrice { static constexpr ::std::uintptr_t rva = 0xE0E7220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpgradePrice"; using Fn = Fn_get_UpgradePrice; };
    ::System::UInt32 get_UpgradePrice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYDATAITEM_GET_UPGRADEPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYDATAITEM_GET_UPGRADEPRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockMethodDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockMethodDesc { static constexpr ::std::uintptr_t rva = 0xE0E72A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockMethodDesc"; using Fn = Fn_get_UnlockMethodDesc; };
    ::RPG::Client::TextID get_UnlockMethodDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYDATAITEM_GET_UNLOCKMETHODDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYDATAITEM_GET_UNLOCKMETHODDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurAbilityDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurAbilityDesc { static constexpr ::std::uintptr_t rva = 0xE0E7450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurAbilityDesc"; using Fn = Fn_get_CurAbilityDesc; };
    ::System::String* get_CurAbilityDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYDATAITEM_GET_CURABILITYDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYDATAITEM_GET_CURABILITYDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AbilityList = ::Il2CppList<::RPG::GameCore::RestaurantAbilityConfigRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbilityList { static constexpr ::std::uintptr_t rva = 0xE0E7660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbilityList"; using Fn = Fn_get_AbilityList; };
    ::Il2CppList<::RPG::GameCore::RestaurantAbilityConfigRow*>* get_AbilityList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYDATAITEM_GET_ABILITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::RestaurantAbilityConfigRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYDATAITEM_GET_ABILITYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanUpgrade = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanUpgrade { static constexpr ::std::uintptr_t rva = 0xE0E7840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanUpgrade"; using Fn = Fn_get_CanUpgrade; };
    ::System::Boolean get_CanUpgrade(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYDATAITEM_GET_CANUPGRADE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYDATAITEM_GET_CANUPGRADE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextAbilityDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextAbilityDesc { static constexpr ::std::uintptr_t rva = 0xE0E79C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextAbilityDesc"; using Fn = Fn_get_NextAbilityDesc; };
    ::System::String* get_NextAbilityDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYDATAITEM_GET_NEXTABILITYDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYDATAITEM_GET_NEXTABILITYDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDirty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDirty { static constexpr ::std::uintptr_t rva = 0xE0E7C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDirty"; using Fn = Fn_get_IsDirty; };
    ::System::Boolean get_IsDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYDATAITEM_GET_ISDIRTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYDATAITEM_GET_ISDIRTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDirty = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDirty { static constexpr ::std::uintptr_t rva = 0xE0E7C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDirty"; using Fn = Fn_set_IsDirty; };
    ::System::Void set_IsDirty(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYDATAITEM_SET_ISDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYDATAITEM_SET_ISDIRTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfFacilityDataItem) == 0x20, "ElfFacilityDataItem size mismatch");
static_assert(offsetof(ElfFacilityDataItem, m_IsDirty_k_u_BackingField) == 0x10, "ElfFacilityDataItem.m_IsDirty_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfFacilityDataItem, m_ID_k_u_BackingField) == 0x14, "ElfFacilityDataItem.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfFacilityDataItem, m_MaxLevel) == 0x18, "ElfFacilityDataItem.m_MaxLevel offset mismatch");
static_assert(offsetof(ElfFacilityDataItem, m_Level_k_u_BackingField) == 0x1C, "ElfFacilityDataItem.m_Level_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
