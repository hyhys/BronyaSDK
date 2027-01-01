#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AFPAAGFDMMK_CTOR_OFFSET UNITYSDK_OFFSET(0xDABC1B0)
#define AFPAAGFDMMK_EXECUTE_OFFSET UNITYSDK_OFFSET(0xDABC320)
#define AFPAAGFDMMK_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xDABC5D0)
#define AFPAAGFDMMK_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xDABC830)
#define AFPAAGFDMMK_PPMAAOACDMH_OFFSET UNITYSDK_OFFSET(0xDABC370)
#define AFPAAGFDMMK_CDIDIDOFHIE_OFFSET UNITYSDK_OFFSET(0xDABC620)
#define AFPAAGFDMMK_EPAFKJMMPDP_OFFSET UNITYSDK_OFFSET(0xDABC980)
#define AFPAAGFDMMK_OCGBGDEOKEF_OFFSET UNITYSDK_OFFSET(0xDABDAC0)
#define AFPAAGFDMMK_BKKONEOAPLF_OFFSET UNITYSDK_OFFSET(0xDABE210)
#define AFPAAGFDMMK_IDCGMGLLPBE_OFFSET UNITYSDK_OFFSET(0xDABE730)
#define AFPAAGFDMMK_NMNKLBLICPD_OFFSET UNITYSDK_OFFSET(0xDABE7B0)
#define AFPAAGFDMMK_LNFBJCCHOEA_OFFSET UNITYSDK_OFFSET(0xDABE840)
#define AFPAAGFDMMK_HPANILEPOGM_OFFSET UNITYSDK_OFFSET(0xDABE930)

namespace offsets {
struct AFPAAGFDMMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80714u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPLJFJNEAGM = 0x10u;
    static constexpr ::std::size_t kField_OLDKIELDAMD = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDABC1B0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xDABC320u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xDABC5D0u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xDABC830u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_PPMAAOACDMH = 0xDABC370u;
    static constexpr ::std::uintptr_t kRva_CDIDIDOFHIE = 0xDABC620u;
    static constexpr ::std::uintptr_t kRva_EPAFKJMMPDP = 0xDABC980u;
    static constexpr ::std::uintptr_t kRva_OCGBGDEOKEF = 0xDABDAC0u;
    static constexpr ::std::uintptr_t kRva_BKKONEOAPLF = 0xDABE210u;
    static constexpr ::std::uintptr_t kRva_IDCGMGLLPBE = 0xDABE730u;
    static constexpr ::std::uintptr_t kRva_NMNKLBLICPD = 0xDABE7B0u;
    static constexpr ::std::uintptr_t kRva_LNFBJCCHOEA = 0xDABE840u;
    static constexpr ::std::uintptr_t kRva_HPANILEPOGM = 0xDABE930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFPAAGFDMMK_TypeDefinitionIndex = 80714u;
#pragma pack(push, 1)
class AFPAAGFDMMK : public ::Il2CppObject {
public:
    using u_u_c = ::AFPAAGFDMMK__u_u_c;
    ::Il2CppObject* PPLJFJNEAGM; // 0x10
    ::Il2CppObject* OLDKIELDAMD; // 0x18
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x20
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDABC1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPAAGFDMMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPAAGFDMMK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xDABC320u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPAAGFDMMK_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPAAGFDMMK_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xDABC5D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPAAGFDMMK_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPAAGFDMMK_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xDABC830u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPAAGFDMMK_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPAAGFDMMK_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PPMAAOACDMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPMAAOACDMH { static constexpr ::std::uintptr_t rva = 0xDABC370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPMAAOACDMH"; using Fn = Fn_PPMAAOACDMH; };
    ::System::Void PPMAAOACDMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPAAGFDMMK_PPMAAOACDMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPAAGFDMMK_PPMAAOACDMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CDIDIDOFHIE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CDIDIDOFHIE { static constexpr ::std::uintptr_t rva = 0xDABC620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDIDIDOFHIE"; using Fn = Fn_CDIDIDOFHIE; };
    ::System::Void CDIDIDOFHIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPAAGFDMMK_CDIDIDOFHIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPAAGFDMMK_CDIDIDOFHIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPAFKJMMPDP = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_EPAFKJMMPDP { static constexpr ::std::uintptr_t rva = 0xDABC980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPAFKJMMPDP"; using Fn = Fn_EPAFKJMMPDP; };
    ::System::Void EPAFKJMMPDP(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPAAGFDMMK_EPAFKJMMPDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPAAGFDMMK_EPAFKJMMPDP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCGBGDEOKEF = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::ONKPJKCDPJG*, const ::MethodInfo*);
    struct Hook_OCGBGDEOKEF { static constexpr ::std::uintptr_t rva = 0xDABDAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCGBGDEOKEF"; using Fn = Fn_OCGBGDEOKEF; };
    ::System::Void OCGBGDEOKEF(::HIOEAKHGILF* a1, ::ONKPJKCDPJG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPAAGFDMMK_OCGBGDEOKEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::ONKPJKCDPJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPAAGFDMMK_OCGBGDEOKEF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BKKONEOAPLF = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_BKKONEOAPLF { static constexpr ::std::uintptr_t rva = 0xDABE210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKKONEOAPLF"; using Fn = Fn_BKKONEOAPLF; };
    ::System::Void BKKONEOAPLF(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPAAGFDMMK_BKKONEOAPLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPAAGFDMMK_BKKONEOAPLF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IDCGMGLLPBE = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_IDCGMGLLPBE { static constexpr ::std::uintptr_t rva = 0xDABE730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDCGMGLLPBE"; using Fn = Fn_IDCGMGLLPBE; };
    ::System::Void IDCGMGLLPBE(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPAAGFDMMK_IDCGMGLLPBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPAAGFDMMK_IDCGMGLLPBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMNKLBLICPD = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_NMNKLBLICPD { static constexpr ::std::uintptr_t rva = 0xDABE7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMNKLBLICPD"; using Fn = Fn_NMNKLBLICPD; };
    ::System::Void NMNKLBLICPD(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPAAGFDMMK_NMNKLBLICPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPAAGFDMMK_NMNKLBLICPD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNFBJCCHOEA = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_LNFBJCCHOEA { static constexpr ::std::uintptr_t rva = 0xDABE840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNFBJCCHOEA"; using Fn = Fn_LNFBJCCHOEA; };
    ::System::Void LNFBJCCHOEA(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPAAGFDMMK_LNFBJCCHOEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPAAGFDMMK_LNFBJCCHOEA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPANILEPOGM = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_HPANILEPOGM { static constexpr ::std::uintptr_t rva = 0xDABE930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPANILEPOGM"; using Fn = Fn_HPANILEPOGM; };
    ::System::Void HPANILEPOGM(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPAAGFDMMK_HPANILEPOGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPAAGFDMMK_HPANILEPOGM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFPAAGFDMMK) == 0x30, "AFPAAGFDMMK size mismatch");
static_assert(offsetof(AFPAAGFDMMK, PPLJFJNEAGM) == 0x10, "AFPAAGFDMMK.PPLJFJNEAGM offset mismatch");
static_assert(offsetof(AFPAAGFDMMK, OLDKIELDAMD) == 0x18, "AFPAAGFDMMK.OLDKIELDAMD offset mismatch");
static_assert(offsetof(AFPAAGFDMMK, PDENFEFCAGN) == 0x20, "AFPAAGFDMMK.PDENFEFCAGN offset mismatch");
static_assert(offsetof(AFPAAGFDMMK, FKINCGODJEP) == 0x28, "AFPAAGFDMMK.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
