#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define CFPKNGPCJMP_CTOR_OFFSET UNITYSDK_OFFSET(0x3EE1260)
#define CFPKNGPCJMP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2E25340)
#define CFPKNGPCJMP_PEFLJDOKOIL_OFFSET UNITYSDK_OFFSET(0x3EE11F0)
#define CFPKNGPCJMP_NDFCJNAMFJG_OFFSET UNITYSDK_OFFSET(0x3EE1230)
#define CFPKNGPCJMP_JBLANOJCNLN_OFFSET UNITYSDK_OFFSET(0x3EE1290)
#define CFPKNGPCJMP_OMCANBPAEFF_OFFSET UNITYSDK_OFFSET(0x3EE1320)
#define CFPKNGPCJMP_HOBEGLFEDIC_OFFSET UNITYSDK_OFFSET(0x3EE13A0)
#define CFPKNGPCJMP_HOBEGLFEDIC_OFFSET_2 UNITYSDK_OFFSET(0x1FDBF1C0)
#define CFPKNGPCJMP_HOBEGLFEDIC_OFFSET_3 UNITYSDK_OFFSET(0x1FDBF260)
#define CFPKNGPCJMP_CDLJDCNDLKC_OFFSET UNITYSDK_OFFSET(0x3EE1440)
#define CFPKNGPCJMP_CDLJDCNDLKC_OFFSET_2 UNITYSDK_OFFSET(0x1FDBF4B0)
#define CFPKNGPCJMP_CDLJDCNDLKC_OFFSET_3 UNITYSDK_OFFSET(0x1FDBF660)
#define CFPKNGPCJMP_JIEOOKCIJNC_OFFSET UNITYSDK_OFFSET(0x3EE15F0)
#define CFPKNGPCJMP_JIEOOKCIJNC_OFFSET_2 UNITYSDK_OFFSET(0x1FDBF9E0)
#define CFPKNGPCJMP_JIEOOKCIJNC_OFFSET_3 UNITYSDK_OFFSET(0x1FDBFBC0)
#define CFPKNGPCJMP_JAEEMFANBNB_OFFSET UNITYSDK_OFFSET(0x3EE17C0)
#define CFPKNGPCJMP_JAEEMFANBNB_OFFSET_2 UNITYSDK_OFFSET(0x3EE1820)
#define CFPKNGPCJMP_JAEEMFANBNB_OFFSET_3 UNITYSDK_OFFSET(0x3EE1890)
#define CFPKNGPCJMP_KBIOEOCGKFA_OFFSET UNITYSDK_OFFSET(0x1FDBFEE0)
#define CFPKNGPCJMP_KBIOEOCGKFA_OFFSET_2 UNITYSDK_OFFSET(0x3EE18F0)
#define CFPKNGPCJMP_KBIOEOCGKFA_OFFSET_3 UNITYSDK_OFFSET(0x3EE1950)
#define CFPKNGPCJMP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EE19C0)

namespace offsets {
struct CFPKNGPCJMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6321u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KIGGGJGOIGD = 0x0u;
    static constexpr ::std::size_t kField_IJMIFGGPKEB = 0xCu;
    static constexpr ::std::size_t kField_GCHJMKEGBOC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EE1260u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2E25340u;
    static constexpr ::std::uintptr_t kRva_PEFLJDOKOIL = 0x3EE11F0u;
    static constexpr ::std::uintptr_t kRva_NDFCJNAMFJG = 0x3EE1230u;
    static constexpr ::std::uintptr_t kRva_JBLANOJCNLN = 0x3EE1290u;
    static constexpr ::std::uintptr_t kRva_OMCANBPAEFF = 0x3EE1320u;
    static constexpr ::std::uintptr_t kRva_HOBEGLFEDIC = 0x3EE13A0u;
    static constexpr ::std::uintptr_t kRva_HOBEGLFEDIC_2 = 0x1FDBF1C0u;
    static constexpr ::std::uintptr_t kRva_HOBEGLFEDIC_3 = 0x1FDBF260u;
    static constexpr ::std::uintptr_t kRva_CDLJDCNDLKC = 0x3EE1440u;
    static constexpr ::std::uintptr_t kRva_CDLJDCNDLKC_2 = 0x1FDBF4B0u;
    static constexpr ::std::uintptr_t kRva_CDLJDCNDLKC_3 = 0x1FDBF660u;
    static constexpr ::std::uintptr_t kRva_JIEOOKCIJNC = 0x3EE15F0u;
    static constexpr ::std::uintptr_t kRva_JIEOOKCIJNC_2 = 0x1FDBF9E0u;
    static constexpr ::std::uintptr_t kRva_JIEOOKCIJNC_3 = 0x1FDBFBC0u;
    static constexpr ::std::uintptr_t kRva_JAEEMFANBNB = 0x3EE17C0u;
    static constexpr ::std::uintptr_t kRva_JAEEMFANBNB_2 = 0x3EE1820u;
    static constexpr ::std::uintptr_t kRva_JAEEMFANBNB_3 = 0x3EE1890u;
    static constexpr ::std::uintptr_t kRva_KBIOEOCGKFA = 0x1FDBFEE0u;
    static constexpr ::std::uintptr_t kRva_KBIOEOCGKFA_2 = 0x3EE18F0u;
    static constexpr ::std::uintptr_t kRva_KBIOEOCGKFA_3 = 0x3EE1950u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EE19C0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFPKNGPCJMP_TypeDefinitionIndex = 6321u;
#pragma pack(push, 1)
struct CFPKNGPCJMP {
    ::RPG::MVector3 KIGGGJGOIGD; // 0x0
    ::RPG::MVector3 IJMIFGGPKEB; // 0xC
    ::RPG::MVector3 GCHJMKEGBOC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EE1260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::MVector3* a1, ::RPG::MVector3* a2, ::RPG::MVector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPKNGPCJMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPKNGPCJMP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2E25340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::RPG::MVector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPKNGPCJMP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPKNGPCJMP_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PEFLJDOKOIL = ::RPG::MVector3 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PEFLJDOKOIL { static constexpr ::std::uintptr_t rva = 0x3EE11F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEFLJDOKOIL"; using Fn = Fn_PEFLJDOKOIL; };
    ::RPG::MVector3 PEFLJDOKOIL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPKNGPCJMP_PEFLJDOKOIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPKNGPCJMP_PEFLJDOKOIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDFCJNAMFJG = ::System::Void (*)(void*, ::System::Int32, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_NDFCJNAMFJG { static constexpr ::std::uintptr_t rva = 0x3EE1230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDFCJNAMFJG"; using Fn = Fn_NDFCJNAMFJG; };
    ::System::Void NDFCJNAMFJG(::System::Int32 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPKNGPCJMP_NDFCJNAMFJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPKNGPCJMP_NDFCJNAMFJG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JBLANOJCNLN = ::RPG::MVector3 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JBLANOJCNLN { static constexpr ::std::uintptr_t rva = 0x3EE1290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBLANOJCNLN"; using Fn = Fn_JBLANOJCNLN; };
    ::RPG::MVector3 JBLANOJCNLN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPKNGPCJMP_JBLANOJCNLN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPKNGPCJMP_JBLANOJCNLN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OMCANBPAEFF = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_OMCANBPAEFF { static constexpr ::std::uintptr_t rva = 0x3EE1320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMCANBPAEFF"; using Fn = Fn_OMCANBPAEFF; };
    ::RPG::MVector3 OMCANBPAEFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPKNGPCJMP_OMCANBPAEFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPKNGPCJMP_OMCANBPAEFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HOBEGLFEDIC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HOBEGLFEDIC { static constexpr ::std::uintptr_t rva = 0x3EE13A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOBEGLFEDIC"; using Fn = Fn_HOBEGLFEDIC; };
    ::System::Single HOBEGLFEDIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPKNGPCJMP_HOBEGLFEDIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPKNGPCJMP_HOBEGLFEDIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HOBEGLFEDIC_2 = ::System::Single (*)(::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook_HOBEGLFEDIC_2 { static constexpr ::std::uintptr_t rva = 0x1FDBF1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOBEGLFEDIC"; using Fn = Fn_HOBEGLFEDIC_2; };
    static ::System::Single HOBEGLFEDIC_2(::RPG::MVector3* a1, ::RPG::MVector3* a2, ::RPG::MVector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPKNGPCJMP_HOBEGLFEDIC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPKNGPCJMP_HOBEGLFEDIC_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HOBEGLFEDIC_3 = ::System::Single (*)(::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_HOBEGLFEDIC_3 { static constexpr ::std::uintptr_t rva = 0x1FDBF260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOBEGLFEDIC"; using Fn = Fn_HOBEGLFEDIC_3; };
    static ::System::Single HOBEGLFEDIC_3(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::RPG::MVector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPKNGPCJMP_HOBEGLFEDIC_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPKNGPCJMP_HOBEGLFEDIC_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CDLJDCNDLKC = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_CDLJDCNDLKC { static constexpr ::std::uintptr_t rva = 0x3EE1440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDLJDCNDLKC"; using Fn = Fn_CDLJDCNDLKC; };
    ::RPG::MVector3 CDLJDCNDLKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPKNGPCJMP_CDLJDCNDLKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPKNGPCJMP_CDLJDCNDLKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CDLJDCNDLKC_2 = ::RPG::MVector3 (*)(::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook_CDLJDCNDLKC_2 { static constexpr ::std::uintptr_t rva = 0x1FDBF4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDLJDCNDLKC"; using Fn = Fn_CDLJDCNDLKC_2; };
    static ::RPG::MVector3 CDLJDCNDLKC_2(::RPG::MVector3* a1, ::RPG::MVector3* a2, ::RPG::MVector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPKNGPCJMP_CDLJDCNDLKC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPKNGPCJMP_CDLJDCNDLKC_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CDLJDCNDLKC_3 = ::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_CDLJDCNDLKC_3 { static constexpr ::std::uintptr_t rva = 0x1FDBF660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDLJDCNDLKC"; using Fn = Fn_CDLJDCNDLKC_3; };
    static ::RPG::MVector3 CDLJDCNDLKC_3(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::RPG::MVector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPKNGPCJMP_CDLJDCNDLKC_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPKNGPCJMP_CDLJDCNDLKC_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JIEOOKCIJNC = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_JIEOOKCIJNC { static constexpr ::std::uintptr_t rva = 0x3EE15F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIEOOKCIJNC"; using Fn = Fn_JIEOOKCIJNC; };
    ::RPG::MVector3 JIEOOKCIJNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPKNGPCJMP_JIEOOKCIJNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPKNGPCJMP_JIEOOKCIJNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JIEOOKCIJNC_2 = ::RPG::MVector3 (*)(::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook_JIEOOKCIJNC_2 { static constexpr ::std::uintptr_t rva = 0x1FDBF9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIEOOKCIJNC"; using Fn = Fn_JIEOOKCIJNC_2; };
    static ::RPG::MVector3 JIEOOKCIJNC_2(::RPG::MVector3* a1, ::RPG::MVector3* a2, ::RPG::MVector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPKNGPCJMP_JIEOOKCIJNC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPKNGPCJMP_JIEOOKCIJNC_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JIEOOKCIJNC_3 = ::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_JIEOOKCIJNC_3 { static constexpr ::std::uintptr_t rva = 0x1FDBFBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIEOOKCIJNC"; using Fn = Fn_JIEOOKCIJNC_3; };
    static ::RPG::MVector3 JIEOOKCIJNC_3(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::RPG::MVector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPKNGPCJMP_JIEOOKCIJNC_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPKNGPCJMP_JIEOOKCIJNC_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JAEEMFANBNB = ::RPG::MVector3 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_JAEEMFANBNB { static constexpr ::std::uintptr_t rva = 0x3EE17C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAEEMFANBNB"; using Fn = Fn_JAEEMFANBNB; };
    ::RPG::MVector3 JAEEMFANBNB(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPKNGPCJMP_JAEEMFANBNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPKNGPCJMP_JAEEMFANBNB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JAEEMFANBNB_2 = ::RPG::MVector3 (*)(void*, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook_JAEEMFANBNB_2 { static constexpr ::std::uintptr_t rva = 0x3EE1820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAEEMFANBNB"; using Fn = Fn_JAEEMFANBNB_2; };
    ::RPG::MVector3 JAEEMFANBNB_2(::RPG::MVector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPKNGPCJMP_JAEEMFANBNB_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPKNGPCJMP_JAEEMFANBNB_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JAEEMFANBNB_3 = ::RPG::MVector3 (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_JAEEMFANBNB_3 { static constexpr ::std::uintptr_t rva = 0x3EE1890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAEEMFANBNB"; using Fn = Fn_JAEEMFANBNB_3; };
    ::RPG::MVector3 JAEEMFANBNB_3(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPKNGPCJMP_JAEEMFANBNB_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPKNGPCJMP_JAEEMFANBNB_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBIOEOCGKFA = ::System::Void (*)(::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook_KBIOEOCGKFA { static constexpr ::std::uintptr_t rva = 0x1FDBFEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBIOEOCGKFA"; using Fn = Fn_KBIOEOCGKFA; };
    static ::System::Void KBIOEOCGKFA(::RPG::MVector3* a1, ::RPG::MVector3* a2, ::RPG::MVector3* a3, ::RPG::MVector3* a4, ::RPG::MVector3* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPKNGPCJMP_KBIOEOCGKFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPKNGPCJMP_KBIOEOCGKFA_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_KBIOEOCGKFA_2 = ::RPG::MVector3 (*)(void*, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook_KBIOEOCGKFA_2 { static constexpr ::std::uintptr_t rva = 0x3EE18F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBIOEOCGKFA"; using Fn = Fn_KBIOEOCGKFA_2; };
    ::RPG::MVector3 KBIOEOCGKFA_2(::RPG::MVector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPKNGPCJMP_KBIOEOCGKFA_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPKNGPCJMP_KBIOEOCGKFA_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBIOEOCGKFA_3 = ::RPG::MVector3 (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_KBIOEOCGKFA_3 { static constexpr ::std::uintptr_t rva = 0x3EE1950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBIOEOCGKFA"; using Fn = Fn_KBIOEOCGKFA_3; };
    ::RPG::MVector3 KBIOEOCGKFA_3(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPKNGPCJMP_KBIOEOCGKFA_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPKNGPCJMP_KBIOEOCGKFA_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EE19C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPKNGPCJMP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPKNGPCJMP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFPKNGPCJMP) == 0x24, "CFPKNGPCJMP size mismatch");
static_assert(offsetof(CFPKNGPCJMP, KIGGGJGOIGD) == 0x0, "CFPKNGPCJMP.KIGGGJGOIGD offset mismatch");
static_assert(offsetof(CFPKNGPCJMP, IJMIFGGPKEB) == 0xC, "CFPKNGPCJMP.IJMIFGGPKEB offset mismatch");
static_assert(offsetof(CFPKNGPCJMP, GCHJMKEGBOC) == 0x18, "CFPKNGPCJMP.GCHJMKEGBOC offset mismatch");
UNITYSDK_DIAG_POP
