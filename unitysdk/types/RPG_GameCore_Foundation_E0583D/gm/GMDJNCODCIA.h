#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define GMDJNCODCIA_CTOR_OFFSET UNITYSDK_OFFSET(0x3EE5420)
#define GMDJNCODCIA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xB910)
#define GMDJNCODCIA_PEFLJDOKOIL_OFFSET UNITYSDK_OFFSET(0x3EE53B0)
#define GMDJNCODCIA_NDFCJNAMFJG_OFFSET UNITYSDK_OFFSET(0x3EE53F0)
#define GMDJNCODCIA_JBLANOJCNLN_OFFSET UNITYSDK_OFFSET(0x3EE5440)
#define GMDJNCODCIA_PIOHIOOKKNC_OFFSET UNITYSDK_OFFSET(0x3EE54B0)
#define GMDJNCODCIA_JJGMIBEPGLG_OFFSET UNITYSDK_OFFSET(0x3EE5510)
#define GMDJNCODCIA_HOBEGLFEDIC_OFFSET UNITYSDK_OFFSET(0x3EE5590)
#define GMDJNCODCIA_HOBEGLFEDIC_OFFSET_2 UNITYSDK_OFFSET(0x1FE07860)
#define GMDJNCODCIA_HOBEGLFEDIC_OFFSET_3 UNITYSDK_OFFSET(0x1FE078D0)
#define GMDJNCODCIA_CDLJDCNDLKC_OFFSET UNITYSDK_OFFSET(0x3EE5600)
#define GMDJNCODCIA_CDLJDCNDLKC_OFFSET_2 UNITYSDK_OFFSET(0x1FE07AD0)
#define GMDJNCODCIA_CDLJDCNDLKC_OFFSET_3 UNITYSDK_OFFSET(0x1FE07C40)
#define GMDJNCODCIA_JIEOOKCIJNC_OFFSET UNITYSDK_OFFSET(0x3EE5770)
#define GMDJNCODCIA_JIEOOKCIJNC_OFFSET_2 UNITYSDK_OFFSET(0x1FE07F70)
#define GMDJNCODCIA_JIEOOKCIJNC_OFFSET_3 UNITYSDK_OFFSET(0x1FE08110)
#define GMDJNCODCIA_JAEEMFANBNB_OFFSET UNITYSDK_OFFSET(0x3EE5910)
#define GMDJNCODCIA_JAEEMFANBNB_OFFSET_2 UNITYSDK_OFFSET(0x3EE5970)
#define GMDJNCODCIA_JAEEMFANBNB_OFFSET_3 UNITYSDK_OFFSET(0x3EE59D0)
#define GMDJNCODCIA_KBIOEOCGKFA_OFFSET UNITYSDK_OFFSET(0x1FE08410)
#define GMDJNCODCIA_KBIOEOCGKFA_OFFSET_2 UNITYSDK_OFFSET(0x3EE5A30)
#define GMDJNCODCIA_KBIOEOCGKFA_OFFSET_3 UNITYSDK_OFFSET(0x3EE5B60)
#define GMDJNCODCIA_JDAPDOLJLPN_OFFSET UNITYSDK_OFFSET(0x3EE5CB0)
#define GMDJNCODCIA_JMGDAILLNON_OFFSET UNITYSDK_OFFSET(0x3EE5CD0)
#define GMDJNCODCIA_GICBKIOCGLB_OFFSET UNITYSDK_OFFSET(0x3EE5E20)
#define GMDJNCODCIA_LBDJFNDMMOA_OFFSET UNITYSDK_OFFSET(0x3EE5F80)
#define GMDJNCODCIA_LCJMKJPECAP_OFFSET UNITYSDK_OFFSET(0x3EE5FC0)
#define GMDJNCODCIA_LCJMKJPECAP_OFFSET_2 UNITYSDK_OFFSET(0x3EE6090)
#define GMDJNCODCIA_POHHMBNEBNP_OFFSET UNITYSDK_OFFSET(0x3EE6190)
#define GMDJNCODCIA_POHHMBNEBNP_OFFSET_2 UNITYSDK_OFFSET(0x3EE6220)
#define GMDJNCODCIA_IDADAGMGNLH_OFFSET UNITYSDK_OFFSET(0x3EE6320)
#define GMDJNCODCIA_IDADAGMGNLH_OFFSET_2 UNITYSDK_OFFSET(0x3EE63B0)
#define GMDJNCODCIA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EE64B0)

namespace offsets {
struct GMDJNCODCIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6308u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KIGGGJGOIGD = 0x0u;
    static constexpr ::std::size_t kField_IJMIFGGPKEB = 0x8u;
    static constexpr ::std::size_t kField_GCHJMKEGBOC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EE5420u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xB910u;
    static constexpr ::std::uintptr_t kRva_PEFLJDOKOIL = 0x3EE53B0u;
    static constexpr ::std::uintptr_t kRva_NDFCJNAMFJG = 0x3EE53F0u;
    static constexpr ::std::uintptr_t kRva_JBLANOJCNLN = 0x3EE5440u;
    static constexpr ::std::uintptr_t kRva_PIOHIOOKKNC = 0x3EE54B0u;
    static constexpr ::std::uintptr_t kRva_JJGMIBEPGLG = 0x3EE5510u;
    static constexpr ::std::uintptr_t kRva_HOBEGLFEDIC = 0x3EE5590u;
    static constexpr ::std::uintptr_t kRva_HOBEGLFEDIC_2 = 0x1FE07860u;
    static constexpr ::std::uintptr_t kRva_HOBEGLFEDIC_3 = 0x1FE078D0u;
    static constexpr ::std::uintptr_t kRva_CDLJDCNDLKC = 0x3EE5600u;
    static constexpr ::std::uintptr_t kRva_CDLJDCNDLKC_2 = 0x1FE07AD0u;
    static constexpr ::std::uintptr_t kRva_CDLJDCNDLKC_3 = 0x1FE07C40u;
    static constexpr ::std::uintptr_t kRva_JIEOOKCIJNC = 0x3EE5770u;
    static constexpr ::std::uintptr_t kRva_JIEOOKCIJNC_2 = 0x1FE07F70u;
    static constexpr ::std::uintptr_t kRva_JIEOOKCIJNC_3 = 0x1FE08110u;
    static constexpr ::std::uintptr_t kRva_JAEEMFANBNB = 0x3EE5910u;
    static constexpr ::std::uintptr_t kRva_JAEEMFANBNB_2 = 0x3EE5970u;
    static constexpr ::std::uintptr_t kRva_JAEEMFANBNB_3 = 0x3EE59D0u;
    static constexpr ::std::uintptr_t kRva_KBIOEOCGKFA = 0x1FE08410u;
    static constexpr ::std::uintptr_t kRva_KBIOEOCGKFA_2 = 0x3EE5A30u;
    static constexpr ::std::uintptr_t kRva_KBIOEOCGKFA_3 = 0x3EE5B60u;
    static constexpr ::std::uintptr_t kRva_JDAPDOLJLPN = 0x3EE5CB0u;
    static constexpr ::std::uintptr_t kRva_JMGDAILLNON = 0x3EE5CD0u;
    static constexpr ::std::uintptr_t kRva_GICBKIOCGLB = 0x3EE5E20u;
    static constexpr ::std::uintptr_t kRva_LBDJFNDMMOA = 0x3EE5F80u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP = 0x3EE5FC0u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP_2 = 0x3EE6090u;
    static constexpr ::std::uintptr_t kRva_POHHMBNEBNP = 0x3EE6190u;
    static constexpr ::std::uintptr_t kRva_POHHMBNEBNP_2 = 0x3EE6220u;
    static constexpr ::std::uintptr_t kRva_IDADAGMGNLH = 0x3EE6320u;
    static constexpr ::std::uintptr_t kRva_IDADAGMGNLH_2 = 0x3EE63B0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EE64B0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMDJNCODCIA_TypeDefinitionIndex = 6308u;
#pragma pack(push, 1)
struct GMDJNCODCIA {
    ::RPG::MVector2 KIGGGJGOIGD; // 0x0
    ::RPG::MVector2 IJMIFGGPKEB; // 0x8
    ::RPG::MVector2 GCHJMKEGBOC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::MVector2*, ::RPG::MVector2*, ::RPG::MVector2*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EE5420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::MVector2* a1, ::RPG::MVector2* a2, ::RPG::MVector2* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDJNCODCIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2*, ::RPG::MVector2*, ::RPG::MVector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDJNCODCIA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::MVector2, ::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::MVector2 a1, ::RPG::MVector2 a2, ::RPG::MVector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDJNCODCIA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2, ::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDJNCODCIA_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PEFLJDOKOIL = ::RPG::MVector2 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PEFLJDOKOIL { static constexpr ::std::uintptr_t rva = 0x3EE53B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEFLJDOKOIL"; using Fn = Fn_PEFLJDOKOIL; };
    ::RPG::MVector2 PEFLJDOKOIL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDJNCODCIA_PEFLJDOKOIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDJNCODCIA_PEFLJDOKOIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDFCJNAMFJG = ::System::Void (*)(void*, ::System::Int32, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_NDFCJNAMFJG { static constexpr ::std::uintptr_t rva = 0x3EE53F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDFCJNAMFJG"; using Fn = Fn_NDFCJNAMFJG; };
    ::System::Void NDFCJNAMFJG(::System::Int32 a1, ::RPG::MVector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDJNCODCIA_NDFCJNAMFJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDJNCODCIA_NDFCJNAMFJG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JBLANOJCNLN = ::RPG::MVector2 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JBLANOJCNLN { static constexpr ::std::uintptr_t rva = 0x3EE5440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBLANOJCNLN"; using Fn = Fn_JBLANOJCNLN; };
    ::RPG::MVector2 JBLANOJCNLN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDJNCODCIA_JBLANOJCNLN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDJNCODCIA_JBLANOJCNLN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PIOHIOOKKNC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_PIOHIOOKKNC { static constexpr ::std::uintptr_t rva = 0x3EE54B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIOHIOOKKNC"; using Fn = Fn_PIOHIOOKKNC; };
    ::System::Single PIOHIOOKKNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDJNCODCIA_PIOHIOOKKNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDJNCODCIA_PIOHIOOKKNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JJGMIBEPGLG = ::Dest::Math::Orientations (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JJGMIBEPGLG { static constexpr ::std::uintptr_t rva = 0x3EE5510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGMIBEPGLG"; using Fn = Fn_JJGMIBEPGLG; };
    ::Dest::Math::Orientations JJGMIBEPGLG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDJNCODCIA_JJGMIBEPGLG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Dest::Math::Orientations (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDJNCODCIA_JJGMIBEPGLG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOBEGLFEDIC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HOBEGLFEDIC { static constexpr ::std::uintptr_t rva = 0x3EE5590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOBEGLFEDIC"; using Fn = Fn_HOBEGLFEDIC; };
    ::System::Single HOBEGLFEDIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDJNCODCIA_HOBEGLFEDIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDJNCODCIA_HOBEGLFEDIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HOBEGLFEDIC_2 = ::System::Single (*)(::RPG::MVector2*, ::RPG::MVector2*, ::RPG::MVector2*, const ::MethodInfo*);
    struct Hook_HOBEGLFEDIC_2 { static constexpr ::std::uintptr_t rva = 0x1FE07860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOBEGLFEDIC"; using Fn = Fn_HOBEGLFEDIC_2; };
    static ::System::Single HOBEGLFEDIC_2(::RPG::MVector2* a1, ::RPG::MVector2* a2, ::RPG::MVector2* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDJNCODCIA_HOBEGLFEDIC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MVector2*, ::RPG::MVector2*, ::RPG::MVector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDJNCODCIA_HOBEGLFEDIC_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HOBEGLFEDIC_3 = ::System::Single (*)(::RPG::MVector2, ::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_HOBEGLFEDIC_3 { static constexpr ::std::uintptr_t rva = 0x1FE078D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOBEGLFEDIC"; using Fn = Fn_HOBEGLFEDIC_3; };
    static ::System::Single HOBEGLFEDIC_3(::RPG::MVector2 a1, ::RPG::MVector2 a2, ::RPG::MVector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDJNCODCIA_HOBEGLFEDIC_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MVector2, ::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDJNCODCIA_HOBEGLFEDIC_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CDLJDCNDLKC = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_CDLJDCNDLKC { static constexpr ::std::uintptr_t rva = 0x3EE5600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDLJDCNDLKC"; using Fn = Fn_CDLJDCNDLKC; };
    ::RPG::MVector3 CDLJDCNDLKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDJNCODCIA_CDLJDCNDLKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDJNCODCIA_CDLJDCNDLKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CDLJDCNDLKC_2 = ::RPG::MVector3 (*)(::RPG::MVector2*, ::RPG::MVector2*, ::RPG::MVector2*, const ::MethodInfo*);
    struct Hook_CDLJDCNDLKC_2 { static constexpr ::std::uintptr_t rva = 0x1FE07AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDLJDCNDLKC"; using Fn = Fn_CDLJDCNDLKC_2; };
    static ::RPG::MVector3 CDLJDCNDLKC_2(::RPG::MVector2* a1, ::RPG::MVector2* a2, ::RPG::MVector2* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDJNCODCIA_CDLJDCNDLKC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector2*, ::RPG::MVector2*, ::RPG::MVector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDJNCODCIA_CDLJDCNDLKC_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CDLJDCNDLKC_3 = ::RPG::MVector3 (*)(::RPG::MVector2, ::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_CDLJDCNDLKC_3 { static constexpr ::std::uintptr_t rva = 0x1FE07C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDLJDCNDLKC"; using Fn = Fn_CDLJDCNDLKC_3; };
    static ::RPG::MVector3 CDLJDCNDLKC_3(::RPG::MVector2 a1, ::RPG::MVector2 a2, ::RPG::MVector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDJNCODCIA_CDLJDCNDLKC_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector2, ::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDJNCODCIA_CDLJDCNDLKC_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JIEOOKCIJNC = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_JIEOOKCIJNC { static constexpr ::std::uintptr_t rva = 0x3EE5770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIEOOKCIJNC"; using Fn = Fn_JIEOOKCIJNC; };
    ::RPG::MVector3 JIEOOKCIJNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDJNCODCIA_JIEOOKCIJNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDJNCODCIA_JIEOOKCIJNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JIEOOKCIJNC_2 = ::RPG::MVector3 (*)(::RPG::MVector2*, ::RPG::MVector2*, ::RPG::MVector2*, const ::MethodInfo*);
    struct Hook_JIEOOKCIJNC_2 { static constexpr ::std::uintptr_t rva = 0x1FE07F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIEOOKCIJNC"; using Fn = Fn_JIEOOKCIJNC_2; };
    static ::RPG::MVector3 JIEOOKCIJNC_2(::RPG::MVector2* a1, ::RPG::MVector2* a2, ::RPG::MVector2* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDJNCODCIA_JIEOOKCIJNC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector2*, ::RPG::MVector2*, ::RPG::MVector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDJNCODCIA_JIEOOKCIJNC_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JIEOOKCIJNC_3 = ::RPG::MVector3 (*)(::RPG::MVector2, ::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_JIEOOKCIJNC_3 { static constexpr ::std::uintptr_t rva = 0x1FE08110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIEOOKCIJNC"; using Fn = Fn_JIEOOKCIJNC_3; };
    static ::RPG::MVector3 JIEOOKCIJNC_3(::RPG::MVector2 a1, ::RPG::MVector2 a2, ::RPG::MVector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDJNCODCIA_JIEOOKCIJNC_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector2, ::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDJNCODCIA_JIEOOKCIJNC_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JAEEMFANBNB = ::RPG::MVector2 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_JAEEMFANBNB { static constexpr ::std::uintptr_t rva = 0x3EE5910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAEEMFANBNB"; using Fn = Fn_JAEEMFANBNB; };
    ::RPG::MVector2 JAEEMFANBNB(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDJNCODCIA_JAEEMFANBNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDJNCODCIA_JAEEMFANBNB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JAEEMFANBNB_2 = ::RPG::MVector2 (*)(void*, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook_JAEEMFANBNB_2 { static constexpr ::std::uintptr_t rva = 0x3EE5970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAEEMFANBNB"; using Fn = Fn_JAEEMFANBNB_2; };
    ::RPG::MVector2 JAEEMFANBNB_2(::RPG::MVector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDJNCODCIA_JAEEMFANBNB_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDJNCODCIA_JAEEMFANBNB_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JAEEMFANBNB_3 = ::RPG::MVector2 (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_JAEEMFANBNB_3 { static constexpr ::std::uintptr_t rva = 0x3EE59D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAEEMFANBNB"; using Fn = Fn_JAEEMFANBNB_3; };
    ::RPG::MVector2 JAEEMFANBNB_3(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDJNCODCIA_JAEEMFANBNB_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDJNCODCIA_JAEEMFANBNB_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBIOEOCGKFA = ::System::Void (*)(::RPG::MVector2*, ::RPG::MVector2*, ::RPG::MVector2*, ::RPG::MVector2*, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook_KBIOEOCGKFA { static constexpr ::std::uintptr_t rva = 0x1FE08410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBIOEOCGKFA"; using Fn = Fn_KBIOEOCGKFA; };
    static ::System::Void KBIOEOCGKFA(::RPG::MVector2* a1, ::RPG::MVector2* a2, ::RPG::MVector2* a3, ::RPG::MVector2* a4, ::RPG::MVector3* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDJNCODCIA_KBIOEOCGKFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::MVector2*, ::RPG::MVector2*, ::RPG::MVector2*, ::RPG::MVector2*, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDJNCODCIA_KBIOEOCGKFA_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_KBIOEOCGKFA_2 = ::RPG::MVector3 (*)(void*, ::RPG::MVector2*, const ::MethodInfo*);
    struct Hook_KBIOEOCGKFA_2 { static constexpr ::std::uintptr_t rva = 0x3EE5A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBIOEOCGKFA"; using Fn = Fn_KBIOEOCGKFA_2; };
    ::RPG::MVector3 KBIOEOCGKFA_2(::RPG::MVector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDJNCODCIA_KBIOEOCGKFA_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::RPG::MVector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDJNCODCIA_KBIOEOCGKFA_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBIOEOCGKFA_3 = ::RPG::MVector3 (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_KBIOEOCGKFA_3 { static constexpr ::std::uintptr_t rva = 0x3EE5B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBIOEOCGKFA"; using Fn = Fn_KBIOEOCGKFA_3; };
    ::RPG::MVector3 KBIOEOCGKFA_3(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDJNCODCIA_KBIOEOCGKFA_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDJNCODCIA_KBIOEOCGKFA_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDAPDOLJLPN = ::System::Single (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_JDAPDOLJLPN { static constexpr ::std::uintptr_t rva = 0x3EE5CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAPDOLJLPN"; using Fn = Fn_JDAPDOLJLPN; };
    ::System::Single JDAPDOLJLPN(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDJNCODCIA_JDAPDOLJLPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDJNCODCIA_JDAPDOLJLPN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMGDAILLNON = ::System::Int32 (*)(void*, ::RPG::MVector2, ::System::Single, const ::MethodInfo*);
    struct Hook_JMGDAILLNON { static constexpr ::std::uintptr_t rva = 0x3EE5CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMGDAILLNON"; using Fn = Fn_JMGDAILLNON; };
    ::System::Int32 JMGDAILLNON(::RPG::MVector2 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDJNCODCIA_JMGDAILLNON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::MVector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDJNCODCIA_JMGDAILLNON_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GICBKIOCGLB = ::System::Int32 (*)(void*, ::RPG::MVector2, ::System::Single, const ::MethodInfo*);
    struct Hook_GICBKIOCGLB { static constexpr ::std::uintptr_t rva = 0x3EE5E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GICBKIOCGLB"; using Fn = Fn_GICBKIOCGLB; };
    ::System::Int32 GICBKIOCGLB(::RPG::MVector2 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDJNCODCIA_GICBKIOCGLB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::MVector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDJNCODCIA_GICBKIOCGLB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LBDJFNDMMOA = ::RPG::MVector2 (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_LBDJFNDMMOA { static constexpr ::std::uintptr_t rva = 0x3EE5F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBDJFNDMMOA"; using Fn = Fn_LBDJFNDMMOA; };
    ::RPG::MVector2 LBDJFNDMMOA(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDJNCODCIA_LBDJFNDMMOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDJNCODCIA_LBDJFNDMMOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCJMKJPECAP = ::System::Boolean (*)(void*, ::RPG::MVector2*, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP { static constexpr ::std::uintptr_t rva = 0x3EE5FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP; };
    ::System::Boolean LCJMKJPECAP(::RPG::MVector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDJNCODCIA_LCJMKJPECAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::MVector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDJNCODCIA_LCJMKJPECAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCJMKJPECAP_2 = ::System::Boolean (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP_2 { static constexpr ::std::uintptr_t rva = 0x3EE6090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP_2; };
    ::System::Boolean LCJMKJPECAP_2(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDJNCODCIA_LCJMKJPECAP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDJNCODCIA_LCJMKJPECAP_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_POHHMBNEBNP = ::System::Boolean (*)(void*, ::RPG::MVector2*, const ::MethodInfo*);
    struct Hook_POHHMBNEBNP { static constexpr ::std::uintptr_t rva = 0x3EE6190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POHHMBNEBNP"; using Fn = Fn_POHHMBNEBNP; };
    ::System::Boolean POHHMBNEBNP(::RPG::MVector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDJNCODCIA_POHHMBNEBNP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::MVector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDJNCODCIA_POHHMBNEBNP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_POHHMBNEBNP_2 = ::System::Boolean (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_POHHMBNEBNP_2 { static constexpr ::std::uintptr_t rva = 0x3EE6220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POHHMBNEBNP"; using Fn = Fn_POHHMBNEBNP_2; };
    ::System::Boolean POHHMBNEBNP_2(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDJNCODCIA_POHHMBNEBNP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDJNCODCIA_POHHMBNEBNP_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IDADAGMGNLH = ::System::Boolean (*)(void*, ::RPG::MVector2*, const ::MethodInfo*);
    struct Hook_IDADAGMGNLH { static constexpr ::std::uintptr_t rva = 0x3EE6320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDADAGMGNLH"; using Fn = Fn_IDADAGMGNLH; };
    ::System::Boolean IDADAGMGNLH(::RPG::MVector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDJNCODCIA_IDADAGMGNLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::MVector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDJNCODCIA_IDADAGMGNLH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IDADAGMGNLH_2 = ::System::Boolean (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_IDADAGMGNLH_2 { static constexpr ::std::uintptr_t rva = 0x3EE63B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDADAGMGNLH"; using Fn = Fn_IDADAGMGNLH_2; };
    ::System::Boolean IDADAGMGNLH_2(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDJNCODCIA_IDADAGMGNLH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDJNCODCIA_IDADAGMGNLH_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EE64B0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDJNCODCIA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDJNCODCIA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMDJNCODCIA) == 0x18, "GMDJNCODCIA size mismatch");
static_assert(offsetof(GMDJNCODCIA, KIGGGJGOIGD) == 0x0, "GMDJNCODCIA.KIGGGJGOIGD offset mismatch");
static_assert(offsetof(GMDJNCODCIA, IJMIFGGPKEB) == 0x8, "GMDJNCODCIA.IJMIFGGPKEB offset mismatch");
static_assert(offsetof(GMDJNCODCIA, GCHJMKEGBOC) == 0x10, "GMDJNCODCIA.GCHJMKEGBOC offset mismatch");
UNITYSDK_DIAG_POP
