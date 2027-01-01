#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIRBATTLESETTLEMENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEF44340)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLESETTLEMENTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEF442B0)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLESETTLEMENTDATA_GET_ISWIN_OFFSET UNITYSDK_OFFSET(0xEF44350)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLESETTLEMENTDATA_SET_ISWIN_OFFSET UNITYSDK_OFFSET(0xEF44360)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLESETTLEMENTDATA_GET_PLAYERSTATISTICS_OFFSET UNITYSDK_OFFSET(0xEF44370)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLESETTLEMENTDATA_SET_PLAYERSTATISTICS_OFFSET UNITYSDK_OFFSET(0xEF44380)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLESETTLEMENTDATA_GET_ENEMYSTATISTICS_OFFSET UNITYSDK_OFFSET(0xEF44390)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLESETTLEMENTDATA_SET_ENEMYSTATISTICS_OFFSET UNITYSDK_OFFSET(0xEF443A0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirBattleSettlementData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84047u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EnemyStatistics_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PlayerStatistics_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsWin_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF44340u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF442B0u;
    static constexpr ::std::uintptr_t kRva_get_IsWin = 0xEF44350u;
    static constexpr ::std::uintptr_t kRva_set_IsWin = 0xEF44360u;
    static constexpr ::std::uintptr_t kRva_get_PlayerStatistics = 0xEF44370u;
    static constexpr ::std::uintptr_t kRva_set_PlayerStatistics = 0xEF44380u;
    static constexpr ::std::uintptr_t kRva_get_EnemyStatistics = 0xEF44390u;
    static constexpr ::std::uintptr_t kRva_set_EnemyStatistics = 0xEF443A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirBattleSettlementData_TypeDefinitionIndex = 84047u;
#pragma pack(push, 1)
class PixAirBattleSettlementData : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* m_EnemyStatistics_k_u_BackingField; // 0x10
    ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* m_PlayerStatistics_k_u_BackingField; // 0x18
    ::System::Boolean m_IsWin_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF44340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLESETTLEMENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLESETTLEMENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PixAir::PixAirBattleSettlementData* (*)(::System::Boolean, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics*, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF442B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PixAir::PixAirBattleSettlementData* Create(::System::Boolean a1, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* a2, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLESETTLEMENTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirBattleSettlementData* (*)(::System::Boolean, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics*, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLESETTLEMENTDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_IsWin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWin { static constexpr ::std::uintptr_t rva = 0xEF44350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWin"; using Fn = Fn_get_IsWin; };
    ::System::Boolean get_IsWin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLESETTLEMENTDATA_GET_ISWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLESETTLEMENTDATA_GET_ISWIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWin { static constexpr ::std::uintptr_t rva = 0xEF44360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWin"; using Fn = Fn_set_IsWin; };
    ::System::Void set_IsWin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLESETTLEMENTDATA_SET_ISWIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLESETTLEMENTDATA_SET_ISWIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerStatistics = ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerStatistics { static constexpr ::std::uintptr_t rva = 0xEF44370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerStatistics"; using Fn = Fn_get_PlayerStatistics; };
    ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* get_PlayerStatistics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLESETTLEMENTDATA_GET_PLAYERSTATISTICS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLESETTLEMENTDATA_GET_PLAYERSTATISTICS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerStatistics = ::System::Void (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics*, const ::MethodInfo*);
    struct Hook_set_PlayerStatistics { static constexpr ::std::uintptr_t rva = 0xEF44380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerStatistics"; using Fn = Fn_set_PlayerStatistics; };
    ::System::Void set_PlayerStatistics(::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLESETTLEMENTDATA_SET_PLAYERSTATISTICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLESETTLEMENTDATA_SET_PLAYERSTATISTICS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyStatistics = ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyStatistics { static constexpr ::std::uintptr_t rva = 0xEF44390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyStatistics"; using Fn = Fn_get_EnemyStatistics; };
    ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* get_EnemyStatistics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLESETTLEMENTDATA_GET_ENEMYSTATISTICS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLESETTLEMENTDATA_GET_ENEMYSTATISTICS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyStatistics = ::System::Void (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics*, const ::MethodInfo*);
    struct Hook_set_EnemyStatistics { static constexpr ::std::uintptr_t rva = 0xEF443A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyStatistics"; using Fn = Fn_set_EnemyStatistics; };
    ::System::Void set_EnemyStatistics(::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLESETTLEMENTDATA_SET_ENEMYSTATISTICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLESETTLEMENTDATA_SET_ENEMYSTATISTICS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirBattleSettlementData) == 0x28, "PixAirBattleSettlementData size mismatch");
static_assert(offsetof(PixAirBattleSettlementData, m_EnemyStatistics_k_u_BackingField) == 0x10, "PixAirBattleSettlementData.m_EnemyStatistics_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirBattleSettlementData, m_PlayerStatistics_k_u_BackingField) == 0x18, "PixAirBattleSettlementData.m_PlayerStatistics_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirBattleSettlementData, m_IsWin_k_u_BackingField) == 0x20, "PixAirBattleSettlementData.m_IsWin_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
