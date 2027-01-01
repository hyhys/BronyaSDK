#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FICJADOJGMF.h"

#define ODLPBJENMLP_CTOR_OFFSET UNITYSDK_OFFSET(0xCEBF610)
#define ODLPBJENMLP_DKHJDMCMMIM_OFFSET UNITYSDK_OFFSET(0xCEBF690)
#define ODLPBJENMLP_JNMEEEOMIMK_OFFSET UNITYSDK_OFFSET(0xCEBF6F0)
#define ODLPBJENMLP_PIJAFHECHHB_OFFSET UNITYSDK_OFFSET(0xCEBFEE0)
#define ODLPBJENMLP_MDBNDGGGHFF_OFFSET UNITYSDK_OFFSET(0xCEC00E0)
#define ODLPBJENMLP_FALMEDNDFEB_OFFSET UNITYSDK_OFFSET(0xCEC0160)
#define ODLPBJENMLP_GCCAABJLGIG_OFFSET UNITYSDK_OFFSET(0xCEC0240)
#define ODLPBJENMLP_JHBMHCNLAME_OFFSET UNITYSDK_OFFSET(0xCEC0380)
#define ODLPBJENMLP_DBJOFICEOOH_OFFSET UNITYSDK_OFFSET(0xCEC0420)
#define ODLPBJENMLP_GET_REPLACECOUNT_OFFSET UNITYSDK_OFFSET(0xCEC0440)
#define ODLPBJENMLP_SET_REPLACECOUNT_OFFSET UNITYSDK_OFFSET(0xCEC0450)
#define ODLPBJENMLP_KGHDCJPGOKG_OFFSET UNITYSDK_OFFSET(0xCEC0460)

namespace offsets {
struct ODLPBJENMLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71913u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DFDFBKCIPHK = 0x80u;
    static constexpr ::std::size_t kField_OPIJBGOENAM = 0x88u;
    static constexpr ::std::size_t kField_m_ReplaceCount_k_u_BackingField = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEBF610u;
    static constexpr ::std::uintptr_t kRva_DKHJDMCMMIM = 0xCEBF690u;
    static constexpr ::std::uintptr_t kRva_JNMEEEOMIMK = 0xCEBF6F0u;
    static constexpr ::std::uintptr_t kRva_PIJAFHECHHB = 0xCEBFEE0u;
    static constexpr int kSlot_PIJAFHECHHB = 8;
    static constexpr ::std::uintptr_t kRva_MDBNDGGGHFF = 0xCEC00E0u;
    static constexpr int kSlot_MDBNDGGGHFF = 11;
    static constexpr ::std::uintptr_t kRva_FALMEDNDFEB = 0xCEC0160u;
    static constexpr int kSlot_FALMEDNDFEB = 10;
    static constexpr ::std::uintptr_t kRva_GCCAABJLGIG = 0xCEC0240u;
    static constexpr int kSlot_GCCAABJLGIG = 15;
    static constexpr ::std::uintptr_t kRva_JHBMHCNLAME = 0xCEC0380u;
    static constexpr int kSlot_JHBMHCNLAME = 16;
    static constexpr ::std::uintptr_t kRva_DBJOFICEOOH = 0xCEC0420u;
    static constexpr ::std::uintptr_t kRva_get_ReplaceCount = 0xCEC0440u;
    static constexpr ::std::uintptr_t kRva_set_ReplaceCount = 0xCEC0450u;
    static constexpr ::std::uintptr_t kRva_KGHDCJPGOKG = 0xCEC0460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODLPBJENMLP_TypeDefinitionIndex = 71913u;
#pragma pack(push, 1)
class ODLPBJENMLP : public ::FICJADOJGMF {
public:
    using CDMLMCKBEFE = ::ODLPBJENMLP__CDMLMCKBEFE;
    ::Il2CppList<::System::Int32>* DFDFBKCIPHK; // 0x80
    ::RPG::Client::WolfBroGunPlayRogue* OPIJBGOENAM; // 0x88
    ::System::Int32 m_ReplaceCount_k_u_BackingField; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::WolfBroGunPlayPuzzleBoard*, ::RPG::Client::WolfBroGunPlayRogue*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEBF610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::WolfBroGunPlayPuzzleBoard* a1, ::RPG::Client::WolfBroGunPlayRogue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLPBJENMLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::WolfBroGunPlayPuzzleBoard*, ::RPG::Client::WolfBroGunPlayRogue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLPBJENMLP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DKHJDMCMMIM = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DKHJDMCMMIM { static constexpr ::std::uintptr_t rva = 0xCEBF690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKHJDMCMMIM"; using Fn = Fn_DKHJDMCMMIM; };
    ::System::Void DKHJDMCMMIM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLPBJENMLP_DKHJDMCMMIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLPBJENMLP_DKHJDMCMMIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNMEEEOMIMK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNMEEEOMIMK { static constexpr ::std::uintptr_t rva = 0xCEBF6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNMEEEOMIMK"; using Fn = Fn_JNMEEEOMIMK; };
    ::System::Void JNMEEEOMIMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLPBJENMLP_JNMEEEOMIMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLPBJENMLP_JNMEEEOMIMK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PIJAFHECHHB = ::System::Void (*)(void*, ::RPG::Client::WolfBroGunPlayTarget*, const ::MethodInfo*);
    struct Hook_PIJAFHECHHB { static constexpr ::std::uintptr_t rva = 0xCEBFEE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PIJAFHECHHB"; using Fn = Fn_PIJAFHECHHB; };
    ::System::Void PIJAFHECHHB(::RPG::Client::WolfBroGunPlayTarget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLPBJENMLP_PIJAFHECHHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::WolfBroGunPlayTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLPBJENMLP_PIJAFHECHHB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PIJAFHECHHB(::RPG::Client::WolfBroGunPlayTarget* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MDBNDGGGHFF = ::FICJADOJGMF__BCCAJCAPLAJ* (*)(void*, const ::MethodInfo*);
    struct Hook_MDBNDGGGHFF { static constexpr ::std::uintptr_t rva = 0xCEC00E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "MDBNDGGGHFF"; using Fn = Fn_MDBNDGGGHFF; };
    ::FICJADOJGMF__BCCAJCAPLAJ* MDBNDGGGHFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLPBJENMLP_MDBNDGGGHFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FICJADOJGMF__BCCAJCAPLAJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLPBJENMLP_MDBNDGGGHFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FICJADOJGMF__BCCAJCAPLAJ* CallVirtual_MDBNDGGGHFF() {
        return ::unitysdk::invoke_virtual<::FICJADOJGMF__BCCAJCAPLAJ*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_FALMEDNDFEB = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_FALMEDNDFEB { static constexpr ::std::uintptr_t rva = 0xCEC0160u; static constexpr int slot = 10; static constexpr ::std::string_view name = "FALMEDNDFEB"; using Fn = Fn_FALMEDNDFEB; };
    ::System::Void FALMEDNDFEB(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLPBJENMLP_FALMEDNDFEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLPBJENMLP_FALMEDNDFEB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FALMEDNDFEB(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_GCCAABJLGIG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GCCAABJLGIG { static constexpr ::std::uintptr_t rva = 0xCEC0240u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GCCAABJLGIG"; using Fn = Fn_GCCAABJLGIG; };
    ::System::Boolean GCCAABJLGIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLPBJENMLP_GCCAABJLGIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLPBJENMLP_GCCAABJLGIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GCCAABJLGIG() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_JHBMHCNLAME = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_JHBMHCNLAME { static constexpr ::std::uintptr_t rva = 0xCEC0380u; static constexpr int slot = 16; static constexpr ::std::string_view name = "JHBMHCNLAME"; using Fn = Fn_JHBMHCNLAME; };
    ::System::Single JHBMHCNLAME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLPBJENMLP_JHBMHCNLAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLPBJENMLP_JHBMHCNLAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_JHBMHCNLAME() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_DBJOFICEOOH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DBJOFICEOOH { static constexpr ::std::uintptr_t rva = 0xCEC0420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBJOFICEOOH"; using Fn = Fn_DBJOFICEOOH; };
    ::System::Boolean DBJOFICEOOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLPBJENMLP_DBJOFICEOOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLPBJENMLP_DBJOFICEOOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReplaceCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReplaceCount { static constexpr ::std::uintptr_t rva = 0xCEC0440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReplaceCount"; using Fn = Fn_get_ReplaceCount; };
    ::System::Int32 get_ReplaceCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLPBJENMLP_GET_REPLACECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLPBJENMLP_GET_REPLACECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReplaceCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ReplaceCount { static constexpr ::std::uintptr_t rva = 0xCEC0450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReplaceCount"; using Fn = Fn_set_ReplaceCount; };
    ::System::Void set_ReplaceCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLPBJENMLP_SET_REPLACECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLPBJENMLP_SET_REPLACECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGHDCJPGOKG = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_KGHDCJPGOKG { static constexpr ::std::uintptr_t rva = 0xCEC0460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGHDCJPGOKG"; using Fn = Fn_KGHDCJPGOKG; };
    ::Il2CppList<::System::Int32>* KGHDCJPGOKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLPBJENMLP_KGHDCJPGOKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLPBJENMLP_KGHDCJPGOKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODLPBJENMLP) == 0x98, "ODLPBJENMLP size mismatch");
static_assert(offsetof(ODLPBJENMLP, DFDFBKCIPHK) == 0x80, "ODLPBJENMLP.DFDFBKCIPHK offset mismatch");
static_assert(offsetof(ODLPBJENMLP, OPIJBGOENAM) == 0x88, "ODLPBJENMLP.OPIJBGOENAM offset mismatch");
static_assert(offsetof(ODLPBJENMLP, m_ReplaceCount_k_u_BackingField) == 0x90, "ODLPBJENMLP.m_ReplaceCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
