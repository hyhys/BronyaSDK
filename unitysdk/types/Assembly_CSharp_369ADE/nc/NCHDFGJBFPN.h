#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hg/HGIHIELHLGF.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLFEHGAFNBE.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NCHDFGJBFPN_CTOR_OFFSET UNITYSDK_OFFSET(0x283E0)
#define NCHDFGJBFPN_EMKKJFGMHFJ_OFFSET UNITYSDK_OFFSET(0x284E0)
#define NCHDFGJBFPN_GJFKGBILNCN_OFFSET UNITYSDK_OFFSET(0x28500)
#define NCHDFGJBFPN_AENPHDMACPG_OFFSET UNITYSDK_OFFSET(0x28520)
#define NCHDFGJBFPN_IOLODGNILIF_OFFSET UNITYSDK_OFFSET(0x28560)
#define NCHDFGJBFPN_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x285A0)
#define NCHDFGJBFPN_HKMBBHAJIGM_OFFSET UNITYSDK_OFFSET(0x285F0)
#define NCHDFGJBFPN_IELPHHCMADO_OFFSET UNITYSDK_OFFSET(0x28660)
#define NCHDFGJBFPN_EEBEEAOOKMP_OFFSET UNITYSDK_OFFSET(0x286F0)
#define NCHDFGJBFPN_NNNABDMKCJM_OFFSET UNITYSDK_OFFSET(0x28740)

namespace offsets {
struct NCHDFGJBFPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77332u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OIBKPJEGPOK = 0x0u;
    static constexpr ::std::size_t kField_DICDJJOJKGF = 0x30u;
    static constexpr ::std::size_t kField_IDKONBFPBLH = 0x90u;
    static constexpr ::std::size_t kField_NIIHAFIENBB = 0x94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x283E0u;
    static constexpr ::std::uintptr_t kRva_EMKKJFGMHFJ = 0x284E0u;
    static constexpr int kSlot_EMKKJFGMHFJ = 4;
    static constexpr ::std::uintptr_t kRva_GJFKGBILNCN = 0x28500u;
    static constexpr int kSlot_GJFKGBILNCN = 5;
    static constexpr ::std::uintptr_t kRva_AENPHDMACPG = 0x28520u;
    static constexpr int kSlot_AENPHDMACPG = 6;
    static constexpr ::std::uintptr_t kRva_IOLODGNILIF = 0x28560u;
    static constexpr int kSlot_IOLODGNILIF = 7;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x285A0u;
    static constexpr int kSlot_LDAMHBBILAD = 8;
    static constexpr ::std::uintptr_t kRva_HKMBBHAJIGM = 0x285F0u;
    static constexpr int kSlot_HKMBBHAJIGM = 9;
    static constexpr ::std::uintptr_t kRva_IELPHHCMADO = 0x28660u;
    static constexpr int kSlot_IELPHHCMADO = 10;
    static constexpr ::std::uintptr_t kRva_EEBEEAOOKMP = 0x286F0u;
    static constexpr int kSlot_EEBEEAOOKMP = 11;
    static constexpr ::std::uintptr_t kRva_NNNABDMKCJM = 0x28740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCHDFGJBFPN_TypeDefinitionIndex = 77332u;
#pragma pack(push, 1)
struct NCHDFGJBFPN {
    ::MLFEHGAFNBE OIBKPJEGPOK; // 0x0
    ::HGIHIELHLGF DICDJJOJKGF; // 0x30
    ::System::Single IDKONBFPBLH; // 0x90
    ::System::Single NIIHAFIENBB; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x283E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::System::Single a2, ::Il2CppObject* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCHDFGJBFPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCHDFGJBFPN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EMKKJFGMHFJ = ::MLFEHGAFNBE (*)(void*, const ::MethodInfo*);
    struct Hook_EMKKJFGMHFJ { static constexpr ::std::uintptr_t rva = 0x284E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EMKKJFGMHFJ"; using Fn = Fn_EMKKJFGMHFJ; };
    ::MLFEHGAFNBE EMKKJFGMHFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCHDFGJBFPN_EMKKJFGMHFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MLFEHGAFNBE (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCHDFGJBFPN_EMKKJFGMHFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MLFEHGAFNBE CallVirtual_EMKKJFGMHFJ() {
        return ::unitysdk::invoke_virtual<::MLFEHGAFNBE>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GJFKGBILNCN = ::System::Void (*)(void*, ::MLFEHGAFNBE, const ::MethodInfo*);
    struct Hook_GJFKGBILNCN { static constexpr ::std::uintptr_t rva = 0x28500u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GJFKGBILNCN"; using Fn = Fn_GJFKGBILNCN; };
    ::System::Void GJFKGBILNCN(::MLFEHGAFNBE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCHDFGJBFPN_GJFKGBILNCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLFEHGAFNBE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCHDFGJBFPN_GJFKGBILNCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GJFKGBILNCN(::MLFEHGAFNBE a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_AENPHDMACPG = ::HGIHIELHLGF (*)(void*, const ::MethodInfo*);
    struct Hook_AENPHDMACPG { static constexpr ::std::uintptr_t rva = 0x28520u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AENPHDMACPG"; using Fn = Fn_AENPHDMACPG; };
    ::HGIHIELHLGF AENPHDMACPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCHDFGJBFPN_AENPHDMACPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HGIHIELHLGF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCHDFGJBFPN_AENPHDMACPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HGIHIELHLGF CallVirtual_AENPHDMACPG() {
        return ::unitysdk::invoke_virtual<::HGIHIELHLGF>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IOLODGNILIF = ::System::Void (*)(void*, ::HGIHIELHLGF, const ::MethodInfo*);
    struct Hook_IOLODGNILIF { static constexpr ::std::uintptr_t rva = 0x28560u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IOLODGNILIF"; using Fn = Fn_IOLODGNILIF; };
    ::System::Void IOLODGNILIF(::HGIHIELHLGF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCHDFGJBFPN_IOLODGNILIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGIHIELHLGF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCHDFGJBFPN_IOLODGNILIF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IOLODGNILIF(::HGIHIELHLGF a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x285A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCHDFGJBFPN_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCHDFGJBFPN_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LDAMHBBILAD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_HKMBBHAJIGM = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_HKMBBHAJIGM { static constexpr ::std::uintptr_t rva = 0x285F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "HKMBBHAJIGM"; using Fn = Fn_HKMBBHAJIGM; };
    ::UnityEngine::Vector3 HKMBBHAJIGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCHDFGJBFPN_HKMBBHAJIGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCHDFGJBFPN_HKMBBHAJIGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_HKMBBHAJIGM() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IELPHHCMADO = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_IELPHHCMADO { static constexpr ::std::uintptr_t rva = 0x28660u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IELPHHCMADO"; using Fn = Fn_IELPHHCMADO; };
    ::UnityEngine::Vector3 IELPHHCMADO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCHDFGJBFPN_IELPHHCMADO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCHDFGJBFPN_IELPHHCMADO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_IELPHHCMADO() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EEBEEAOOKMP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_EEBEEAOOKMP { static constexpr ::std::uintptr_t rva = 0x286F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "EEBEEAOOKMP"; using Fn = Fn_EEBEEAOOKMP; };
    ::System::Single EEBEEAOOKMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCHDFGJBFPN_EEBEEAOOKMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCHDFGJBFPN_EEBEEAOOKMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_EEBEEAOOKMP() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_NNNABDMKCJM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NNNABDMKCJM { static constexpr ::std::uintptr_t rva = 0x28740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNNABDMKCJM"; using Fn = Fn_NNNABDMKCJM; };
    ::System::Single NNNABDMKCJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCHDFGJBFPN_NNNABDMKCJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCHDFGJBFPN_NNNABDMKCJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCHDFGJBFPN) == 0x98, "NCHDFGJBFPN size mismatch");
static_assert(offsetof(NCHDFGJBFPN, OIBKPJEGPOK) == 0x0, "NCHDFGJBFPN.OIBKPJEGPOK offset mismatch");
static_assert(offsetof(NCHDFGJBFPN, DICDJJOJKGF) == 0x30, "NCHDFGJBFPN.DICDJJOJKGF offset mismatch");
static_assert(offsetof(NCHDFGJBFPN, IDKONBFPBLH) == 0x90, "NCHDFGJBFPN.IDKONBFPBLH offset mismatch");
static_assert(offsetof(NCHDFGJBFPN, NIIHAFIENBB) == 0x94, "NCHDFGJBFPN.NIIHAFIENBB offset mismatch");
UNITYSDK_DIAG_POP
