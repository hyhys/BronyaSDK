#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NHDIFJHFKLC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E75B710)
#define NHDIFJHFKLC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E75B720)
#define NHDIFJHFKLC_GIDHHFJNPIK_OFFSET UNITYSDK_OFFSET(0x1E75B770)
#define NHDIFJHFKLC_IAHKGFKIMOO_OFFSET UNITYSDK_OFFSET(0x1E75B7F0)
#define NHDIFJHFKLC_NFADOBPFFPF_OFFSET UNITYSDK_OFFSET(0x1E75C100)
#define NHDIFJHFKLC_FBEIOCJNOFE_OFFSET UNITYSDK_OFFSET(0x1E75C280)
#define NHDIFJHFKLC_NHHJKCLMOPB_OFFSET UNITYSDK_OFFSET(0x1E75D660)
#define NHDIFJHFKLC_GFOEOBHDKDH_OFFSET UNITYSDK_OFFSET(0x1E75D860)
#define NHDIFJHFKLC_NBKDDHCGFNE_OFFSET UNITYSDK_OFFSET(0x1E75CC10)
#define NHDIFJHFKLC_MMKHLOJKKCF_OFFSET UNITYSDK_OFFSET(0x1E75E360)
#define NHDIFJHFKLC_KIFHGGICNCM_OFFSET UNITYSDK_OFFSET(0x1E75E4C0)
#define NHDIFJHFKLC_BCHKIDPMIOJ_OFFSET UNITYSDK_OFFSET(0x1E75E7D0)
#define NHDIFJHFKLC_KKHHOFFNKIF_OFFSET UNITYSDK_OFFSET(0x1E75E920)
#define NHDIFJHFKLC_PMOKJAJHIAH_OFFSET UNITYSDK_OFFSET(0x1E75EA90)
#define NHDIFJHFKLC_AIIMKGEDNEK_OFFSET UNITYSDK_OFFSET(0x1E75F0B0)
#define NHDIFJHFKLC_FAHOHMDDCNP_OFFSET UNITYSDK_OFFSET(0x1E75F2B0)
#define NHDIFJHFKLC_ICBMNOPJLLF_OFFSET UNITYSDK_OFFSET(0x1E75F550)

namespace offsets {
struct NHDIFJHFKLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38881u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HEJHGJIGEGK = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E75B710u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E75B720u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GIDHHFJNPIK = 0x1E75B770u;
    static constexpr ::std::uintptr_t kRva_IAHKGFKIMOO = 0x1E75B7F0u;
    static constexpr ::std::uintptr_t kRva_NFADOBPFFPF = 0x1E75C100u;
    static constexpr ::std::uintptr_t kRva_FBEIOCJNOFE = 0x1E75C280u;
    static constexpr ::std::uintptr_t kRva_NHHJKCLMOPB = 0x1E75D660u;
    static constexpr ::std::uintptr_t kRva_GFOEOBHDKDH = 0x1E75D860u;
    static constexpr ::std::uintptr_t kRva_NBKDDHCGFNE = 0x1E75CC10u;
    static constexpr ::std::uintptr_t kRva_MMKHLOJKKCF = 0x1E75E360u;
    static constexpr ::std::uintptr_t kRva_KIFHGGICNCM = 0x1E75E4C0u;
    static constexpr ::std::uintptr_t kRva_BCHKIDPMIOJ = 0x1E75E7D0u;
    static constexpr ::std::uintptr_t kRva_KKHHOFFNKIF = 0x1E75E920u;
    static constexpr ::std::uintptr_t kRva_PMOKJAJHIAH = 0x1E75EA90u;
    static constexpr ::std::uintptr_t kRva_AIIMKGEDNEK = 0x1E75F0B0u;
    static constexpr ::std::uintptr_t kRva_FAHOHMDDCNP = 0x1E75F2B0u;
    static constexpr ::std::uintptr_t kRva_ICBMNOPJLLF = 0x1E75F550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHDIFJHFKLC_TypeDefinitionIndex = 38881u;
#pragma pack(push, 1)
class NHDIFJHFKLC : public ::Il2CppObject {
public:
    ::AGENEONNBML* HEJHGJIGEGK; // 0x10
    ::GMIFBFGDGJK* EEFMDEHLLFI; // 0x18
    ::PBGNKMMDBGD* PDENFEFCAGN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AGENEONNBML*, ::PBGNKMMDBGD*, ::GMIFBFGDGJK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E75B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AGENEONNBML* a1, ::PBGNKMMDBGD* a2, ::GMIFBFGDGJK* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDIFJHFKLC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGENEONNBML*, ::PBGNKMMDBGD*, ::GMIFBFGDGJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDIFJHFKLC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E75B720u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDIFJHFKLC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDIFJHFKLC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GIDHHFJNPIK = ::IFBFJDCECML* (*)(void*, const ::MethodInfo*);
    struct Hook_GIDHHFJNPIK { static constexpr ::std::uintptr_t rva = 0x1E75B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIDHHFJNPIK"; using Fn = Fn_GIDHHFJNPIK; };
    ::IFBFJDCECML* GIDHHFJNPIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDIFJHFKLC_GIDHHFJNPIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFBFJDCECML* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDIFJHFKLC_GIDHHFJNPIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IAHKGFKIMOO = ::IFBFJDCECML* (*)(void*, ::RPG::GameCore::CakeRaceCatAIConfig*, ::RPG::GameCore::CakeRaceCatRow*, ::RPG::GameCore::AIConfig*, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IAHKGFKIMOO { static constexpr ::std::uintptr_t rva = 0x1E75B7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAHKGFKIMOO"; using Fn = Fn_IAHKGFKIMOO; };
    ::IFBFJDCECML* IAHKGFKIMOO(::RPG::GameCore::CakeRaceCatAIConfig* a1, ::RPG::GameCore::CakeRaceCatRow* a2, ::RPG::GameCore::AIConfig* a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDIFJHFKLC_IAHKGFKIMOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFBFJDCECML* (*)(void*, ::RPG::GameCore::CakeRaceCatAIConfig*, ::RPG::GameCore::CakeRaceCatRow*, ::RPG::GameCore::AIConfig*, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDIFJHFKLC_IAHKGFKIMOO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_NFADOBPFFPF = ::System::Void (*)(void*, ::RPG::GameCore::CakeRaceRegionConfig*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_NFADOBPFFPF { static constexpr ::std::uintptr_t rva = 0x1E75C100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFADOBPFFPF"; using Fn = Fn_NFADOBPFFPF; };
    ::System::Void NFADOBPFFPF(::RPG::GameCore::CakeRaceRegionConfig* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDIFJHFKLC_NFADOBPFFPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CakeRaceRegionConfig*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDIFJHFKLC_NFADOBPFFPF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FBEIOCJNOFE = ::IFBFJDCECML* (*)(void*, ::RPG::GameCore::CakeRaceRegionCellConfig*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_FBEIOCJNOFE { static constexpr ::std::uintptr_t rva = 0x1E75C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBEIOCJNOFE"; using Fn = Fn_FBEIOCJNOFE; };
    ::IFBFJDCECML* FBEIOCJNOFE(::RPG::GameCore::CakeRaceRegionCellConfig* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDIFJHFKLC_FBEIOCJNOFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFBFJDCECML* (*)(void*, ::RPG::GameCore::CakeRaceRegionCellConfig*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDIFJHFKLC_FBEIOCJNOFE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NHHJKCLMOPB = ::System::Void (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*);
    struct Hook_NHHJKCLMOPB { static constexpr ::std::uintptr_t rva = 0x1E75D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHHJKCLMOPB"; using Fn = Fn_NHHJKCLMOPB; };
    ::System::Void NHHJKCLMOPB(::IFBFJDCECML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDIFJHFKLC_NHHJKCLMOPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDIFJHFKLC_NHHJKCLMOPB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFOEOBHDKDH = ::IFBFJDCECML* (*)(void*, ::RPG::GameCore::CakeRaceRegionCellConfig*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GFOEOBHDKDH { static constexpr ::std::uintptr_t rva = 0x1E75D860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFOEOBHDKDH"; using Fn = Fn_GFOEOBHDKDH; };
    ::IFBFJDCECML* GFOEOBHDKDH(::RPG::GameCore::CakeRaceRegionCellConfig* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDIFJHFKLC_GFOEOBHDKDH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFBFJDCECML* (*)(void*, ::RPG::GameCore::CakeRaceRegionCellConfig*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDIFJHFKLC_GFOEOBHDKDH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NBKDDHCGFNE = ::IFBFJDCECML* (*)(void*, ::RPG::GameCore::CakeRaceRegionCellConfig*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_NBKDDHCGFNE { static constexpr ::std::uintptr_t rva = 0x1E75CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBKDDHCGFNE"; using Fn = Fn_NBKDDHCGFNE; };
    ::IFBFJDCECML* NBKDDHCGFNE(::RPG::GameCore::CakeRaceRegionCellConfig* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDIFJHFKLC_NBKDDHCGFNE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFBFJDCECML* (*)(void*, ::RPG::GameCore::CakeRaceRegionCellConfig*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDIFJHFKLC_NBKDDHCGFNE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MMKHLOJKKCF = ::IFBFJDCECML* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String**, ::RPG::GameCore::AIConfig*, const ::MethodInfo*);
    struct Hook_MMKHLOJKKCF { static constexpr ::std::uintptr_t rva = 0x1E75E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMKHLOJKKCF"; using Fn = Fn_MMKHLOJKKCF; };
    ::IFBFJDCECML* MMKHLOJKKCF(::System::UInt32 a1, ::System::UInt32 a2, ::System::String** a3, ::RPG::GameCore::AIConfig* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDIFJHFKLC_MMKHLOJKKCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFBFJDCECML* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String**, ::RPG::GameCore::AIConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDIFJHFKLC_MMKHLOJKKCF_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KIFHGGICNCM = ::IFBFJDCECML* (*)(void*, ::RPG::GameCore::CakeRacePickupItemConfig*, ::System::UInt32, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KIFHGGICNCM { static constexpr ::std::uintptr_t rva = 0x1E75E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIFHGGICNCM"; using Fn = Fn_KIFHGGICNCM; };
    ::IFBFJDCECML* KIFHGGICNCM(::RPG::GameCore::CakeRacePickupItemConfig* a1, ::System::UInt32 a2, ::System::Int32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDIFJHFKLC_KIFHGGICNCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFBFJDCECML* (*)(void*, ::RPG::GameCore::CakeRacePickupItemConfig*, ::System::UInt32, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDIFJHFKLC_KIFHGGICNCM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BCHKIDPMIOJ = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BCHKIDPMIOJ { static constexpr ::std::uintptr_t rva = 0x1E75E7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCHKIDPMIOJ"; using Fn = Fn_BCHKIDPMIOJ; };
    ::System::Int32 BCHKIDPMIOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDIFJHFKLC_BCHKIDPMIOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDIFJHFKLC_BCHKIDPMIOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KKHHOFFNKIF = ::System::Void (*)(void*, ::RPG::GameCore::CakeRaceRegionConfig*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_KKHHOFFNKIF { static constexpr ::std::uintptr_t rva = 0x1E75E920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKHHOFFNKIF"; using Fn = Fn_KKHHOFFNKIF; };
    ::System::Void KKHHOFFNKIF(::RPG::GameCore::CakeRaceRegionConfig* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDIFJHFKLC_KKHHOFFNKIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CakeRaceRegionConfig*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDIFJHFKLC_KKHHOFFNKIF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PMOKJAJHIAH = ::IFBFJDCECML* (*)(void*, ::RPG::GameCore::CakeRaceRegionCellConfig*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PMOKJAJHIAH { static constexpr ::std::uintptr_t rva = 0x1E75EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMOKJAJHIAH"; using Fn = Fn_PMOKJAJHIAH; };
    ::IFBFJDCECML* PMOKJAJHIAH(::RPG::GameCore::CakeRaceRegionCellConfig* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDIFJHFKLC_PMOKJAJHIAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFBFJDCECML* (*)(void*, ::RPG::GameCore::CakeRaceRegionCellConfig*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDIFJHFKLC_PMOKJAJHIAH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AIIMKGEDNEK = ::System::Void (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*);
    struct Hook_AIIMKGEDNEK { static constexpr ::std::uintptr_t rva = 0x1E75F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIIMKGEDNEK"; using Fn = Fn_AIIMKGEDNEK; };
    ::System::Void AIIMKGEDNEK(::IFBFJDCECML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDIFJHFKLC_AIIMKGEDNEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDIFJHFKLC_AIIMKGEDNEK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FAHOHMDDCNP = ::IFBFJDCECML* (*)(void*, const ::MethodInfo*);
    struct Hook_FAHOHMDDCNP { static constexpr ::std::uintptr_t rva = 0x1E75F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAHOHMDDCNP"; using Fn = Fn_FAHOHMDDCNP; };
    ::IFBFJDCECML* FAHOHMDDCNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDIFJHFKLC_FAHOHMDDCNP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFBFJDCECML* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDIFJHFKLC_FAHOHMDDCNP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ICBMNOPJLLF = ::System::Boolean (*)(void*, ::IFBFJDCECML*, ::RPG::GameCore::CakeRaceAoeConfig*, ::LMIOHCMPBJB*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ICBMNOPJLLF { static constexpr ::std::uintptr_t rva = 0x1E75F550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICBMNOPJLLF"; using Fn = Fn_ICBMNOPJLLF; };
    ::System::Boolean ICBMNOPJLLF(::IFBFJDCECML* a1, ::RPG::GameCore::CakeRaceAoeConfig* a2, ::LMIOHCMPBJB* a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDIFJHFKLC_ICBMNOPJLLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IFBFJDCECML*, ::RPG::GameCore::CakeRaceAoeConfig*, ::LMIOHCMPBJB*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDIFJHFKLC_ICBMNOPJLLF_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHDIFJHFKLC) == 0x28, "NHDIFJHFKLC size mismatch");
static_assert(offsetof(NHDIFJHFKLC, HEJHGJIGEGK) == 0x10, "NHDIFJHFKLC.HEJHGJIGEGK offset mismatch");
static_assert(offsetof(NHDIFJHFKLC, EEFMDEHLLFI) == 0x18, "NHDIFJHFKLC.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(NHDIFJHFKLC, PDENFEFCAGN) == 0x20, "NHDIFJHFKLC.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
