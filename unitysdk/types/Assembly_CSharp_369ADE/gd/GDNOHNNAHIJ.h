#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GDNOHNNAHIJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17441200)
#define GDNOHNNAHIJ_EXECUTE_OFFSET UNITYSDK_OFFSET(0x17441360)
#define GDNOHNNAHIJ_PGMLIEMFAIM_OFFSET UNITYSDK_OFFSET(0x17444260)
#define GDNOHNNAHIJ_INGMAHDBCOK_OFFSET UNITYSDK_OFFSET(0x17441C10)
#define GDNOHNNAHIJ_NAAIJMNBIGN_OFFSET UNITYSDK_OFFSET(0x17441DE0)
#define GDNOHNNAHIJ_FECAJOCINHL_OFFSET UNITYSDK_OFFSET(0x174420F0)
#define GDNOHNNAHIJ_BGMHCIHCBKF_OFFSET UNITYSDK_OFFSET(0x17444570)
#define GDNOHNNAHIJ_FKHICAHNGNL_OFFSET UNITYSDK_OFFSET(0x17444390)
#define GDNOHNNAHIJ_DCOJMOJIMJC_OFFSET UNITYSDK_OFFSET(0x174431E0)
#define GDNOHNNAHIJ_BFOCGOHDMBJ_OFFSET UNITYSDK_OFFSET(0x174444B0)
#define GDNOHNNAHIJ_JAOHEMDJMFG_OFFSET UNITYSDK_OFFSET(0x17444EE0)
#define GDNOHNNAHIJ_LKDBPJAKGGG_OFFSET UNITYSDK_OFFSET(0x17445250)
#define GDNOHNNAHIJ_NLKMAMKEHDB_OFFSET UNITYSDK_OFFSET(0x17445380)
#define GDNOHNNAHIJ_AFHBCPJODPH_OFFSET UNITYSDK_OFFSET(0x17445520)
#define GDNOHNNAHIJ_AGEKDLHCCMA_OFFSET UNITYSDK_OFFSET(0x17444DA0)
#define GDNOHNNAHIJ_JBABNAKPAIK_OFFSET UNITYSDK_OFFSET(0x17444F90)
#define GDNOHNNAHIJ_AKILBOIEDID_OFFSET UNITYSDK_OFFSET(0x174450F0)
#define GDNOHNNAHIJ_CIGIBNAKKLP_OFFSET UNITYSDK_OFFSET(0x174439E0)
#define GDNOHNNAHIJ_GDODLODKNCP_OFFSET UNITYSDK_OFFSET(0x17443D00)
#define GDNOHNNAHIJ_DMLCFHFNBKI_OFFSET UNITYSDK_OFFSET(0x17443EA0)

namespace offsets {
struct GDNOHNNAHIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82263u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBEPAAOBACM = 0x10u;
    static constexpr ::std::size_t kField_OLABIMPLIMD = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x28u;
    static constexpr ::std::size_t kField_AOAKEDOPMDD = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17441200u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x17441360u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_PGMLIEMFAIM = 0x17444260u;
    static constexpr ::std::uintptr_t kRva_INGMAHDBCOK = 0x17441C10u;
    static constexpr ::std::uintptr_t kRva_NAAIJMNBIGN = 0x17441DE0u;
    static constexpr ::std::uintptr_t kRva_FECAJOCINHL = 0x174420F0u;
    static constexpr ::std::uintptr_t kRva_BGMHCIHCBKF = 0x17444570u;
    static constexpr ::std::uintptr_t kRva_FKHICAHNGNL = 0x17444390u;
    static constexpr ::std::uintptr_t kRva_DCOJMOJIMJC = 0x174431E0u;
    static constexpr ::std::uintptr_t kRva_BFOCGOHDMBJ = 0x174444B0u;
    static constexpr ::std::uintptr_t kRva_JAOHEMDJMFG = 0x17444EE0u;
    static constexpr ::std::uintptr_t kRva_LKDBPJAKGGG = 0x17445250u;
    static constexpr ::std::uintptr_t kRva_NLKMAMKEHDB = 0x17445380u;
    static constexpr ::std::uintptr_t kRva_AFHBCPJODPH = 0x17445520u;
    static constexpr ::std::uintptr_t kRva_AGEKDLHCCMA = 0x17444DA0u;
    static constexpr ::std::uintptr_t kRva_JBABNAKPAIK = 0x17444F90u;
    static constexpr ::std::uintptr_t kRva_AKILBOIEDID = 0x174450F0u;
    static constexpr ::std::uintptr_t kRva_CIGIBNAKKLP = 0x174439E0u;
    static constexpr ::std::uintptr_t kRva_GDODLODKNCP = 0x17443D00u;
    static constexpr ::std::uintptr_t kRva_DMLCFHFNBKI = 0x17443EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDNOHNNAHIJ_TypeDefinitionIndex = 82263u;
#pragma pack(push, 1)
class GDNOHNNAHIJ : public ::Il2CppObject {
public:
    using PKNFKLMHCCE = ::GDNOHNNAHIJ__PKNFKLMHCCE;
    ::Il2CppList<::UnityEngine::Vector3>* MBEPAAOBACM; // 0x10
    ::Il2CppObject* OLABIMPLIMD; // 0x18
    ::LMFOOOLDECA* PDENFEFCAGN; // 0x20
    ::OMNJCDDMLHI* EEFMDEHLLFI; // 0x28
    ::System::Single AOAKEDOPMDD; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OMNJCDDMLHI*, ::LMFOOOLDECA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17441200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OMNJCDDMLHI* a1, ::LMFOOOLDECA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNOHNNAHIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMNJCDDMLHI*, ::LMFOOOLDECA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNOHNNAHIJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x17441360u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNOHNNAHIJ_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNOHNNAHIJ_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PGMLIEMFAIM = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_PGMLIEMFAIM { static constexpr ::std::uintptr_t rva = 0x17444260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGMLIEMFAIM"; using Fn = Fn_PGMLIEMFAIM; };
    ::System::Void PGMLIEMFAIM(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNOHNNAHIJ_PGMLIEMFAIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNOHNNAHIJ_PGMLIEMFAIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INGMAHDBCOK = ::System::Boolean (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_INGMAHDBCOK { static constexpr ::std::uintptr_t rva = 0x17441C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INGMAHDBCOK"; using Fn = Fn_INGMAHDBCOK; };
    ::System::Boolean INGMAHDBCOK(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNOHNNAHIJ_INGMAHDBCOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNOHNNAHIJ_INGMAHDBCOK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NAAIJMNBIGN = ::System::Boolean (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_NAAIJMNBIGN { static constexpr ::std::uintptr_t rva = 0x17441DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAAIJMNBIGN"; using Fn = Fn_NAAIJMNBIGN; };
    ::System::Boolean NAAIJMNBIGN(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNOHNNAHIJ_NAAIJMNBIGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNOHNNAHIJ_NAAIJMNBIGN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FECAJOCINHL = ::System::Boolean (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_FECAJOCINHL { static constexpr ::std::uintptr_t rva = 0x174420F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FECAJOCINHL"; using Fn = Fn_FECAJOCINHL; };
    ::System::Boolean FECAJOCINHL(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNOHNNAHIJ_FECAJOCINHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNOHNNAHIJ_FECAJOCINHL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGMHCIHCBKF = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BGMHCIHCBKF { static constexpr ::std::uintptr_t rva = 0x17444570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGMHCIHCBKF"; using Fn = Fn_BGMHCIHCBKF; };
    ::System::Void BGMHCIHCBKF(::ALMFLCJCHKP* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Vector3 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNOHNNAHIJ_BGMHCIHCBKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNOHNNAHIJ_BGMHCIHCBKF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_FKHICAHNGNL = ::UnityEngine::Vector3 (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_FKHICAHNGNL { static constexpr ::std::uintptr_t rva = 0x17444390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKHICAHNGNL"; using Fn = Fn_FKHICAHNGNL; };
    ::UnityEngine::Vector3 FKHICAHNGNL(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNOHNNAHIJ_FKHICAHNGNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNOHNNAHIJ_FKHICAHNGNL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCOJMOJIMJC = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_DCOJMOJIMJC { static constexpr ::std::uintptr_t rva = 0x174431E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCOJMOJIMJC"; using Fn = Fn_DCOJMOJIMJC; };
    ::System::Void DCOJMOJIMJC(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNOHNNAHIJ_DCOJMOJIMJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNOHNNAHIJ_DCOJMOJIMJC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BFOCGOHDMBJ = ::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BFOCGOHDMBJ { static constexpr ::std::uintptr_t rva = 0x174444B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFOCGOHDMBJ"; using Fn = Fn_BFOCGOHDMBJ; };
    ::System::Single BFOCGOHDMBJ(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNOHNNAHIJ_BFOCGOHDMBJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNOHNNAHIJ_BFOCGOHDMBJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JAOHEMDJMFG = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JAOHEMDJMFG { static constexpr ::std::uintptr_t rva = 0x17444EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAOHEMDJMFG"; using Fn = Fn_JAOHEMDJMFG; };
    ::System::Single JAOHEMDJMFG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNOHNNAHIJ_JAOHEMDJMFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNOHNNAHIJ_JAOHEMDJMFG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKDBPJAKGGG = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_LKDBPJAKGGG { static constexpr ::std::uintptr_t rva = 0x17445250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKDBPJAKGGG"; using Fn = Fn_LKDBPJAKGGG; };
    ::System::Single LKDBPJAKGGG(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNOHNNAHIJ_LKDBPJAKGGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNOHNNAHIJ_LKDBPJAKGGG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_NLKMAMKEHDB = ::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NLKMAMKEHDB { static constexpr ::std::uintptr_t rva = 0x17445380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLKMAMKEHDB"; using Fn = Fn_NLKMAMKEHDB; };
    ::System::Single NLKMAMKEHDB(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNOHNNAHIJ_NLKMAMKEHDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNOHNNAHIJ_NLKMAMKEHDB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AFHBCPJODPH = ::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AFHBCPJODPH { static constexpr ::std::uintptr_t rva = 0x17445520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFHBCPJODPH"; using Fn = Fn_AFHBCPJODPH; };
    ::System::Single AFHBCPJODPH(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNOHNNAHIJ_AFHBCPJODPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNOHNNAHIJ_AFHBCPJODPH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AGEKDLHCCMA = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AGEKDLHCCMA { static constexpr ::std::uintptr_t rva = 0x17444DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGEKDLHCCMA"; using Fn = Fn_AGEKDLHCCMA; };
    ::UnityEngine::Vector3 AGEKDLHCCMA(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNOHNNAHIJ_AGEKDLHCCMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNOHNNAHIJ_AGEKDLHCCMA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JBABNAKPAIK = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_JBABNAKPAIK { static constexpr ::std::uintptr_t rva = 0x17444F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBABNAKPAIK"; using Fn = Fn_JBABNAKPAIK; };
    ::System::Single JBABNAKPAIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNOHNNAHIJ_JBABNAKPAIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNOHNNAHIJ_JBABNAKPAIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AKILBOIEDID = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_AKILBOIEDID { static constexpr ::std::uintptr_t rva = 0x174450F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKILBOIEDID"; using Fn = Fn_AKILBOIEDID; };
    ::System::Single AKILBOIEDID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNOHNNAHIJ_AKILBOIEDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNOHNNAHIJ_AKILBOIEDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CIGIBNAKKLP = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_CIGIBNAKKLP { static constexpr ::std::uintptr_t rva = 0x174439E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIGIBNAKKLP"; using Fn = Fn_CIGIBNAKKLP; };
    ::System::Void CIGIBNAKKLP(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNOHNNAHIJ_CIGIBNAKKLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNOHNNAHIJ_CIGIBNAKKLP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GDODLODKNCP = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_GDODLODKNCP { static constexpr ::std::uintptr_t rva = 0x17443D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDODLODKNCP"; using Fn = Fn_GDODLODKNCP; };
    ::System::Void GDODLODKNCP(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNOHNNAHIJ_GDODLODKNCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNOHNNAHIJ_GDODLODKNCP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DMLCFHFNBKI = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_DMLCFHFNBKI { static constexpr ::std::uintptr_t rva = 0x17443EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMLCFHFNBKI"; using Fn = Fn_DMLCFHFNBKI; };
    ::System::Void DMLCFHFNBKI(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNOHNNAHIJ_DMLCFHFNBKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNOHNNAHIJ_DMLCFHFNBKI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDNOHNNAHIJ) == 0x38, "GDNOHNNAHIJ size mismatch");
static_assert(offsetof(GDNOHNNAHIJ, MBEPAAOBACM) == 0x10, "GDNOHNNAHIJ.MBEPAAOBACM offset mismatch");
static_assert(offsetof(GDNOHNNAHIJ, OLABIMPLIMD) == 0x18, "GDNOHNNAHIJ.OLABIMPLIMD offset mismatch");
static_assert(offsetof(GDNOHNNAHIJ, PDENFEFCAGN) == 0x20, "GDNOHNNAHIJ.PDENFEFCAGN offset mismatch");
static_assert(offsetof(GDNOHNNAHIJ, EEFMDEHLLFI) == 0x28, "GDNOHNNAHIJ.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(GDNOHNNAHIJ, AOAKEDOPMDD) == 0x30, "GDNOHNNAHIJ.AOAKEDOPMDD offset mismatch");
UNITYSDK_DIAG_POP
