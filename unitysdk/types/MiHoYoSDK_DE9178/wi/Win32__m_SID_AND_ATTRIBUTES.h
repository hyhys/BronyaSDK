#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PC::Native::OS {
namespace offsets {
struct Win32__m_SID_AND_ATTRIBUTES_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8549u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Sid = 0x0u;
    static constexpr ::std::size_t kField_Attributes = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Win32__m_SID_AND_ATTRIBUTES_TypeDefinitionIndex = 8549u;
#pragma pack(push, 1)
struct Win32__m_SID_AND_ATTRIBUTES {
    ::System::IntPtr Sid; // 0x0
    ::System::Int32 Attributes; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Win32__m_SID_AND_ATTRIBUTES) == 0x10, "Win32__m_SID_AND_ATTRIBUTES size mismatch");
static_assert(offsetof(Win32__m_SID_AND_ATTRIBUTES, Sid) == 0x0, "Win32__m_SID_AND_ATTRIBUTES.Sid offset mismatch");
static_assert(offsetof(Win32__m_SID_AND_ATTRIBUTES, Attributes) == 0x8, "Win32__m_SID_AND_ATTRIBUTES.Attributes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::Native::OS
