#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_TREASUREDUNGEONENEMYCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCFCC40)
#define RPG_GAMECORE_TREASUREDUNGEONENEMYCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCFCA80)

namespace RPG::GameCore {
namespace offsets {
struct TreasureDungeonEnemyConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12964u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StageEventList = 0x10u;
    static constexpr ::std::size_t kField_EnemyLevel = 0x18u;
    static constexpr ::std::size_t kField_SpecialMonsterID = 0x1Cu;
    static constexpr ::std::size_t kField_EnemyID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCFCC40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCFCA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TreasureDungeonEnemyConfigRow_TypeDefinitionIndex = 12964u;
#pragma pack(push, 1)
class TreasureDungeonEnemyConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* StageEventList; // 0x10
    ::System::UInt32 EnemyLevel; // 0x18
    ::System::UInt32 SpecialMonsterID; // 0x1C
    ::System::UInt32 EnemyID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCFCC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TREASUREDUNGEONENEMYCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TREASUREDUNGEONENEMYCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TreasureDungeonEnemyConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCFCA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TreasureDungeonEnemyConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TREASUREDUNGEONENEMYCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TreasureDungeonEnemyConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TREASUREDUNGEONENEMYCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TreasureDungeonEnemyConfigRow) == 0x28, "TreasureDungeonEnemyConfigRow size mismatch");
static_assert(offsetof(TreasureDungeonEnemyConfigRow, StageEventList) == 0x10, "TreasureDungeonEnemyConfigRow.StageEventList offset mismatch");
static_assert(offsetof(TreasureDungeonEnemyConfigRow, EnemyLevel) == 0x18, "TreasureDungeonEnemyConfigRow.EnemyLevel offset mismatch");
static_assert(offsetof(TreasureDungeonEnemyConfigRow, SpecialMonsterID) == 0x1C, "TreasureDungeonEnemyConfigRow.SpecialMonsterID offset mismatch");
static_assert(offsetof(TreasureDungeonEnemyConfigRow, EnemyID) == 0x20, "TreasureDungeonEnemyConfigRow.EnemyID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
