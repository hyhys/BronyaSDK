#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KKODJFMONDI__LJNLGFKAGCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11051u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJMEEOIEMMM = 0x0u;
    static constexpr ::std::size_t kField_HHEBMJCAKBP = 0x4u;
    static constexpr ::std::size_t kField_BJOCBPFKJDP = 0x8u;
    static constexpr ::std::size_t kField_CKMMGAEJEHP = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKODJFMONDI__LJNLGFKAGCI_TypeDefinitionIndex = 11051u;
#pragma pack(push, 1)
struct KKODJFMONDI__LJNLGFKAGCI {
    ::System::UInt32 MJMEEOIEMMM; // 0x0
    ::System::UInt32 HHEBMJCAKBP; // 0x4
    ::System::UInt32 BJOCBPFKJDP; // 0x8
    ::System::UInt16 CKMMGAEJEHP; // 0xC
    ::std::uint8_t _tail_pad_0xE[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKODJFMONDI__LJNLGFKAGCI) == 0x10, "KKODJFMONDI__LJNLGFKAGCI size mismatch");
static_assert(offsetof(KKODJFMONDI__LJNLGFKAGCI, MJMEEOIEMMM) == 0x0, "KKODJFMONDI__LJNLGFKAGCI.MJMEEOIEMMM offset mismatch");
static_assert(offsetof(KKODJFMONDI__LJNLGFKAGCI, HHEBMJCAKBP) == 0x4, "KKODJFMONDI__LJNLGFKAGCI.HHEBMJCAKBP offset mismatch");
static_assert(offsetof(KKODJFMONDI__LJNLGFKAGCI, BJOCBPFKJDP) == 0x8, "KKODJFMONDI__LJNLGFKAGCI.BJOCBPFKJDP offset mismatch");
static_assert(offsetof(KKODJFMONDI__LJNLGFKAGCI, CKMMGAEJEHP) == 0xC, "KKODJFMONDI__LJNLGFKAGCI.CKMMGAEJEHP offset mismatch");
UNITYSDK_DIAG_POP
