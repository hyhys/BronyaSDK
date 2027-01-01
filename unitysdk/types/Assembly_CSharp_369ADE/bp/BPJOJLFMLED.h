#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BPJOJLFMLED_FJPACJAEBDM_OFFSET UNITYSDK_OFFSET(0x31AD0)
#define BPJOJLFMLED_OHKOLMODGMD_OFFSET UNITYSDK_OFFSET(0x31B30)

namespace offsets {
struct BPJOJLFMLED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81536u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JKDFIMCIKFJ = 0x0u;
    static constexpr ::std::size_t kField_PMHMEGEJDGP = 0x4u;
    static constexpr ::std::size_t kField_EDBIOAOHOFD = 0x8u;
    static constexpr ::std::size_t kField_HPBDAOOGDHP = 0xCu;
    static constexpr ::std::uintptr_t kRva_FJPACJAEBDM = 0x31AD0u;
    static constexpr ::std::uintptr_t kRva_OHKOLMODGMD = 0x31B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPJOJLFMLED_TypeDefinitionIndex = 81536u;
#pragma pack(push, 1)
struct BPJOJLFMLED {
    ::System::Single JKDFIMCIKFJ; // 0x0
    ::System::Single PMHMEGEJDGP; // 0x4
    ::System::Single EDBIOAOHOFD; // 0x8
    ::System::Boolean HPBDAOOGDHP; // 0xC
    ::std::uint8_t _tail_pad_0xD[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FJPACJAEBDM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FJPACJAEBDM { static constexpr ::std::uintptr_t rva = 0x31AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJPACJAEBDM"; using Fn = Fn_FJPACJAEBDM; };
    ::System::Single FJPACJAEBDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPJOJLFMLED_FJPACJAEBDM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPJOJLFMLED_FJPACJAEBDM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OHKOLMODGMD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OHKOLMODGMD { static constexpr ::std::uintptr_t rva = 0x31B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHKOLMODGMD"; using Fn = Fn_OHKOLMODGMD; };
    ::System::Boolean OHKOLMODGMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPJOJLFMLED_OHKOLMODGMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPJOJLFMLED_OHKOLMODGMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPJOJLFMLED) == 0x10, "BPJOJLFMLED size mismatch");
static_assert(offsetof(BPJOJLFMLED, JKDFIMCIKFJ) == 0x0, "BPJOJLFMLED.JKDFIMCIKFJ offset mismatch");
static_assert(offsetof(BPJOJLFMLED, PMHMEGEJDGP) == 0x4, "BPJOJLFMLED.PMHMEGEJDGP offset mismatch");
static_assert(offsetof(BPJOJLFMLED, EDBIOAOHOFD) == 0x8, "BPJOJLFMLED.EDBIOAOHOFD offset mismatch");
static_assert(offsetof(BPJOJLFMLED, HPBDAOOGDHP) == 0xC, "BPJOJLFMLED.HPBDAOOGDHP offset mismatch");
UNITYSDK_DIAG_POP
