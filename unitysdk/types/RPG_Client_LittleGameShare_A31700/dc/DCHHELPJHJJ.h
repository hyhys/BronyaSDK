#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DCHHELPJHJJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5AC390)
#define DCHHELPJHJJ_HGGOOPOHKEA_OFFSET UNITYSDK_OFFSET(0x1E5A9920)
#define DCHHELPJHJJ_PGALPNANKCA_OFFSET UNITYSDK_OFFSET(0x1E5A99D0)
#define DCHHELPJHJJ_FNGNLKCKDDG_OFFSET UNITYSDK_OFFSET(0x1E5A9A90)
#define DCHHELPJHJJ_AHLNHPPIJIM_OFFSET UNITYSDK_OFFSET(0x1E5A9B20)
#define DCHHELPJHJJ_AHLNHPPIJIM_OFFSET_2 UNITYSDK_OFFSET(0x1E5A9CE0)
#define DCHHELPJHJJ_PABLNMGLJMH_OFFSET UNITYSDK_OFFSET(0x1E5A9DD0)
#define DCHHELPJHJJ_JBPDNHLBHMB_OFFSET UNITYSDK_OFFSET(0x1E5A9EB0)
#define DCHHELPJHJJ_GDLMOAKGPLI_OFFSET UNITYSDK_OFFSET(0x1E5AA070)
#define DCHHELPJHJJ_MNNCNLJEHIL_OFFSET UNITYSDK_OFFSET(0x1E5AA270)
#define DCHHELPJHJJ_HGFCIOACGIH_OFFSET UNITYSDK_OFFSET(0x1E5AA430)
#define DCHHELPJHJJ_NGIJFMIEIGP_OFFSET UNITYSDK_OFFSET(0x1E5AA8F0)
#define DCHHELPJHJJ_EDLMHEFAHOP_OFFSET UNITYSDK_OFFSET(0x1E5AAAB0)
#define DCHHELPJHJJ_MEGIPBNAPFF_OFFSET UNITYSDK_OFFSET(0x1E5AB120)
#define DCHHELPJHJJ_EKOMOENFBLO_OFFSET UNITYSDK_OFFSET(0x1E5AB750)
#define DCHHELPJHJJ_MMFNIADBNJA_OFFSET UNITYSDK_OFFSET(0x1E5ABB50)
#define DCHHELPJHJJ_DLBNHPLKHDK_OFFSET UNITYSDK_OFFSET(0x1E5ABBD0)
#define DCHHELPJHJJ_JCEKIMKBFIE_OFFSET UNITYSDK_OFFSET(0x1E5AC2A0)
#define DCHHELPJHJJ_PDMJKMJDCHB_OFFSET UNITYSDK_OFFSET(0x1E5AC3A0)
#define DCHHELPJHJJ_OMBOFMLDJLL_OFFSET UNITYSDK_OFFSET(0x1E5AC3F0)
#define DCHHELPJHJJ_FNEELIAHLBH_OFFSET UNITYSDK_OFFSET(0x1E5AC180)

namespace offsets {
struct DCHHELPJHJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38072u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LNIHBAEKGLA = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_FLMODBLFAGD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5AC390u;
    static constexpr ::std::uintptr_t kRva_HGGOOPOHKEA = 0x1E5A9920u;
    static constexpr ::std::uintptr_t kRva_PGALPNANKCA = 0x1E5A99D0u;
    static constexpr ::std::uintptr_t kRva_FNGNLKCKDDG = 0x1E5A9A90u;
    static constexpr ::std::uintptr_t kRva_AHLNHPPIJIM = 0x1E5A9B20u;
    static constexpr ::std::uintptr_t kRva_AHLNHPPIJIM_2 = 0x1E5A9CE0u;
    static constexpr ::std::uintptr_t kRva_PABLNMGLJMH = 0x1E5A9DD0u;
    static constexpr ::std::uintptr_t kRva_JBPDNHLBHMB = 0x1E5A9EB0u;
    static constexpr ::std::uintptr_t kRva_GDLMOAKGPLI = 0x1E5AA070u;
    static constexpr ::std::uintptr_t kRva_MNNCNLJEHIL = 0x1E5AA270u;
    static constexpr ::std::uintptr_t kRva_HGFCIOACGIH = 0x1E5AA430u;
    static constexpr ::std::uintptr_t kRva_NGIJFMIEIGP = 0x1E5AA8F0u;
    static constexpr ::std::uintptr_t kRva_EDLMHEFAHOP = 0x1E5AAAB0u;
    static constexpr ::std::uintptr_t kRva_MEGIPBNAPFF = 0x1E5AB120u;
    static constexpr ::std::uintptr_t kRva_EKOMOENFBLO = 0x1E5AB750u;
    static constexpr ::std::uintptr_t kRva_MMFNIADBNJA = 0x1E5ABB50u;
    static constexpr ::std::uintptr_t kRva_DLBNHPLKHDK = 0x1E5ABBD0u;
    static constexpr ::std::uintptr_t kRva_JCEKIMKBFIE = 0x1E5AC2A0u;
    static constexpr ::std::uintptr_t kRva_PDMJKMJDCHB = 0x1E5AC3A0u;
    static constexpr ::std::uintptr_t kRva_OMBOFMLDJLL = 0x1E5AC3F0u;
    static constexpr ::std::uintptr_t kRva_FNEELIAHLBH = 0x1E5AC180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCHHELPJHJJ_TypeDefinitionIndex = 38072u;
#pragma pack(push, 1)
class DCHHELPJHJJ : public ::Il2CppObject {
public:
    ::IJFIHJJPHNA* LNIHBAEKGLA; // 0x10
    ::AIMNKMEFBKE* EEFMDEHLLFI; // 0x18
    ::BPHJOOGJPKD* FLMODBLFAGD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BPHJOOGJPKD*, ::AIMNKMEFBKE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5AC390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BPHJOOGJPKD* a1, ::AIMNKMEFBKE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCHHELPJHJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPHJOOGJPKD*, ::AIMNKMEFBKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCHHELPJHJJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HGGOOPOHKEA = ::System::Int32 (*)(void*, ::NIMCJKKDGNG*, ::OEGDBPLMIAE*, ::EIDNNMMCGKK*, const ::MethodInfo*);
    struct Hook_HGGOOPOHKEA { static constexpr ::std::uintptr_t rva = 0x1E5A9920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGGOOPOHKEA"; using Fn = Fn_HGGOOPOHKEA; };
    ::System::Int32 HGGOOPOHKEA(::NIMCJKKDGNG* a1, ::OEGDBPLMIAE* a2, ::EIDNNMMCGKK* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCHHELPJHJJ_HGGOOPOHKEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::NIMCJKKDGNG*, ::OEGDBPLMIAE*, ::EIDNNMMCGKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCHHELPJHJJ_HGGOOPOHKEA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PGALPNANKCA = ::System::Int32 (*)(void*, ::NIMCJKKDGNG*, ::OEGDBPLMIAE*, ::EIDNNMMCGKK*, const ::MethodInfo*);
    struct Hook_PGALPNANKCA { static constexpr ::std::uintptr_t rva = 0x1E5A99D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGALPNANKCA"; using Fn = Fn_PGALPNANKCA; };
    ::System::Int32 PGALPNANKCA(::NIMCJKKDGNG* a1, ::OEGDBPLMIAE* a2, ::EIDNNMMCGKK* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCHHELPJHJJ_PGALPNANKCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::NIMCJKKDGNG*, ::OEGDBPLMIAE*, ::EIDNNMMCGKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCHHELPJHJJ_PGALPNANKCA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FNGNLKCKDDG = ::System::Int32 (*)(void*, ::NIMCJKKDGNG*, ::OEGDBPLMIAE*, const ::MethodInfo*);
    struct Hook_FNGNLKCKDDG { static constexpr ::std::uintptr_t rva = 0x1E5A9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNGNLKCKDDG"; using Fn = Fn_FNGNLKCKDDG; };
    ::System::Int32 FNGNLKCKDDG(::NIMCJKKDGNG* a1, ::OEGDBPLMIAE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCHHELPJHJJ_FNGNLKCKDDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::NIMCJKKDGNG*, ::OEGDBPLMIAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCHHELPJHJJ_FNGNLKCKDDG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AHLNHPPIJIM = ::System::Int32 (*)(void*, ::NIMCJKKDGNG*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_AHLNHPPIJIM { static constexpr ::std::uintptr_t rva = 0x1E5A9B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHLNHPPIJIM"; using Fn = Fn_AHLNHPPIJIM; };
    ::System::Int32 AHLNHPPIJIM(::NIMCJKKDGNG* a1, ::IJFIHJJPHNA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCHHELPJHJJ_AHLNHPPIJIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::NIMCJKKDGNG*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCHHELPJHJJ_AHLNHPPIJIM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AHLNHPPIJIM_2 = ::System::Int32 (*)(void*, ::NIMCJKKDGNG*, ::OEGDBPLMIAE*, ::EIDNNMMCGKK*, const ::MethodInfo*);
    struct Hook_AHLNHPPIJIM_2 { static constexpr ::std::uintptr_t rva = 0x1E5A9CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHLNHPPIJIM"; using Fn = Fn_AHLNHPPIJIM_2; };
    ::System::Int32 AHLNHPPIJIM_2(::NIMCJKKDGNG* a1, ::OEGDBPLMIAE* a2, ::EIDNNMMCGKK* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCHHELPJHJJ_AHLNHPPIJIM_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::NIMCJKKDGNG*, ::OEGDBPLMIAE*, ::EIDNNMMCGKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCHHELPJHJJ_AHLNHPPIJIM_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PABLNMGLJMH = ::System::Int32 (*)(void*, ::NIMCJKKDGNG*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_PABLNMGLJMH { static constexpr ::std::uintptr_t rva = 0x1E5A9DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PABLNMGLJMH"; using Fn = Fn_PABLNMGLJMH; };
    ::System::Int32 PABLNMGLJMH(::NIMCJKKDGNG* a1, ::IJFIHJJPHNA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCHHELPJHJJ_PABLNMGLJMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::NIMCJKKDGNG*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCHHELPJHJJ_PABLNMGLJMH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JBPDNHLBHMB = ::System::Boolean (*)(void*, ::NIMCJKKDGNG*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_JBPDNHLBHMB { static constexpr ::std::uintptr_t rva = 0x1E5A9EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBPDNHLBHMB"; using Fn = Fn_JBPDNHLBHMB; };
    ::System::Boolean JBPDNHLBHMB(::NIMCJKKDGNG* a1, ::IJFIHJJPHNA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCHHELPJHJJ_JBPDNHLBHMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NIMCJKKDGNG*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCHHELPJHJJ_JBPDNHLBHMB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GDLMOAKGPLI = ::System::Boolean (*)(void*, ::NIMCJKKDGNG*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_GDLMOAKGPLI { static constexpr ::std::uintptr_t rva = 0x1E5AA070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDLMOAKGPLI"; using Fn = Fn_GDLMOAKGPLI; };
    ::System::Boolean GDLMOAKGPLI(::NIMCJKKDGNG* a1, ::IJFIHJJPHNA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCHHELPJHJJ_GDLMOAKGPLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NIMCJKKDGNG*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCHHELPJHJJ_GDLMOAKGPLI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MNNCNLJEHIL = ::System::Boolean (*)(void*, ::NIMCJKKDGNG*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_MNNCNLJEHIL { static constexpr ::std::uintptr_t rva = 0x1E5AA270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNNCNLJEHIL"; using Fn = Fn_MNNCNLJEHIL; };
    ::System::Boolean MNNCNLJEHIL(::NIMCJKKDGNG* a1, ::IJFIHJJPHNA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCHHELPJHJJ_MNNCNLJEHIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NIMCJKKDGNG*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCHHELPJHJJ_MNNCNLJEHIL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HGFCIOACGIH = ::System::Boolean (*)(void*, ::NIMCJKKDGNG*, ::IJFIHJJPHNA*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HGFCIOACGIH { static constexpr ::std::uintptr_t rva = 0x1E5AA430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGFCIOACGIH"; using Fn = Fn_HGFCIOACGIH; };
    ::System::Boolean HGFCIOACGIH(::NIMCJKKDGNG* a1, ::IJFIHJJPHNA* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCHHELPJHJJ_HGFCIOACGIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NIMCJKKDGNG*, ::IJFIHJJPHNA*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCHHELPJHJJ_HGFCIOACGIH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NGIJFMIEIGP = ::System::Boolean (*)(void*, ::NIMCJKKDGNG*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_NGIJFMIEIGP { static constexpr ::std::uintptr_t rva = 0x1E5AA8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGIJFMIEIGP"; using Fn = Fn_NGIJFMIEIGP; };
    ::System::Boolean NGIJFMIEIGP(::NIMCJKKDGNG* a1, ::IJFIHJJPHNA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCHHELPJHJJ_NGIJFMIEIGP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NIMCJKKDGNG*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCHHELPJHJJ_NGIJFMIEIGP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EDLMHEFAHOP = ::System::Boolean (*)(void*, ::NIMCJKKDGNG*, ::IJFIHJJPHNA*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EDLMHEFAHOP { static constexpr ::std::uintptr_t rva = 0x1E5AAAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDLMHEFAHOP"; using Fn = Fn_EDLMHEFAHOP; };
    ::System::Boolean EDLMHEFAHOP(::NIMCJKKDGNG* a1, ::IJFIHJJPHNA* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCHHELPJHJJ_EDLMHEFAHOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NIMCJKKDGNG*, ::IJFIHJJPHNA*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCHHELPJHJJ_EDLMHEFAHOP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MEGIPBNAPFF = ::System::Boolean (*)(void*, ::NIMCJKKDGNG*, ::IJFIHJJPHNA*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_MEGIPBNAPFF { static constexpr ::std::uintptr_t rva = 0x1E5AB120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEGIPBNAPFF"; using Fn = Fn_MEGIPBNAPFF; };
    ::System::Boolean MEGIPBNAPFF(::NIMCJKKDGNG* a1, ::IJFIHJJPHNA* a2, ::Il2CppList<::System::Int32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCHHELPJHJJ_MEGIPBNAPFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NIMCJKKDGNG*, ::IJFIHJJPHNA*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCHHELPJHJJ_MEGIPBNAPFF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EKOMOENFBLO = ::System::Boolean (*)(void*, ::NIMCJKKDGNG*, ::IJFIHJJPHNA*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_EKOMOENFBLO { static constexpr ::std::uintptr_t rva = 0x1E5AB750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKOMOENFBLO"; using Fn = Fn_EKOMOENFBLO; };
    ::System::Boolean EKOMOENFBLO(::NIMCJKKDGNG* a1, ::IJFIHJJPHNA* a2, ::Il2CppList<::System::Int32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCHHELPJHJJ_EKOMOENFBLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NIMCJKKDGNG*, ::IJFIHJJPHNA*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCHHELPJHJJ_EKOMOENFBLO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MMFNIADBNJA = ::System::Boolean (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_MMFNIADBNJA { static constexpr ::std::uintptr_t rva = 0x1E5ABB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMFNIADBNJA"; using Fn = Fn_MMFNIADBNJA; };
    ::System::Boolean MMFNIADBNJA(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCHHELPJHJJ_MMFNIADBNJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCHHELPJHJJ_MMFNIADBNJA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLBNHPLKHDK = ::RPG::LittleGameShare::DiceCombatCore::TacticsCardUseCheckResult (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Int32, ::IJFIHJJPHNA**, ::GAMAMJKNNFK**, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_DLBNHPLKHDK { static constexpr ::std::uintptr_t rva = 0x1E5ABBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLBNHPLKHDK"; using Fn = Fn_DLBNHPLKHDK; };
    ::RPG::LittleGameShare::DiceCombatCore::TacticsCardUseCheckResult DLBNHPLKHDK(::System::UInt32 a1, ::System::UInt32 a2, ::System::Int32 a3, ::IJFIHJJPHNA** a4, ::GAMAMJKNNFK** a5, ::System::UInt32* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCHHELPJHJJ_DLBNHPLKHDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::DiceCombatCore::TacticsCardUseCheckResult (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Int32, ::IJFIHJJPHNA**, ::GAMAMJKNNFK**, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCHHELPJHJJ_DLBNHPLKHDK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_JCEKIMKBFIE = ::System::Void (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_JCEKIMKBFIE { static constexpr ::std::uintptr_t rva = 0x1E5AC2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCEKIMKBFIE"; using Fn = Fn_JCEKIMKBFIE; };
    ::System::Void JCEKIMKBFIE(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCHHELPJHJJ_JCEKIMKBFIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCHHELPJHJJ_JCEKIMKBFIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDMJKMJDCHB = ::NIMCJKKDGNG* (*)(void*, const ::MethodInfo*);
    struct Hook_PDMJKMJDCHB { static constexpr ::std::uintptr_t rva = 0x1E5AC3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDMJKMJDCHB"; using Fn = Fn_PDMJKMJDCHB; };
    ::NIMCJKKDGNG* PDMJKMJDCHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCHHELPJHJJ_PDMJKMJDCHB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NIMCJKKDGNG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCHHELPJHJJ_PDMJKMJDCHB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OMBOFMLDJLL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OMBOFMLDJLL { static constexpr ::std::uintptr_t rva = 0x1E5AC3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMBOFMLDJLL"; using Fn = Fn_OMBOFMLDJLL; };
    ::System::Void OMBOFMLDJLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCHHELPJHJJ_OMBOFMLDJLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCHHELPJHJJ_OMBOFMLDJLL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FNEELIAHLBH = ::NIMCJKKDGNG* (*)(void*, const ::MethodInfo*);
    struct Hook_FNEELIAHLBH { static constexpr ::std::uintptr_t rva = 0x1E5AC180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNEELIAHLBH"; using Fn = Fn_FNEELIAHLBH; };
    ::NIMCJKKDGNG* FNEELIAHLBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCHHELPJHJJ_FNEELIAHLBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NIMCJKKDGNG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCHHELPJHJJ_FNEELIAHLBH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCHHELPJHJJ) == 0x28, "DCHHELPJHJJ size mismatch");
static_assert(offsetof(DCHHELPJHJJ, LNIHBAEKGLA) == 0x10, "DCHHELPJHJJ.LNIHBAEKGLA offset mismatch");
static_assert(offsetof(DCHHELPJHJJ, EEFMDEHLLFI) == 0x18, "DCHHELPJHJJ.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(DCHHELPJHJJ, FLMODBLFAGD) == 0x20, "DCHHELPJHJJ.FLMODBLFAGD offset mismatch");
UNITYSDK_DIAG_POP
