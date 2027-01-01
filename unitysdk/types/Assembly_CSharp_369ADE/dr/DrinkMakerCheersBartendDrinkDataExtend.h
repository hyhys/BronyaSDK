#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_CTOR_OFFSET UNITYSDK_OFFSET(0xE03FB10)
#define RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_ISPOSITIVEDRINK_OFFSET UNITYSDK_OFFSET(0xE040A80)
#define RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_SET_ISPOSITIVEDRINK_OFFSET UNITYSDK_OFFSET(0xE040A90)
#define RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_DRINKID_OFFSET UNITYSDK_OFFSET(0xE039710)
#define RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xE040AA0)
#define RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0xE040AB0)
#define RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_DRINKNAME_OFFSET UNITYSDK_OFFSET(0xE040AC0)
#define RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_DRINKNAMETEXTJOINID_OFFSET UNITYSDK_OFFSET(0xE040BB0)
#define RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_HASGIVECUSTOMDRINKNAME_OFFSET UNITYSDK_OFFSET(0xE03F0C0)
#define RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_DRINKDESC_OFFSET UNITYSDK_OFFSET(0xE040C00)
#define RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_DRINKTAGNAME_OFFSET UNITYSDK_OFFSET(0xE040C70)
#define RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_DRINKICONPATH_OFFSET UNITYSDK_OFFSET(0xE040CE0)
#define RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_DRINKPREFABPATH_OFFSET UNITYSDK_OFFSET(0xE040D30)
#define RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE040D80)
#define RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_HASMAKEDRINK_OFFSET UNITYSDK_OFFSET(0xE040F30)
#define RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_TAGCOMBINATIONS_OFFSET UNITYSDK_OFFSET(0xE0410C0)
#define RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_MODE_OFFSET UNITYSDK_OFFSET(0xE041110)
#define RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_MADEDRINKDATA_OFFSET UNITYSDK_OFFSET(0xE041160)
#define RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_DRINKREQUESTTIPS_OFFSET UNITYSDK_OFFSET(0xE041250)
#define RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_TABOOTEXT_OFFSET UNITYSDK_OFFSET(0xE0412C0)

namespace RPG::Client {
namespace offsets {
struct DrinkMakerCheersBartendDrinkDataExtend_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66241u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DrinkConfigRow = 0x10u;
    static constexpr ::std::size_t kField_m_GroupId_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsPositiveDrink_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE03FB10u;
    static constexpr ::std::uintptr_t kRva_get_IsPositiveDrink = 0xE040A80u;
    static constexpr ::std::uintptr_t kRva_set_IsPositiveDrink = 0xE040A90u;
    static constexpr ::std::uintptr_t kRva_get_DrinkId = 0xE039710u;
    static constexpr ::std::uintptr_t kRva_get_GroupId = 0xE040AA0u;
    static constexpr ::std::uintptr_t kRva_set_GroupId = 0xE040AB0u;
    static constexpr ::std::uintptr_t kRva_get_DrinkName = 0xE040AC0u;
    static constexpr ::std::uintptr_t kRva_get_DrinkNameTextJoinId = 0xE040BB0u;
    static constexpr ::std::uintptr_t kRva_get_HasGiveCustomDrinkName = 0xE03F0C0u;
    static constexpr ::std::uintptr_t kRva_get_DrinkDesc = 0xE040C00u;
    static constexpr ::std::uintptr_t kRva_get_DrinkTagName = 0xE040C70u;
    static constexpr ::std::uintptr_t kRva_get_DrinkIconPath = 0xE040CE0u;
    static constexpr ::std::uintptr_t kRva_get_DrinkPrefabPath = 0xE040D30u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xE040D80u;
    static constexpr ::std::uintptr_t kRva_get_HasMakeDrink = 0xE040F30u;
    static constexpr ::std::uintptr_t kRva_get_TagCombinations = 0xE0410C0u;
    static constexpr ::std::uintptr_t kRva_get_Mode = 0xE041110u;
    static constexpr ::std::uintptr_t kRva_get_MadeDrinkData = 0xE041160u;
    static constexpr ::std::uintptr_t kRva_get_DrinkRequestTips = 0xE041250u;
    static constexpr ::std::uintptr_t kRva_get_TabooText = 0xE0412C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerCheersBartendDrinkDataExtend_TypeDefinitionIndex = 66241u;
#pragma pack(push, 1)
class DrinkMakerCheersBartendDrinkDataExtend : public ::Il2CppObject {
public:
    ::RPG::GameCore::DrinkMakerCheersConfigRow* m_DrinkConfigRow; // 0x10
    ::System::UInt32 m_GroupId_k_u_BackingField; // 0x18
    ::System::Boolean m_IsPositiveDrink_k_u_BackingField; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE03FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPositiveDrink = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPositiveDrink { static constexpr ::std::uintptr_t rva = 0xE040A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPositiveDrink"; using Fn = Fn_get_IsPositiveDrink; };
    ::System::Boolean get_IsPositiveDrink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_ISPOSITIVEDRINK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_ISPOSITIVEDRINK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPositiveDrink = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPositiveDrink { static constexpr ::std::uintptr_t rva = 0xE040A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPositiveDrink"; using Fn = Fn_set_IsPositiveDrink; };
    ::System::Void set_IsPositiveDrink(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_SET_ISPOSITIVEDRINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_SET_ISPOSITIVEDRINK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DrinkId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrinkId { static constexpr ::std::uintptr_t rva = 0xE039710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DrinkId"; using Fn = Fn_get_DrinkId; };
    ::System::UInt32 get_DrinkId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_DRINKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_DRINKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupId { static constexpr ::std::uintptr_t rva = 0xE040AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupId"; using Fn = Fn_get_GroupId; };
    ::System::UInt32 get_GroupId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupId { static constexpr ::std::uintptr_t rva = 0xE040AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupId"; using Fn = Fn_set_GroupId; };
    ::System::Void set_GroupId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DrinkName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrinkName { static constexpr ::std::uintptr_t rva = 0xE040AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DrinkName"; using Fn = Fn_get_DrinkName; };
    ::System::String* get_DrinkName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_DRINKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_DRINKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DrinkNameTextJoinId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrinkNameTextJoinId { static constexpr ::std::uintptr_t rva = 0xE040BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DrinkNameTextJoinId"; using Fn = Fn_get_DrinkNameTextJoinId; };
    ::System::UInt32 get_DrinkNameTextJoinId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_DRINKNAMETEXTJOINID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_DRINKNAMETEXTJOINID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasGiveCustomDrinkName = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasGiveCustomDrinkName { static constexpr ::std::uintptr_t rva = 0xE03F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasGiveCustomDrinkName"; using Fn = Fn_get_HasGiveCustomDrinkName; };
    ::System::Boolean get_HasGiveCustomDrinkName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_HASGIVECUSTOMDRINKNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_HASGIVECUSTOMDRINKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DrinkDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrinkDesc { static constexpr ::std::uintptr_t rva = 0xE040C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DrinkDesc"; using Fn = Fn_get_DrinkDesc; };
    ::RPG::Client::TextID get_DrinkDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_DRINKDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_DRINKDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DrinkTagName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrinkTagName { static constexpr ::std::uintptr_t rva = 0xE040C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DrinkTagName"; using Fn = Fn_get_DrinkTagName; };
    ::RPG::Client::TextID get_DrinkTagName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_DRINKTAGNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_DRINKTAGNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DrinkIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrinkIconPath { static constexpr ::std::uintptr_t rva = 0xE040CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DrinkIconPath"; using Fn = Fn_get_DrinkIconPath; };
    ::System::String* get_DrinkIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_DRINKICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_DRINKICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DrinkPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrinkPrefabPath { static constexpr ::std::uintptr_t rva = 0xE040D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DrinkPrefabPath"; using Fn = Fn_get_DrinkPrefabPath; };
    ::System::String* get_DrinkPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_DRINKPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_DRINKPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xE040D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasMakeDrink = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasMakeDrink { static constexpr ::std::uintptr_t rva = 0xE040F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasMakeDrink"; using Fn = Fn_get_HasMakeDrink; };
    ::System::Boolean get_HasMakeDrink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_HASMAKEDRINK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_HASMAKEDRINK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TagCombinations = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagCombinations { static constexpr ::std::uintptr_t rva = 0xE0410C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TagCombinations"; using Fn = Fn_get_TagCombinations; };
    ::Il2CppArray<::System::UInt32>* get_TagCombinations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_TAGCOMBINATIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_TAGCOMBINATIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Mode = ::RPG::GameCore::DrinkMakerRequestMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mode { static constexpr ::std::uintptr_t rva = 0xE041110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mode"; using Fn = Fn_get_Mode; };
    ::RPG::GameCore::DrinkMakerRequestMode get_Mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_MODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DrinkMakerRequestMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_MODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MadeDrinkData = ::RPG::Client::DrinkMakerCheersMadeDrinkData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MadeDrinkData { static constexpr ::std::uintptr_t rva = 0xE041160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MadeDrinkData"; using Fn = Fn_get_MadeDrinkData; };
    ::RPG::Client::DrinkMakerCheersMadeDrinkData* get_MadeDrinkData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_MADEDRINKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DrinkMakerCheersMadeDrinkData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_MADEDRINKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DrinkRequestTips = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrinkRequestTips { static constexpr ::std::uintptr_t rva = 0xE041250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DrinkRequestTips"; using Fn = Fn_get_DrinkRequestTips; };
    ::RPG::Client::TextID get_DrinkRequestTips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_DRINKREQUESTTIPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_DRINKREQUESTTIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TabooText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabooText { static constexpr ::std::uintptr_t rva = 0xE0412C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TabooText"; using Fn = Fn_get_TabooText; };
    ::RPG::Client::TextID get_TabooText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_TABOOTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSBARTENDDRINKDATAEXTEND_GET_TABOOTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerCheersBartendDrinkDataExtend) == 0x20, "DrinkMakerCheersBartendDrinkDataExtend size mismatch");
static_assert(offsetof(DrinkMakerCheersBartendDrinkDataExtend, m_DrinkConfigRow) == 0x10, "DrinkMakerCheersBartendDrinkDataExtend.m_DrinkConfigRow offset mismatch");
static_assert(offsetof(DrinkMakerCheersBartendDrinkDataExtend, m_GroupId_k_u_BackingField) == 0x18, "DrinkMakerCheersBartendDrinkDataExtend.m_GroupId_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerCheersBartendDrinkDataExtend, m_IsPositiveDrink_k_u_BackingField) == 0x1C, "DrinkMakerCheersBartendDrinkDataExtend.m_IsPositiveDrink_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
