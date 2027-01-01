#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace IniParserEx {
namespace offsets {
struct BaseParser__u_u_c_u_DisplayClass22_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3929u;
    static constexpr ::std::size_t kSize = 0x6u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_c = 0x0u;
    static constexpr ::std::size_t kField_d = 0x2u;
    static constexpr ::std::size_t kField_asSingleChar = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseParser__u_u_c_u_DisplayClass22_0_TypeDefinitionIndex = 3929u;
#pragma pack(push, 1)
struct BaseParser__u_u_c_u_DisplayClass22_0 {
    ::System::Char c; // 0x0
    ::System::Char d; // 0x2
    ::System::Boolean asSingleChar; // 0x4
    ::std::uint8_t _tail_pad_0x5[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseParser__u_u_c_u_DisplayClass22_0) == 0x6, "BaseParser__u_u_c_u_DisplayClass22_0 size mismatch");
static_assert(offsetof(BaseParser__u_u_c_u_DisplayClass22_0, c) == 0x0, "BaseParser__u_u_c_u_DisplayClass22_0.c offset mismatch");
static_assert(offsetof(BaseParser__u_u_c_u_DisplayClass22_0, d) == 0x2, "BaseParser__u_u_c_u_DisplayClass22_0.d offset mismatch");
static_assert(offsetof(BaseParser__u_u_c_u_DisplayClass22_0, asSingleChar) == 0x4, "BaseParser__u_u_c_u_DisplayClass22_0.asSingleChar offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IniParserEx
