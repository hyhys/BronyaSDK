#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EACFPDHBLNC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA63F00)
#define EACFPDHBLNC_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x1EA63EB0)

namespace offsets {
struct EACFPDHBLNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43737u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPMEGCHGKCJ = 0x10u;
    static constexpr ::std::size_t kField_HHCFPDJALFG = 0x11u;
    static constexpr ::std::size_t kField_CAGCHKJHMPD = 0x12u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA63F00u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x1EA63EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EACFPDHBLNC_TypeDefinitionIndex = 43737u;
#pragma pack(push, 1)
class EACFPDHBLNC : public ::Il2CppObject {
public:
    ::System::Boolean HPMEGCHGKCJ; // 0x10
    ::System::Boolean HHCFPDJALFG; // 0x11
    ::System::Boolean CAGCHKJHMPD; // 0x12
    ::std::uint8_t _tail_pad_0x13[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA63F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EACFPDHBLNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EACFPDHBLNC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x1EA63EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EACFPDHBLNC_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EACFPDHBLNC_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EACFPDHBLNC) == 0x18, "EACFPDHBLNC size mismatch");
static_assert(offsetof(EACFPDHBLNC, HPMEGCHGKCJ) == 0x10, "EACFPDHBLNC.HPMEGCHGKCJ offset mismatch");
static_assert(offsetof(EACFPDHBLNC, HHCFPDJALFG) == 0x11, "EACFPDHBLNC.HHCFPDJALFG offset mismatch");
static_assert(offsetof(EACFPDHBLNC, CAGCHKJHMPD) == 0x12, "EACFPDHBLNC.CAGCHKJHMPD offset mismatch");
UNITYSDK_DIAG_POP
