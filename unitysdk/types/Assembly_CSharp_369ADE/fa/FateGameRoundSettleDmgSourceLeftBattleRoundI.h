#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateAreaType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCELEFTBATTLEROUNDITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE1F9580)
#define RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCELEFTBATTLEROUNDITEM_GETPHASEFIXEDDAMAGE_OFFSET UNITYSDK_OFFSET(0xE1F95A0)
#define RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCELEFTBATTLEROUNDITEM_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xE1F9A50)
#define RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCELEFTBATTLEROUNDITEM_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE1F9DC0)
#define RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCELEFTBATTLEROUNDITEM_GET_DMGFACTORBYLEFTBATTLEROUNDCOUNT_OFFSET UNITYSDK_OFFSET(0xE1F9C90)
#define RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCELEFTBATTLEROUNDITEM_GET_PHASEROW_OFFSET UNITYSDK_OFFSET(0xE1F99F0)

namespace RPG::Client {
namespace offsets {
struct FateGameRoundSettleDmgSourceLeftBattleRoundItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66685u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Difficulty = 0x10u;
    static constexpr ::std::size_t kField_m_AreaType = 0x14u;
    static constexpr ::std::size_t kField_m_PhaseID = 0x18u;
    static constexpr ::std::size_t kField_m_LeftBattleRoundCount = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1F9580u;
    static constexpr ::std::uintptr_t kRva_m_GetPhaseFixedDamage = 0xE1F95A0u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0xE1F9A50u;
    static constexpr int kSlot_get_Value = 4;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE1F9DC0u;
    static constexpr int kSlot_get_Desc = 5;
    static constexpr ::std::uintptr_t kRva_get_u_DmgFactorByLeftBattleRoundCount = 0xE1F9C90u;
    static constexpr ::std::uintptr_t kRva_get_u_PhaseRow = 0xE1F99F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateGameRoundSettleDmgSourceLeftBattleRoundItem_TypeDefinitionIndex = 66685u;
#pragma pack(push, 1)
class FateGameRoundSettleDmgSourceLeftBattleRoundItem : public ::Il2CppObject {
public:
    ::System::UInt32 m_Difficulty; // 0x10
    ::RPG::GameCore::FateAreaType m_AreaType; // 0x14
    ::System::UInt32 m_PhaseID; // 0x18
    ::System::UInt32 m_LeftBattleRoundCount; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::FateAreaType, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1F9580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::FateAreaType a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCELEFTBATTLEROUNDITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::FateAreaType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCELEFTBATTLEROUNDITEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_GetPhaseFixedDamage = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetPhaseFixedDamage { static constexpr ::std::uintptr_t rva = 0xE1F95A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPhaseFixedDamage"; using Fn = Fn_m_GetPhaseFixedDamage; };
    ::System::UInt32 m_GetPhaseFixedDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCELEFTBATTLEROUNDITEM_GETPHASEFIXEDDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCELEFTBATTLEROUNDITEM_GETPHASEFIXEDDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Value = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0xE1F9A50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::String* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCELEFTBATTLEROUNDITEM_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCELEFTBATTLEROUNDITEM_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Value() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE1F9DC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCELEFTBATTLEROUNDITEM_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCELEFTBATTLEROUNDITEM_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Desc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_u_DmgFactorByLeftBattleRoundCount = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DmgFactorByLeftBattleRoundCount { static constexpr ::std::uintptr_t rva = 0xE1F9C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DmgFactorByLeftBattleRoundCount"; using Fn = Fn_get_u_DmgFactorByLeftBattleRoundCount; };
    ::RPG::GameCore::FixPoint get_u_DmgFactorByLeftBattleRoundCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCELEFTBATTLEROUNDITEM_GET_DMGFACTORBYLEFTBATTLEROUNDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCELEFTBATTLEROUNDITEM_GET_DMGFACTORBYLEFTBATTLEROUNDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_PhaseRow = ::PKJPPAEPLOM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_PhaseRow { static constexpr ::std::uintptr_t rva = 0xE1F99F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__PhaseRow"; using Fn = Fn_get_u_PhaseRow; };
    ::PKJPPAEPLOM* get_u_PhaseRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCELEFTBATTLEROUNDITEM_GET_PHASEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PKJPPAEPLOM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCELEFTBATTLEROUNDITEM_GET_PHASEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateGameRoundSettleDmgSourceLeftBattleRoundItem) == 0x20, "FateGameRoundSettleDmgSourceLeftBattleRoundItem size mismatch");
static_assert(offsetof(FateGameRoundSettleDmgSourceLeftBattleRoundItem, m_Difficulty) == 0x10, "FateGameRoundSettleDmgSourceLeftBattleRoundItem.m_Difficulty offset mismatch");
static_assert(offsetof(FateGameRoundSettleDmgSourceLeftBattleRoundItem, m_AreaType) == 0x14, "FateGameRoundSettleDmgSourceLeftBattleRoundItem.m_AreaType offset mismatch");
static_assert(offsetof(FateGameRoundSettleDmgSourceLeftBattleRoundItem, m_PhaseID) == 0x18, "FateGameRoundSettleDmgSourceLeftBattleRoundItem.m_PhaseID offset mismatch");
static_assert(offsetof(FateGameRoundSettleDmgSourceLeftBattleRoundItem, m_LeftBattleRoundCount) == 0x1C, "FateGameRoundSettleDmgSourceLeftBattleRoundItem.m_LeftBattleRoundCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
