#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct SmallRect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 459u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Left = 0x0u;
    static constexpr ::std::size_t kField_Top = 0x2u;
    static constexpr ::std::size_t kField_Right = 0x4u;
    static constexpr ::std::size_t kField_Bottom = 0x6u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SmallRect_TypeDefinitionIndex = 459u;
#pragma pack(push, 1)
struct SmallRect {
    ::System::Int16 Left; // 0x0
    ::System::Int16 Top; // 0x2
    ::System::Int16 Right; // 0x4
    ::System::Int16 Bottom; // 0x6
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SmallRect) == 0x8, "SmallRect size mismatch");
static_assert(offsetof(SmallRect, Left) == 0x0, "SmallRect.Left offset mismatch");
static_assert(offsetof(SmallRect, Top) == 0x2, "SmallRect.Top offset mismatch");
static_assert(offsetof(SmallRect, Right) == 0x4, "SmallRect.Right offset mismatch");
static_assert(offsetof(SmallRect, Bottom) == 0x6, "SmallRect.Bottom offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
