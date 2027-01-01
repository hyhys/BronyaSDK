#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/le/LEMPCCICHAA.h"

#define GALEONNOFFJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17375FB0)
#define GALEONNOFFJ_KAJOBJFIAMJ_OFFSET UNITYSDK_OFFSET(0x17374E50)
#define GALEONNOFFJ_FMDBNDGNJPB_OFFSET UNITYSDK_OFFSET(0x17374EC0)
#define GALEONNOFFJ_ILFHBMNNICN_OFFSET UNITYSDK_OFFSET(0x17374F30)
#define GALEONNOFFJ_ILFHBMNNICN_OFFSET_2 UNITYSDK_OFFSET(0x17374FF0)
#define GALEONNOFFJ_HHDIMECACFI_OFFSET UNITYSDK_OFFSET(0x17375060)
#define GALEONNOFFJ_KAMOOKAKFKC_OFFSET UNITYSDK_OFFSET(0x17375180)
#define GALEONNOFFJ_NHIJANEBBCG_OFFSET UNITYSDK_OFFSET(0x173751F0)
#define GALEONNOFFJ_MKBJFCMBKHM_OFFSET UNITYSDK_OFFSET(0x17375310)
#define GALEONNOFFJ_MLJMLNHFPFN_OFFSET UNITYSDK_OFFSET(0x173753A0)
#define GALEONNOFFJ_EDMHIKMABAN_OFFSET UNITYSDK_OFFSET(0x17375460)
#define GALEONNOFFJ_JJKNLMPLGEL_OFFSET UNITYSDK_OFFSET(0x17375510)
#define GALEONNOFFJ_AGHJFEIOLOH_OFFSET UNITYSDK_OFFSET(0x173755A0)
#define GALEONNOFFJ_NNDLOLAIAEO_OFFSET UNITYSDK_OFFSET(0x17375630)
#define GALEONNOFFJ_PHFIABDCBAM_OFFSET UNITYSDK_OFFSET(0x17375720)
#define GALEONNOFFJ_AIAJOHBOIDI_OFFSET UNITYSDK_OFFSET(0x173757E0)
#define GALEONNOFFJ_DLAICFGOGIL_OFFSET UNITYSDK_OFFSET(0x173758A0)
#define GALEONNOFFJ_LKIPCCBGJJH_OFFSET UNITYSDK_OFFSET(0x17375BA0)
#define GALEONNOFFJ_HAELKPFLLOI_OFFSET UNITYSDK_OFFSET(0x17375C50)
#define GALEONNOFFJ_BJBFEFMDMON_OFFSET UNITYSDK_OFFSET(0x17375D00)
#define GALEONNOFFJ_GFOPFAKAAJC_OFFSET UNITYSDK_OFFSET(0x17375E90)
#define GALEONNOFFJ_OJNKMHIMPAJ_OFFSET UNITYSDK_OFFSET(0x17375F20)

namespace offsets {
struct GALEONNOFFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81879u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17375FB0u;
    static constexpr ::std::uintptr_t kRva_KAJOBJFIAMJ = 0x17374E50u;
    static constexpr int kSlot_KAJOBJFIAMJ = 5;
    static constexpr ::std::uintptr_t kRva_FMDBNDGNJPB = 0x17374EC0u;
    static constexpr ::std::uintptr_t kRva_ILFHBMNNICN = 0x17374F30u;
    static constexpr ::std::uintptr_t kRva_ILFHBMNNICN_2 = 0x17374FF0u;
    static constexpr ::std::uintptr_t kRva_HHDIMECACFI = 0x17375060u;
    static constexpr ::std::uintptr_t kRva_KAMOOKAKFKC = 0x17375180u;
    static constexpr ::std::uintptr_t kRva_NHIJANEBBCG = 0x173751F0u;
    static constexpr ::std::uintptr_t kRva_MKBJFCMBKHM = 0x17375310u;
    static constexpr ::std::uintptr_t kRva_MLJMLNHFPFN = 0x173753A0u;
    static constexpr ::std::uintptr_t kRva_EDMHIKMABAN = 0x17375460u;
    static constexpr ::std::uintptr_t kRva_JJKNLMPLGEL = 0x17375510u;
    static constexpr ::std::uintptr_t kRva_AGHJFEIOLOH = 0x173755A0u;
    static constexpr ::std::uintptr_t kRva_NNDLOLAIAEO = 0x17375630u;
    static constexpr ::std::uintptr_t kRva_PHFIABDCBAM = 0x17375720u;
    static constexpr ::std::uintptr_t kRva_AIAJOHBOIDI = 0x173757E0u;
    static constexpr ::std::uintptr_t kRva_DLAICFGOGIL = 0x173758A0u;
    static constexpr ::std::uintptr_t kRva_LKIPCCBGJJH = 0x17375BA0u;
    static constexpr ::std::uintptr_t kRva_HAELKPFLLOI = 0x17375C50u;
    static constexpr ::std::uintptr_t kRva_BJBFEFMDMON = 0x17375D00u;
    static constexpr ::std::uintptr_t kRva_GFOPFAKAAJC = 0x17375E90u;
    static constexpr ::std::uintptr_t kRva_OJNKMHIMPAJ = 0x17375F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GALEONNOFFJ_TypeDefinitionIndex = 81879u;
#pragma pack(push, 1)
class GALEONNOFFJ : public ::LEMPCCICHAA {
public:
    using u_u_c = ::GALEONNOFFJ__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17375FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GALEONNOFFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GALEONNOFFJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KAJOBJFIAMJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KAJOBJFIAMJ { static constexpr ::std::uintptr_t rva = 0x17374E50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KAJOBJFIAMJ"; using Fn = Fn_KAJOBJFIAMJ; };
    ::System::String* KAJOBJFIAMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GALEONNOFFJ_KAJOBJFIAMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GALEONNOFFJ_KAJOBJFIAMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_KAJOBJFIAMJ() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FMDBNDGNJPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMDBNDGNJPB { static constexpr ::std::uintptr_t rva = 0x17374EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMDBNDGNJPB"; using Fn = Fn_FMDBNDGNJPB; };
    ::System::Void FMDBNDGNJPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GALEONNOFFJ_FMDBNDGNJPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GALEONNOFFJ_FMDBNDGNJPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ILFHBMNNICN = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ILFHBMNNICN { static constexpr ::std::uintptr_t rva = 0x17374F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILFHBMNNICN"; using Fn = Fn_ILFHBMNNICN; };
    ::System::Void ILFHBMNNICN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GALEONNOFFJ_ILFHBMNNICN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GALEONNOFFJ_ILFHBMNNICN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILFHBMNNICN_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ILFHBMNNICN_2 { static constexpr ::std::uintptr_t rva = 0x17374FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILFHBMNNICN"; using Fn = Fn_ILFHBMNNICN_2; };
    ::System::Void ILFHBMNNICN_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GALEONNOFFJ_ILFHBMNNICN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GALEONNOFFJ_ILFHBMNNICN_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HHDIMECACFI = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_HHDIMECACFI { static constexpr ::std::uintptr_t rva = 0x17375060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHDIMECACFI"; using Fn = Fn_HHDIMECACFI; };
    ::System::Void HHDIMECACFI(::KAKADGHNMFK* a1, ::System::Exception* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GALEONNOFFJ_HHDIMECACFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GALEONNOFFJ_HHDIMECACFI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KAMOOKAKFKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAMOOKAKFKC { static constexpr ::std::uintptr_t rva = 0x17375180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAMOOKAKFKC"; using Fn = Fn_KAMOOKAKFKC; };
    ::System::Void KAMOOKAKFKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GALEONNOFFJ_KAMOOKAKFKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GALEONNOFFJ_KAMOOKAKFKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NHIJANEBBCG = ::System::Void (*)(void*, ::System::String*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_NHIJANEBBCG { static constexpr ::std::uintptr_t rva = 0x173751F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHIJANEBBCG"; using Fn = Fn_NHIJANEBBCG; };
    ::System::Void NHIJANEBBCG(::System::String* a1, ::System::Exception* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GALEONNOFFJ_NHIJANEBBCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GALEONNOFFJ_NHIJANEBBCG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MKBJFCMBKHM = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MKBJFCMBKHM { static constexpr ::std::uintptr_t rva = 0x17375310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKBJFCMBKHM"; using Fn = Fn_MKBJFCMBKHM; };
    ::System::Void MKBJFCMBKHM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GALEONNOFFJ_MKBJFCMBKHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GALEONNOFFJ_MKBJFCMBKHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLJMLNHFPFN = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MLJMLNHFPFN { static constexpr ::std::uintptr_t rva = 0x173753A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLJMLNHFPFN"; using Fn = Fn_MLJMLNHFPFN; };
    ::System::Void MLJMLNHFPFN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GALEONNOFFJ_MLJMLNHFPFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GALEONNOFFJ_MLJMLNHFPFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDMHIKMABAN = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_EDMHIKMABAN { static constexpr ::std::uintptr_t rva = 0x17375460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDMHIKMABAN"; using Fn = Fn_EDMHIKMABAN; };
    ::System::Void EDMHIKMABAN(::KAKADGHNMFK* a1, ::KAKADGHNMFK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GALEONNOFFJ_EDMHIKMABAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GALEONNOFFJ_EDMHIKMABAN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JJKNLMPLGEL = ::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_JJKNLMPLGEL { static constexpr ::std::uintptr_t rva = 0x17375510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJKNLMPLGEL"; using Fn = Fn_JJKNLMPLGEL; };
    ::System::Void JJKNLMPLGEL(::KAKADGHNMFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GALEONNOFFJ_JJKNLMPLGEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GALEONNOFFJ_JJKNLMPLGEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGHJFEIOLOH = ::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_AGHJFEIOLOH { static constexpr ::std::uintptr_t rva = 0x173755A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGHJFEIOLOH"; using Fn = Fn_AGHJFEIOLOH; };
    ::System::Void AGHJFEIOLOH(::KAKADGHNMFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GALEONNOFFJ_AGHJFEIOLOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GALEONNOFFJ_AGHJFEIOLOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNDLOLAIAEO = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelStatusType, const ::MethodInfo*);
    struct Hook_NNDLOLAIAEO { static constexpr ::std::uintptr_t rva = 0x17375630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNDLOLAIAEO"; using Fn = Fn_NNDLOLAIAEO; };
    ::System::Void NNDLOLAIAEO(::KAKADGHNMFK* a1, ::KAKADGHNMFK* a2, ::RPG::GameCore::ChimeraDuelStatusType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GALEONNOFFJ_NNDLOLAIAEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelStatusType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GALEONNOFFJ_NNDLOLAIAEO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PHFIABDCBAM = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PHFIABDCBAM { static constexpr ::std::uintptr_t rva = 0x17375720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHFIABDCBAM"; using Fn = Fn_PHFIABDCBAM; };
    ::System::Void PHFIABDCBAM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GALEONNOFFJ_PHFIABDCBAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GALEONNOFFJ_PHFIABDCBAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIAJOHBOIDI = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AIAJOHBOIDI { static constexpr ::std::uintptr_t rva = 0x173757E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIAJOHBOIDI"; using Fn = Fn_AIAJOHBOIDI; };
    ::System::Void AIAJOHBOIDI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GALEONNOFFJ_AIAJOHBOIDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GALEONNOFFJ_AIAJOHBOIDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLAICFGOGIL = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_DLAICFGOGIL { static constexpr ::std::uintptr_t rva = 0x173758A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLAICFGOGIL"; using Fn = Fn_DLAICFGOGIL; };
    ::System::Void DLAICFGOGIL(::KAKADGHNMFK* a1, ::KAKADGHNMFK* a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GALEONNOFFJ_DLAICFGOGIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GALEONNOFFJ_DLAICFGOGIL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LKIPCCBGJJH = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_LKIPCCBGJJH { static constexpr ::std::uintptr_t rva = 0x17375BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKIPCCBGJJH"; using Fn = Fn_LKIPCCBGJJH; };
    ::System::Void LKIPCCBGJJH(::KAKADGHNMFK* a1, ::KAKADGHNMFK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GALEONNOFFJ_LKIPCCBGJJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GALEONNOFFJ_LKIPCCBGJJH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HAELKPFLLOI = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_HAELKPFLLOI { static constexpr ::std::uintptr_t rva = 0x17375C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAELKPFLLOI"; using Fn = Fn_HAELKPFLLOI; };
    ::System::Void HAELKPFLLOI(::KAKADGHNMFK* a1, ::KAKADGHNMFK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GALEONNOFFJ_HAELKPFLLOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GALEONNOFFJ_HAELKPFLLOI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BJBFEFMDMON = ::System::Void (*)(void*, ::Il2CppList<::KAKADGHNMFK*>*, const ::MethodInfo*);
    struct Hook_BJBFEFMDMON { static constexpr ::std::uintptr_t rva = 0x17375D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJBFEFMDMON"; using Fn = Fn_BJBFEFMDMON; };
    ::System::Void BJBFEFMDMON(::Il2CppList<::KAKADGHNMFK*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GALEONNOFFJ_BJBFEFMDMON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::KAKADGHNMFK*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GALEONNOFFJ_BJBFEFMDMON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFOPFAKAAJC = ::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_GFOPFAKAAJC { static constexpr ::std::uintptr_t rva = 0x17375E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFOPFAKAAJC"; using Fn = Fn_GFOPFAKAAJC; };
    ::System::Void GFOPFAKAAJC(::KAKADGHNMFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GALEONNOFFJ_GFOPFAKAAJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GALEONNOFFJ_GFOPFAKAAJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJNKMHIMPAJ = ::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_OJNKMHIMPAJ { static constexpr ::std::uintptr_t rva = 0x17375F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNKMHIMPAJ"; using Fn = Fn_OJNKMHIMPAJ; };
    ::System::Void OJNKMHIMPAJ(::KAKADGHNMFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GALEONNOFFJ_OJNKMHIMPAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GALEONNOFFJ_OJNKMHIMPAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GALEONNOFFJ) == 0x20, "GALEONNOFFJ size mismatch");
UNITYSDK_DIAG_POP
