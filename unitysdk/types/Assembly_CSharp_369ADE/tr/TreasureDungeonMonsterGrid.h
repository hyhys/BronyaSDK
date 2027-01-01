#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TreasureDungeonBaseGrid.h"

#define RPG_CLIENT_TREASUREDUNGEONMONSTERGRID_CTOR_OFFSET UNITYSDK_OFFSET(0xF784900)
#define RPG_CLIENT_TREASUREDUNGEONMONSTERGRID_CANKILL_OFFSET UNITYSDK_OFFSET(0xF7917C0)
#define RPG_CLIENT_TREASUREDUNGEONMONSTERGRID_GET_ENEMYROW_OFFSET UNITYSDK_OFFSET(0xF791830)
#define RPG_CLIENT_TREASUREDUNGEONMONSTERGRID_GET_ISELITE_OFFSET UNITYSDK_OFFSET(0xF791900)
#define RPG_CLIENT_TREASUREDUNGEONMONSTERGRID_GET_MONSTERSTAGEROW_OFFSET UNITYSDK_OFFSET(0xF791960)

namespace RPG::Client {
namespace offsets {
struct TreasureDungeonMonsterGrid_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71345u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF784900u;
    static constexpr ::std::uintptr_t kRva_CanKill = 0xF7917C0u;
    static constexpr ::std::uintptr_t kRva_get_EnemyRow = 0xF791830u;
    static constexpr ::std::uintptr_t kRva_get_IsElite = 0xF791900u;
    static constexpr ::std::uintptr_t kRva_get_MonsterStageRow = 0xF791960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TreasureDungeonMonsterGrid_TypeDefinitionIndex = 71345u;
#pragma pack(push, 1)
class TreasureDungeonMonsterGrid : public ::RPG::Client::TreasureDungeonBaseGrid {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF784900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMONSTERGRID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMONSTERGRID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CanKill = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CanKill { static constexpr ::std::uintptr_t rva = 0xF7917C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanKill"; using Fn = Fn_CanKill; };
    ::System::Boolean CanKill(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMONSTERGRID_CANKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMONSTERGRID_CANKILL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyRow = ::RPG::GameCore::TreasureDungeonEnemyConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyRow { static constexpr ::std::uintptr_t rva = 0xF791830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyRow"; using Fn = Fn_get_EnemyRow; };
    ::RPG::GameCore::TreasureDungeonEnemyConfigRow* get_EnemyRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMONSTERGRID_GET_ENEMYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TreasureDungeonEnemyConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMONSTERGRID_GET_ENEMYROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsElite = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsElite { static constexpr ::std::uintptr_t rva = 0xF791900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsElite"; using Fn = Fn_get_IsElite; };
    ::System::Boolean get_IsElite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMONSTERGRID_GET_ISELITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMONSTERGRID_GET_ISELITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterStageRow = ::RPG::GameCore::StageRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterStageRow { static constexpr ::std::uintptr_t rva = 0xF791960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterStageRow"; using Fn = Fn_get_MonsterStageRow; };
    ::RPG::GameCore::StageRow* get_MonsterStageRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMONSTERGRID_GET_MONSTERSTAGEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StageRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMONSTERGRID_GET_MONSTERSTAGEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TreasureDungeonMonsterGrid) == 0x30, "TreasureDungeonMonsterGrid size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
