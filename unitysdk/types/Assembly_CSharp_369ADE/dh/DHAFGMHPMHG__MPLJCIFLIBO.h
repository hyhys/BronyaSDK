#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHAFGMHPMHG_MPLJCIFLIBO_CTOR_OFFSET UNITYSDK_OFFSET(0x1037B840)

namespace offsets {
struct DHAFGMHPMHG__MPLJCIFLIBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61995u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x10u;
    static constexpr ::std::size_t kField_FJCAKOIDONG = 0x18u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x20u;
    static constexpr ::std::size_t kField_PGHEGHLPIDH = 0x28u;
    static constexpr ::std::size_t kField_OOJGPCHHGHM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1037B840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHAFGMHPMHG__MPLJCIFLIBO_TypeDefinitionIndex = 61995u;
#pragma pack(push, 1)
class DHAFGMHPMHG__MPLJCIFLIBO : public ::Il2CppObject {
public:
    ::ELDOKLOMKNL* GMDBHJKEAEI; // 0x10
    ::KGPCBBIOGLB* FJCAKOIDONG; // 0x18
    ::ELDOKLOMKNL* MEPFOEEGBEA; // 0x20
    ::System::Collections::IList* PGHEGHLPIDH; // 0x28
    ::HIAMBDKHMIJ* OOJGPCHHGHM; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1037B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHAFGMHPMHG_MPLJCIFLIBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHAFGMHPMHG_MPLJCIFLIBO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHAFGMHPMHG__MPLJCIFLIBO) == 0x38, "DHAFGMHPMHG__MPLJCIFLIBO size mismatch");
static_assert(offsetof(DHAFGMHPMHG__MPLJCIFLIBO, GMDBHJKEAEI) == 0x10, "DHAFGMHPMHG__MPLJCIFLIBO.GMDBHJKEAEI offset mismatch");
static_assert(offsetof(DHAFGMHPMHG__MPLJCIFLIBO, FJCAKOIDONG) == 0x18, "DHAFGMHPMHG__MPLJCIFLIBO.FJCAKOIDONG offset mismatch");
static_assert(offsetof(DHAFGMHPMHG__MPLJCIFLIBO, MEPFOEEGBEA) == 0x20, "DHAFGMHPMHG__MPLJCIFLIBO.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(DHAFGMHPMHG__MPLJCIFLIBO, PGHEGHLPIDH) == 0x28, "DHAFGMHPMHG__MPLJCIFLIBO.PGHEGHLPIDH offset mismatch");
static_assert(offsetof(DHAFGMHPMHG__MPLJCIFLIBO, OOJGPCHHGHM) == 0x30, "DHAFGMHPMHG__MPLJCIFLIBO.OOJGPCHHGHM offset mismatch");
UNITYSDK_DIAG_POP
