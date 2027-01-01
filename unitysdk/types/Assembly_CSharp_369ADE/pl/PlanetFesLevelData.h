#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/System_Numerics_E3728E/BigInteger.h"

#define RPG_CLIENT_PLANETFESLEVELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEFA9800)
#define RPG_CLIENT_PLANETFESLEVELDATA_ITEMSORT_OFFSET UNITYSDK_OFFSET(0xEFA9C10)
#define RPG_CLIENT_PLANETFESLEVELDATA_GETQUESTSTATUS_OFFSET UNITYSDK_OFFSET(0xEFA9CE0)
#define RPG_CLIENT_PLANETFESLEVELDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xEFA9D90)
#define RPG_CLIENT_PLANETFESLEVELDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xEFA9DA0)
#define RPG_CLIENT_PLANETFESLEVELDATA_GET_COSTCOIN_OFFSET UNITYSDK_OFFSET(0xEFA9DB0)
#define RPG_CLIENT_PLANETFESLEVELDATA_SET_COSTCOIN_OFFSET UNITYSDK_OFFSET(0xEFA9DC0)
#define RPG_CLIENT_PLANETFESLEVELDATA_GET_GRANTCOIN_OFFSET UNITYSDK_OFFSET(0xEFA9DD0)
#define RPG_CLIENT_PLANETFESLEVELDATA_SET_GRANTCOIN_OFFSET UNITYSDK_OFFSET(0xEFA9DE0)
#define RPG_CLIENT_PLANETFESLEVELDATA_GET_BASICBUFFIDLIST_OFFSET UNITYSDK_OFFSET(0xEFA9DF0)
#define RPG_CLIENT_PLANETFESLEVELDATA_SET_BASICBUFFIDLIST_OFFSET UNITYSDK_OFFSET(0xEFA9E00)
#define RPG_CLIENT_PLANETFESLEVELDATA_GET_ENVBUFFIDLIST_OFFSET UNITYSDK_OFFSET(0xEFA9E10)
#define RPG_CLIENT_PLANETFESLEVELDATA_SET_ENVBUFFIDLIST_OFFSET UNITYSDK_OFFSET(0xEFA9E20)
#define RPG_CLIENT_PLANETFESLEVELDATA_GET_REWARDITEMLIST_OFFSET UNITYSDK_OFFSET(0xEFA9E30)
#define RPG_CLIENT_PLANETFESLEVELDATA_SET_REWARDITEMLIST_OFFSET UNITYSDK_OFFSET(0xEFA9E40)
#define RPG_CLIENT_PLANETFESLEVELDATA_GET_LEVELUNLOCKIDLIST_OFFSET UNITYSDK_OFFSET(0xEFA9E50)
#define RPG_CLIENT_PLANETFESLEVELDATA_SET_LEVELUNLOCKIDLIST_OFFSET UNITYSDK_OFFSET(0xEFA9E60)
#define RPG_CLIENT_PLANETFESLEVELDATA_GET_QUESTID_OFFSET UNITYSDK_OFFSET(0xEFA9E70)
#define RPG_CLIENT_PLANETFESLEVELDATA_SET_QUESTID_OFFSET UNITYSDK_OFFSET(0xEFA9E80)
#define RPG_CLIENT_PLANETFESLEVELDATA_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xEFA9E90)
#define RPG_CLIENT_PLANETFESLEVELDATA_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xEFA9EE0)
#define RPG_CLIENT_PLANETFESLEVELDATA_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xEFA9EF0)

namespace RPG::Client {
namespace offsets {
struct PlanetFesLevelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69731u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CostCoin_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_GrantCoin_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RewardItemList_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_LevelUnlockIDList_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_BasicBuffIDList_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_EnvBuffIDList_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Description_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_QuestID_k_u_BackingField = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFA9800u;
    static constexpr ::std::uintptr_t kRva_m_ItemSort = 0xEFA9C10u;
    static constexpr ::std::uintptr_t kRva_m_GetQuestStatus = 0xEFA9CE0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xEFA9D90u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xEFA9DA0u;
    static constexpr ::std::uintptr_t kRva_get_CostCoin = 0xEFA9DB0u;
    static constexpr ::std::uintptr_t kRva_set_CostCoin = 0xEFA9DC0u;
    static constexpr ::std::uintptr_t kRva_get_GrantCoin = 0xEFA9DD0u;
    static constexpr ::std::uintptr_t kRva_set_GrantCoin = 0xEFA9DE0u;
    static constexpr ::std::uintptr_t kRva_get_BasicBuffIDList = 0xEFA9DF0u;
    static constexpr ::std::uintptr_t kRva_set_BasicBuffIDList = 0xEFA9E00u;
    static constexpr ::std::uintptr_t kRva_get_EnvBuffIDList = 0xEFA9E10u;
    static constexpr ::std::uintptr_t kRva_set_EnvBuffIDList = 0xEFA9E20u;
    static constexpr ::std::uintptr_t kRva_get_RewardItemList = 0xEFA9E30u;
    static constexpr ::std::uintptr_t kRva_set_RewardItemList = 0xEFA9E40u;
    static constexpr ::std::uintptr_t kRva_get_LevelUnlockIDList = 0xEFA9E50u;
    static constexpr ::std::uintptr_t kRva_set_LevelUnlockIDList = 0xEFA9E60u;
    static constexpr ::std::uintptr_t kRva_get_QuestID = 0xEFA9E70u;
    static constexpr ::std::uintptr_t kRva_set_QuestID = 0xEFA9E80u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xEFA9E90u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0xEFA9EE0u;
    static constexpr ::std::uintptr_t kRva_set_Description = 0xEFA9EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesLevelData_TypeDefinitionIndex = 69731u;
#pragma pack(push, 1)
class PlanetFesLevelData : public ::Il2CppObject {
public:
    ::System::Numerics::BigInteger m_CostCoin_k_u_BackingField; // 0x10
    ::System::Numerics::BigInteger m_GrantCoin_k_u_BackingField; // 0x20
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* m_RewardItemList_k_u_BackingField; // 0x30
    ::Il2CppList<::System::UInt32>* m_LevelUnlockIDList_k_u_BackingField; // 0x38
    ::Il2CppList<::System::UInt32>* m_BasicBuffIDList_k_u_BackingField; // 0x40
    ::Il2CppList<::System::UInt32>* m_EnvBuffIDList_k_u_BackingField; // 0x48
    ::RPG::Client::TextID m_Description_k_u_BackingField; // 0x50
    ::System::UInt32 m_Level_k_u_BackingField; // 0x60
    ::System::UInt32 m_QuestID_k_u_BackingField; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFA9800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLEVELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLEVELDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ItemSort = ::System::Int32 (*)(void*, ::RPG::Client::ItemDisplayData*, ::RPG::Client::ItemDisplayData*, const ::MethodInfo*);
    struct Hook_m_ItemSort { static constexpr ::std::uintptr_t rva = 0xEFA9C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ItemSort"; using Fn = Fn_m_ItemSort; };
    ::System::Int32 m_ItemSort(::RPG::Client::ItemDisplayData* a1, ::RPG::Client::ItemDisplayData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLEVELDATA_ITEMSORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ItemDisplayData*, ::RPG::Client::ItemDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLEVELDATA_ITEMSORT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetQuestStatus = ::AKFLCCJFKNF (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetQuestStatus { static constexpr ::std::uintptr_t rva = 0xEFA9CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetQuestStatus"; using Fn = Fn_m_GetQuestStatus; };
    ::AKFLCCJFKNF m_GetQuestStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLEVELDATA_GETQUESTSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKFLCCJFKNF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLEVELDATA_GETQUESTSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xEFA9D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLEVELDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLEVELDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xEFA9DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLEVELDATA_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLEVELDATA_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CostCoin = ::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostCoin { static constexpr ::std::uintptr_t rva = 0xEFA9DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostCoin"; using Fn = Fn_get_CostCoin; };
    ::System::Numerics::BigInteger get_CostCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLEVELDATA_GET_COSTCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLEVELDATA_GET_COSTCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CostCoin = ::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*);
    struct Hook_set_CostCoin { static constexpr ::std::uintptr_t rva = 0xEFA9DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CostCoin"; using Fn = Fn_set_CostCoin; };
    ::System::Void set_CostCoin(::System::Numerics::BigInteger a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLEVELDATA_SET_COSTCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLEVELDATA_SET_COSTCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GrantCoin = ::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*);
    struct Hook_get_GrantCoin { static constexpr ::std::uintptr_t rva = 0xEFA9DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GrantCoin"; using Fn = Fn_get_GrantCoin; };
    ::System::Numerics::BigInteger get_GrantCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLEVELDATA_GET_GRANTCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLEVELDATA_GET_GRANTCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GrantCoin = ::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*);
    struct Hook_set_GrantCoin { static constexpr ::std::uintptr_t rva = 0xEFA9DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GrantCoin"; using Fn = Fn_set_GrantCoin; };
    ::System::Void set_GrantCoin(::System::Numerics::BigInteger a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLEVELDATA_SET_GRANTCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLEVELDATA_SET_GRANTCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BasicBuffIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BasicBuffIDList { static constexpr ::std::uintptr_t rva = 0xEFA9DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BasicBuffIDList"; using Fn = Fn_get_BasicBuffIDList; };
    ::Il2CppList<::System::UInt32>* get_BasicBuffIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLEVELDATA_GET_BASICBUFFIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLEVELDATA_GET_BASICBUFFIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BasicBuffIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_BasicBuffIDList { static constexpr ::std::uintptr_t rva = 0xEFA9E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BasicBuffIDList"; using Fn = Fn_set_BasicBuffIDList; };
    ::System::Void set_BasicBuffIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLEVELDATA_SET_BASICBUFFIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLEVELDATA_SET_BASICBUFFIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnvBuffIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnvBuffIDList { static constexpr ::std::uintptr_t rva = 0xEFA9E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnvBuffIDList"; using Fn = Fn_get_EnvBuffIDList; };
    ::Il2CppList<::System::UInt32>* get_EnvBuffIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLEVELDATA_GET_ENVBUFFIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLEVELDATA_GET_ENVBUFFIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnvBuffIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_EnvBuffIDList { static constexpr ::std::uintptr_t rva = 0xEFA9E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnvBuffIDList"; using Fn = Fn_set_EnvBuffIDList; };
    ::System::Void set_EnvBuffIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLEVELDATA_SET_ENVBUFFIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLEVELDATA_SET_ENVBUFFIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardItemList = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardItemList { static constexpr ::std::uintptr_t rva = 0xEFA9E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardItemList"; using Fn = Fn_get_RewardItemList; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* get_RewardItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLEVELDATA_GET_REWARDITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLEVELDATA_GET_REWARDITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardItemList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*);
    struct Hook_set_RewardItemList { static constexpr ::std::uintptr_t rva = 0xEFA9E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardItemList"; using Fn = Fn_set_RewardItemList; };
    ::System::Void set_RewardItemList(::Il2CppList<::RPG::Client::ItemDisplayData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLEVELDATA_SET_REWARDITEMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLEVELDATA_SET_REWARDITEMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelUnlockIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelUnlockIDList { static constexpr ::std::uintptr_t rva = 0xEFA9E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelUnlockIDList"; using Fn = Fn_get_LevelUnlockIDList; };
    ::Il2CppList<::System::UInt32>* get_LevelUnlockIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLEVELDATA_GET_LEVELUNLOCKIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLEVELDATA_GET_LEVELUNLOCKIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelUnlockIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_LevelUnlockIDList { static constexpr ::std::uintptr_t rva = 0xEFA9E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelUnlockIDList"; using Fn = Fn_set_LevelUnlockIDList; };
    ::System::Void set_LevelUnlockIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLEVELDATA_SET_LEVELUNLOCKIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLEVELDATA_SET_LEVELUNLOCKIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestID { static constexpr ::std::uintptr_t rva = 0xEFA9E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestID"; using Fn = Fn_get_QuestID; };
    ::System::UInt32 get_QuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLEVELDATA_GET_QUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLEVELDATA_GET_QUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QuestID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_QuestID { static constexpr ::std::uintptr_t rva = 0xEFA9E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QuestID"; using Fn = Fn_set_QuestID; };
    ::System::Void set_QuestID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLEVELDATA_SET_QUESTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLEVELDATA_SET_QUESTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xEFA9E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLEVELDATA_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLEVELDATA_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Description = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0xEFA9EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::RPG::Client::TextID get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLEVELDATA_GET_DESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLEVELDATA_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Description = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Description { static constexpr ::std::uintptr_t rva = 0xEFA9EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Description"; using Fn = Fn_set_Description; };
    ::System::Void set_Description(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLEVELDATA_SET_DESCRIPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLEVELDATA_SET_DESCRIPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesLevelData) == 0x68, "PlanetFesLevelData size mismatch");
static_assert(offsetof(PlanetFesLevelData, m_CostCoin_k_u_BackingField) == 0x10, "PlanetFesLevelData.m_CostCoin_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesLevelData, m_GrantCoin_k_u_BackingField) == 0x20, "PlanetFesLevelData.m_GrantCoin_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesLevelData, m_RewardItemList_k_u_BackingField) == 0x30, "PlanetFesLevelData.m_RewardItemList_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesLevelData, m_LevelUnlockIDList_k_u_BackingField) == 0x38, "PlanetFesLevelData.m_LevelUnlockIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesLevelData, m_BasicBuffIDList_k_u_BackingField) == 0x40, "PlanetFesLevelData.m_BasicBuffIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesLevelData, m_EnvBuffIDList_k_u_BackingField) == 0x48, "PlanetFesLevelData.m_EnvBuffIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesLevelData, m_Description_k_u_BackingField) == 0x50, "PlanetFesLevelData.m_Description_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesLevelData, m_Level_k_u_BackingField) == 0x60, "PlanetFesLevelData.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesLevelData, m_QuestID_k_u_BackingField) == 0x64, "PlanetFesLevelData.m_QuestID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
