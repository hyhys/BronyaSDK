#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KKODJFMONDI__FGENMCODBKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11050u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJMEEOIEMMM = 0x0u;
    static constexpr ::std::size_t kField_HHEBMJCAKBP = 0x4u;
    static constexpr ::std::size_t kField_BJOCBPFKJDP = 0x8u;
    static constexpr ::std::size_t kField_CKMMGAEJEHP = 0xAu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKODJFMONDI__FGENMCODBKL_TypeDefinitionIndex = 11050u;
#pragma pack(push, 1)
struct KKODJFMONDI__FGENMCODBKL {
    ::System::UInt32 MJMEEOIEMMM; // 0x0
    ::System::UInt32 HHEBMJCAKBP; // 0x4
    ::System::Byte BJOCBPFKJDP; // 0x8
    ::std::uint8_t _pad_0x9[0x1];
    ::System::UInt16 CKMMGAEJEHP; // 0xA
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKODJFMONDI__FGENMCODBKL) == 0xC, "KKODJFMONDI__FGENMCODBKL size mismatch");
static_assert(offsetof(KKODJFMONDI__FGENMCODBKL, MJMEEOIEMMM) == 0x0, "KKODJFMONDI__FGENMCODBKL.MJMEEOIEMMM offset mismatch");
static_assert(offsetof(KKODJFMONDI__FGENMCODBKL, HHEBMJCAKBP) == 0x4, "KKODJFMONDI__FGENMCODBKL.HHEBMJCAKBP offset mismatch");
static_assert(offsetof(KKODJFMONDI__FGENMCODBKL, BJOCBPFKJDP) == 0x8, "KKODJFMONDI__FGENMCODBKL.BJOCBPFKJDP offset mismatch");
static_assert(offsetof(KKODJFMONDI__FGENMCODBKL, CKMMGAEJEHP) == 0xA, "KKODJFMONDI__FGENMCODBKL.CKMMGAEJEHP offset mismatch");
UNITYSDK_DIAG_POP
