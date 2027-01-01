#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE528950)
#define RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_GETMONSTERLISTBYWAVE_OFFSET UNITYSDK_OFFSET(0xE52A7C0)
#define RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_GETGRIDFIGHTMONSTERWAVEDATA_OFFSET UNITYSDK_OFFSET(0xE52A8D0)
#define RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_GETHIGHESTTIERMONSTER_OFFSET UNITYSDK_OFFSET(0xE52AA60)
#define RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_GET_BOSSDATA_OFFSET UNITYSDK_OFFSET(0xE52AD60)
#define RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_SET_BOSSDATA_OFFSET UNITYSDK_OFFSET(0xE52AD70)
#define RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_GET_HIGHESTTIERMONSTER_OFFSET UNITYSDK_OFFSET(0xE52AD80)
#define RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_GET_CAMPCONFIG_OFFSET UNITYSDK_OFFSET(0xE52ADD0)
#define RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_SET_CAMPCONFIG_OFFSET UNITYSDK_OFFSET(0xE52ADE0)
#define RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_GET_WAVECOUNT_OFFSET UNITYSDK_OFFSET(0xE52ADF0)
#define RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_SET_WAVECOUNT_OFFSET UNITYSDK_OFFSET(0xE52AE00)
#define RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_GET_MONSTERLIST_OFFSET UNITYSDK_OFFSET(0xE52A880)
#define RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_GET_MONSTERLISTDICT_OFFSET UNITYSDK_OFFSET(0xE52AE10)
#define RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_SET_MONSTERLISTDICT_OFFSET UNITYSDK_OFFSET(0xE52AE20)
#define RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_GETGRIDFIGHTMONSTERWAVEDATA_B_1_0_OFFSET UNITYSDK_OFFSET(0xE52AE30)
#define RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_GETGRIDFIGHTMONSTERWAVEDATA_B_1_1_OFFSET UNITYSDK_OFFSET(0xE52AE80)

namespace RPG::Client {
namespace offsets {
struct GridFightMonsterStageData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67879u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BossData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CampConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MonsterListDict_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_WaveCount_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE528950u;
    static constexpr ::std::uintptr_t kRva_GetMonsterListByWave = 0xE52A7C0u;
    static constexpr ::std::uintptr_t kRva_m_GetGridFightMonsterWaveData = 0xE52A8D0u;
    static constexpr ::std::uintptr_t kRva_m_GetHighestTierMonster = 0xE52AA60u;
    static constexpr ::std::uintptr_t kRva_get_BossData = 0xE52AD60u;
    static constexpr ::std::uintptr_t kRva_set_BossData = 0xE52AD70u;
    static constexpr ::std::uintptr_t kRva_get_HighestTierMonster = 0xE52AD80u;
    static constexpr ::std::uintptr_t kRva_get_CampConfig = 0xE52ADD0u;
    static constexpr ::std::uintptr_t kRva_set_CampConfig = 0xE52ADE0u;
    static constexpr ::std::uintptr_t kRva_get_WaveCount = 0xE52ADF0u;
    static constexpr ::std::uintptr_t kRva_set_WaveCount = 0xE52AE00u;
    static constexpr ::std::uintptr_t kRva_get_MonsterList = 0xE52A880u;
    static constexpr ::std::uintptr_t kRva_get_MonsterListDict = 0xE52AE10u;
    static constexpr ::std::uintptr_t kRva_set_MonsterListDict = 0xE52AE20u;
    static constexpr ::std::uintptr_t kRva_u_u_GetGridFightMonsterWaveData_b_u_1_0 = 0xE52AE30u;
    static constexpr ::std::uintptr_t kRva_u_u_GetGridFightMonsterWaveData_b_u_1_1 = 0xE52AE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightMonsterStageData_TypeDefinitionIndex = 67879u;
#pragma pack(push, 1)
class GridFightMonsterStageData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightMonsterStageData__u_u_c;
    ::RPG::Client::GridFightMonsterData* m_BossData_k_u_BackingField; // 0x10
    ::RPG::Client::GridFightMonsterCampConfig* m_CampConfig_k_u_BackingField; // 0x18
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::RPG::Client::GridFightMonsterData*>*>* m_MonsterListDict_k_u_BackingField; // 0x20
    ::System::Int32 m_WaveCount_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE528950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMonsterListByWave = ::Il2CppList<::RPG::Client::GridFightMonsterData*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMonsterListByWave { static constexpr ::std::uintptr_t rva = 0xE52A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterListByWave"; using Fn = Fn_GetMonsterListByWave; };
    ::Il2CppList<::RPG::Client::GridFightMonsterData*>* GetMonsterListByWave(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_GETMONSTERLISTBYWAVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightMonsterData*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_GETMONSTERLISTBYWAVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetGridFightMonsterWaveData = ::Il2CppList<::Il2CppList<::RPG::Client::GridFightMonsterData*>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetGridFightMonsterWaveData { static constexpr ::std::uintptr_t rva = 0xE52A8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetGridFightMonsterWaveData"; using Fn = Fn_m_GetGridFightMonsterWaveData; };
    ::Il2CppList<::Il2CppList<::RPG::Client::GridFightMonsterData*>*>* m_GetGridFightMonsterWaveData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_GETGRIDFIGHTMONSTERWAVEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppList<::RPG::Client::GridFightMonsterData*>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_GETGRIDFIGHTMONSTERWAVEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetHighestTierMonster = ::RPG::Client::GridFightMonsterData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetHighestTierMonster { static constexpr ::std::uintptr_t rva = 0xE52AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetHighestTierMonster"; using Fn = Fn_m_GetHighestTierMonster; };
    ::RPG::Client::GridFightMonsterData* m_GetHighestTierMonster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_GETHIGHESTTIERMONSTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightMonsterData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_GETHIGHESTTIERMONSTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BossData = ::RPG::Client::GridFightMonsterData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossData { static constexpr ::std::uintptr_t rva = 0xE52AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossData"; using Fn = Fn_get_BossData; };
    ::RPG::Client::GridFightMonsterData* get_BossData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_GET_BOSSDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightMonsterData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_GET_BOSSDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BossData = ::System::Void (*)(void*, ::RPG::Client::GridFightMonsterData*, const ::MethodInfo*);
    struct Hook_set_BossData { static constexpr ::std::uintptr_t rva = 0xE52AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BossData"; using Fn = Fn_set_BossData; };
    ::System::Void set_BossData(::RPG::Client::GridFightMonsterData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_SET_BOSSDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightMonsterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_SET_BOSSDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HighestTierMonster = ::RPG::Client::GridFightMonsterData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HighestTierMonster { static constexpr ::std::uintptr_t rva = 0xE52AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HighestTierMonster"; using Fn = Fn_get_HighestTierMonster; };
    ::RPG::Client::GridFightMonsterData* get_HighestTierMonster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_GET_HIGHESTTIERMONSTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightMonsterData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_GET_HIGHESTTIERMONSTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CampConfig = ::RPG::Client::GridFightMonsterCampConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CampConfig { static constexpr ::std::uintptr_t rva = 0xE52ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CampConfig"; using Fn = Fn_get_CampConfig; };
    ::RPG::Client::GridFightMonsterCampConfig* get_CampConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_GET_CAMPCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightMonsterCampConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_GET_CAMPCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CampConfig = ::System::Void (*)(void*, ::RPG::Client::GridFightMonsterCampConfig*, const ::MethodInfo*);
    struct Hook_set_CampConfig { static constexpr ::std::uintptr_t rva = 0xE52ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CampConfig"; using Fn = Fn_set_CampConfig; };
    ::System::Void set_CampConfig(::RPG::Client::GridFightMonsterCampConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_SET_CAMPCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightMonsterCampConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_SET_CAMPCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WaveCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaveCount { static constexpr ::std::uintptr_t rva = 0xE52ADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaveCount"; using Fn = Fn_get_WaveCount; };
    ::System::Int32 get_WaveCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_GET_WAVECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_GET_WAVECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WaveCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_WaveCount { static constexpr ::std::uintptr_t rva = 0xE52AE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WaveCount"; using Fn = Fn_set_WaveCount; };
    ::System::Void set_WaveCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_SET_WAVECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_SET_WAVECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MonsterList = ::Il2CppList<::Il2CppList<::RPG::Client::GridFightMonsterData*>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterList { static constexpr ::std::uintptr_t rva = 0xE52A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterList"; using Fn = Fn_get_MonsterList; };
    ::Il2CppList<::Il2CppList<::RPG::Client::GridFightMonsterData*>*>* get_MonsterList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_GET_MONSTERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppList<::RPG::Client::GridFightMonsterData*>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_GET_MONSTERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterListDict = ::Il2CppDictionary<::System::Int32, ::Il2CppList<::RPG::Client::GridFightMonsterData*>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterListDict { static constexpr ::std::uintptr_t rva = 0xE52AE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterListDict"; using Fn = Fn_get_MonsterListDict; };
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::RPG::Client::GridFightMonsterData*>*>* get_MonsterListDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_GET_MONSTERLISTDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::Il2CppList<::RPG::Client::GridFightMonsterData*>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_GET_MONSTERLISTDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MonsterListDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::Int32, ::Il2CppList<::RPG::Client::GridFightMonsterData*>*>*, const ::MethodInfo*);
    struct Hook_set_MonsterListDict { static constexpr ::std::uintptr_t rva = 0xE52AE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MonsterListDict"; using Fn = Fn_set_MonsterListDict; };
    ::System::Void set_MonsterListDict(::Il2CppDictionary<::System::Int32, ::Il2CppList<::RPG::Client::GridFightMonsterData*>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_SET_MONSTERLISTDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::Int32, ::Il2CppList<::RPG::Client::GridFightMonsterData*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_SET_MONSTERLISTDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetGridFightMonsterWaveData_b_u_1_0 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_GetGridFightMonsterWaveData_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xE52AE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetGridFightMonsterWaveData>b__1_0"; using Fn = Fn_u_u_GetGridFightMonsterWaveData_b_u_1_0; };
    ::System::Boolean u_u_GetGridFightMonsterWaveData_b_u_1_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_GETGRIDFIGHTMONSTERWAVEDATA_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_GETGRIDFIGHTMONSTERWAVEDATA_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetGridFightMonsterWaveData_b_u_1_1 = ::Il2CppList<::RPG::Client::GridFightMonsterData*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_GetGridFightMonsterWaveData_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0xE52AE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetGridFightMonsterWaveData>b__1_1"; using Fn = Fn_u_u_GetGridFightMonsterWaveData_b_u_1_1; };
    ::Il2CppList<::RPG::Client::GridFightMonsterData*>* u_u_GetGridFightMonsterWaveData_b_u_1_1(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_GETGRIDFIGHTMONSTERWAVEDATA_B_1_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightMonsterData*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERSTAGEDATA_GETGRIDFIGHTMONSTERWAVEDATA_B_1_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightMonsterStageData) == 0x30, "GridFightMonsterStageData size mismatch");
static_assert(offsetof(GridFightMonsterStageData, m_BossData_k_u_BackingField) == 0x10, "GridFightMonsterStageData.m_BossData_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightMonsterStageData, m_CampConfig_k_u_BackingField) == 0x18, "GridFightMonsterStageData.m_CampConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightMonsterStageData, m_MonsterListDict_k_u_BackingField) == 0x20, "GridFightMonsterStageData.m_MonsterListDict_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightMonsterStageData, m_WaveCount_k_u_BackingField) == 0x28, "GridFightMonsterStageData.m_WaveCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
