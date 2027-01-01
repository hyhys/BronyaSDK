#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_EXPEDITIONBATTLEROUTECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F731B10)
#define RPG_GAMECORE_EXPEDITIONBATTLEROUTECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F731820)

namespace RPG::GameCore {
namespace offsets {
struct ExpeditionBattleRouteConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11858u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LevelIDList = 0x10u;
    static constexpr ::std::size_t kField_MonsterFigurePath = 0x18u;
    static constexpr ::std::size_t kField_SpecialAvatarIDList = 0x20u;
    static constexpr ::std::size_t kField_MonsterWeakPoint = 0x28u;
    static constexpr ::std::size_t kField_MazeBuffID = 0x30u;
    static constexpr ::std::size_t kField_MainMonster = 0x34u;
    static constexpr ::std::size_t kField_BuffID = 0x38u;
    static constexpr ::std::size_t kField_ID = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F731B10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F731820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleRouteConfigRow_TypeDefinitionIndex = 11858u;
#pragma pack(push, 1)
class ExpeditionBattleRouteConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* LevelIDList; // 0x10
    ::System::String* MonsterFigurePath; // 0x18
    ::Il2CppArray<::System::UInt32>* SpecialAvatarIDList; // 0x20
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* MonsterWeakPoint; // 0x28
    ::System::UInt32 MazeBuffID; // 0x30
    ::System::UInt32 MainMonster; // 0x34
    ::System::UInt32 BuffID; // 0x38
    ::System::UInt32 ID; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F731B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONBATTLEROUTECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONBATTLEROUTECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleRouteConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F731820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ExpeditionBattleRouteConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONBATTLEROUTECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleRouteConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONBATTLEROUTECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleRouteConfigRow) == 0x40, "ExpeditionBattleRouteConfigRow size mismatch");
static_assert(offsetof(ExpeditionBattleRouteConfigRow, LevelIDList) == 0x10, "ExpeditionBattleRouteConfigRow.LevelIDList offset mismatch");
static_assert(offsetof(ExpeditionBattleRouteConfigRow, MonsterFigurePath) == 0x18, "ExpeditionBattleRouteConfigRow.MonsterFigurePath offset mismatch");
static_assert(offsetof(ExpeditionBattleRouteConfigRow, SpecialAvatarIDList) == 0x20, "ExpeditionBattleRouteConfigRow.SpecialAvatarIDList offset mismatch");
static_assert(offsetof(ExpeditionBattleRouteConfigRow, MonsterWeakPoint) == 0x28, "ExpeditionBattleRouteConfigRow.MonsterWeakPoint offset mismatch");
static_assert(offsetof(ExpeditionBattleRouteConfigRow, MazeBuffID) == 0x30, "ExpeditionBattleRouteConfigRow.MazeBuffID offset mismatch");
static_assert(offsetof(ExpeditionBattleRouteConfigRow, MainMonster) == 0x34, "ExpeditionBattleRouteConfigRow.MainMonster offset mismatch");
static_assert(offsetof(ExpeditionBattleRouteConfigRow, BuffID) == 0x38, "ExpeditionBattleRouteConfigRow.BuffID offset mismatch");
static_assert(offsetof(ExpeditionBattleRouteConfigRow, ID) == 0x3C, "ExpeditionBattleRouteConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
