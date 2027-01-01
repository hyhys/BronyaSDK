#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLLHPMAFJLA_IMDMHANKFOA_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0xD295B0)

namespace offsets {
struct DLLHPMAFJLA__IMDMHANKFOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63582u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICGKFDEILKA = 0x0u;
    static constexpr ::std::size_t kField_OLCHHDKKPLI = 0x8u;
    static constexpr ::std::size_t kField_LGNNAOLPNIP = 0x10u;
    static constexpr ::std::size_t kField_OFJOAMHKCBO = 0x18u;
    static constexpr ::std::size_t kField_ANDIMGMEJED = 0x1Cu;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0xD295B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLLHPMAFJLA__IMDMHANKFOA_TypeDefinitionIndex = 63582u;
#pragma pack(push, 1)
struct DLLHPMAFJLA__IMDMHANKFOA {
    ::System::String* ICGKFDEILKA; // 0x0
    ::System::String* OLCHHDKKPLI; // 0x8
    ::System::String* LGNNAOLPNIP; // 0x10
    ::System::Int32 OFJOAMHKCBO; // 0x18
    ::System::Boolean ANDIMGMEJED; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0xD295B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLHPMAFJLA_IMDMHANKFOA_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLHPMAFJLA_IMDMHANKFOA_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLLHPMAFJLA__IMDMHANKFOA) == 0x20, "DLLHPMAFJLA__IMDMHANKFOA size mismatch");
static_assert(offsetof(DLLHPMAFJLA__IMDMHANKFOA, ICGKFDEILKA) == 0x0, "DLLHPMAFJLA__IMDMHANKFOA.ICGKFDEILKA offset mismatch");
static_assert(offsetof(DLLHPMAFJLA__IMDMHANKFOA, OLCHHDKKPLI) == 0x8, "DLLHPMAFJLA__IMDMHANKFOA.OLCHHDKKPLI offset mismatch");
static_assert(offsetof(DLLHPMAFJLA__IMDMHANKFOA, LGNNAOLPNIP) == 0x10, "DLLHPMAFJLA__IMDMHANKFOA.LGNNAOLPNIP offset mismatch");
static_assert(offsetof(DLLHPMAFJLA__IMDMHANKFOA, OFJOAMHKCBO) == 0x18, "DLLHPMAFJLA__IMDMHANKFOA.OFJOAMHKCBO offset mismatch");
static_assert(offsetof(DLLHPMAFJLA__IMDMHANKFOA, ANDIMGMEJED) == 0x1C, "DLLHPMAFJLA__IMDMHANKFOA.ANDIMGMEJED offset mismatch");
UNITYSDK_DIAG_POP
