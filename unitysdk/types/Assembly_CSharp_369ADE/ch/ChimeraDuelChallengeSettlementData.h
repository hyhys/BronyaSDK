#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ch/ChimeraDuelSettleReason.h"

#define RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDDB95D0)
#define RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_GET_ALLYTEAM_OFFSET UNITYSDK_OFFSET(0xDDB9530)
#define RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_SET_ALLYTEAM_OFFSET UNITYSDK_OFFSET(0xDDB9540)
#define RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_GET_ENEMYTEAM_OFFSET UNITYSDK_OFFSET(0xDDB9550)
#define RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_SET_ENEMYTEAM_OFFSET UNITYSDK_OFFSET(0xDDB9560)
#define RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_GET_REASON_OFFSET UNITYSDK_OFFSET(0xDDB9570)
#define RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_SET_REASON_OFFSET UNITYSDK_OFFSET(0xDDB9580)
#define RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_GET_ENEMYREASON_OFFSET UNITYSDK_OFFSET(0xDDB9590)
#define RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_SET_ENEMYREASON_OFFSET UNITYSDK_OFFSET(0xDDB95A0)
#define RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_GET_ISMASTER_OFFSET UNITYSDK_OFFSET(0xDDB95B0)
#define RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_SET_ISMASTER_OFFSET UNITYSDK_OFFSET(0xDDB95C0)
#define RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDDB8AF0)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelChallengeSettlementData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65919u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllyTeam_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EnemyTeam_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Reason_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_EnemyReason_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_IsMaster_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDB95D0u;
    static constexpr ::std::uintptr_t kRva_get_AllyTeam = 0xDDB9530u;
    static constexpr ::std::uintptr_t kRva_set_AllyTeam = 0xDDB9540u;
    static constexpr ::std::uintptr_t kRva_get_EnemyTeam = 0xDDB9550u;
    static constexpr ::std::uintptr_t kRva_set_EnemyTeam = 0xDDB9560u;
    static constexpr ::std::uintptr_t kRva_get_Reason = 0xDDB9570u;
    static constexpr ::std::uintptr_t kRva_set_Reason = 0xDDB9580u;
    static constexpr ::std::uintptr_t kRva_get_EnemyReason = 0xDDB9590u;
    static constexpr ::std::uintptr_t kRva_set_EnemyReason = 0xDDB95A0u;
    static constexpr ::std::uintptr_t kRva_get_IsMaster = 0xDDB95B0u;
    static constexpr ::std::uintptr_t kRva_set_IsMaster = 0xDDB95C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDDB8AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelChallengeSettlementData_TypeDefinitionIndex = 65919u;
#pragma pack(push, 1)
class ChimeraDuelChallengeSettlementData : public ::Il2CppObject {
public:
    ::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel* m_AllyTeam_k_u_BackingField; // 0x10
    ::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel* m_EnemyTeam_k_u_BackingField; // 0x18
    ::RPG::Client::LittleGame::ChimeraDuelSettleReason m_Reason_k_u_BackingField; // 0x20
    ::RPG::Client::LittleGame::ChimeraDuelSettleReason m_EnemyReason_k_u_BackingField; // 0x24
    ::System::Boolean m_IsMaster_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDB95D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllyTeam = ::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllyTeam { static constexpr ::std::uintptr_t rva = 0xDDB9530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllyTeam"; using Fn = Fn_get_AllyTeam; };
    ::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel* get_AllyTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_GET_ALLYTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_GET_ALLYTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllyTeam = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel*, const ::MethodInfo*);
    struct Hook_set_AllyTeam { static constexpr ::std::uintptr_t rva = 0xDDB9540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllyTeam"; using Fn = Fn_set_AllyTeam; };
    ::System::Void set_AllyTeam(::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_SET_ALLYTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_SET_ALLYTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyTeam = ::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyTeam { static constexpr ::std::uintptr_t rva = 0xDDB9550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyTeam"; using Fn = Fn_get_EnemyTeam; };
    ::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel* get_EnemyTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_GET_ENEMYTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_GET_ENEMYTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyTeam = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel*, const ::MethodInfo*);
    struct Hook_set_EnemyTeam { static constexpr ::std::uintptr_t rva = 0xDDB9560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyTeam"; using Fn = Fn_set_EnemyTeam; };
    ::System::Void set_EnemyTeam(::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_SET_ENEMYTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_SET_ENEMYTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Reason = ::RPG::Client::LittleGame::ChimeraDuelSettleReason (*)(void*, const ::MethodInfo*);
    struct Hook_get_Reason { static constexpr ::std::uintptr_t rva = 0xDDB9570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Reason"; using Fn = Fn_get_Reason; };
    ::RPG::Client::LittleGame::ChimeraDuelSettleReason get_Reason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_GET_REASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChimeraDuelSettleReason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_GET_REASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Reason = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ChimeraDuelSettleReason, const ::MethodInfo*);
    struct Hook_set_Reason { static constexpr ::std::uintptr_t rva = 0xDDB9580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Reason"; using Fn = Fn_set_Reason; };
    ::System::Void set_Reason(::RPG::Client::LittleGame::ChimeraDuelSettleReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_SET_REASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ChimeraDuelSettleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_SET_REASON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyReason = ::RPG::Client::LittleGame::ChimeraDuelSettleReason (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyReason { static constexpr ::std::uintptr_t rva = 0xDDB9590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyReason"; using Fn = Fn_get_EnemyReason; };
    ::RPG::Client::LittleGame::ChimeraDuelSettleReason get_EnemyReason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_GET_ENEMYREASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChimeraDuelSettleReason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_GET_ENEMYREASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyReason = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ChimeraDuelSettleReason, const ::MethodInfo*);
    struct Hook_set_EnemyReason { static constexpr ::std::uintptr_t rva = 0xDDB95A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyReason"; using Fn = Fn_set_EnemyReason; };
    ::System::Void set_EnemyReason(::RPG::Client::LittleGame::ChimeraDuelSettleReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_SET_ENEMYREASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ChimeraDuelSettleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_SET_ENEMYREASON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMaster = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMaster { static constexpr ::std::uintptr_t rva = 0xDDB95B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMaster"; using Fn = Fn_get_IsMaster; };
    ::System::Boolean get_IsMaster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_GET_ISMASTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_GET_ISMASTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsMaster = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMaster { static constexpr ::std::uintptr_t rva = 0xDDB95C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMaster"; using Fn = Fn_set_IsMaster; };
    ::System::Void set_IsMaster(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_SET_ISMASTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_SET_ISMASTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChimeraDuelChallengeSettlementData* (*)(::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel*, ::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel*, ::RPG::Client::LittleGame::ChimeraDuelSettleReason, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDDB8AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChimeraDuelChallengeSettlementData* Create(::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel* a1, ::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel* a2, ::RPG::Client::LittleGame::ChimeraDuelSettleReason a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelChallengeSettlementData* (*)(::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel*, ::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel*, ::RPG::Client::LittleGame::ChimeraDuelSettleReason, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHALLENGESETTLEMENTDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelChallengeSettlementData) == 0x30, "ChimeraDuelChallengeSettlementData size mismatch");
static_assert(offsetof(ChimeraDuelChallengeSettlementData, m_AllyTeam_k_u_BackingField) == 0x10, "ChimeraDuelChallengeSettlementData.m_AllyTeam_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelChallengeSettlementData, m_EnemyTeam_k_u_BackingField) == 0x18, "ChimeraDuelChallengeSettlementData.m_EnemyTeam_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelChallengeSettlementData, m_Reason_k_u_BackingField) == 0x20, "ChimeraDuelChallengeSettlementData.m_Reason_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelChallengeSettlementData, m_EnemyReason_k_u_BackingField) == 0x24, "ChimeraDuelChallengeSettlementData.m_EnemyReason_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelChallengeSettlementData, m_IsMaster_k_u_BackingField) == 0x28, "ChimeraDuelChallengeSettlementData.m_IsMaster_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
