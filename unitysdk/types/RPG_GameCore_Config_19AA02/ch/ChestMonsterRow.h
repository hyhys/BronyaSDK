#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChestMonsterType.h"

#define RPG_GAMECORE_CHESTMONSTERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F654940)
#define RPG_GAMECORE_CHESTMONSTERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6546B0)

namespace RPG::GameCore {
namespace offsets {
struct ChestMonsterRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14910u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlaneID = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x14u;
    static constexpr ::std::size_t kField_FloorID = 0x18u;
    static constexpr ::std::size_t kField_GroupID = 0x1Cu;
    static constexpr ::std::size_t kField_ConfigID = 0x20u;
    static constexpr ::std::size_t kField_MonsterType = 0x24u;
    static constexpr ::std::size_t kField_MainMissionID = 0x28u;
    static constexpr ::std::size_t kField_EventID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F654940u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6546B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChestMonsterRow_TypeDefinitionIndex = 14910u;
#pragma pack(push, 1)
class ChestMonsterRow : public ::Il2CppObject {
public:
    ::System::UInt32 PlaneID; // 0x10
    ::System::UInt32 ID; // 0x14
    ::System::UInt32 FloorID; // 0x18
    ::System::UInt32 GroupID; // 0x1C
    ::System::UInt32 ConfigID; // 0x20
    ::RPG::GameCore::ChestMonsterType MonsterType; // 0x24
    ::System::UInt32 MainMissionID; // 0x28
    ::System::UInt32 EventID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F654940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHESTMONSTERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHESTMONSTERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChestMonsterRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6546B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChestMonsterRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHESTMONSTERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChestMonsterRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHESTMONSTERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChestMonsterRow) == 0x30, "ChestMonsterRow size mismatch");
static_assert(offsetof(ChestMonsterRow, PlaneID) == 0x10, "ChestMonsterRow.PlaneID offset mismatch");
static_assert(offsetof(ChestMonsterRow, ID) == 0x14, "ChestMonsterRow.ID offset mismatch");
static_assert(offsetof(ChestMonsterRow, FloorID) == 0x18, "ChestMonsterRow.FloorID offset mismatch");
static_assert(offsetof(ChestMonsterRow, GroupID) == 0x1C, "ChestMonsterRow.GroupID offset mismatch");
static_assert(offsetof(ChestMonsterRow, ConfigID) == 0x20, "ChestMonsterRow.ConfigID offset mismatch");
static_assert(offsetof(ChestMonsterRow, MonsterType) == 0x24, "ChestMonsterRow.MonsterType offset mismatch");
static_assert(offsetof(ChestMonsterRow, MainMissionID) == 0x28, "ChestMonsterRow.MainMissionID offset mismatch");
static_assert(offsetof(ChestMonsterRow, EventID) == 0x2C, "ChestMonsterRow.EventID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
