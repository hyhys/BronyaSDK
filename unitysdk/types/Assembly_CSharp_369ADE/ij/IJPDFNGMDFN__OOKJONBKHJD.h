#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJPDFNGMDFN_OOKJONBKHJD_CTOR_OFFSET UNITYSDK_OFFSET(0x115D0)
#define IJPDFNGMDFN_OOKJONBKHJD_LEDKJGEAPLG_OFFSET UNITYSDK_OFFSET(0x11640)
#define IJPDFNGMDFN_OOKJONBKHJD_PNMPMFHODNO_OFFSET UNITYSDK_OFFSET(0x11690)
#define IJPDFNGMDFN_OOKJONBKHJD_LDKEFNEIHLO_OFFSET UNITYSDK_OFFSET(0x116E0)
#define IJPDFNGMDFN_OOKJONBKHJD_HAMHNFEHADB_OFFSET UNITYSDK_OFFSET(0x11730)
#define IJPDFNGMDFN_OOKJONBKHJD_FAKGLAPLPMG_OFFSET UNITYSDK_OFFSET(0x11780)
#define IJPDFNGMDFN_OOKJONBKHJD_EHECCOPBLOO_OFFSET UNITYSDK_OFFSET(0x117D0)
#define IJPDFNGMDFN_OOKJONBKHJD_JIPJGGJFHPO_OFFSET UNITYSDK_OFFSET(0x11820)

namespace offsets {
struct IJPDFNGMDFN__OOKJONBKHJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60883u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDKONBFPBLH = 0x0u;
    static constexpr ::std::size_t kField_FFKJPPGBHDB = 0x4u;
    static constexpr ::std::size_t kField_EABOELBALML = 0x8u;
    static constexpr ::std::size_t kField_FBEAIDMJBHL = 0xCu;
    static constexpr ::std::size_t kField_LMAMGBGMDMN = 0x10u;
    static constexpr ::std::size_t kField_PJNPHKBLJEN = 0x14u;
    static constexpr ::std::size_t kField_ABNNNCFBKNL = 0x18u;
    static constexpr ::std::size_t kField_AJDJEKBCAGL = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x115D0u;
    static constexpr ::std::uintptr_t kRva_LEDKJGEAPLG = 0x11640u;
    static constexpr ::std::uintptr_t kRva_PNMPMFHODNO = 0x11690u;
    static constexpr ::std::uintptr_t kRva_LDKEFNEIHLO = 0x116E0u;
    static constexpr ::std::uintptr_t kRva_HAMHNFEHADB = 0x11730u;
    static constexpr ::std::uintptr_t kRva_FAKGLAPLPMG = 0x11780u;
    static constexpr ::std::uintptr_t kRva_EHECCOPBLOO = 0x117D0u;
    static constexpr ::std::uintptr_t kRva_JIPJGGJFHPO = 0x11820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJPDFNGMDFN__OOKJONBKHJD_TypeDefinitionIndex = 60883u;
#pragma pack(push, 1)
struct IJPDFNGMDFN__OOKJONBKHJD {
    ::System::Single IDKONBFPBLH; // 0x0
    ::System::Single FFKJPPGBHDB; // 0x4
    ::System::Single EABOELBALML; // 0x8
    ::System::Single FBEAIDMJBHL; // 0xC
    ::System::Single LMAMGBGMDMN; // 0x10
    ::System::Single PJNPHKBLJEN; // 0x14
    ::System::Single ABNNNCFBKNL; // 0x18
    ::System::Single AJDJEKBCAGL; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x115D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPDFNGMDFN_OOKJONBKHJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPDFNGMDFN_OOKJONBKHJD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_LEDKJGEAPLG = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_LEDKJGEAPLG { static constexpr ::std::uintptr_t rva = 0x11640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEDKJGEAPLG"; using Fn = Fn_LEDKJGEAPLG; };
    ::System::Single LEDKJGEAPLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPDFNGMDFN_OOKJONBKHJD_LEDKJGEAPLG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPDFNGMDFN_OOKJONBKHJD_LEDKJGEAPLG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PNMPMFHODNO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_PNMPMFHODNO { static constexpr ::std::uintptr_t rva = 0x11690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNMPMFHODNO"; using Fn = Fn_PNMPMFHODNO; };
    ::System::Single PNMPMFHODNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPDFNGMDFN_OOKJONBKHJD_PNMPMFHODNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPDFNGMDFN_OOKJONBKHJD_PNMPMFHODNO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDKEFNEIHLO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_LDKEFNEIHLO { static constexpr ::std::uintptr_t rva = 0x116E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDKEFNEIHLO"; using Fn = Fn_LDKEFNEIHLO; };
    ::System::Single LDKEFNEIHLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPDFNGMDFN_OOKJONBKHJD_LDKEFNEIHLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPDFNGMDFN_OOKJONBKHJD_LDKEFNEIHLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HAMHNFEHADB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HAMHNFEHADB { static constexpr ::std::uintptr_t rva = 0x11730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAMHNFEHADB"; using Fn = Fn_HAMHNFEHADB; };
    ::System::Single HAMHNFEHADB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPDFNGMDFN_OOKJONBKHJD_HAMHNFEHADB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPDFNGMDFN_OOKJONBKHJD_HAMHNFEHADB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAKGLAPLPMG = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FAKGLAPLPMG { static constexpr ::std::uintptr_t rva = 0x11780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAKGLAPLPMG"; using Fn = Fn_FAKGLAPLPMG; };
    ::System::Single FAKGLAPLPMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPDFNGMDFN_OOKJONBKHJD_FAKGLAPLPMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPDFNGMDFN_OOKJONBKHJD_FAKGLAPLPMG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EHECCOPBLOO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_EHECCOPBLOO { static constexpr ::std::uintptr_t rva = 0x117D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHECCOPBLOO"; using Fn = Fn_EHECCOPBLOO; };
    ::System::Single EHECCOPBLOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPDFNGMDFN_OOKJONBKHJD_EHECCOPBLOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPDFNGMDFN_OOKJONBKHJD_EHECCOPBLOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JIPJGGJFHPO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_JIPJGGJFHPO { static constexpr ::std::uintptr_t rva = 0x11820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIPJGGJFHPO"; using Fn = Fn_JIPJGGJFHPO; };
    ::System::Single JIPJGGJFHPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPDFNGMDFN_OOKJONBKHJD_JIPJGGJFHPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPDFNGMDFN_OOKJONBKHJD_JIPJGGJFHPO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJPDFNGMDFN__OOKJONBKHJD) == 0x20, "IJPDFNGMDFN__OOKJONBKHJD size mismatch");
static_assert(offsetof(IJPDFNGMDFN__OOKJONBKHJD, IDKONBFPBLH) == 0x0, "IJPDFNGMDFN__OOKJONBKHJD.IDKONBFPBLH offset mismatch");
static_assert(offsetof(IJPDFNGMDFN__OOKJONBKHJD, FFKJPPGBHDB) == 0x4, "IJPDFNGMDFN__OOKJONBKHJD.FFKJPPGBHDB offset mismatch");
static_assert(offsetof(IJPDFNGMDFN__OOKJONBKHJD, EABOELBALML) == 0x8, "IJPDFNGMDFN__OOKJONBKHJD.EABOELBALML offset mismatch");
static_assert(offsetof(IJPDFNGMDFN__OOKJONBKHJD, FBEAIDMJBHL) == 0xC, "IJPDFNGMDFN__OOKJONBKHJD.FBEAIDMJBHL offset mismatch");
static_assert(offsetof(IJPDFNGMDFN__OOKJONBKHJD, LMAMGBGMDMN) == 0x10, "IJPDFNGMDFN__OOKJONBKHJD.LMAMGBGMDMN offset mismatch");
static_assert(offsetof(IJPDFNGMDFN__OOKJONBKHJD, PJNPHKBLJEN) == 0x14, "IJPDFNGMDFN__OOKJONBKHJD.PJNPHKBLJEN offset mismatch");
static_assert(offsetof(IJPDFNGMDFN__OOKJONBKHJD, ABNNNCFBKNL) == 0x18, "IJPDFNGMDFN__OOKJONBKHJD.ABNNNCFBKNL offset mismatch");
static_assert(offsetof(IJPDFNGMDFN__OOKJONBKHJD, AJDJEKBCAGL) == 0x1C, "IJPDFNGMDFN__OOKJONBKHJD.AJDJEKBCAGL offset mismatch");
UNITYSDK_DIAG_POP
