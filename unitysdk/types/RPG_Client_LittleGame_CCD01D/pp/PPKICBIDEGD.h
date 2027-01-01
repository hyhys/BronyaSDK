#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PPKICBIDEGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45033u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FOAIMPPILHN = 0x0u;
    static constexpr ::std::size_t kField_EDBMEMELDJJ = 0x4u;
    static constexpr ::std::size_t kField_JNJBPLFNKJD = 0x8u;
    static constexpr ::std::size_t kField_MMBOMNPDANK = 0x9u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPKICBIDEGD_TypeDefinitionIndex = 45033u;
#pragma pack(push, 1)
struct PPKICBIDEGD {
    ::System::Int32 FOAIMPPILHN; // 0x0
    ::System::Int32 EDBMEMELDJJ; // 0x4
    ::System::Boolean JNJBPLFNKJD; // 0x8
    ::System::Boolean MMBOMNPDANK; // 0x9
    ::std::uint8_t _tail_pad_0xA[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPKICBIDEGD) == 0xC, "PPKICBIDEGD size mismatch");
static_assert(offsetof(PPKICBIDEGD, FOAIMPPILHN) == 0x0, "PPKICBIDEGD.FOAIMPPILHN offset mismatch");
static_assert(offsetof(PPKICBIDEGD, EDBMEMELDJJ) == 0x4, "PPKICBIDEGD.EDBMEMELDJJ offset mismatch");
static_assert(offsetof(PPKICBIDEGD, JNJBPLFNKJD) == 0x8, "PPKICBIDEGD.JNJBPLFNKJD offset mismatch");
static_assert(offsetof(PPKICBIDEGD, MMBOMNPDANK) == 0x9, "PPKICBIDEGD.MMBOMNPDANK offset mismatch");
UNITYSDK_DIAG_POP
