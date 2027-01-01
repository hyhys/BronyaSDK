#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildGearManager__DebugCsvLogRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58402u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UIntParam1 = 0x0u;
    static constexpr ::std::size_t kField_UIntParam2 = 0x4u;
    static constexpr ::std::size_t kField_UIntParam3 = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildGearManager__DebugCsvLogRow_TypeDefinitionIndex = 58402u;
#pragma pack(push, 1)
struct EvolveBuildGearManager__DebugCsvLogRow {
    ::System::UInt32 UIntParam1; // 0x0
    ::System::UInt32 UIntParam2; // 0x4
    ::System::UInt32 UIntParam3; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildGearManager__DebugCsvLogRow) == 0xC, "EvolveBuildGearManager__DebugCsvLogRow size mismatch");
static_assert(offsetof(EvolveBuildGearManager__DebugCsvLogRow, UIntParam1) == 0x0, "EvolveBuildGearManager__DebugCsvLogRow.UIntParam1 offset mismatch");
static_assert(offsetof(EvolveBuildGearManager__DebugCsvLogRow, UIntParam2) == 0x4, "EvolveBuildGearManager__DebugCsvLogRow.UIntParam2 offset mismatch");
static_assert(offsetof(EvolveBuildGearManager__DebugCsvLogRow, UIntParam3) == 0x8, "EvolveBuildGearManager__DebugCsvLogRow.UIntParam3 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
