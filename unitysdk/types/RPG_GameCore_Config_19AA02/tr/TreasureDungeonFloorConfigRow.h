#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_TREASUREDUNGEONFLOORCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCFCF30)
#define RPG_GAMECORE_TREASUREDUNGEONFLOORCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCFCC50)

namespace RPG::GameCore {
namespace offsets {
struct TreasureDungeonFloorConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12956u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MapID = 0x10u;
    static constexpr ::std::size_t kField_DungeonBuffID = 0x18u;
    static constexpr ::std::size_t kField_HardLevelList = 0x20u;
    static constexpr ::std::size_t kField_AddExploreValue = 0x28u;
    static constexpr ::std::size_t kField_FloorID = 0x2Cu;
    static constexpr ::std::size_t kField_HardLevelGroupID = 0x30u;
    static constexpr ::std::size_t kField_DungeonID = 0x34u;
    static constexpr ::std::size_t kField_EliteGroup2 = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCFCF30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCFCC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TreasureDungeonFloorConfigRow_TypeDefinitionIndex = 12956u;
#pragma pack(push, 1)
class TreasureDungeonFloorConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* MapID; // 0x10
    ::Il2CppArray<::System::UInt32>* DungeonBuffID; // 0x18
    ::Il2CppArray<::System::UInt32>* HardLevelList; // 0x20
    ::System::UInt32 AddExploreValue; // 0x28
    ::System::UInt32 FloorID; // 0x2C
    ::System::UInt32 HardLevelGroupID; // 0x30
    ::System::UInt32 DungeonID; // 0x34
    ::System::UInt32 EliteGroup2; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCFCF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TREASUREDUNGEONFLOORCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TREASUREDUNGEONFLOORCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TreasureDungeonFloorConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCFCC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TreasureDungeonFloorConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TREASUREDUNGEONFLOORCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TreasureDungeonFloorConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TREASUREDUNGEONFLOORCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TreasureDungeonFloorConfigRow) == 0x40, "TreasureDungeonFloorConfigRow size mismatch");
static_assert(offsetof(TreasureDungeonFloorConfigRow, MapID) == 0x10, "TreasureDungeonFloorConfigRow.MapID offset mismatch");
static_assert(offsetof(TreasureDungeonFloorConfigRow, DungeonBuffID) == 0x18, "TreasureDungeonFloorConfigRow.DungeonBuffID offset mismatch");
static_assert(offsetof(TreasureDungeonFloorConfigRow, HardLevelList) == 0x20, "TreasureDungeonFloorConfigRow.HardLevelList offset mismatch");
static_assert(offsetof(TreasureDungeonFloorConfigRow, AddExploreValue) == 0x28, "TreasureDungeonFloorConfigRow.AddExploreValue offset mismatch");
static_assert(offsetof(TreasureDungeonFloorConfigRow, FloorID) == 0x2C, "TreasureDungeonFloorConfigRow.FloorID offset mismatch");
static_assert(offsetof(TreasureDungeonFloorConfigRow, HardLevelGroupID) == 0x30, "TreasureDungeonFloorConfigRow.HardLevelGroupID offset mismatch");
static_assert(offsetof(TreasureDungeonFloorConfigRow, DungeonID) == 0x34, "TreasureDungeonFloorConfigRow.DungeonID offset mismatch");
static_assert(offsetof(TreasureDungeonFloorConfigRow, EliteGroup2) == 0x38, "TreasureDungeonFloorConfigRow.EliteGroup2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
