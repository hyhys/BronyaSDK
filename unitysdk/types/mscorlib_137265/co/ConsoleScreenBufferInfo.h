#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/co/Coord.h"
#include "unitysdk/types/mscorlib_137265/sm/SmallRect.h"

namespace System {
namespace offsets {
struct ConsoleScreenBufferInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 460u;
    static constexpr ::std::size_t kSize = 0x16u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Size = 0x0u;
    static constexpr ::std::size_t kField_CursorPosition = 0x4u;
    static constexpr ::std::size_t kField_Attribute = 0x8u;
    static constexpr ::std::size_t kField_Window = 0xAu;
    static constexpr ::std::size_t kField_MaxWindowSize = 0x12u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleScreenBufferInfo_TypeDefinitionIndex = 460u;
#pragma pack(push, 1)
struct ConsoleScreenBufferInfo {
    ::System::Coord Size; // 0x0
    ::System::Coord CursorPosition; // 0x4
    ::System::Int16 Attribute; // 0x8
    ::System::SmallRect Window; // 0xA
    ::System::Coord MaxWindowSize; // 0x12
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleScreenBufferInfo) == 0x16, "ConsoleScreenBufferInfo size mismatch");
static_assert(offsetof(ConsoleScreenBufferInfo, Size) == 0x0, "ConsoleScreenBufferInfo.Size offset mismatch");
static_assert(offsetof(ConsoleScreenBufferInfo, CursorPosition) == 0x4, "ConsoleScreenBufferInfo.CursorPosition offset mismatch");
static_assert(offsetof(ConsoleScreenBufferInfo, Attribute) == 0x8, "ConsoleScreenBufferInfo.Attribute offset mismatch");
static_assert(offsetof(ConsoleScreenBufferInfo, Window) == 0xA, "ConsoleScreenBufferInfo.Window offset mismatch");
static_assert(offsetof(ConsoleScreenBufferInfo, MaxWindowSize) == 0x12, "ConsoleScreenBufferInfo.MaxWindowSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
