#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cf/CFJDNIMHGOG.h"

#define KCKLOAFFDNC_CTOR_OFFSET UNITYSDK_OFFSET(0xC2ABE30)

namespace offsets {
struct KCKLOAFFDNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57919u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FJCAKOIDONG = 0x18u;
    static constexpr ::std::size_t kField_PDLNGNHJJEI = 0x20u;
    static constexpr ::std::size_t kField_NAKOAOODBPF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2ABE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCKLOAFFDNC_TypeDefinitionIndex = 57919u;
#pragma pack(push, 1)
class KCKLOAFFDNC : public ::CFJDNIMHGOG {
public:
    ::BIBPEJPAMFP* FJCAKOIDONG; // 0x18
    ::BIBPEJPAMFP* PDLNGNHJJEI; // 0x20
    ::System::String* NAKOAOODBPF; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2ABE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCKLOAFFDNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCKLOAFFDNC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCKLOAFFDNC) == 0x30, "KCKLOAFFDNC size mismatch");
static_assert(offsetof(KCKLOAFFDNC, FJCAKOIDONG) == 0x18, "KCKLOAFFDNC.FJCAKOIDONG offset mismatch");
static_assert(offsetof(KCKLOAFFDNC, PDLNGNHJJEI) == 0x20, "KCKLOAFFDNC.PDLNGNHJJEI offset mismatch");
static_assert(offsetof(KCKLOAFFDNC, NAKOAOODBPF) == 0x28, "KCKLOAFFDNC.NAKOAOODBPF offset mismatch");
UNITYSDK_DIAG_POP
