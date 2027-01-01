#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

namespace offsets {
struct BHIJFKLLMDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86381u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECCFKNHFMLB = 0x0u;
    static constexpr ::std::size_t kField_DCPDAHIGBAA = 0x1u;
    static constexpr ::std::size_t kField_DAKDFOJDJJK = 0x8u;
    static constexpr ::std::size_t kField_FPODIBDIEOL = 0x18u;
    static constexpr ::std::size_t kField_FBLHPDKBKIB = 0x20u;
    static constexpr ::std::size_t kField_EMBHGDJLOIK = 0x24u;
    static constexpr ::std::size_t kField_BCMGHGBNIHM = 0x28u;
    static constexpr ::std::size_t kField_KCLOOIIOAEG = 0x2Cu;
    static constexpr ::std::size_t kField_IIEKCFLAOAF = 0x30u;
    static constexpr ::std::size_t kField_OCIONEGEMDA = 0x34u;
    static constexpr ::std::size_t kField_GKBMMKADBFF = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHIJFKLLMDK_TypeDefinitionIndex = 86381u;
#pragma pack(push, 1)
struct BHIJFKLLMDK {
    ::System::Boolean ECCFKNHFMLB; // 0x0
    ::System::Boolean DCPDAHIGBAA; // 0x1
    ::std::uint8_t _pad_0x2[0x6];
    ::RPG::Client::TextID DAKDFOJDJJK; // 0x8
    ::System::Int64 FPODIBDIEOL; // 0x18
    ::System::Boolean FBLHPDKBKIB; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 EMBHGDJLOIK; // 0x24
    ::System::Boolean BCMGHGBNIHM; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 KCLOOIIOAEG; // 0x2C
    ::System::Boolean IIEKCFLAOAF; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 OCIONEGEMDA; // 0x34
    ::System::Boolean GKBMMKADBFF; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHIJFKLLMDK) == 0x40, "BHIJFKLLMDK size mismatch");
static_assert(offsetof(BHIJFKLLMDK, ECCFKNHFMLB) == 0x0, "BHIJFKLLMDK.ECCFKNHFMLB offset mismatch");
static_assert(offsetof(BHIJFKLLMDK, DCPDAHIGBAA) == 0x1, "BHIJFKLLMDK.DCPDAHIGBAA offset mismatch");
static_assert(offsetof(BHIJFKLLMDK, DAKDFOJDJJK) == 0x8, "BHIJFKLLMDK.DAKDFOJDJJK offset mismatch");
static_assert(offsetof(BHIJFKLLMDK, FPODIBDIEOL) == 0x18, "BHIJFKLLMDK.FPODIBDIEOL offset mismatch");
static_assert(offsetof(BHIJFKLLMDK, FBLHPDKBKIB) == 0x20, "BHIJFKLLMDK.FBLHPDKBKIB offset mismatch");
static_assert(offsetof(BHIJFKLLMDK, EMBHGDJLOIK) == 0x24, "BHIJFKLLMDK.EMBHGDJLOIK offset mismatch");
static_assert(offsetof(BHIJFKLLMDK, BCMGHGBNIHM) == 0x28, "BHIJFKLLMDK.BCMGHGBNIHM offset mismatch");
static_assert(offsetof(BHIJFKLLMDK, KCLOOIIOAEG) == 0x2C, "BHIJFKLLMDK.KCLOOIIOAEG offset mismatch");
static_assert(offsetof(BHIJFKLLMDK, IIEKCFLAOAF) == 0x30, "BHIJFKLLMDK.IIEKCFLAOAF offset mismatch");
static_assert(offsetof(BHIJFKLLMDK, OCIONEGEMDA) == 0x34, "BHIJFKLLMDK.OCIONEGEMDA offset mismatch");
static_assert(offsetof(BHIJFKLLMDK, GKBMMKADBFF) == 0x38, "BHIJFKLLMDK.GKBMMKADBFF offset mismatch");
UNITYSDK_DIAG_POP
