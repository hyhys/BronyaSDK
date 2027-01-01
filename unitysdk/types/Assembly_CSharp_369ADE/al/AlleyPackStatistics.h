#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AlleyPackStatistics_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64854u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AutoPlaceCount = 0x0u;
    static constexpr ::std::size_t kField_AutoDeleteCount = 0x4u;
    static constexpr ::std::size_t kField_DragCount = 0x8u;
    static constexpr ::std::size_t kField_RotateCount = 0xCu;
    static constexpr ::std::size_t kField_DeleteCount = 0x10u;
    static constexpr ::std::size_t kField_PerspectiveChangeCount = 0x14u;
    static constexpr ::std::size_t kField_BeginTimeStamp = 0x18u;
    static constexpr ::std::size_t kField_EndTimeStamp = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyPackStatistics_TypeDefinitionIndex = 64854u;
#pragma pack(push, 1)
struct AlleyPackStatistics {
    ::System::UInt32 AutoPlaceCount; // 0x0
    ::System::UInt32 AutoDeleteCount; // 0x4
    ::System::UInt32 DragCount; // 0x8
    ::System::UInt32 RotateCount; // 0xC
    ::System::UInt32 DeleteCount; // 0x10
    ::System::UInt32 PerspectiveChangeCount; // 0x14
    ::System::UInt64 BeginTimeStamp; // 0x18
    ::System::UInt64 EndTimeStamp; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyPackStatistics) == 0x28, "AlleyPackStatistics size mismatch");
static_assert(offsetof(AlleyPackStatistics, AutoPlaceCount) == 0x0, "AlleyPackStatistics.AutoPlaceCount offset mismatch");
static_assert(offsetof(AlleyPackStatistics, AutoDeleteCount) == 0x4, "AlleyPackStatistics.AutoDeleteCount offset mismatch");
static_assert(offsetof(AlleyPackStatistics, DragCount) == 0x8, "AlleyPackStatistics.DragCount offset mismatch");
static_assert(offsetof(AlleyPackStatistics, RotateCount) == 0xC, "AlleyPackStatistics.RotateCount offset mismatch");
static_assert(offsetof(AlleyPackStatistics, DeleteCount) == 0x10, "AlleyPackStatistics.DeleteCount offset mismatch");
static_assert(offsetof(AlleyPackStatistics, PerspectiveChangeCount) == 0x14, "AlleyPackStatistics.PerspectiveChangeCount offset mismatch");
static_assert(offsetof(AlleyPackStatistics, BeginTimeStamp) == 0x18, "AlleyPackStatistics.BeginTimeStamp offset mismatch");
static_assert(offsetof(AlleyPackStatistics, EndTimeStamp) == 0x20, "AlleyPackStatistics.EndTimeStamp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
