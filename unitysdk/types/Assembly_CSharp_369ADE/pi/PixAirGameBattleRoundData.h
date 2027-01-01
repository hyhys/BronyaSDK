#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEF5B7F0)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEF41CB0)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_INIT_OFFSET UNITYSDK_OFFSET(0xEF5B810)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_NORMALIZEHEALTHPERCENTAGE_OFFSET UNITYSDK_OFFSET(0xEF5BBD0)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_GET_BATTLEID_OFFSET UNITYSDK_OFFSET(0xEF5BCD0)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_SET_BATTLEID_OFFSET UNITYSDK_OFFSET(0xEF5BCE0)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_GET_ENEMYDATA_OFFSET UNITYSDK_OFFSET(0xEF5BCF0)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_SET_ENEMYDATA_OFFSET UNITYSDK_OFFSET(0xEF5BD00)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_GET_ENEMYHEALTHPERCENTAGE_OFFSET UNITYSDK_OFFSET(0xEF5BD10)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_SET_ENEMYHEALTHPERCENTAGE_OFFSET UNITYSDK_OFFSET(0xEF5BD20)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_GET_PLAYERHEALTHPERCENTAGE_OFFSET UNITYSDK_OFFSET(0xEF5BD30)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_SET_PLAYERHEALTHPERCENTAGE_OFFSET UNITYSDK_OFFSET(0xEF5BD40)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_GET_LOOTCOINNUM_OFFSET UNITYSDK_OFFSET(0xEF5BD50)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_SET_LOOTCOINNUM_OFFSET UNITYSDK_OFFSET(0xEF5BD60)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_GET_LOOTCOINICONPATH_OFFSET UNITYSDK_OFFSET(0xEF5BD70)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_SET_LOOTCOINICONPATH_OFFSET UNITYSDK_OFFSET(0xEF5BD80)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirGameBattleRoundData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84006u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DropDisplayDataList = 0x10u;
    static constexpr ::std::size_t kField_m_EnemyData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LootCoinIconPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_EnemyList = 0x28u;
    static constexpr ::std::size_t kField_m_EnemyHealthPercentage_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_PlayerHealthPercentage_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_LootCoinNum_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_BattleID_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF5B7F0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF41CB0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xEF5B810u;
    static constexpr ::std::uintptr_t kRva_m_NormalizeHealthPercentage = 0xEF5BBD0u;
    static constexpr ::std::uintptr_t kRva_get_BattleID = 0xEF5BCD0u;
    static constexpr ::std::uintptr_t kRva_set_BattleID = 0xEF5BCE0u;
    static constexpr ::std::uintptr_t kRva_get_EnemyData = 0xEF5BCF0u;
    static constexpr ::std::uintptr_t kRva_set_EnemyData = 0xEF5BD00u;
    static constexpr ::std::uintptr_t kRva_get_EnemyHealthPercentage = 0xEF5BD10u;
    static constexpr ::std::uintptr_t kRva_set_EnemyHealthPercentage = 0xEF5BD20u;
    static constexpr ::std::uintptr_t kRva_get_PlayerHealthPercentage = 0xEF5BD30u;
    static constexpr ::std::uintptr_t kRva_set_PlayerHealthPercentage = 0xEF5BD40u;
    static constexpr ::std::uintptr_t kRva_get_LootCoinNum = 0xEF5BD50u;
    static constexpr ::std::uintptr_t kRva_set_LootCoinNum = 0xEF5BD60u;
    static constexpr ::std::uintptr_t kRva_get_LootCoinIconPath = 0xEF5BD70u;
    static constexpr ::std::uintptr_t kRva_set_LootCoinIconPath = 0xEF5BD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirGameBattleRoundData_TypeDefinitionIndex = 84006u;
#pragma pack(push, 1)
class PixAirGameBattleRoundData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::PixAir::PixAirBattleDropDisplayData*>* DropDisplayDataList; // 0x10
    ::RPG::Client::PixAir::PixAirBattleRoundEnemyData* m_EnemyData_k_u_BackingField; // 0x18
    ::System::String* m_LootCoinIconPath_k_u_BackingField; // 0x20
    ::Il2CppList<::System::UInt32>* EnemyList; // 0x28
    ::RPG::GameCore::FixPoint m_EnemyHealthPercentage_k_u_BackingField; // 0x30
    ::RPG::GameCore::FixPoint m_PlayerHealthPercentage_k_u_BackingField; // 0x38
    ::System::UInt32 m_LootCoinNum_k_u_BackingField; // 0x40
    ::System::UInt32 m_BattleID_k_u_BackingField; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF5B7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PixAir::PixAirGameBattleRoundData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF41CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PixAir::PixAirGameBattleRoundData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirGameBattleRoundData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xEF5B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_NormalizeHealthPercentage = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_m_NormalizeHealthPercentage { static constexpr ::std::uintptr_t rva = 0xEF5BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NormalizeHealthPercentage"; using Fn = Fn_m_NormalizeHealthPercentage; };
    static ::RPG::GameCore::FixPoint m_NormalizeHealthPercentage(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_NORMALIZEHEALTHPERCENTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_NORMALIZEHEALTHPERCENTAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_BattleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleID { static constexpr ::std::uintptr_t rva = 0xEF5BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleID"; using Fn = Fn_get_BattleID; };
    ::System::UInt32 get_BattleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_GET_BATTLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_GET_BATTLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BattleID { static constexpr ::std::uintptr_t rva = 0xEF5BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleID"; using Fn = Fn_set_BattleID; };
    ::System::Void set_BattleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_SET_BATTLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_SET_BATTLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyData = ::RPG::Client::PixAir::PixAirBattleRoundEnemyData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyData { static constexpr ::std::uintptr_t rva = 0xEF5BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyData"; using Fn = Fn_get_EnemyData; };
    ::RPG::Client::PixAir::PixAirBattleRoundEnemyData* get_EnemyData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_GET_ENEMYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirBattleRoundEnemyData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_GET_ENEMYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyData = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirBattleRoundEnemyData*, const ::MethodInfo*);
    struct Hook_set_EnemyData { static constexpr ::std::uintptr_t rva = 0xEF5BD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyData"; using Fn = Fn_set_EnemyData; };
    ::System::Void set_EnemyData(::RPG::Client::PixAir::PixAirBattleRoundEnemyData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_SET_ENEMYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirBattleRoundEnemyData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_SET_ENEMYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyHealthPercentage = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyHealthPercentage { static constexpr ::std::uintptr_t rva = 0xEF5BD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyHealthPercentage"; using Fn = Fn_get_EnemyHealthPercentage; };
    ::RPG::GameCore::FixPoint get_EnemyHealthPercentage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_GET_ENEMYHEALTHPERCENTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_GET_ENEMYHEALTHPERCENTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyHealthPercentage = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_EnemyHealthPercentage { static constexpr ::std::uintptr_t rva = 0xEF5BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyHealthPercentage"; using Fn = Fn_set_EnemyHealthPercentage; };
    ::System::Void set_EnemyHealthPercentage(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_SET_ENEMYHEALTHPERCENTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_SET_ENEMYHEALTHPERCENTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerHealthPercentage = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerHealthPercentage { static constexpr ::std::uintptr_t rva = 0xEF5BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerHealthPercentage"; using Fn = Fn_get_PlayerHealthPercentage; };
    ::RPG::GameCore::FixPoint get_PlayerHealthPercentage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_GET_PLAYERHEALTHPERCENTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_GET_PLAYERHEALTHPERCENTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerHealthPercentage = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_PlayerHealthPercentage { static constexpr ::std::uintptr_t rva = 0xEF5BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerHealthPercentage"; using Fn = Fn_set_PlayerHealthPercentage; };
    ::System::Void set_PlayerHealthPercentage(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_SET_PLAYERHEALTHPERCENTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_SET_PLAYERHEALTHPERCENTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LootCoinNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LootCoinNum { static constexpr ::std::uintptr_t rva = 0xEF5BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LootCoinNum"; using Fn = Fn_get_LootCoinNum; };
    ::System::UInt32 get_LootCoinNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_GET_LOOTCOINNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_GET_LOOTCOINNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LootCoinNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LootCoinNum { static constexpr ::std::uintptr_t rva = 0xEF5BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LootCoinNum"; using Fn = Fn_set_LootCoinNum; };
    ::System::Void set_LootCoinNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_SET_LOOTCOINNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_SET_LOOTCOINNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LootCoinIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LootCoinIconPath { static constexpr ::std::uintptr_t rva = 0xEF5BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LootCoinIconPath"; using Fn = Fn_get_LootCoinIconPath; };
    ::System::String* get_LootCoinIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_GET_LOOTCOINICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_GET_LOOTCOINICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LootCoinIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LootCoinIconPath { static constexpr ::std::uintptr_t rva = 0xEF5BD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LootCoinIconPath"; using Fn = Fn_set_LootCoinIconPath; };
    ::System::Void set_LootCoinIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_SET_LOOTCOINICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEBATTLEROUNDDATA_SET_LOOTCOINICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirGameBattleRoundData) == 0x48, "PixAirGameBattleRoundData size mismatch");
static_assert(offsetof(PixAirGameBattleRoundData, DropDisplayDataList) == 0x10, "PixAirGameBattleRoundData.DropDisplayDataList offset mismatch");
static_assert(offsetof(PixAirGameBattleRoundData, m_EnemyData_k_u_BackingField) == 0x18, "PixAirGameBattleRoundData.m_EnemyData_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirGameBattleRoundData, m_LootCoinIconPath_k_u_BackingField) == 0x20, "PixAirGameBattleRoundData.m_LootCoinIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirGameBattleRoundData, EnemyList) == 0x28, "PixAirGameBattleRoundData.EnemyList offset mismatch");
static_assert(offsetof(PixAirGameBattleRoundData, m_EnemyHealthPercentage_k_u_BackingField) == 0x30, "PixAirGameBattleRoundData.m_EnemyHealthPercentage_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirGameBattleRoundData, m_PlayerHealthPercentage_k_u_BackingField) == 0x38, "PixAirGameBattleRoundData.m_PlayerHealthPercentage_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirGameBattleRoundData, m_LootCoinNum_k_u_BackingField) == 0x40, "PixAirGameBattleRoundData.m_LootCoinNum_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirGameBattleRoundData, m_BattleID_k_u_BackingField) == 0x44, "PixAirGameBattleRoundData.m_BattleID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
