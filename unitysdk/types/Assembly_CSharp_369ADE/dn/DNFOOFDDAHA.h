#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dl/DLGOFLDEIOF.h"

#define DNFOOFDDAHA_CTOR_OFFSET UNITYSDK_OFFSET(0x137F2030)
#define DNFOOFDDAHA_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x137F2070)
#define DNFOOFDDAHA_LGCMKILMFLH_OFFSET UNITYSDK_OFFSET(0x137F2150)
#define DNFOOFDDAHA_EDCMBOPKEGO_OFFSET UNITYSDK_OFFSET(0x137F2190)
#define DNFOOFDDAHA_PANFAFNNIHG_OFFSET UNITYSDK_OFFSET(0x137F21D0)
#define DNFOOFDDAHA_OHCAEENFHJA_OFFSET UNITYSDK_OFFSET(0x137F2210)
#define DNFOOFDDAHA_MNHBJPBOMLP_OFFSET UNITYSDK_OFFSET(0x137F2250)
#define DNFOOFDDAHA_CHLONGBEAAM_OFFSET UNITYSDK_OFFSET(0x137F2290)
#define DNFOOFDDAHA_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x137F22D0)

namespace offsets {
struct DNFOOFDDAHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51348u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJHLGMEBPBG = 0x38u;
    static constexpr ::std::size_t kField_EBNPCMJECGG = 0x40u;
    static constexpr ::std::size_t kField_DIOFGJKGHNF = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x137F2030u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x137F2070u;
    static constexpr int kSlot_KHGIKBFDLFB = 7;
    static constexpr ::std::uintptr_t kRva_LGCMKILMFLH = 0x137F2150u;
    static constexpr int kSlot_LGCMKILMFLH = 4;
    static constexpr ::std::uintptr_t kRva_EDCMBOPKEGO = 0x137F2190u;
    static constexpr int kSlot_EDCMBOPKEGO = 5;
    static constexpr ::std::uintptr_t kRva_PANFAFNNIHG = 0x137F21D0u;
    static constexpr int kSlot_PANFAFNNIHG = 6;
    static constexpr ::std::uintptr_t kRva_OHCAEENFHJA = 0x137F2210u;
    static constexpr int kSlot_OHCAEENFHJA = 13;
    static constexpr ::std::uintptr_t kRva_MNHBJPBOMLP = 0x137F2250u;
    static constexpr int kSlot_MNHBJPBOMLP = 14;
    static constexpr ::std::uintptr_t kRva_CHLONGBEAAM = 0x137F2290u;
    static constexpr int kSlot_CHLONGBEAAM = 15;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x137F22D0u;
    static constexpr int kSlot_JLANKNHFKCN = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNFOOFDDAHA_TypeDefinitionIndex = 51348u;
#pragma pack(push, 1)
class DNFOOFDDAHA : public ::DLGOFLDEIOF {
public:
    ::NLBIEMILEDE* EJHLGMEBPBG; // 0x38
    ::NLBIEMILEDE* EBNPCMJECGG; // 0x40
    ::NLBIEMILEDE* DIOFGJKGHNF; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NLBIEMILEDE*, ::NLBIEMILEDE*, ::NLBIEMILEDE*, ::AEKEIBNBMDJ*, ::CBEBICGIOAB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x137F2030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NLBIEMILEDE* a1, ::NLBIEMILEDE* a2, ::NLBIEMILEDE* a3, ::AEKEIBNBMDJ* a4, ::CBEBICGIOAB* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFOOFDDAHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NLBIEMILEDE*, ::NLBIEMILEDE*, ::NLBIEMILEDE*, ::AEKEIBNBMDJ*, ::CBEBICGIOAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFOOFDDAHA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x137F2070u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFOOFDDAHA_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFOOFDDAHA_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LGCMKILMFLH = ::GGJFAFONDHN* (*)(void*, const ::MethodInfo*);
    struct Hook_LGCMKILMFLH { static constexpr ::std::uintptr_t rva = 0x137F2150u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LGCMKILMFLH"; using Fn = Fn_LGCMKILMFLH; };
    ::GGJFAFONDHN* LGCMKILMFLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFOOFDDAHA_LGCMKILMFLH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGJFAFONDHN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFOOFDDAHA_LGCMKILMFLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GGJFAFONDHN* CallVirtual_LGCMKILMFLH() {
        return ::unitysdk::invoke_virtual<::GGJFAFONDHN*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EDCMBOPKEGO = ::GGJFAFONDHN* (*)(void*, const ::MethodInfo*);
    struct Hook_EDCMBOPKEGO { static constexpr ::std::uintptr_t rva = 0x137F2190u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EDCMBOPKEGO"; using Fn = Fn_EDCMBOPKEGO; };
    ::GGJFAFONDHN* EDCMBOPKEGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFOOFDDAHA_EDCMBOPKEGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGJFAFONDHN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFOOFDDAHA_EDCMBOPKEGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GGJFAFONDHN* CallVirtual_EDCMBOPKEGO() {
        return ::unitysdk::invoke_virtual<::GGJFAFONDHN*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PANFAFNNIHG = ::GGJFAFONDHN* (*)(void*, const ::MethodInfo*);
    struct Hook_PANFAFNNIHG { static constexpr ::std::uintptr_t rva = 0x137F21D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PANFAFNNIHG"; using Fn = Fn_PANFAFNNIHG; };
    ::GGJFAFONDHN* PANFAFNNIHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFOOFDDAHA_PANFAFNNIHG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGJFAFONDHN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFOOFDDAHA_PANFAFNNIHG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GGJFAFONDHN* CallVirtual_PANFAFNNIHG() {
        return ::unitysdk::invoke_virtual<::GGJFAFONDHN*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OHCAEENFHJA = ::GGJFAFONDHN* (*)(void*, const ::MethodInfo*);
    struct Hook_OHCAEENFHJA { static constexpr ::std::uintptr_t rva = 0x137F2210u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OHCAEENFHJA"; using Fn = Fn_OHCAEENFHJA; };
    ::GGJFAFONDHN* OHCAEENFHJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFOOFDDAHA_OHCAEENFHJA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGJFAFONDHN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFOOFDDAHA_OHCAEENFHJA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GGJFAFONDHN* CallVirtual_OHCAEENFHJA() {
        return ::unitysdk::invoke_virtual<::GGJFAFONDHN*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_MNHBJPBOMLP = ::GGJFAFONDHN* (*)(void*, const ::MethodInfo*);
    struct Hook_MNHBJPBOMLP { static constexpr ::std::uintptr_t rva = 0x137F2250u; static constexpr int slot = 14; static constexpr ::std::string_view name = "MNHBJPBOMLP"; using Fn = Fn_MNHBJPBOMLP; };
    ::GGJFAFONDHN* MNHBJPBOMLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFOOFDDAHA_MNHBJPBOMLP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGJFAFONDHN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFOOFDDAHA_MNHBJPBOMLP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GGJFAFONDHN* CallVirtual_MNHBJPBOMLP() {
        return ::unitysdk::invoke_virtual<::GGJFAFONDHN*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_CHLONGBEAAM = ::GGJFAFONDHN* (*)(void*, const ::MethodInfo*);
    struct Hook_CHLONGBEAAM { static constexpr ::std::uintptr_t rva = 0x137F2290u; static constexpr int slot = 15; static constexpr ::std::string_view name = "CHLONGBEAAM"; using Fn = Fn_CHLONGBEAAM; };
    ::GGJFAFONDHN* CHLONGBEAAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFOOFDDAHA_CHLONGBEAAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGJFAFONDHN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFOOFDDAHA_CHLONGBEAAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GGJFAFONDHN* CallVirtual_CHLONGBEAAM() {
        return ::unitysdk::invoke_virtual<::GGJFAFONDHN*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x137F22D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFOOFDDAHA_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFOOFDDAHA_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNFOOFDDAHA) == 0x50, "DNFOOFDDAHA size mismatch");
static_assert(offsetof(DNFOOFDDAHA, EJHLGMEBPBG) == 0x38, "DNFOOFDDAHA.EJHLGMEBPBG offset mismatch");
static_assert(offsetof(DNFOOFDDAHA, EBNPCMJECGG) == 0x40, "DNFOOFDDAHA.EBNPCMJECGG offset mismatch");
static_assert(offsetof(DNFOOFDDAHA, DIOFGJKGHNF) == 0x48, "DNFOOFDDAHA.DIOFGJKGHNF offset mismatch");
UNITYSDK_DIAG_POP
