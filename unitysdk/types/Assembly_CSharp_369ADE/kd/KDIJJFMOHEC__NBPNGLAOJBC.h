#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KDIJJFMOHEC_NBPNGLAOJBC_CTOR_OFFSET UNITYSDK_OFFSET(0xC2D4410)
#define KDIJJFMOHEC_NBPNGLAOJBC_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC2D4420)
#define KDIJJFMOHEC_NBPNGLAOJBC_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC2D42A0)
#define KDIJJFMOHEC_NBPNGLAOJBC_HJCPDIACGEJ_OFFSET UNITYSDK_OFFSET(0xC2D2570)
#define KDIJJFMOHEC_NBPNGLAOJBC_JELOHMFIOHP_OFFSET UNITYSDK_OFFSET(0xC2D4200)
#define KDIJJFMOHEC_NBPNGLAOJBC_INIJCJJLPKM_OFFSET UNITYSDK_OFFSET(0xC2D4390)
#define KDIJJFMOHEC_NBPNGLAOJBC_MPFKCHHCIMO_OFFSET UNITYSDK_OFFSET(0xC2D2610)
#define KDIJJFMOHEC_NBPNGLAOJBC_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC2D1E30)
#define KDIJJFMOHEC_NBPNGLAOJBC_DBKGCJLIDFN_OFFSET UNITYSDK_OFFSET(0xC2D49B0)
#define KDIJJFMOHEC_NBPNGLAOJBC_LHMFOOPLELC_OFFSET UNITYSDK_OFFSET(0xC2D4750)
#define KDIJJFMOHEC_NBPNGLAOJBC_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0xC2D1190)
#define KDIJJFMOHEC_NBPNGLAOJBC_HGNBFGOFKAC_OFFSET UNITYSDK_OFFSET(0xC2D4320)
#define KDIJJFMOHEC_NBPNGLAOJBC_CNIDLPKAEAD_OFFSET UNITYSDK_OFFSET(0xC2D2DD0)
#define KDIJJFMOHEC_NBPNGLAOJBC_HHMFILFAMNA_OFFSET UNITYSDK_OFFSET(0xC2D11F0)
#define KDIJJFMOHEC_NBPNGLAOJBC_KHGDELPMIDA_OFFSET UNITYSDK_OFFSET(0xC2D3EE0)

namespace offsets {
struct KDIJJFMOHEC__NBPNGLAOJBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79137u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EBANJMDFGKI = 0x10u;
    static constexpr ::std::size_t kField_HPAGDLDHKFC = 0x18u;
    static constexpr ::std::size_t kField_FEDDDIPIJOH = 0x20u;
    static constexpr ::std::size_t kField_KMBLGAPGGIO = 0x28u;
    static constexpr ::std::size_t kField_DLGFMPNEHGO = 0x29u;
    static constexpr ::std::size_t kField_GLHFPIGMBLN = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2D4410u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC2D4420u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC2D42A0u;
    static constexpr ::std::uintptr_t kRva_HJCPDIACGEJ = 0xC2D2570u;
    static constexpr ::std::uintptr_t kRva_JELOHMFIOHP = 0xC2D4200u;
    static constexpr ::std::uintptr_t kRva_INIJCJJLPKM = 0xC2D4390u;
    static constexpr ::std::uintptr_t kRva_MPFKCHHCIMO = 0xC2D2610u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC2D1E30u;
    static constexpr ::std::uintptr_t kRva_DBKGCJLIDFN = 0xC2D49B0u;
    static constexpr ::std::uintptr_t kRva_LHMFOOPLELC = 0xC2D4750u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0xC2D1190u;
    static constexpr ::std::uintptr_t kRva_HGNBFGOFKAC = 0xC2D4320u;
    static constexpr ::std::uintptr_t kRva_CNIDLPKAEAD = 0xC2D2DD0u;
    static constexpr ::std::uintptr_t kRva_HHMFILFAMNA = 0xC2D11F0u;
    static constexpr ::std::uintptr_t kRva_KHGDELPMIDA = 0xC2D3EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDIJJFMOHEC__NBPNGLAOJBC_TypeDefinitionIndex = 79137u;
#pragma pack(push, 1)
class KDIJJFMOHEC__NBPNGLAOJBC : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::KDIJJFMOHEC__NBPNGLAOJBC__u_u_c_u_DisplayClass0_0;
    ::System::String* EBANJMDFGKI; // 0x10
    ::UnityEngine::Rigidbody* HPAGDLDHKFC; // 0x18
    ::RPG::Client::ActivityHipplen::MonoHipplenGameBall* FEDDDIPIJOH; // 0x20
    ::System::Boolean KMBLGAPGGIO; // 0x28
    ::System::Boolean DLGFMPNEHGO; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::Single GLHFPIGMBLN; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2D4410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIJJFMOHEC_NBPNGLAOJBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIJJFMOHEC_NBPNGLAOJBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC2D4420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::GameObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIJJFMOHEC_NBPNGLAOJBC_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIJJFMOHEC_NBPNGLAOJBC_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC2D42A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIJJFMOHEC_NBPNGLAOJBC_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIJJFMOHEC_NBPNGLAOJBC_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HJCPDIACGEJ = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_HJCPDIACGEJ { static constexpr ::std::uintptr_t rva = 0xC2D2570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJCPDIACGEJ"; using Fn = Fn_HJCPDIACGEJ; };
    ::System::Void HJCPDIACGEJ(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIJJFMOHEC_NBPNGLAOJBC_HJCPDIACGEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIJJFMOHEC_NBPNGLAOJBC_HJCPDIACGEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JELOHMFIOHP = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JELOHMFIOHP { static constexpr ::std::uintptr_t rva = 0xC2D4200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JELOHMFIOHP"; using Fn = Fn_JELOHMFIOHP; };
    ::System::Void JELOHMFIOHP(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIJJFMOHEC_NBPNGLAOJBC_JELOHMFIOHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIJJFMOHEC_NBPNGLAOJBC_JELOHMFIOHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INIJCJJLPKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INIJCJJLPKM { static constexpr ::std::uintptr_t rva = 0xC2D4390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INIJCJJLPKM"; using Fn = Fn_INIJCJJLPKM; };
    ::System::Void INIJCJJLPKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIJJFMOHEC_NBPNGLAOJBC_INIJCJJLPKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIJJFMOHEC_NBPNGLAOJBC_INIJCJJLPKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MPFKCHHCIMO = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_MPFKCHHCIMO { static constexpr ::std::uintptr_t rva = 0xC2D2610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPFKCHHCIMO"; using Fn = Fn_MPFKCHHCIMO; };
    ::System::Void MPFKCHHCIMO(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIJJFMOHEC_NBPNGLAOJBC_MPFKCHHCIMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIJJFMOHEC_NBPNGLAOJBC_MPFKCHHCIMO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC2D1E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIJJFMOHEC_NBPNGLAOJBC_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIJJFMOHEC_NBPNGLAOJBC_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DBKGCJLIDFN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DBKGCJLIDFN { static constexpr ::std::uintptr_t rva = 0xC2D49B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBKGCJLIDFN"; using Fn = Fn_DBKGCJLIDFN; };
    ::System::Boolean DBKGCJLIDFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIJJFMOHEC_NBPNGLAOJBC_DBKGCJLIDFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIJJFMOHEC_NBPNGLAOJBC_DBKGCJLIDFN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LHMFOOPLELC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHMFOOPLELC { static constexpr ::std::uintptr_t rva = 0xC2D4750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHMFOOPLELC"; using Fn = Fn_LHMFOOPLELC; };
    ::System::Void LHMFOOPLELC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIJJFMOHEC_NBPNGLAOJBC_LHMFOOPLELC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIJJFMOHEC_NBPNGLAOJBC_LHMFOOPLELC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0xC2D1190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIJJFMOHEC_NBPNGLAOJBC_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIJJFMOHEC_NBPNGLAOJBC_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HGNBFGOFKAC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HGNBFGOFKAC { static constexpr ::std::uintptr_t rva = 0xC2D4320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGNBFGOFKAC"; using Fn = Fn_HGNBFGOFKAC; };
    ::System::Boolean HGNBFGOFKAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIJJFMOHEC_NBPNGLAOJBC_HGNBFGOFKAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIJJFMOHEC_NBPNGLAOJBC_HGNBFGOFKAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CNIDLPKAEAD = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CNIDLPKAEAD { static constexpr ::std::uintptr_t rva = 0xC2D2DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNIDLPKAEAD"; using Fn = Fn_CNIDLPKAEAD; };
    ::UnityEngine::GameObject* CNIDLPKAEAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIJJFMOHEC_NBPNGLAOJBC_CNIDLPKAEAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIJJFMOHEC_NBPNGLAOJBC_CNIDLPKAEAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HHMFILFAMNA = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_HHMFILFAMNA { static constexpr ::std::uintptr_t rva = 0xC2D11F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHMFILFAMNA"; using Fn = Fn_HHMFILFAMNA; };
    ::UnityEngine::Vector3 HHMFILFAMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIJJFMOHEC_NBPNGLAOJBC_HHMFILFAMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIJJFMOHEC_NBPNGLAOJBC_HHMFILFAMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGDELPMIDA = ::UnityEngine::Rigidbody* (*)(void*, const ::MethodInfo*);
    struct Hook_KHGDELPMIDA { static constexpr ::std::uintptr_t rva = 0xC2D3EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGDELPMIDA"; using Fn = Fn_KHGDELPMIDA; };
    ::UnityEngine::Rigidbody* KHGDELPMIDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIJJFMOHEC_NBPNGLAOJBC_KHGDELPMIDA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rigidbody* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIJJFMOHEC_NBPNGLAOJBC_KHGDELPMIDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDIJJFMOHEC__NBPNGLAOJBC) == 0x30, "KDIJJFMOHEC__NBPNGLAOJBC size mismatch");
static_assert(offsetof(KDIJJFMOHEC__NBPNGLAOJBC, EBANJMDFGKI) == 0x10, "KDIJJFMOHEC__NBPNGLAOJBC.EBANJMDFGKI offset mismatch");
static_assert(offsetof(KDIJJFMOHEC__NBPNGLAOJBC, HPAGDLDHKFC) == 0x18, "KDIJJFMOHEC__NBPNGLAOJBC.HPAGDLDHKFC offset mismatch");
static_assert(offsetof(KDIJJFMOHEC__NBPNGLAOJBC, FEDDDIPIJOH) == 0x20, "KDIJJFMOHEC__NBPNGLAOJBC.FEDDDIPIJOH offset mismatch");
static_assert(offsetof(KDIJJFMOHEC__NBPNGLAOJBC, KMBLGAPGGIO) == 0x28, "KDIJJFMOHEC__NBPNGLAOJBC.KMBLGAPGGIO offset mismatch");
static_assert(offsetof(KDIJJFMOHEC__NBPNGLAOJBC, DLGFMPNEHGO) == 0x29, "KDIJJFMOHEC__NBPNGLAOJBC.DLGFMPNEHGO offset mismatch");
static_assert(offsetof(KDIJJFMOHEC__NBPNGLAOJBC, GLHFPIGMBLN) == 0x2C, "KDIJJFMOHEC__NBPNGLAOJBC.GLHFPIGMBLN offset mismatch");
UNITYSDK_DIAG_POP
