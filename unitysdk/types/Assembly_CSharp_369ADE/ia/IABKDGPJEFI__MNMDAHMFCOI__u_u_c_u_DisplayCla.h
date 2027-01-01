#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IABKDGPJEFI_MNMDAHMFCOI_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0x178EB190)
#define IABKDGPJEFI_MNMDAHMFCOI_U_U_C_U_DISPLAYCLASS7_0_WAITREADY_B_0_OFFSET UNITYSDK_OFFSET(0x178EB1A0)

namespace offsets {
struct IABKDGPJEFI__MNMDAHMFCOI__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84852u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_stopwatch = 0x18u;
    static constexpr ::std::size_t kField_hasReportedStall = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178EB190u;
    static constexpr ::std::uintptr_t kRva_u_u_WaitReady_b_u_0 = 0x178EB1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IABKDGPJEFI__MNMDAHMFCOI__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 84852u;
#pragma pack(push, 1)
class IABKDGPJEFI__MNMDAHMFCOI__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::IABKDGPJEFI__MNMDAHMFCOI* u_u_4_u_this; // 0x10
    ::System::Diagnostics::Stopwatch* stopwatch; // 0x18
    ::System::Boolean hasReportedStall; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178EB190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABKDGPJEFI_MNMDAHMFCOI_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABKDGPJEFI_MNMDAHMFCOI_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_WaitReady_b_u_0 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_WaitReady_b_u_0 { static constexpr ::std::uintptr_t rva = 0x178EB1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_WaitReady>b__0"; using Fn = Fn_u_u_WaitReady_b_u_0; };
    ::System::Boolean u_u_WaitReady_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABKDGPJEFI_MNMDAHMFCOI_U_U_C_U_DISPLAYCLASS7_0_WAITREADY_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABKDGPJEFI_MNMDAHMFCOI_U_U_C_U_DISPLAYCLASS7_0_WAITREADY_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IABKDGPJEFI__MNMDAHMFCOI__u_u_c_u_DisplayClass7_0) == 0x28, "IABKDGPJEFI__MNMDAHMFCOI__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(IABKDGPJEFI__MNMDAHMFCOI__u_u_c_u_DisplayClass7_0, u_u_4_u_this) == 0x10, "IABKDGPJEFI__MNMDAHMFCOI__u_u_c_u_DisplayClass7_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(IABKDGPJEFI__MNMDAHMFCOI__u_u_c_u_DisplayClass7_0, stopwatch) == 0x18, "IABKDGPJEFI__MNMDAHMFCOI__u_u_c_u_DisplayClass7_0.stopwatch offset mismatch");
static_assert(offsetof(IABKDGPJEFI__MNMDAHMFCOI__u_u_c_u_DisplayClass7_0, hasReportedStall) == 0x20, "IABKDGPJEFI__MNMDAHMFCOI__u_u_c_u_DisplayClass7_0.hasReportedStall offset mismatch");
UNITYSDK_DIAG_POP
