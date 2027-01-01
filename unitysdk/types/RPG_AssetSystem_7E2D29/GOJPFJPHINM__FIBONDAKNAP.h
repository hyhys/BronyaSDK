#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GOJPFJPHINM__FIBONDAKNAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43204u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CJCCLNEDGKB = 0x0u;
    static constexpr ::std::size_t kField_DEBCCPPNIGH = 0x8u;
    static constexpr ::std::size_t kField_DFNBPMDNOKF = 0x10u;
    static constexpr ::std::size_t kField_MKFEGIMACLO = 0x18u;
    static constexpr ::std::size_t kField_HBCMHBJBKMD = 0x20u;
    static constexpr ::std::size_t kField_PKKNHGGEPMJ = 0x28u;
    static constexpr ::std::size_t kField_BECKHBBBKOF = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOJPFJPHINM__FIBONDAKNAP_TypeDefinitionIndex = 43204u;
#pragma pack(push, 1)
struct GOJPFJPHINM__FIBONDAKNAP {
    ::System::Int32 CJCCLNEDGKB; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* DEBCCPPNIGH; // 0x8
    ::System::String* DFNBPMDNOKF; // 0x10
    ::System::String* MKFEGIMACLO; // 0x18
    ::System::String* HBCMHBJBKMD; // 0x20
    ::Il2CppArray<::Il2CppObject*>* PKKNHGGEPMJ; // 0x28
    ::System::Int32 BECKHBBBKOF; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOJPFJPHINM__FIBONDAKNAP) == 0x38, "GOJPFJPHINM__FIBONDAKNAP size mismatch");
static_assert(offsetof(GOJPFJPHINM__FIBONDAKNAP, CJCCLNEDGKB) == 0x0, "GOJPFJPHINM__FIBONDAKNAP.CJCCLNEDGKB offset mismatch");
static_assert(offsetof(GOJPFJPHINM__FIBONDAKNAP, DEBCCPPNIGH) == 0x8, "GOJPFJPHINM__FIBONDAKNAP.DEBCCPPNIGH offset mismatch");
static_assert(offsetof(GOJPFJPHINM__FIBONDAKNAP, DFNBPMDNOKF) == 0x10, "GOJPFJPHINM__FIBONDAKNAP.DFNBPMDNOKF offset mismatch");
static_assert(offsetof(GOJPFJPHINM__FIBONDAKNAP, MKFEGIMACLO) == 0x18, "GOJPFJPHINM__FIBONDAKNAP.MKFEGIMACLO offset mismatch");
static_assert(offsetof(GOJPFJPHINM__FIBONDAKNAP, HBCMHBJBKMD) == 0x20, "GOJPFJPHINM__FIBONDAKNAP.HBCMHBJBKMD offset mismatch");
static_assert(offsetof(GOJPFJPHINM__FIBONDAKNAP, PKKNHGGEPMJ) == 0x28, "GOJPFJPHINM__FIBONDAKNAP.PKKNHGGEPMJ offset mismatch");
static_assert(offsetof(GOJPFJPHINM__FIBONDAKNAP, BECKHBBBKOF) == 0x30, "GOJPFJPHINM__FIBONDAKNAP.BECKHBBBKOF offset mismatch");
UNITYSDK_DIAG_POP
