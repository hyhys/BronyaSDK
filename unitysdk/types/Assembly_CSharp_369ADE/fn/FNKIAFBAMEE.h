#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNKIAFBAMEE_CTOR_OFFSET UNITYSDK_OFFSET(0x172E2D90)
#define FNKIAFBAMEE_BKKAGOAIBNG_OFFSET UNITYSDK_OFFSET(0x172E0E60)
#define FNKIAFBAMEE_AIJGPCEDOOK_OFFSET UNITYSDK_OFFSET(0x172E0EC0)
#define FNKIAFBAMEE_HIMBBGAEBIJ_OFFSET UNITYSDK_OFFSET(0x172E1140)
#define FNKIAFBAMEE_GJNJCLNNHFJ_OFFSET UNITYSDK_OFFSET(0x172E0F20)
#define FNKIAFBAMEE_IKJDDOJPBBG_OFFSET UNITYSDK_OFFSET(0x172E11A0)
#define FNKIAFBAMEE_HFFOHPPHJDM_OFFSET UNITYSDK_OFFSET(0x172E1370)
#define FNKIAFBAMEE_CAKDLJMKKAG_OFFSET UNITYSDK_OFFSET(0x172E15D0)
#define FNKIAFBAMEE_MDGFHLDOCIC_OFFSET UNITYSDK_OFFSET(0x172E18A0)
#define FNKIAFBAMEE_BJFKIBBKGAC_OFFSET UNITYSDK_OFFSET(0x172E1AD0)
#define FNKIAFBAMEE_KENIODPJGNF_OFFSET UNITYSDK_OFFSET(0x172E1D00)
#define FNKIAFBAMEE_KENIODPJGNF_OFFSET_2 UNITYSDK_OFFSET(0x172E1D70)
#define FNKIAFBAMEE_CNLGGDLGJMD_OFFSET UNITYSDK_OFFSET(0x172E1F30)
#define FNKIAFBAMEE_CNLGGDLGJMD_OFFSET_2 UNITYSDK_OFFSET(0x172E1FA0)
#define FNKIAFBAMEE_LFCAEIHALHL_OFFSET UNITYSDK_OFFSET(0x172E2640)
#define FNKIAFBAMEE_LFEBEKAIPKM_OFFSET UNITYSDK_OFFSET(0x172E2800)
#define FNKIAFBAMEE_BPIGIOEGNGM_OFFSET UNITYSDK_OFFSET(0x172E29C0)
#define FNKIAFBAMEE_CPGBELGODAK_OFFSET UNITYSDK_OFFSET(0x172E21E0)
#define FNKIAFBAMEE_GKPKEBGAKPC_OFFSET UNITYSDK_OFFSET(0x172E2A20)

namespace offsets {
struct FNKIAFBAMEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86731u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CHAHLPHIGCN = 0x10u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172E2D90u;
    static constexpr ::std::uintptr_t kRva_BKKAGOAIBNG = 0x172E0E60u;
    static constexpr ::std::uintptr_t kRva_AIJGPCEDOOK = 0x172E0EC0u;
    static constexpr ::std::uintptr_t kRva_HIMBBGAEBIJ = 0x172E1140u;
    static constexpr ::std::uintptr_t kRva_GJNJCLNNHFJ = 0x172E0F20u;
    static constexpr ::std::uintptr_t kRva_IKJDDOJPBBG = 0x172E11A0u;
    static constexpr ::std::uintptr_t kRva_HFFOHPPHJDM = 0x172E1370u;
    static constexpr ::std::uintptr_t kRva_CAKDLJMKKAG = 0x172E15D0u;
    static constexpr ::std::uintptr_t kRva_MDGFHLDOCIC = 0x172E18A0u;
    static constexpr ::std::uintptr_t kRva_BJFKIBBKGAC = 0x172E1AD0u;
    static constexpr ::std::uintptr_t kRva_KENIODPJGNF = 0x172E1D00u;
    static constexpr ::std::uintptr_t kRva_KENIODPJGNF_2 = 0x172E1D70u;
    static constexpr ::std::uintptr_t kRva_CNLGGDLGJMD = 0x172E1F30u;
    static constexpr ::std::uintptr_t kRva_CNLGGDLGJMD_2 = 0x172E1FA0u;
    static constexpr ::std::uintptr_t kRva_LFCAEIHALHL = 0x172E2640u;
    static constexpr ::std::uintptr_t kRva_LFEBEKAIPKM = 0x172E2800u;
    static constexpr ::std::uintptr_t kRva_BPIGIOEGNGM = 0x172E29C0u;
    static constexpr ::std::uintptr_t kRva_CPGBELGODAK = 0x172E21E0u;
    static constexpr ::std::uintptr_t kRva_GKPKEBGAKPC = 0x172E2A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNKIAFBAMEE_TypeDefinitionIndex = 86731u;
#pragma pack(push, 1)
class FNKIAFBAMEE : public ::Il2CppObject {
public:
    using u_u_c = ::FNKIAFBAMEE__u_u_c;
    using u_u_c_u_DisplayClass10_0 = ::FNKIAFBAMEE__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass13_0 = ::FNKIAFBAMEE__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass14_0 = ::FNKIAFBAMEE__u_u_c_u_DisplayClass14_0;
    ::HJPJAKIIOCN* CHAHLPHIGCN; // 0x10
    ::CDHIMOOBIME* MPFFGNPIDOA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172E2D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKIAFBAMEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKIAFBAMEE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKKAGOAIBNG = ::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook_BKKAGOAIBNG { static constexpr ::std::uintptr_t rva = 0x172E0E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKKAGOAIBNG"; using Fn = Fn_BKKAGOAIBNG; };
    ::System::Void BKKAGOAIBNG(::OBJANKHLNGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKIAFBAMEE_BKKAGOAIBNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKIAFBAMEE_BKKAGOAIBNG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIJGPCEDOOK = ::RPG::Client::Promises::IPromise* (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook_AIJGPCEDOOK { static constexpr ::std::uintptr_t rva = 0x172E0EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIJGPCEDOOK"; using Fn = Fn_AIJGPCEDOOK; };
    ::RPG::Client::Promises::IPromise* AIJGPCEDOOK(::OBJANKHLNGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKIAFBAMEE_AIJGPCEDOOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKIAFBAMEE_AIJGPCEDOOK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIMBBGAEBIJ = ::RPG::Client::Promises::IPromise* (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook_HIMBBGAEBIJ { static constexpr ::std::uintptr_t rva = 0x172E1140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIMBBGAEBIJ"; using Fn = Fn_HIMBBGAEBIJ; };
    ::RPG::Client::Promises::IPromise* HIMBBGAEBIJ(::OBJANKHLNGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKIAFBAMEE_HIMBBGAEBIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKIAFBAMEE_HIMBBGAEBIJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJNJCLNNHFJ = ::RPG::Client::Promises::IPromise* (*)(void*, ::OBJANKHLNGO*, ::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetShowMode, const ::MethodInfo*);
    struct Hook_GJNJCLNNHFJ { static constexpr ::std::uintptr_t rva = 0x172E0F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJNJCLNNHFJ"; using Fn = Fn_GJNJCLNNHFJ; };
    ::RPG::Client::Promises::IPromise* GJNJCLNNHFJ(::OBJANKHLNGO* a1, ::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetShowMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKIAFBAMEE_GJNJCLNNHFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::OBJANKHLNGO*, ::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetShowMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKIAFBAMEE_GJNJCLNNHFJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IKJDDOJPBBG = ::RPG::Client::Promises::IPromise* (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook_IKJDDOJPBBG { static constexpr ::std::uintptr_t rva = 0x172E11A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKJDDOJPBBG"; using Fn = Fn_IKJDDOJPBBG; };
    ::RPG::Client::Promises::IPromise* IKJDDOJPBBG(::OBJANKHLNGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKIAFBAMEE_IKJDDOJPBBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKIAFBAMEE_IKJDDOJPBBG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFFOHPPHJDM = ::RPG::Client::Promises::IPromise* (*)(void*, ::OBJANKHLNGO*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HFFOHPPHJDM { static constexpr ::std::uintptr_t rva = 0x172E1370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFFOHPPHJDM"; using Fn = Fn_HFFOHPPHJDM; };
    ::RPG::Client::Promises::IPromise* HFFOHPPHJDM(::OBJANKHLNGO* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKIAFBAMEE_HFFOHPPHJDM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::OBJANKHLNGO*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKIAFBAMEE_HFFOHPPHJDM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CAKDLJMKKAG = ::RPG::Client::Promises::IPromise* (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook_CAKDLJMKKAG { static constexpr ::std::uintptr_t rva = 0x172E15D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAKDLJMKKAG"; using Fn = Fn_CAKDLJMKKAG; };
    ::RPG::Client::Promises::IPromise* CAKDLJMKKAG(::OBJANKHLNGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKIAFBAMEE_CAKDLJMKKAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKIAFBAMEE_CAKDLJMKKAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDGFHLDOCIC = ::RPG::Client::Promises::IPromise* (*)(void*, ::OBJANKHLNGO*, ::MOJFFDOILBN*, const ::MethodInfo*);
    struct Hook_MDGFHLDOCIC { static constexpr ::std::uintptr_t rva = 0x172E18A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDGFHLDOCIC"; using Fn = Fn_MDGFHLDOCIC; };
    ::RPG::Client::Promises::IPromise* MDGFHLDOCIC(::OBJANKHLNGO* a1, ::MOJFFDOILBN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKIAFBAMEE_MDGFHLDOCIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::OBJANKHLNGO*, ::MOJFFDOILBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKIAFBAMEE_MDGFHLDOCIC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BJFKIBBKGAC = ::RPG::Client::Promises::IPromise* (*)(void*, ::OBJANKHLNGO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BJFKIBBKGAC { static constexpr ::std::uintptr_t rva = 0x172E1AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJFKIBBKGAC"; using Fn = Fn_BJFKIBBKGAC; };
    ::RPG::Client::Promises::IPromise* BJFKIBBKGAC(::OBJANKHLNGO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKIAFBAMEE_BJFKIBBKGAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::OBJANKHLNGO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKIAFBAMEE_BJFKIBBKGAC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KENIODPJGNF = ::RPG::Client::Promises::IPromise* (*)(void*, ::OBJANKHLNGO*, ::DMHADFNOIGP*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KENIODPJGNF { static constexpr ::std::uintptr_t rva = 0x172E1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KENIODPJGNF"; using Fn = Fn_KENIODPJGNF; };
    ::RPG::Client::Promises::IPromise* KENIODPJGNF(::OBJANKHLNGO* a1, ::DMHADFNOIGP* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKIAFBAMEE_KENIODPJGNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::OBJANKHLNGO*, ::DMHADFNOIGP*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKIAFBAMEE_KENIODPJGNF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KENIODPJGNF_2 = ::RPG::Client::Promises::IPromise* (*)(void*, ::OBJANKHLNGO*, ::System::UInt32, ::DMHADFNOIGP*, const ::MethodInfo*);
    struct Hook_KENIODPJGNF_2 { static constexpr ::std::uintptr_t rva = 0x172E1D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KENIODPJGNF"; using Fn = Fn_KENIODPJGNF_2; };
    ::RPG::Client::Promises::IPromise* KENIODPJGNF_2(::OBJANKHLNGO* a1, ::System::UInt32 a2, ::DMHADFNOIGP* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKIAFBAMEE_KENIODPJGNF_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::OBJANKHLNGO*, ::System::UInt32, ::DMHADFNOIGP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKIAFBAMEE_KENIODPJGNF_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CNLGGDLGJMD = ::RPG::Client::Promises::IPromise* (*)(void*, ::OBJANKHLNGO*, ::DMHADFNOIGP*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CNLGGDLGJMD { static constexpr ::std::uintptr_t rva = 0x172E1F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNLGGDLGJMD"; using Fn = Fn_CNLGGDLGJMD; };
    ::RPG::Client::Promises::IPromise* CNLGGDLGJMD(::OBJANKHLNGO* a1, ::DMHADFNOIGP* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKIAFBAMEE_CNLGGDLGJMD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::OBJANKHLNGO*, ::DMHADFNOIGP*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKIAFBAMEE_CNLGGDLGJMD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CNLGGDLGJMD_2 = ::RPG::Client::Promises::IPromise* (*)(void*, ::OBJANKHLNGO*, ::System::UInt32, ::DMHADFNOIGP*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CNLGGDLGJMD_2 { static constexpr ::std::uintptr_t rva = 0x172E1FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNLGGDLGJMD"; using Fn = Fn_CNLGGDLGJMD_2; };
    ::RPG::Client::Promises::IPromise* CNLGGDLGJMD_2(::OBJANKHLNGO* a1, ::System::UInt32 a2, ::DMHADFNOIGP* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKIAFBAMEE_CNLGGDLGJMD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::OBJANKHLNGO*, ::System::UInt32, ::DMHADFNOIGP*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKIAFBAMEE_CNLGGDLGJMD_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LFCAEIHALHL = ::RPG::Client::Promises::IPromise* (*)(void*, ::OBJANKHLNGO*, ::FPPNANNOMPF*, const ::MethodInfo*);
    struct Hook_LFCAEIHALHL { static constexpr ::std::uintptr_t rva = 0x172E2640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFCAEIHALHL"; using Fn = Fn_LFCAEIHALHL; };
    ::RPG::Client::Promises::IPromise* LFCAEIHALHL(::OBJANKHLNGO* a1, ::FPPNANNOMPF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKIAFBAMEE_LFCAEIHALHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::OBJANKHLNGO*, ::FPPNANNOMPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKIAFBAMEE_LFCAEIHALHL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LFEBEKAIPKM = ::RPG::Client::Promises::IPromise* (*)(void*, ::OBJANKHLNGO*, ::NNEIOFDLLMI*, const ::MethodInfo*);
    struct Hook_LFEBEKAIPKM { static constexpr ::std::uintptr_t rva = 0x172E2800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFEBEKAIPKM"; using Fn = Fn_LFEBEKAIPKM; };
    ::RPG::Client::Promises::IPromise* LFEBEKAIPKM(::OBJANKHLNGO* a1, ::NNEIOFDLLMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKIAFBAMEE_LFEBEKAIPKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::OBJANKHLNGO*, ::NNEIOFDLLMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKIAFBAMEE_LFEBEKAIPKM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPIGIOEGNGM = ::OBJANKHLNGO* (*)(void*, const ::MethodInfo*);
    struct Hook_BPIGIOEGNGM { static constexpr ::std::uintptr_t rva = 0x172E29C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPIGIOEGNGM"; using Fn = Fn_BPIGIOEGNGM; };
    ::OBJANKHLNGO* BPIGIOEGNGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKIAFBAMEE_BPIGIOEGNGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OBJANKHLNGO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKIAFBAMEE_BPIGIOEGNGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CPGBELGODAK = ::JGHGCOMJODN* (*)(void*, ::System::UInt32, ::DMHADFNOIGP*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CPGBELGODAK { static constexpr ::std::uintptr_t rva = 0x172E21E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPGBELGODAK"; using Fn = Fn_CPGBELGODAK; };
    ::JGHGCOMJODN* CPGBELGODAK(::System::UInt32 a1, ::DMHADFNOIGP* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKIAFBAMEE_CPGBELGODAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JGHGCOMJODN* (*)(void*, ::System::UInt32, ::DMHADFNOIGP*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKIAFBAMEE_CPGBELGODAK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GKPKEBGAKPC = ::DMHADFNOIGP* (*)(void*, ::NNEIOFDLLMI*, const ::MethodInfo*);
    struct Hook_GKPKEBGAKPC { static constexpr ::std::uintptr_t rva = 0x172E2A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKPKEBGAKPC"; using Fn = Fn_GKPKEBGAKPC; };
    ::DMHADFNOIGP* GKPKEBGAKPC(::NNEIOFDLLMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKIAFBAMEE_GKPKEBGAKPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DMHADFNOIGP* (*)(void*, ::NNEIOFDLLMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKIAFBAMEE_GKPKEBGAKPC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNKIAFBAMEE) == 0x20, "FNKIAFBAMEE size mismatch");
static_assert(offsetof(FNKIAFBAMEE, CHAHLPHIGCN) == 0x10, "FNKIAFBAMEE.CHAHLPHIGCN offset mismatch");
static_assert(offsetof(FNKIAFBAMEE, MPFFGNPIDOA) == 0x18, "FNKIAFBAMEE.MPFFGNPIDOA offset mismatch");
UNITYSDK_DIAG_POP
