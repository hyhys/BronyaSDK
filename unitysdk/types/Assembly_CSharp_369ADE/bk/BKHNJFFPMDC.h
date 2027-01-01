#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BKHNJFFPMDC_CTOR_OFFSET UNITYSDK_OFFSET(0xC831720)
#define BKHNJFFPMDC_BIKABOFADBP_OFFSET UNITYSDK_OFFSET(0xC830C30)
#define BKHNJFFPMDC_LBHDGPKPDMJ_OFFSET UNITYSDK_OFFSET(0xC830F70)
#define BKHNJFFPMDC_HBKLOIKLEAP_OFFSET UNITYSDK_OFFSET(0xC830C80)
#define BKHNJFFPMDC_DCDDKNNINEB_OFFSET UNITYSDK_OFFSET(0xC8310E0)
#define BKHNJFFPMDC_FGHFJMHLLCG_OFFSET UNITYSDK_OFFSET(0xC8312D0)
#define BKHNJFFPMDC_FIPDBFMPEKH_OFFSET UNITYSDK_OFFSET(0xC831320)
#define BKHNJFFPMDC_FIPDBFMPEKH_OFFSET_2 UNITYSDK_OFFSET(0xC831670)

namespace offsets {
struct BKHNJFFPMDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63756u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELLBAOHDHFE = 0x10u;
    static constexpr ::std::size_t kField_LOAGDPONECC = 0x18u;
    static constexpr ::std::size_t kField_BBGNJHAELDA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC831720u;
    static constexpr ::std::uintptr_t kRva_BIKABOFADBP = 0xC830C30u;
    static constexpr ::std::uintptr_t kRva_LBHDGPKPDMJ = 0xC830F70u;
    static constexpr ::std::uintptr_t kRva_HBKLOIKLEAP = 0xC830C80u;
    static constexpr ::std::uintptr_t kRva_DCDDKNNINEB = 0xC8310E0u;
    static constexpr ::std::uintptr_t kRva_FGHFJMHLLCG = 0xC8312D0u;
    static constexpr ::std::uintptr_t kRva_FIPDBFMPEKH = 0xC831320u;
    static constexpr ::std::uintptr_t kRva_FIPDBFMPEKH_2 = 0xC831670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKHNJFFPMDC_TypeDefinitionIndex = 63756u;
#pragma pack(push, 1)
class BKHNJFFPMDC : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::BundleArchiveFileJsonItem*>* ELLBAOHDHFE; // 0x10
    ::System::String* LOAGDPONECC; // 0x18
    ::System::Int32 BBGNJHAELDA; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC831720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKHNJFFPMDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKHNJFFPMDC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BIKABOFADBP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BIKABOFADBP { static constexpr ::std::uintptr_t rva = 0xC830C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIKABOFADBP"; using Fn = Fn_BIKABOFADBP; };
    ::System::Void BIKABOFADBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKHNJFFPMDC_BIKABOFADBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKHNJFFPMDC_BIKABOFADBP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBHDGPKPDMJ = ::RPG::Client::BundleArchiveFileJsonItem* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LBHDGPKPDMJ { static constexpr ::std::uintptr_t rva = 0xC830F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBHDGPKPDMJ"; using Fn = Fn_LBHDGPKPDMJ; };
    ::RPG::Client::BundleArchiveFileJsonItem* LBHDGPKPDMJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKHNJFFPMDC_LBHDGPKPDMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BundleArchiveFileJsonItem* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKHNJFFPMDC_LBHDGPKPDMJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBKLOIKLEAP = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HBKLOIKLEAP { static constexpr ::std::uintptr_t rva = 0xC830C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBKLOIKLEAP"; using Fn = Fn_HBKLOIKLEAP; };
    ::System::Void HBKLOIKLEAP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKHNJFFPMDC_HBKLOIKLEAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKHNJFFPMDC_HBKLOIKLEAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCDDKNNINEB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCDDKNNINEB { static constexpr ::std::uintptr_t rva = 0xC8310E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCDDKNNINEB"; using Fn = Fn_DCDDKNNINEB; };
    ::System::Void DCDDKNNINEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKHNJFFPMDC_DCDDKNNINEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKHNJFFPMDC_DCDDKNNINEB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FGHFJMHLLCG = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FGHFJMHLLCG { static constexpr ::std::uintptr_t rva = 0xC8312D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGHFJMHLLCG"; using Fn = Fn_FGHFJMHLLCG; };
    ::System::Void FGHFJMHLLCG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKHNJFFPMDC_FGHFJMHLLCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKHNJFFPMDC_FGHFJMHLLCG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIPDBFMPEKH = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_FIPDBFMPEKH { static constexpr ::std::uintptr_t rva = 0xC831320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIPDBFMPEKH"; using Fn = Fn_FIPDBFMPEKH; };
    ::System::Void FIPDBFMPEKH(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKHNJFFPMDC_FIPDBFMPEKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKHNJFFPMDC_FIPDBFMPEKH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FIPDBFMPEKH_2 = ::System::Void (*)(void*, ::RPG::Client::BundleArchiveFileJsonItem*, const ::MethodInfo*);
    struct Hook_FIPDBFMPEKH_2 { static constexpr ::std::uintptr_t rva = 0xC831670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIPDBFMPEKH"; using Fn = Fn_FIPDBFMPEKH_2; };
    ::System::Void FIPDBFMPEKH_2(::RPG::Client::BundleArchiveFileJsonItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKHNJFFPMDC_FIPDBFMPEKH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BundleArchiveFileJsonItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKHNJFFPMDC_FIPDBFMPEKH_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKHNJFFPMDC) == 0x28, "BKHNJFFPMDC size mismatch");
static_assert(offsetof(BKHNJFFPMDC, ELLBAOHDHFE) == 0x10, "BKHNJFFPMDC.ELLBAOHDHFE offset mismatch");
static_assert(offsetof(BKHNJFFPMDC, LOAGDPONECC) == 0x18, "BKHNJFFPMDC.LOAGDPONECC offset mismatch");
static_assert(offsetof(BKHNJFFPMDC, BBGNJHAELDA) == 0x20, "BKHNJFFPMDC.BBGNJHAELDA offset mismatch");
UNITYSDK_DIAG_POP
