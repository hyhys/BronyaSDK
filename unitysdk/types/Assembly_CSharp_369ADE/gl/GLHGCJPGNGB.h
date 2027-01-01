#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GLHGCJPGNGB_CTOR_OFFSET UNITYSDK_OFFSET(0x175534F0)
#define GLHGCJPGNGB_CCTOR_OFFSET UNITYSDK_OFFSET(0x17555C90)
#define GLHGCJPGNGB_MDCNAKGKANB_OFFSET UNITYSDK_OFFSET(0x17553500)
#define GLHGCJPGNGB_PKODAOLNAPD_OFFSET UNITYSDK_OFFSET(0x17553550)
#define GLHGCJPGNGB_KPAJILDFCGP_OFFSET UNITYSDK_OFFSET(0x175536C0)
#define GLHGCJPGNGB_CPKBCDHBKFL_OFFSET UNITYSDK_OFFSET(0x17553720)
#define GLHGCJPGNGB_IKJDKLBGEMN_OFFSET UNITYSDK_OFFSET(0x17553780)
#define GLHGCJPGNGB_BDNOHCNPNCJ_OFFSET UNITYSDK_OFFSET(0x17553AA0)
#define GLHGCJPGNGB_PCFACOAGJEF_OFFSET UNITYSDK_OFFSET(0x175543D0)
#define GLHGCJPGNGB_PGFOAKLGFED_OFFSET UNITYSDK_OFFSET(0x17554CC0)
#define GLHGCJPGNGB_LNEHONCOMBM_OFFSET UNITYSDK_OFFSET(0x17553BB0)
#define GLHGCJPGNGB_OJEBKPFOJKP_OFFSET UNITYSDK_OFFSET(0x17554D40)
#define GLHGCJPGNGB_LIFPBPHIMJE_OFFSET UNITYSDK_OFFSET(0x175557F0)
#define GLHGCJPGNGB_LEJPOFAKMDO_OFFSET UNITYSDK_OFFSET(0x17555140)
#define GLHGCJPGNGB_LEJPOFAKMDO_OFFSET_2 UNITYSDK_OFFSET(0x175554A0)
#define GLHGCJPGNGB_IKKGNCDIAAC_OFFSET UNITYSDK_OFFSET(0x17553D70)
#define GLHGCJPGNGB_AMMKOBHMPAP_OFFSET UNITYSDK_OFFSET(0x17553FA0)
#define GLHGCJPGNGB_NLKGENNFEBM_OFFSET UNITYSDK_OFFSET(0x175549E0)
#define GLHGCJPGNGB_EPJGKKJGECP_OFFSET UNITYSDK_OFFSET(0x175545E0)
#define GLHGCJPGNGB_GBMEKMBDMPI_OFFSET UNITYSDK_OFFSET(0x17555BF0)
#define GLHGCJPGNGB_GLOGELHGIGD_OFFSET UNITYSDK_OFFSET(0x17555A90)

namespace offsets {
struct GLHGCJPGNGB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87394u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPNMIGDJBIE = 0x10u;
    static constexpr ::std::size_t kField_APIINPIAPFI = 0x18u;
    static constexpr ::std::uint32_t kStatic_HFCKLJLIANM = 0x153D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175534F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17555C90u;
    static constexpr ::std::uintptr_t kRva_MDCNAKGKANB = 0x17553500u;
    static constexpr ::std::uintptr_t kRva_PKODAOLNAPD = 0x17553550u;
    static constexpr ::std::uintptr_t kRva_KPAJILDFCGP = 0x175536C0u;
    static constexpr ::std::uintptr_t kRva_CPKBCDHBKFL = 0x17553720u;
    static constexpr ::std::uintptr_t kRva_IKJDKLBGEMN = 0x17553780u;
    static constexpr ::std::uintptr_t kRva_BDNOHCNPNCJ = 0x17553AA0u;
    static constexpr ::std::uintptr_t kRva_PCFACOAGJEF = 0x175543D0u;
    static constexpr ::std::uintptr_t kRva_PGFOAKLGFED = 0x17554CC0u;
    static constexpr ::std::uintptr_t kRva_LNEHONCOMBM = 0x17553BB0u;
    static constexpr ::std::uintptr_t kRva_OJEBKPFOJKP = 0x17554D40u;
    static constexpr ::std::uintptr_t kRva_LIFPBPHIMJE = 0x175557F0u;
    static constexpr ::std::uintptr_t kRva_LEJPOFAKMDO = 0x17555140u;
    static constexpr ::std::uintptr_t kRva_LEJPOFAKMDO_2 = 0x175554A0u;
    static constexpr ::std::uintptr_t kRva_IKKGNCDIAAC = 0x17553D70u;
    static constexpr ::std::uintptr_t kRva_AMMKOBHMPAP = 0x17553FA0u;
    static constexpr ::std::uintptr_t kRva_NLKGENNFEBM = 0x175549E0u;
    static constexpr ::std::uintptr_t kRva_EPJGKKJGECP = 0x175545E0u;
    static constexpr ::std::uintptr_t kRva_GBMEKMBDMPI = 0x17555BF0u;
    static constexpr ::std::uintptr_t kRva_GLOGELHGIGD = 0x17555A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLHGCJPGNGB_TypeDefinitionIndex = 87394u;
#pragma pack(push, 1)
class GLHGCJPGNGB : public ::Il2CppObject {
public:
    ::BDHINPLKOPK* FPNMIGDJBIE; // 0x10
    ::KBKFLNHFHPF* APIINPIAPFI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_HFCKLJLIANM() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(GLHGCJPGNGB_TypeDefinitionIndex, 0x153D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::BDHINPLKOPK*, ::KBKFLNHFHPF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175534F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BDHINPLKOPK* a1, ::KBKFLNHFHPF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHGCJPGNGB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BDHINPLKOPK*, ::KBKFLNHFHPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHGCJPGNGB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17555C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHGCJPGNGB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHGCJPGNGB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MDCNAKGKANB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_MDCNAKGKANB { static constexpr ::std::uintptr_t rva = 0x17553500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDCNAKGKANB"; using Fn = Fn_MDCNAKGKANB; };
    ::System::Int32 MDCNAKGKANB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHGCJPGNGB_MDCNAKGKANB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHGCJPGNGB_MDCNAKGKANB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PKODAOLNAPD = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PKODAOLNAPD { static constexpr ::std::uintptr_t rva = 0x17553550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKODAOLNAPD"; using Fn = Fn_PKODAOLNAPD; };
    ::System::Int32 PKODAOLNAPD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHGCJPGNGB_PKODAOLNAPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHGCJPGNGB_PKODAOLNAPD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPAJILDFCGP = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_KPAJILDFCGP { static constexpr ::std::uintptr_t rva = 0x175536C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPAJILDFCGP"; using Fn = Fn_KPAJILDFCGP; };
    ::System::Int32 KPAJILDFCGP(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHGCJPGNGB_KPAJILDFCGP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHGCJPGNGB_KPAJILDFCGP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CPKBCDHBKFL = ::DNIDONCOAEE* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CPKBCDHBKFL { static constexpr ::std::uintptr_t rva = 0x17553720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPKBCDHBKFL"; using Fn = Fn_CPKBCDHBKFL; };
    ::DNIDONCOAEE* CPKBCDHBKFL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHGCJPGNGB_CPKBCDHBKFL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DNIDONCOAEE* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHGCJPGNGB_CPKBCDHBKFL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKJDKLBGEMN = ::DNIDONCOAEE* (*)(void*, ::Il2CppObject*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_IKJDKLBGEMN { static constexpr ::std::uintptr_t rva = 0x17553780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKJDKLBGEMN"; using Fn = Fn_IKJDKLBGEMN; };
    ::DNIDONCOAEE* IKJDKLBGEMN(::Il2CppObject* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHGCJPGNGB_IKJDKLBGEMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DNIDONCOAEE* (*)(void*, ::Il2CppObject*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHGCJPGNGB_IKJDKLBGEMN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BDNOHCNPNCJ = ::Il2CppList<::DNIDONCOAEE*>* (*)(void*, ::MJDKJEIAABG*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BDNOHCNPNCJ { static constexpr ::std::uintptr_t rva = 0x17553AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDNOHCNPNCJ"; using Fn = Fn_BDNOHCNPNCJ; };
    ::Il2CppList<::DNIDONCOAEE*>* BDNOHCNPNCJ(::MJDKJEIAABG* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHGCJPGNGB_BDNOHCNPNCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::DNIDONCOAEE*>* (*)(void*, ::MJDKJEIAABG*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHGCJPGNGB_BDNOHCNPNCJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PCFACOAGJEF = ::LGKNPHGNNDI* (*)(void*, ::MJDKJEIAABG*, ::System::Int32, ::DNIDONCOAEE*, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_PCFACOAGJEF { static constexpr ::std::uintptr_t rva = 0x175543D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCFACOAGJEF"; using Fn = Fn_PCFACOAGJEF; };
    ::LGKNPHGNNDI* PCFACOAGJEF(::MJDKJEIAABG* a1, ::System::Int32 a2, ::DNIDONCOAEE* a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHGCJPGNGB_PCFACOAGJEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LGKNPHGNNDI* (*)(void*, ::MJDKJEIAABG*, ::System::Int32, ::DNIDONCOAEE*, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHGCJPGNGB_PCFACOAGJEF_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_PGFOAKLGFED = ::LGKNPHGNNDI* (*)(void*, const ::MethodInfo*);
    struct Hook_PGFOAKLGFED { static constexpr ::std::uintptr_t rva = 0x17554CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGFOAKLGFED"; using Fn = Fn_PGFOAKLGFED; };
    ::LGKNPHGNNDI* PGFOAKLGFED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHGCJPGNGB_PGFOAKLGFED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LGKNPHGNNDI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHGCJPGNGB_PGFOAKLGFED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LNEHONCOMBM = ::Il2CppList<::DNIDONCOAEE*>* (*)(void*, ::MJDKJEIAABG*, const ::MethodInfo*);
    struct Hook_LNEHONCOMBM { static constexpr ::std::uintptr_t rva = 0x17553BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNEHONCOMBM"; using Fn = Fn_LNEHONCOMBM; };
    ::Il2CppList<::DNIDONCOAEE*>* LNEHONCOMBM(::MJDKJEIAABG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHGCJPGNGB_LNEHONCOMBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::DNIDONCOAEE*>* (*)(void*, ::MJDKJEIAABG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHGCJPGNGB_LNEHONCOMBM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJEBKPFOJKP = ::Il2CppList<::DNIDONCOAEE*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OJEBKPFOJKP { static constexpr ::std::uintptr_t rva = 0x17554D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJEBKPFOJKP"; using Fn = Fn_OJEBKPFOJKP; };
    ::Il2CppList<::DNIDONCOAEE*>* OJEBKPFOJKP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHGCJPGNGB_OJEBKPFOJKP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::DNIDONCOAEE*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHGCJPGNGB_OJEBKPFOJKP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LIFPBPHIMJE = ::System::Boolean (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LIFPBPHIMJE { static constexpr ::std::uintptr_t rva = 0x175557F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIFPBPHIMJE"; using Fn = Fn_LIFPBPHIMJE; };
    static ::System::Boolean LIFPBPHIMJE(::Il2CppObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHGCJPGNGB_LIFPBPHIMJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHGCJPGNGB_LIFPBPHIMJE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LEJPOFAKMDO = ::Il2CppList<::DNIDONCOAEE*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LEJPOFAKMDO { static constexpr ::std::uintptr_t rva = 0x17555140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEJPOFAKMDO"; using Fn = Fn_LEJPOFAKMDO; };
    static ::Il2CppList<::DNIDONCOAEE*>* LEJPOFAKMDO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHGCJPGNGB_LEJPOFAKMDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::DNIDONCOAEE*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHGCJPGNGB_LEJPOFAKMDO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LEJPOFAKMDO_2 = ::Il2CppList<::DNIDONCOAEE*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LEJPOFAKMDO_2 { static constexpr ::std::uintptr_t rva = 0x175554A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEJPOFAKMDO"; using Fn = Fn_LEJPOFAKMDO_2; };
    static ::Il2CppList<::DNIDONCOAEE*>* LEJPOFAKMDO_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHGCJPGNGB_LEJPOFAKMDO_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::DNIDONCOAEE*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHGCJPGNGB_LEJPOFAKMDO_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IKKGNCDIAAC = ::System::Void (*)(::Il2CppList<::DNIDONCOAEE*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IKKGNCDIAAC { static constexpr ::std::uintptr_t rva = 0x17553D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKKGNCDIAAC"; using Fn = Fn_IKKGNCDIAAC; };
    static ::System::Void IKKGNCDIAAC(::Il2CppList<::DNIDONCOAEE*>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHGCJPGNGB_IKKGNCDIAAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::DNIDONCOAEE*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHGCJPGNGB_IKKGNCDIAAC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AMMKOBHMPAP = ::Il2CppList<::DNIDONCOAEE*>* (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AMMKOBHMPAP { static constexpr ::std::uintptr_t rva = 0x17553FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMMKOBHMPAP"; using Fn = Fn_AMMKOBHMPAP; };
    static ::Il2CppList<::DNIDONCOAEE*>* AMMKOBHMPAP(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHGCJPGNGB_AMMKOBHMPAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::DNIDONCOAEE*>* (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHGCJPGNGB_AMMKOBHMPAP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NLKGENNFEBM = ::System::String* (*)(::System::Int32, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_NLKGENNFEBM { static constexpr ::std::uintptr_t rva = 0x175549E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLKGENNFEBM"; using Fn = Fn_NLKGENNFEBM; };
    static ::System::String* NLKGENNFEBM(::System::Int32 a1, ::Il2CppObject* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHGCJPGNGB_NLKGENNFEBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHGCJPGNGB_NLKGENNFEBM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EPJGKKJGECP = ::System::String* (*)(::MJDKJEIAABG*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EPJGKKJGECP { static constexpr ::std::uintptr_t rva = 0x175545E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPJGKKJGECP"; using Fn = Fn_EPJGKKJGECP; };
    static ::System::String* EPJGKKJGECP(::MJDKJEIAABG* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHGCJPGNGB_EPJGKKJGECP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::MJDKJEIAABG*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHGCJPGNGB_EPJGKKJGECP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GBMEKMBDMPI = ::System::Single (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GBMEKMBDMPI { static constexpr ::std::uintptr_t rva = 0x17555BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBMEKMBDMPI"; using Fn = Fn_GBMEKMBDMPI; };
    static ::System::Single GBMEKMBDMPI(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHGCJPGNGB_GBMEKMBDMPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHGCJPGNGB_GBMEKMBDMPI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GLOGELHGIGD = ::System::String* (*)(::System::Single, const ::MethodInfo*);
    struct Hook_GLOGELHGIGD { static constexpr ::std::uintptr_t rva = 0x17555A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLOGELHGIGD"; using Fn = Fn_GLOGELHGIGD; };
    static ::System::String* GLOGELHGIGD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHGCJPGNGB_GLOGELHGIGD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHGCJPGNGB_GLOGELHGIGD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLHGCJPGNGB) == 0x20, "GLHGCJPGNGB size mismatch");
static_assert(offsetof(GLHGCJPGNGB, FPNMIGDJBIE) == 0x10, "GLHGCJPGNGB.FPNMIGDJBIE offset mismatch");
static_assert(offsetof(GLHGCJPGNGB, APIINPIAPFI) == 0x18, "GLHGCJPGNGB.APIINPIAPFI offset mismatch");
UNITYSDK_DIAG_POP
