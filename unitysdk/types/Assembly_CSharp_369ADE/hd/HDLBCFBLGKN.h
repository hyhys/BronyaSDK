#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define HDLBCFBLGKN_CTOR_OFFSET UNITYSDK_OFFSET(0x176EC7E0)
#define HDLBCFBLGKN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x176EC640)
#define HDLBCFBLGKN_HFNACPOHGKM_OFFSET UNITYSDK_OFFSET(0x176EC7F0)
#define HDLBCFBLGKN_HHPFPEEFABB_OFFSET UNITYSDK_OFFSET(0x176EC890)
#define HDLBCFBLGKN_ONJFJFJHOOF_OFFSET UNITYSDK_OFFSET(0x176ECB70)
#define HDLBCFBLGKN_ECPBHNICCMF_OFFSET UNITYSDK_OFFSET(0x176ECD40)
#define HDLBCFBLGKN_ENPCPOJHIKC_OFFSET UNITYSDK_OFFSET(0x176ECDA0)
#define HDLBCFBLGKN_GPPHPLFMKAM_OFFSET UNITYSDK_OFFSET(0x176ECE10)
#define HDLBCFBLGKN_LPCJNIPHNGK_OFFSET UNITYSDK_OFFSET(0x176ECE90)
#define HDLBCFBLGKN_DIKJJCNDDDN_OFFSET UNITYSDK_OFFSET(0x176ECEF0)
#define HDLBCFBLGKN_JKKMNHBNCAK_OFFSET UNITYSDK_OFFSET(0x176ECF60)
#define HDLBCFBLGKN_GPAFBEKKHJN_OFFSET UNITYSDK_OFFSET(0x176ECFD0)
#define HDLBCFBLGKN_HDHBJNPMAJC_OFFSET UNITYSDK_OFFSET(0x176ECC80)
#define HDLBCFBLGKN_ILDGAPGLKDE_OFFSET UNITYSDK_OFFSET(0x176ECB00)

namespace offsets {
struct HDLBCFBLGKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75664u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OPOGIAMONAF = 0x10u;
    static constexpr ::std::size_t kField_JFIBECFIHNP = 0x18u;
    static constexpr ::std::size_t kField_NAGEODHOMEO = 0x20u;
    static constexpr ::std::size_t kField_CIBBGLJLLDP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176EC7E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x176EC640u;
    static constexpr ::std::uintptr_t kRva_HFNACPOHGKM = 0x176EC7F0u;
    static constexpr ::std::uintptr_t kRva_HHPFPEEFABB = 0x176EC890u;
    static constexpr ::std::uintptr_t kRva_ONJFJFJHOOF = 0x176ECB70u;
    static constexpr ::std::uintptr_t kRva_ECPBHNICCMF = 0x176ECD40u;
    static constexpr ::std::uintptr_t kRva_ENPCPOJHIKC = 0x176ECDA0u;
    static constexpr ::std::uintptr_t kRva_GPPHPLFMKAM = 0x176ECE10u;
    static constexpr ::std::uintptr_t kRva_LPCJNIPHNGK = 0x176ECE90u;
    static constexpr ::std::uintptr_t kRva_DIKJJCNDDDN = 0x176ECEF0u;
    static constexpr ::std::uintptr_t kRva_JKKMNHBNCAK = 0x176ECF60u;
    static constexpr ::std::uintptr_t kRva_GPAFBEKKHJN = 0x176ECFD0u;
    static constexpr ::std::uintptr_t kRva_HDHBJNPMAJC = 0x176ECC80u;
    static constexpr ::std::uintptr_t kRva_ILDGAPGLKDE = 0x176ECB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDLBCFBLGKN_TypeDefinitionIndex = 75664u;
#pragma pack(push, 1)
class HDLBCFBLGKN : public ::Il2CppObject {
public:
    ::RPG::Client::SimpleText* OPOGIAMONAF; // 0x10
    ::System::String* JFIBECFIHNP; // 0x18
    ::UnityEngine::Font* NAGEODHOMEO; // 0x20
    ::UnityEngine::Font* CIBBGLJLLDP; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176EC7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLBCFBLGKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLBCFBLGKN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HDLBCFBLGKN* (*)(::RPG::Client::SimpleText*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x176EC640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::HDLBCFBLGKN* BPLPBPMEODA(::RPG::Client::SimpleText* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLBCFBLGKN_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HDLBCFBLGKN* (*)(::RPG::Client::SimpleText*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLBCFBLGKN_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HFNACPOHGKM = ::System::Void (*)(void*, ::UnityEngine::Font*, const ::MethodInfo*);
    struct Hook_HFNACPOHGKM { static constexpr ::std::uintptr_t rva = 0x176EC7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFNACPOHGKM"; using Fn = Fn_HFNACPOHGKM; };
    ::System::Void HFNACPOHGKM(::UnityEngine::Font* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLBCFBLGKN_HFNACPOHGKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Font*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLBCFBLGKN_HFNACPOHGKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHPFPEEFABB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HHPFPEEFABB { static constexpr ::std::uintptr_t rva = 0x176EC890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHPFPEEFABB"; using Fn = Fn_HHPFPEEFABB; };
    ::System::Void HHPFPEEFABB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLBCFBLGKN_HHPFPEEFABB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLBCFBLGKN_HHPFPEEFABB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONJFJFJHOOF = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_ONJFJFJHOOF { static constexpr ::std::uintptr_t rva = 0x176ECB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONJFJFJHOOF"; using Fn = Fn_ONJFJFJHOOF; };
    ::System::Void ONJFJFJHOOF(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLBCFBLGKN_ONJFJFJHOOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLBCFBLGKN_ONJFJFJHOOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ECPBHNICCMF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ECPBHNICCMF { static constexpr ::std::uintptr_t rva = 0x176ECD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECPBHNICCMF"; using Fn = Fn_ECPBHNICCMF; };
    ::System::Void ECPBHNICCMF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLBCFBLGKN_ECPBHNICCMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLBCFBLGKN_ECPBHNICCMF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENPCPOJHIKC = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ENPCPOJHIKC { static constexpr ::std::uintptr_t rva = 0x176ECDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENPCPOJHIKC"; using Fn = Fn_ENPCPOJHIKC; };
    ::System::String* ENPCPOJHIKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLBCFBLGKN_ENPCPOJHIKC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLBCFBLGKN_ENPCPOJHIKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GPPHPLFMKAM = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GPPHPLFMKAM { static constexpr ::std::uintptr_t rva = 0x176ECE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPPHPLFMKAM"; using Fn = Fn_GPPHPLFMKAM; };
    ::System::Void GPPHPLFMKAM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLBCFBLGKN_GPPHPLFMKAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLBCFBLGKN_GPPHPLFMKAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LPCJNIPHNGK = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_LPCJNIPHNGK { static constexpr ::std::uintptr_t rva = 0x176ECE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPCJNIPHNGK"; using Fn = Fn_LPCJNIPHNGK; };
    ::System::Single LPCJNIPHNGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLBCFBLGKN_LPCJNIPHNGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLBCFBLGKN_LPCJNIPHNGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DIKJJCNDDDN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DIKJJCNDDDN { static constexpr ::std::uintptr_t rva = 0x176ECEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIKJJCNDDDN"; using Fn = Fn_DIKJJCNDDDN; };
    ::System::Void DIKJJCNDDDN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLBCFBLGKN_DIKJJCNDDDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLBCFBLGKN_DIKJJCNDDDN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKKMNHBNCAK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JKKMNHBNCAK { static constexpr ::std::uintptr_t rva = 0x176ECF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKKMNHBNCAK"; using Fn = Fn_JKKMNHBNCAK; };
    ::System::Int32 JKKMNHBNCAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLBCFBLGKN_JKKMNHBNCAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLBCFBLGKN_JKKMNHBNCAK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GPAFBEKKHJN = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GPAFBEKKHJN { static constexpr ::std::uintptr_t rva = 0x176ECFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPAFBEKKHJN"; using Fn = Fn_GPAFBEKKHJN; };
    ::System::Void GPAFBEKKHJN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLBCFBLGKN_GPAFBEKKHJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLBCFBLGKN_GPAFBEKKHJN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDHBJNPMAJC = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HDHBJNPMAJC { static constexpr ::std::uintptr_t rva = 0x176ECC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDHBJNPMAJC"; using Fn = Fn_HDHBJNPMAJC; };
    ::System::Boolean HDHBJNPMAJC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLBCFBLGKN_HDHBJNPMAJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLBCFBLGKN_HDHBJNPMAJC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILDGAPGLKDE = ::RPG::Client::LocalizationManager* (*)(void*, const ::MethodInfo*);
    struct Hook_ILDGAPGLKDE { static constexpr ::std::uintptr_t rva = 0x176ECB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILDGAPGLKDE"; using Fn = Fn_ILDGAPGLKDE; };
    ::RPG::Client::LocalizationManager* ILDGAPGLKDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLBCFBLGKN_ILDGAPGLKDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizationManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLBCFBLGKN_ILDGAPGLKDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDLBCFBLGKN) == 0x30, "HDLBCFBLGKN size mismatch");
static_assert(offsetof(HDLBCFBLGKN, OPOGIAMONAF) == 0x10, "HDLBCFBLGKN.OPOGIAMONAF offset mismatch");
static_assert(offsetof(HDLBCFBLGKN, JFIBECFIHNP) == 0x18, "HDLBCFBLGKN.JFIBECFIHNP offset mismatch");
static_assert(offsetof(HDLBCFBLGKN, NAGEODHOMEO) == 0x20, "HDLBCFBLGKN.NAGEODHOMEO offset mismatch");
static_assert(offsetof(HDLBCFBLGKN, CIBBGLJLLDP) == 0x28, "HDLBCFBLGKN.CIBBGLJLLDP offset mismatch");
UNITYSDK_DIAG_POP
