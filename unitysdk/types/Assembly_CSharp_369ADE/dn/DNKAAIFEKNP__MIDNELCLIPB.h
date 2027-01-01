#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DNKAAIFEKNP_MIDNELCLIPB_CTOR_OFFSET UNITYSDK_OFFSET(0x13E227D0)
#define DNKAAIFEKNP_MIDNELCLIPB_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x13E238D0)

namespace offsets {
struct DNKAAIFEKNP__MIDNELCLIPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62401u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHDDPKPGEAB = 0x10u;
    static constexpr ::std::size_t kField_PDGOCMHHMDN = 0x14u;
    static constexpr ::std::size_t kField_OPJMKMNIBBP = 0x18u;
    static constexpr ::std::size_t kField_ALDNODADOLK = 0x20u;
    static constexpr ::std::size_t kField_JBLPPCEMNPO = 0x28u;
    static constexpr ::std::size_t kField_GMGGLONIKON = 0x30u;
    static constexpr ::std::size_t kField_LMNGJLPLJCE = 0x38u;
    static constexpr ::std::size_t kField_DCJBBFKNFAD = 0x40u;
    static constexpr ::std::size_t kField_FJLJOPHDHPC = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E227D0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x13E238D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNKAAIFEKNP__MIDNELCLIPB_TypeDefinitionIndex = 62401u;
#pragma pack(push, 1)
class DNKAAIFEKNP__MIDNELCLIPB : public ::Il2CppObject {
public:
    ::System::UInt32 NHDDPKPGEAB; // 0x10
    ::System::UInt32 PDGOCMHHMDN; // 0x14
    ::System::UInt64 OPJMKMNIBBP; // 0x18
    ::System::UInt64 ALDNODADOLK; // 0x20
    ::System::UInt64 JBLPPCEMNPO; // 0x28
    ::System::UInt64 GMGGLONIKON; // 0x30
    ::System::UInt64 LMNGJLPLJCE; // 0x38
    ::System::UInt64 DCJBBFKNFAD; // 0x40
    ::System::UInt64 FJLJOPHDHPC; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E227D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNKAAIFEKNP_MIDNELCLIPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNKAAIFEKNP_MIDNELCLIPB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x13E238D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNKAAIFEKNP_MIDNELCLIPB_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNKAAIFEKNP_MIDNELCLIPB_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNKAAIFEKNP__MIDNELCLIPB) == 0x50, "DNKAAIFEKNP__MIDNELCLIPB size mismatch");
static_assert(offsetof(DNKAAIFEKNP__MIDNELCLIPB, NHDDPKPGEAB) == 0x10, "DNKAAIFEKNP__MIDNELCLIPB.NHDDPKPGEAB offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__MIDNELCLIPB, PDGOCMHHMDN) == 0x14, "DNKAAIFEKNP__MIDNELCLIPB.PDGOCMHHMDN offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__MIDNELCLIPB, OPJMKMNIBBP) == 0x18, "DNKAAIFEKNP__MIDNELCLIPB.OPJMKMNIBBP offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__MIDNELCLIPB, ALDNODADOLK) == 0x20, "DNKAAIFEKNP__MIDNELCLIPB.ALDNODADOLK offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__MIDNELCLIPB, JBLPPCEMNPO) == 0x28, "DNKAAIFEKNP__MIDNELCLIPB.JBLPPCEMNPO offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__MIDNELCLIPB, GMGGLONIKON) == 0x30, "DNKAAIFEKNP__MIDNELCLIPB.GMGGLONIKON offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__MIDNELCLIPB, LMNGJLPLJCE) == 0x38, "DNKAAIFEKNP__MIDNELCLIPB.LMNGJLPLJCE offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__MIDNELCLIPB, DCJBBFKNFAD) == 0x40, "DNKAAIFEKNP__MIDNELCLIPB.DCJBBFKNFAD offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__MIDNELCLIPB, FJLJOPHDHPC) == 0x48, "DNKAAIFEKNP__MIDNELCLIPB.FJLJOPHDHPC offset mismatch");
UNITYSDK_DIAG_POP
