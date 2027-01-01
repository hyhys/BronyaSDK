#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MAZEPUZZLEDOLLYZOOMTELEPORTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F92FD00)
#define RPG_GAMECORE_MAZEPUZZLEDOLLYZOOMTELEPORTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F92F940)

namespace RPG::GameCore {
namespace offsets {
struct MazePuzzleDollyZoomTeleportRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14610u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PuzzlePrefab = 0x10u;
    static constexpr ::std::size_t kField_OverrideInitFOV = 0x18u;
    static constexpr ::std::size_t kField_OverridePosB = 0x1Cu;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_OverrideTargetPosA = 0x24u;
    static constexpr ::std::size_t kField_DefaultComplete = 0x28u;
    static constexpr ::std::size_t kField_FloorID = 0x2Cu;
    static constexpr ::std::size_t kField_OverrideTargetPosB = 0x30u;
    static constexpr ::std::size_t kField_GroupID = 0x34u;
    static constexpr ::std::size_t kField_InstanceIDB = 0x38u;
    static constexpr ::std::size_t kField_InstanceIDA = 0x3Cu;
    static constexpr ::std::size_t kField_OverridePosA = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F92FD00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F92F940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazePuzzleDollyZoomTeleportRow_TypeDefinitionIndex = 14610u;
#pragma pack(push, 1)
class MazePuzzleDollyZoomTeleportRow : public ::Il2CppObject {
public:
    ::System::String* PuzzlePrefab; // 0x10
    ::System::Single OverrideInitFOV; // 0x18
    ::System::UInt32 OverridePosB; // 0x1C
    ::System::UInt32 ID; // 0x20
    ::System::UInt32 OverrideTargetPosA; // 0x24
    ::System::UInt32 DefaultComplete; // 0x28
    ::System::UInt32 FloorID; // 0x2C
    ::System::UInt32 OverrideTargetPosB; // 0x30
    ::System::UInt32 GroupID; // 0x34
    ::System::UInt32 InstanceIDB; // 0x38
    ::System::UInt32 InstanceIDA; // 0x3C
    ::System::UInt32 OverridePosA; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F92FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEPUZZLEDOLLYZOOMTELEPORTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEPUZZLEDOLLYZOOMTELEPORTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazePuzzleDollyZoomTeleportRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F92F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MazePuzzleDollyZoomTeleportRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEPUZZLEDOLLYZOOMTELEPORTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazePuzzleDollyZoomTeleportRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEPUZZLEDOLLYZOOMTELEPORTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazePuzzleDollyZoomTeleportRow) == 0x48, "MazePuzzleDollyZoomTeleportRow size mismatch");
static_assert(offsetof(MazePuzzleDollyZoomTeleportRow, PuzzlePrefab) == 0x10, "MazePuzzleDollyZoomTeleportRow.PuzzlePrefab offset mismatch");
static_assert(offsetof(MazePuzzleDollyZoomTeleportRow, OverrideInitFOV) == 0x18, "MazePuzzleDollyZoomTeleportRow.OverrideInitFOV offset mismatch");
static_assert(offsetof(MazePuzzleDollyZoomTeleportRow, OverridePosB) == 0x1C, "MazePuzzleDollyZoomTeleportRow.OverridePosB offset mismatch");
static_assert(offsetof(MazePuzzleDollyZoomTeleportRow, ID) == 0x20, "MazePuzzleDollyZoomTeleportRow.ID offset mismatch");
static_assert(offsetof(MazePuzzleDollyZoomTeleportRow, OverrideTargetPosA) == 0x24, "MazePuzzleDollyZoomTeleportRow.OverrideTargetPosA offset mismatch");
static_assert(offsetof(MazePuzzleDollyZoomTeleportRow, DefaultComplete) == 0x28, "MazePuzzleDollyZoomTeleportRow.DefaultComplete offset mismatch");
static_assert(offsetof(MazePuzzleDollyZoomTeleportRow, FloorID) == 0x2C, "MazePuzzleDollyZoomTeleportRow.FloorID offset mismatch");
static_assert(offsetof(MazePuzzleDollyZoomTeleportRow, OverrideTargetPosB) == 0x30, "MazePuzzleDollyZoomTeleportRow.OverrideTargetPosB offset mismatch");
static_assert(offsetof(MazePuzzleDollyZoomTeleportRow, GroupID) == 0x34, "MazePuzzleDollyZoomTeleportRow.GroupID offset mismatch");
static_assert(offsetof(MazePuzzleDollyZoomTeleportRow, InstanceIDB) == 0x38, "MazePuzzleDollyZoomTeleportRow.InstanceIDB offset mismatch");
static_assert(offsetof(MazePuzzleDollyZoomTeleportRow, InstanceIDA) == 0x3C, "MazePuzzleDollyZoomTeleportRow.InstanceIDA offset mismatch");
static_assert(offsetof(MazePuzzleDollyZoomTeleportRow, OverridePosA) == 0x40, "MazePuzzleDollyZoomTeleportRow.OverridePosA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
