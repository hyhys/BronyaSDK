#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/vo/VolumeToBlockQuality.h"

namespace StageBudgetTool {
namespace offsets {
struct VolumeToBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49597u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlockAlias = 0x0u;
    static constexpr ::std::size_t kField_quality = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumeToBlock_TypeDefinitionIndex = 49597u;
#pragma pack(push, 1)
struct VolumeToBlock {
    ::System::String* BlockAlias; // 0x0
    ::StageBudgetTool::VolumeToBlockQuality quality; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumeToBlock) == 0x10, "VolumeToBlock size mismatch");
static_assert(offsetof(VolumeToBlock, BlockAlias) == 0x0, "VolumeToBlock.BlockAlias offset mismatch");
static_assert(offsetof(VolumeToBlock, quality) == 0x8, "VolumeToBlock.quality offset mismatch");
UNITYSDK_DIAG_POP
} // namespace StageBudgetTool
