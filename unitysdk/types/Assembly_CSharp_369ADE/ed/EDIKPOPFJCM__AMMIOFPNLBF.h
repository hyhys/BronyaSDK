#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EDIKPOPFJCM_AMMIOFPNLBF_CTOR_OFFSET UNITYSDK_OFFSET(0x15D078A0)

namespace offsets {
struct EDIKPOPFJCM__AMMIOFPNLBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61964u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FJCAKOIDONG = 0x10u;
    static constexpr ::std::size_t kField_PGHEGHLPIDH = 0x18u;
    static constexpr ::std::size_t kField_PJCKBIHHNCI = 0x20u;
    static constexpr ::std::size_t kField_CIGJFJLAPFJ = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D078A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDIKPOPFJCM__AMMIOFPNLBF_TypeDefinitionIndex = 61964u;
#pragma pack(push, 1)
class EDIKPOPFJCM__AMMIOFPNLBF : public ::Il2CppObject {
public:
    ::KGPCBBIOGLB* FJCAKOIDONG; // 0x10
    ::Il2CppObject* PGHEGHLPIDH; // 0x18
    ::System::Boolean PJCKBIHHNCI; // 0x20
    ::System::Boolean CIGJFJLAPFJ; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D078A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIKPOPFJCM_AMMIOFPNLBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIKPOPFJCM_AMMIOFPNLBF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDIKPOPFJCM__AMMIOFPNLBF) == 0x28, "EDIKPOPFJCM__AMMIOFPNLBF size mismatch");
static_assert(offsetof(EDIKPOPFJCM__AMMIOFPNLBF, FJCAKOIDONG) == 0x10, "EDIKPOPFJCM__AMMIOFPNLBF.FJCAKOIDONG offset mismatch");
static_assert(offsetof(EDIKPOPFJCM__AMMIOFPNLBF, PGHEGHLPIDH) == 0x18, "EDIKPOPFJCM__AMMIOFPNLBF.PGHEGHLPIDH offset mismatch");
static_assert(offsetof(EDIKPOPFJCM__AMMIOFPNLBF, PJCKBIHHNCI) == 0x20, "EDIKPOPFJCM__AMMIOFPNLBF.PJCKBIHHNCI offset mismatch");
static_assert(offsetof(EDIKPOPFJCM__AMMIOFPNLBF, CIGJFJLAPFJ) == 0x21, "EDIKPOPFJCM__AMMIOFPNLBF.CIGJFJLAPFJ offset mismatch");
UNITYSDK_DIAG_POP
