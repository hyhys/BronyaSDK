#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AvatarGlobalBuffData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59960u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BuffID = 0x0u;
    static constexpr ::std::size_t kField_MazeBuff = 0x8u;
    static constexpr ::std::size_t kField_GlobalBuff = 0x10u;
    static constexpr ::std::size_t kField_IsActive = 0x18u;
    static constexpr ::std::size_t kField_LeftCount = 0x1Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarGlobalBuffData_TypeDefinitionIndex = 59960u;
#pragma pack(push, 1)
struct AvatarGlobalBuffData {
    ::System::UInt32 BuffID; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::GameCore::MazeBuffData* MazeBuff; // 0x8
    ::RPG::GameCore::AvatarGlobalBuffConfigRow* GlobalBuff; // 0x10
    ::System::Boolean IsActive; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 LeftCount; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarGlobalBuffData) == 0x20, "AvatarGlobalBuffData size mismatch");
static_assert(offsetof(AvatarGlobalBuffData, BuffID) == 0x0, "AvatarGlobalBuffData.BuffID offset mismatch");
static_assert(offsetof(AvatarGlobalBuffData, MazeBuff) == 0x8, "AvatarGlobalBuffData.MazeBuff offset mismatch");
static_assert(offsetof(AvatarGlobalBuffData, GlobalBuff) == 0x10, "AvatarGlobalBuffData.GlobalBuff offset mismatch");
static_assert(offsetof(AvatarGlobalBuffData, IsActive) == 0x18, "AvatarGlobalBuffData.IsActive offset mismatch");
static_assert(offsetof(AvatarGlobalBuffData, LeftCount) == 0x1C, "AvatarGlobalBuffData.LeftCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
