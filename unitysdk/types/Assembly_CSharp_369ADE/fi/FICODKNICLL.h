#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hg/HGIHIELHLGF.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLFEHGAFNBE.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FICODKNICLL_CTOR_OFFSET UNITYSDK_OFFSET(0x3074250)
#define FICODKNICLL_EMKKJFGMHFJ_OFFSET UNITYSDK_OFFSET(0x284E0)
#define FICODKNICLL_GJFKGBILNCN_OFFSET UNITYSDK_OFFSET(0x28500)
#define FICODKNICLL_AENPHDMACPG_OFFSET UNITYSDK_OFFSET(0x28520)
#define FICODKNICLL_IOLODGNILIF_OFFSET UNITYSDK_OFFSET(0x28560)
#define FICODKNICLL_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x3074290)
#define FICODKNICLL_HKMBBHAJIGM_OFFSET UNITYSDK_OFFSET(0x30742E0)
#define FICODKNICLL_IELPHHCMADO_OFFSET UNITYSDK_OFFSET(0x3074350)
#define FICODKNICLL_EEBEEAOOKMP_OFFSET UNITYSDK_OFFSET(0x3074420)
#define FICODKNICLL_MICDFBGLDDG_OFFSET UNITYSDK_OFFSET(0x171F5480)
#define FICODKNICLL_CGLJALLFHMB_OFFSET UNITYSDK_OFFSET(0x171F5540)
#define FICODKNICLL_AINPNCLNJCF_OFFSET UNITYSDK_OFFSET(0x171F5650)

namespace offsets {
struct FICODKNICLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77330u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OIBKPJEGPOK = 0x0u;
    static constexpr ::std::size_t kField_DICDJJOJKGF = 0x30u;
    static constexpr ::std::size_t kField_IPACDKEBGIJ = 0x90u;
    static constexpr ::std::size_t kField_HBAMPJPOOLM = 0x98u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x9Cu;
    static constexpr ::std::size_t kField_OLLHGKFCCJC = 0xA8u;
    static constexpr ::std::size_t kField_PLLHCPALFLN = 0xB0u;
    static constexpr ::std::size_t kField_DFHAINGLMAM = 0xB8u;
    static constexpr ::std::size_t kField_OGFGJAFDMIM = 0xB9u;
    static constexpr ::std::size_t kField_NMDPAOPJHFO = 0xBCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3074250u;
    static constexpr ::std::uintptr_t kRva_EMKKJFGMHFJ = 0x284E0u;
    static constexpr int kSlot_EMKKJFGMHFJ = 4;
    static constexpr ::std::uintptr_t kRva_GJFKGBILNCN = 0x28500u;
    static constexpr int kSlot_GJFKGBILNCN = 5;
    static constexpr ::std::uintptr_t kRva_AENPHDMACPG = 0x28520u;
    static constexpr int kSlot_AENPHDMACPG = 6;
    static constexpr ::std::uintptr_t kRva_IOLODGNILIF = 0x28560u;
    static constexpr int kSlot_IOLODGNILIF = 7;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x3074290u;
    static constexpr int kSlot_LDAMHBBILAD = 8;
    static constexpr ::std::uintptr_t kRva_HKMBBHAJIGM = 0x30742E0u;
    static constexpr int kSlot_HKMBBHAJIGM = 9;
    static constexpr ::std::uintptr_t kRva_IELPHHCMADO = 0x3074350u;
    static constexpr int kSlot_IELPHHCMADO = 10;
    static constexpr ::std::uintptr_t kRva_EEBEEAOOKMP = 0x3074420u;
    static constexpr int kSlot_EEBEEAOOKMP = 11;
    static constexpr ::std::uintptr_t kRva_MICDFBGLDDG = 0x171F5480u;
    static constexpr ::std::uintptr_t kRva_CGLJALLFHMB = 0x171F5540u;
    static constexpr ::std::uintptr_t kRva_AINPNCLNJCF = 0x171F5650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FICODKNICLL_TypeDefinitionIndex = 77330u;
#pragma pack(push, 1)
struct FICODKNICLL {
    ::MLFEHGAFNBE OIBKPJEGPOK; // 0x0
    ::HGIHIELHLGF DICDJJOJKGF; // 0x30
    ::Il2CppList<::UnityEngine::Vector2>* IPACDKEBGIJ; // 0x90
    ::System::Single HBAMPJPOOLM; // 0x98
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x9C
    ::UnityEngine::Vector2 OLLHGKFCCJC; // 0xA8
    ::UnityEngine::Vector2 PLLHCPALFLN; // 0xB0
    ::System::Boolean DFHAINGLMAM; // 0xB8
    ::System::Boolean OGFGJAFDMIM; // 0xB9
    ::std::uint8_t _pad_0xBA[0x2];
    ::System::Single NMDPAOPJHFO; // 0xBC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2>*, ::System::Single, ::UnityEngine::Vector3, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3074250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::UnityEngine::Vector2>* a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::Il2CppObject* a4, ::System::Action* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FICODKNICLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2>*, ::System::Single, ::UnityEngine::Vector3, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FICODKNICLL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EMKKJFGMHFJ = ::MLFEHGAFNBE (*)(void*, const ::MethodInfo*);
    struct Hook_EMKKJFGMHFJ { static constexpr ::std::uintptr_t rva = 0x284E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EMKKJFGMHFJ"; using Fn = Fn_EMKKJFGMHFJ; };
    ::MLFEHGAFNBE EMKKJFGMHFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FICODKNICLL_EMKKJFGMHFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MLFEHGAFNBE (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FICODKNICLL_EMKKJFGMHFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MLFEHGAFNBE CallVirtual_EMKKJFGMHFJ() {
        return ::unitysdk::invoke_virtual<::MLFEHGAFNBE>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GJFKGBILNCN = ::System::Void (*)(void*, ::MLFEHGAFNBE, const ::MethodInfo*);
    struct Hook_GJFKGBILNCN { static constexpr ::std::uintptr_t rva = 0x28500u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GJFKGBILNCN"; using Fn = Fn_GJFKGBILNCN; };
    ::System::Void GJFKGBILNCN(::MLFEHGAFNBE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FICODKNICLL_GJFKGBILNCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLFEHGAFNBE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FICODKNICLL_GJFKGBILNCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GJFKGBILNCN(::MLFEHGAFNBE a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_AENPHDMACPG = ::HGIHIELHLGF (*)(void*, const ::MethodInfo*);
    struct Hook_AENPHDMACPG { static constexpr ::std::uintptr_t rva = 0x28520u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AENPHDMACPG"; using Fn = Fn_AENPHDMACPG; };
    ::HGIHIELHLGF AENPHDMACPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FICODKNICLL_AENPHDMACPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HGIHIELHLGF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FICODKNICLL_AENPHDMACPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HGIHIELHLGF CallVirtual_AENPHDMACPG() {
        return ::unitysdk::invoke_virtual<::HGIHIELHLGF>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IOLODGNILIF = ::System::Void (*)(void*, ::HGIHIELHLGF, const ::MethodInfo*);
    struct Hook_IOLODGNILIF { static constexpr ::std::uintptr_t rva = 0x28560u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IOLODGNILIF"; using Fn = Fn_IOLODGNILIF; };
    ::System::Void IOLODGNILIF(::HGIHIELHLGF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FICODKNICLL_IOLODGNILIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGIHIELHLGF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FICODKNICLL_IOLODGNILIF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IOLODGNILIF(::HGIHIELHLGF a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x3074290u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FICODKNICLL_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FICODKNICLL_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LDAMHBBILAD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_HKMBBHAJIGM = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_HKMBBHAJIGM { static constexpr ::std::uintptr_t rva = 0x30742E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "HKMBBHAJIGM"; using Fn = Fn_HKMBBHAJIGM; };
    ::UnityEngine::Vector3 HKMBBHAJIGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FICODKNICLL_HKMBBHAJIGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FICODKNICLL_HKMBBHAJIGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_HKMBBHAJIGM() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IELPHHCMADO = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_IELPHHCMADO { static constexpr ::std::uintptr_t rva = 0x3074350u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IELPHHCMADO"; using Fn = Fn_IELPHHCMADO; };
    ::UnityEngine::Vector3 IELPHHCMADO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FICODKNICLL_IELPHHCMADO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FICODKNICLL_IELPHHCMADO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_IELPHHCMADO() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EEBEEAOOKMP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_EEBEEAOOKMP { static constexpr ::std::uintptr_t rva = 0x3074420u; static constexpr int slot = 11; static constexpr ::std::string_view name = "EEBEEAOOKMP"; using Fn = Fn_EEBEEAOOKMP; };
    ::System::Single EEBEEAOOKMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FICODKNICLL_EEBEEAOOKMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FICODKNICLL_EEBEEAOOKMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_EEBEEAOOKMP() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_MICDFBGLDDG = ::System::Boolean (*)(::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_MICDFBGLDDG { static constexpr ::std::uintptr_t rva = 0x171F5480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MICDFBGLDDG"; using Fn = Fn_MICDFBGLDDG; };
    static ::System::Boolean MICDFBGLDDG(::Il2CppList<::UnityEngine::Vector2>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FICODKNICLL_MICDFBGLDDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FICODKNICLL_MICDFBGLDDG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CGLJALLFHMB = ::System::Void (*)(::Il2CppList<::UnityEngine::Vector2>*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_CGLJALLFHMB { static constexpr ::std::uintptr_t rva = 0x171F5540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGLJALLFHMB"; using Fn = Fn_CGLJALLFHMB; };
    static ::System::Void CGLJALLFHMB(::Il2CppList<::UnityEngine::Vector2>* a1, ::UnityEngine::Vector2* a2, ::UnityEngine::Vector2* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FICODKNICLL_CGLJALLFHMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::UnityEngine::Vector2>*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FICODKNICLL_CGLJALLFHMB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AINPNCLNJCF = ::System::Boolean (*)(::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_AINPNCLNJCF { static constexpr ::std::uintptr_t rva = 0x171F5650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AINPNCLNJCF"; using Fn = Fn_AINPNCLNJCF; };
    static ::System::Boolean AINPNCLNJCF(::Il2CppList<::UnityEngine::Vector2>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FICODKNICLL_AINPNCLNJCF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FICODKNICLL_AINPNCLNJCF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FICODKNICLL) == 0xC0, "FICODKNICLL size mismatch");
static_assert(offsetof(FICODKNICLL, OIBKPJEGPOK) == 0x0, "FICODKNICLL.OIBKPJEGPOK offset mismatch");
static_assert(offsetof(FICODKNICLL, DICDJJOJKGF) == 0x30, "FICODKNICLL.DICDJJOJKGF offset mismatch");
static_assert(offsetof(FICODKNICLL, IPACDKEBGIJ) == 0x90, "FICODKNICLL.IPACDKEBGIJ offset mismatch");
static_assert(offsetof(FICODKNICLL, HBAMPJPOOLM) == 0x98, "FICODKNICLL.HBAMPJPOOLM offset mismatch");
static_assert(offsetof(FICODKNICLL, BBFOLEOPPPL) == 0x9C, "FICODKNICLL.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(FICODKNICLL, OLLHGKFCCJC) == 0xA8, "FICODKNICLL.OLLHGKFCCJC offset mismatch");
static_assert(offsetof(FICODKNICLL, PLLHCPALFLN) == 0xB0, "FICODKNICLL.PLLHCPALFLN offset mismatch");
static_assert(offsetof(FICODKNICLL, DFHAINGLMAM) == 0xB8, "FICODKNICLL.DFHAINGLMAM offset mismatch");
static_assert(offsetof(FICODKNICLL, OGFGJAFDMIM) == 0xB9, "FICODKNICLL.OGFGJAFDMIM offset mismatch");
static_assert(offsetof(FICODKNICLL, NMDPAOPJHFO) == 0xBC, "FICODKNICLL.NMDPAOPJHFO offset mismatch");
UNITYSDK_DIAG_POP
