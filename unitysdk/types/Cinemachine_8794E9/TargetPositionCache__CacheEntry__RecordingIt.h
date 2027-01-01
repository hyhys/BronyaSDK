#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/TargetPositionCache__CacheCurve__Item.h"

namespace Cinemachine {
namespace offsets {
struct TargetPositionCache__CacheEntry__RecordingItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41439u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Time = 0x0u;
    static constexpr ::std::size_t kField_IsCut = 0x4u;
    static constexpr ::std::size_t kField_Item = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TargetPositionCache__CacheEntry__RecordingItem_TypeDefinitionIndex = 41439u;
#pragma pack(push, 1)
struct TargetPositionCache__CacheEntry__RecordingItem {
    ::System::Single Time; // 0x0
    ::System::Boolean IsCut; // 0x4
    ::std::uint8_t _pad_0x5[0x3];
    ::Cinemachine::TargetPositionCache__CacheCurve__Item Item; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TargetPositionCache__CacheEntry__RecordingItem) == 0x24, "TargetPositionCache__CacheEntry__RecordingItem size mismatch");
static_assert(offsetof(TargetPositionCache__CacheEntry__RecordingItem, Time) == 0x0, "TargetPositionCache__CacheEntry__RecordingItem.Time offset mismatch");
static_assert(offsetof(TargetPositionCache__CacheEntry__RecordingItem, IsCut) == 0x4, "TargetPositionCache__CacheEntry__RecordingItem.IsCut offset mismatch");
static_assert(offsetof(TargetPositionCache__CacheEntry__RecordingItem, Item) == 0x8, "TargetPositionCache__CacheEntry__RecordingItem.Item offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
