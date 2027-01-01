#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FIKIBJDOEGP_CTOR_OFFSET UNITYSDK_OFFSET(0x171FEBE0)
#define FIKIBJDOEGP_EKMPMMLBNEL_OFFSET UNITYSDK_OFFSET(0x171FEC70)

namespace offsets {
struct FIKIBJDOEGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65155u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JILBKMEGBDK = 0x10u;
    static constexpr ::std::size_t kField_PMGONAJKJAE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171FEBE0u;
    static constexpr ::std::uintptr_t kRva_EKMPMMLBNEL = 0x171FEC70u;
    static constexpr int kSlot_EKMPMMLBNEL = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIKIBJDOEGP_TypeDefinitionIndex = 65155u;
#pragma pack(push, 1)
class FIKIBJDOEGP : public ::Il2CppObject {
public:
    using u_u_c = ::FIKIBJDOEGP__u_u_c;
    ::FOPMBGADNJD* JILBKMEGBDK; // 0x10
    ::DPHIFKIPMLI* PMGONAJKJAE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FOPMBGADNJD*, ::DPHIFKIPMLI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171FEBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FOPMBGADNJD* a1, ::DPHIFKIPMLI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKIBJDOEGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FOPMBGADNJD*, ::DPHIFKIPMLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKIBJDOEGP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EKMPMMLBNEL = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_EKMPMMLBNEL { static constexpr ::std::uintptr_t rva = 0x171FEC70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EKMPMMLBNEL"; using Fn = Fn_EKMPMMLBNEL; };
    ::System::Single EKMPMMLBNEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKIBJDOEGP_EKMPMMLBNEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKIBJDOEGP_EKMPMMLBNEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_EKMPMMLBNEL() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIKIBJDOEGP) == 0x20, "FIKIBJDOEGP size mismatch");
static_assert(offsetof(FIKIBJDOEGP, JILBKMEGBDK) == 0x10, "FIKIBJDOEGP.JILBKMEGBDK offset mismatch");
static_assert(offsetof(FIKIBJDOEGP, PMGONAJKJAE) == 0x18, "FIKIBJDOEGP.PMGONAJKJAE offset mismatch");
UNITYSDK_DIAG_POP
