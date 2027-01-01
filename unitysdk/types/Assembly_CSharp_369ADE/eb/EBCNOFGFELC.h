#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oi/OIPMNNAHIFP.h"

#define EBCNOFGFELC_CTOR_OFFSET UNITYSDK_OFFSET(0x14B250F0)
#define EBCNOFGFELC_FFNLLAKAJLC_OFFSET UNITYSDK_OFFSET(0x14B250A0)
#define EBCNOFGFELC_OPLBLMFAIKA_OFFSET UNITYSDK_OFFSET(0x14B25100)
#define EBCNOFGFELC_HCNFCKEACJJ_OFFSET UNITYSDK_OFFSET(0x14B25160)
#define EBCNOFGFELC_BBJOOLHHHKN_OFFSET UNITYSDK_OFFSET(0x14B251F0)
#define EBCNOFGFELC_IOELFOPPKGI_OFFSET UNITYSDK_OFFSET(0x14B25280)
#define EBCNOFGFELC_IGNPNPIAOPP_OFFSET UNITYSDK_OFFSET(0x14B25310)
#define EBCNOFGFELC_JMLFIFNOAIK_OFFSET UNITYSDK_OFFSET(0x14B25380)
#define EBCNOFGFELC_EBCOJKEGBAL_OFFSET UNITYSDK_OFFSET(0x14B253E0)
#define EBCNOFGFELC_LIKAJOOJHAP_OFFSET UNITYSDK_OFFSET(0x14B25460)
#define EBCNOFGFELC_NFLJLJIBOCH_OFFSET UNITYSDK_OFFSET(0x14B25510)
#define EBCNOFGFELC_PLOFJDKCCIJ_OFFSET UNITYSDK_OFFSET(0x14B255C0)
#define EBCNOFGFELC_MKEPJHDKJIF_OFFSET UNITYSDK_OFFSET(0x14B25670)
#define EBCNOFGFELC_BANEMPIJCFM_OFFSET UNITYSDK_OFFSET(0x14B25700)

namespace offsets {
struct EBCNOFGFELC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65394u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EDLDCGGEPFG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B250F0u;
    static constexpr ::std::uintptr_t kRva_FFNLLAKAJLC = 0x14B250A0u;
    static constexpr int kSlot_FFNLLAKAJLC = 4;
    static constexpr ::std::uintptr_t kRva_OPLBLMFAIKA = 0x14B25100u;
    static constexpr ::std::uintptr_t kRva_HCNFCKEACJJ = 0x14B25160u;
    static constexpr ::std::uintptr_t kRva_BBJOOLHHHKN = 0x14B251F0u;
    static constexpr ::std::uintptr_t kRva_IOELFOPPKGI = 0x14B25280u;
    static constexpr ::std::uintptr_t kRva_IGNPNPIAOPP = 0x14B25310u;
    static constexpr ::std::uintptr_t kRva_JMLFIFNOAIK = 0x14B25380u;
    static constexpr ::std::uintptr_t kRva_EBCOJKEGBAL = 0x14B253E0u;
    static constexpr int kSlot_EBCOJKEGBAL = 5;
    static constexpr ::std::uintptr_t kRva_LIKAJOOJHAP = 0x14B25460u;
    static constexpr int kSlot_LIKAJOOJHAP = 6;
    static constexpr ::std::uintptr_t kRva_NFLJLJIBOCH = 0x14B25510u;
    static constexpr int kSlot_NFLJLJIBOCH = 7;
    static constexpr ::std::uintptr_t kRva_PLOFJDKCCIJ = 0x14B255C0u;
    static constexpr int kSlot_PLOFJDKCCIJ = 8;
    static constexpr ::std::uintptr_t kRva_MKEPJHDKJIF = 0x14B25670u;
    static constexpr int kSlot_MKEPJHDKJIF = 9;
    static constexpr ::std::uintptr_t kRva_BANEMPIJCFM = 0x14B25700u;
    static constexpr int kSlot_BANEMPIJCFM = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBCNOFGFELC_TypeDefinitionIndex = 65394u;
#pragma pack(push, 1)
class EBCNOFGFELC : public ::Il2CppObject {
public:
    ::IDCBNMIJMCN* EDLDCGGEPFG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IDCBNMIJMCN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B250F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IDCBNMIJMCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCNOFGFELC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDCBNMIJMCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCNOFGFELC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FFNLLAKAJLC = ::OIPMNNAHIFP (*)(void*, const ::MethodInfo*);
    struct Hook_FFNLLAKAJLC { static constexpr ::std::uintptr_t rva = 0x14B250A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FFNLLAKAJLC"; using Fn = Fn_FFNLLAKAJLC; };
    ::OIPMNNAHIFP FFNLLAKAJLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCNOFGFELC_FFNLLAKAJLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OIPMNNAHIFP (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCNOFGFELC_FFNLLAKAJLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OIPMNNAHIFP CallVirtual_FFNLLAKAJLC() {
        return ::unitysdk::invoke_virtual<::OIPMNNAHIFP>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OPLBLMFAIKA = ::System::UInt32 (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*);
    struct Hook_OPLBLMFAIKA { static constexpr ::std::uintptr_t rva = 0x14B25100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPLBLMFAIKA"; using Fn = Fn_OPLBLMFAIKA; };
    ::System::UInt32 OPLBLMFAIKA(::OIPMNNAHIFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCNOFGFELC_OPLBLMFAIKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCNOFGFELC_OPLBLMFAIKA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCNFCKEACJJ = ::System::Void (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*);
    struct Hook_HCNFCKEACJJ { static constexpr ::std::uintptr_t rva = 0x14B25160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCNFCKEACJJ"; using Fn = Fn_HCNFCKEACJJ; };
    ::System::Void HCNFCKEACJJ(::DNFDBKCPBNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCNOFGFELC_HCNFCKEACJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCNOFGFELC_HCNFCKEACJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BBJOOLHHHKN = ::System::Boolean (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*);
    struct Hook_BBJOOLHHHKN { static constexpr ::std::uintptr_t rva = 0x14B251F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBJOOLHHHKN"; using Fn = Fn_BBJOOLHHHKN; };
    ::System::Boolean BBJOOLHHHKN(::DNFDBKCPBNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCNOFGFELC_BBJOOLHHHKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCNOFGFELC_BBJOOLHHHKN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IOELFOPPKGI = ::System::Void (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*);
    struct Hook_IOELFOPPKGI { static constexpr ::std::uintptr_t rva = 0x14B25280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOELFOPPKGI"; using Fn = Fn_IOELFOPPKGI; };
    ::System::Void IOELFOPPKGI(::DNFDBKCPBNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCNOFGFELC_IOELFOPPKGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCNOFGFELC_IOELFOPPKGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IGNPNPIAOPP = ::System::Boolean (*)(void*, ::DNFDBKCPBNM*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IGNPNPIAOPP { static constexpr ::std::uintptr_t rva = 0x14B25310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGNPNPIAOPP"; using Fn = Fn_IGNPNPIAOPP; };
    ::System::Boolean IGNPNPIAOPP(::DNFDBKCPBNM* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCNOFGFELC_IGNPNPIAOPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DNFDBKCPBNM*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCNOFGFELC_IGNPNPIAOPP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JMLFIFNOAIK = ::System::UInt64 (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*);
    struct Hook_JMLFIFNOAIK { static constexpr ::std::uintptr_t rva = 0x14B25380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMLFIFNOAIK"; using Fn = Fn_JMLFIFNOAIK; };
    ::System::UInt64 JMLFIFNOAIK(::DNFDBKCPBNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCNOFGFELC_JMLFIFNOAIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCNOFGFELC_JMLFIFNOAIK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBCOJKEGBAL = ::System::UInt32 (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*);
    struct Hook_EBCOJKEGBAL { static constexpr ::std::uintptr_t rva = 0x14B253E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EBCOJKEGBAL"; using Fn = Fn_EBCOJKEGBAL; };
    ::System::UInt32 EBCOJKEGBAL(::OIPMNNAHIFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCNOFGFELC_EBCOJKEGBAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCNOFGFELC_EBCOJKEGBAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_EBCOJKEGBAL(::OIPMNNAHIFP* a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LIKAJOOJHAP = ::System::Void (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*);
    struct Hook_LIKAJOOJHAP { static constexpr ::std::uintptr_t rva = 0x14B25460u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LIKAJOOJHAP"; using Fn = Fn_LIKAJOOJHAP; };
    ::System::Void LIKAJOOJHAP(::DNFDBKCPBNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCNOFGFELC_LIKAJOOJHAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCNOFGFELC_LIKAJOOJHAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LIKAJOOJHAP(::DNFDBKCPBNM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_NFLJLJIBOCH = ::System::Boolean (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*);
    struct Hook_NFLJLJIBOCH { static constexpr ::std::uintptr_t rva = 0x14B25510u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NFLJLJIBOCH"; using Fn = Fn_NFLJLJIBOCH; };
    ::System::Boolean NFLJLJIBOCH(::DNFDBKCPBNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCNOFGFELC_NFLJLJIBOCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCNOFGFELC_NFLJLJIBOCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NFLJLJIBOCH(::DNFDBKCPBNM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_PLOFJDKCCIJ = ::System::Void (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*);
    struct Hook_PLOFJDKCCIJ { static constexpr ::std::uintptr_t rva = 0x14B255C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PLOFJDKCCIJ"; using Fn = Fn_PLOFJDKCCIJ; };
    ::System::Void PLOFJDKCCIJ(::DNFDBKCPBNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCNOFGFELC_PLOFJDKCCIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCNOFGFELC_PLOFJDKCCIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PLOFJDKCCIJ(::DNFDBKCPBNM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MKEPJHDKJIF = ::System::Boolean (*)(void*, ::DNFDBKCPBNM*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MKEPJHDKJIF { static constexpr ::std::uintptr_t rva = 0x14B25670u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MKEPJHDKJIF"; using Fn = Fn_MKEPJHDKJIF; };
    ::System::Boolean MKEPJHDKJIF(::DNFDBKCPBNM* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCNOFGFELC_MKEPJHDKJIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DNFDBKCPBNM*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCNOFGFELC_MKEPJHDKJIF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MKEPJHDKJIF(::DNFDBKCPBNM* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_BANEMPIJCFM = ::System::UInt64 (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*);
    struct Hook_BANEMPIJCFM { static constexpr ::std::uintptr_t rva = 0x14B25700u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BANEMPIJCFM"; using Fn = Fn_BANEMPIJCFM; };
    ::System::UInt64 BANEMPIJCFM(::DNFDBKCPBNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCNOFGFELC_BANEMPIJCFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCNOFGFELC_BANEMPIJCFM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_BANEMPIJCFM(::DNFDBKCPBNM* a1) {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBCNOFGFELC) == 0x18, "EBCNOFGFELC size mismatch");
static_assert(offsetof(EBCNOFGFELC, EDLDCGGEPFG) == 0x10, "EBCNOFGFELC.EDLDCGGEPFG offset mismatch");
UNITYSDK_DIAG_POP
