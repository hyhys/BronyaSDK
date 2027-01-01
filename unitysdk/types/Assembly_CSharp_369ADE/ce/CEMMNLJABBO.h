#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CEMMNLJABBO_CTOR_OFFSET UNITYSDK_OFFSET(0xDD527F0)
#define CEMMNLJABBO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xDD52B40)

namespace offsets {
struct CEMMNLJABBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88141u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GAFNFAGFLPO = 0x10u;
    static constexpr ::std::size_t kField_CDPAAMINNIO = 0x18u;
    static constexpr ::std::size_t kField_FANMJMMJPGP = 0x20u;
    static constexpr ::std::size_t kField_MECENCBELPB = 0x28u;
    static constexpr ::std::size_t kField_JDGBDKHIEGG = 0x30u;
    static constexpr ::std::size_t kField_AAPGHMBDMEC = 0x38u;
    static constexpr ::std::size_t kField_NFBAGCBPONC = 0x40u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x48u;
    static constexpr ::std::size_t kField_CAMFLFGGEOE = 0x50u;
    static constexpr ::std::size_t kField_DENNCALHBFN = 0x58u;
    static constexpr ::std::size_t kField_OAHHAKKFPLB = 0x60u;
    static constexpr ::std::size_t kField_NHBDJMLGECL = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD527F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xDD52B40u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEMMNLJABBO_TypeDefinitionIndex = 88141u;
#pragma pack(push, 1)
class CEMMNLJABBO : public ::Il2CppObject {
public:
    ::GGOOBDIGBHE* GAFNFAGFLPO; // 0x10
    ::GMGHKAMCKDI* CDPAAMINNIO; // 0x18
    ::CMDCCDNPCGN* FANMJMMJPGP; // 0x20
    ::MPOGFOECKJL* MECENCBELPB; // 0x28
    ::MMHMFBLEJEJ* JDGBDKHIEGG; // 0x30
    ::GLLADENPBHJ* AAPGHMBDMEC; // 0x38
    ::AMKNOKFMPKG* NFBAGCBPONC; // 0x40
    ::BICOIIAPJKC* MPFFGNPIDOA; // 0x48
    ::MILEFLHFOAE* CAMFLFGGEOE; // 0x50
    ::PEBMJNNKIBC* DENNCALHBFN; // 0x58
    ::BKKLFBBCDCC* OAHHAKKFPLB; // 0x60
    ::OPPGJENGDJJ* NHBDJMLGECL; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AMKNOKFMPKG*, ::MPOGFOECKJL*, ::MILEFLHFOAE*, ::BICOIIAPJKC*, ::CMDCCDNPCGN*, ::BKKLFBBCDCC*, ::GMGHKAMCKDI*, ::MMHMFBLEJEJ*, ::OPPGJENGDJJ*, ::GLLADENPBHJ*, ::GGOOBDIGBHE*, ::PEBMJNNKIBC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD527F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AMKNOKFMPKG* a1, ::MPOGFOECKJL* a2, ::MILEFLHFOAE* a3, ::BICOIIAPJKC* a4, ::CMDCCDNPCGN* a5, ::BKKLFBBCDCC* a6, ::GMGHKAMCKDI* a7, ::MMHMFBLEJEJ* a8, ::OPPGJENGDJJ* a9, ::GLLADENPBHJ* a10, ::GGOOBDIGBHE* a11, ::PEBMJNNKIBC* a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEMMNLJABBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMKNOKFMPKG*, ::MPOGFOECKJL*, ::MILEFLHFOAE*, ::BICOIIAPJKC*, ::CMDCCDNPCGN*, ::BKKLFBBCDCC*, ::GMGHKAMCKDI*, ::MMHMFBLEJEJ*, ::OPPGJENGDJJ*, ::GLLADENPBHJ*, ::GGOOBDIGBHE*, ::PEBMJNNKIBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEMMNLJABBO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HMGNLPFEPIJ* (*)(void*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xDD52B40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::HMGNLPFEPIJ* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEMMNLJABBO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HMGNLPFEPIJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEMMNLJABBO_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HMGNLPFEPIJ* CallVirtual_BPLPBPMEODA() {
        return ::unitysdk::invoke_virtual<::HMGNLPFEPIJ*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEMMNLJABBO) == 0x70, "CEMMNLJABBO size mismatch");
static_assert(offsetof(CEMMNLJABBO, GAFNFAGFLPO) == 0x10, "CEMMNLJABBO.GAFNFAGFLPO offset mismatch");
static_assert(offsetof(CEMMNLJABBO, CDPAAMINNIO) == 0x18, "CEMMNLJABBO.CDPAAMINNIO offset mismatch");
static_assert(offsetof(CEMMNLJABBO, FANMJMMJPGP) == 0x20, "CEMMNLJABBO.FANMJMMJPGP offset mismatch");
static_assert(offsetof(CEMMNLJABBO, MECENCBELPB) == 0x28, "CEMMNLJABBO.MECENCBELPB offset mismatch");
static_assert(offsetof(CEMMNLJABBO, JDGBDKHIEGG) == 0x30, "CEMMNLJABBO.JDGBDKHIEGG offset mismatch");
static_assert(offsetof(CEMMNLJABBO, AAPGHMBDMEC) == 0x38, "CEMMNLJABBO.AAPGHMBDMEC offset mismatch");
static_assert(offsetof(CEMMNLJABBO, NFBAGCBPONC) == 0x40, "CEMMNLJABBO.NFBAGCBPONC offset mismatch");
static_assert(offsetof(CEMMNLJABBO, MPFFGNPIDOA) == 0x48, "CEMMNLJABBO.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(CEMMNLJABBO, CAMFLFGGEOE) == 0x50, "CEMMNLJABBO.CAMFLFGGEOE offset mismatch");
static_assert(offsetof(CEMMNLJABBO, DENNCALHBFN) == 0x58, "CEMMNLJABBO.DENNCALHBFN offset mismatch");
static_assert(offsetof(CEMMNLJABBO, OAHHAKKFPLB) == 0x60, "CEMMNLJABBO.OAHHAKKFPLB offset mismatch");
static_assert(offsetof(CEMMNLJABBO, NHBDJMLGECL) == 0x68, "CEMMNLJABBO.NHBDJMLGECL offset mismatch");
UNITYSDK_DIAG_POP
