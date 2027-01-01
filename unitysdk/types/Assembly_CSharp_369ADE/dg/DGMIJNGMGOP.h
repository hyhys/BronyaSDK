#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define DGMIJNGMGOP_CTOR_OFFSET UNITYSDK_OFFSET(0x1036D210)
#define DGMIJNGMGOP_CCTOR_OFFSET UNITYSDK_OFFSET(0x1036F930)
#define DGMIJNGMGOP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1036D220)
#define DGMIJNGMGOP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1036D4C0)
#define DGMIJNGMGOP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1036E920)
#define DGMIJNGMGOP_TICK_OFFSET UNITYSDK_OFFSET(0x1036E9D0)
#define DGMIJNGMGOP_CFKKNKJPJLM_OFFSET UNITYSDK_OFFSET(0x1036DAF0)
#define DGMIJNGMGOP_BNAFKHPAJOI_OFFSET UNITYSDK_OFFSET(0x1036D2A0)
#define DGMIJNGMGOP_LCAHFHMKLHE_OFFSET UNITYSDK_OFFSET(0x1036EA30)
#define DGMIJNGMGOP_INGNNPAPPGA_OFFSET UNITYSDK_OFFSET(0x1036F040)
#define DGMIJNGMGOP_APDGPOALAPG_OFFSET UNITYSDK_OFFSET(0x1036F120)
#define DGMIJNGMGOP_ILJELOPONJF_OFFSET UNITYSDK_OFFSET(0x1036DC10)
#define DGMIJNGMGOP_HOCINNHGDMA_OFFSET UNITYSDK_OFFSET(0x1036F1E0)
#define DGMIJNGMGOP_LHOEJKDMHEM_OFFSET UNITYSDK_OFFSET(0x1036F530)
#define DGMIJNGMGOP_OHANJPICCFA_OFFSET UNITYSDK_OFFSET(0x1036ECC0)
#define DGMIJNGMGOP_HIIFNNAPLIE_OFFSET UNITYSDK_OFFSET(0x1036D3C0)
#define DGMIJNGMGOP_EEAJKOMIJPP_OFFSET UNITYSDK_OFFSET(0x1036EB20)

namespace offsets {
struct DGMIJNGMGOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55090u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BLDCFMJOMMK = 0x18u;
    static constexpr ::std::size_t kField_GAFIGJAGCJP = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_JBGICBANKII = 0x30u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x38u;
    static constexpr ::std::size_t kField_DJNJFAJBFCF = 0x40u;
    static constexpr ::std::size_t kField_IGGEDLCGKBH = 0x44u;
    static constexpr ::std::size_t kField_ONIGLAHGGIO = 0x48u;
    static constexpr ::std::size_t kField_PLNJDLLDFOP = 0x4Cu;
    static constexpr ::std::uint32_t kStatic_CIGIMIPDILE = 0x9CC0u;
    static constexpr ::std::uint32_t kStatic_IGHKKECNLGO = 0x9CC4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1036D210u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1036F930u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1036D220u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1036D4C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1036E920u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1036E9D0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_CFKKNKJPJLM = 0x1036DAF0u;
    static constexpr ::std::uintptr_t kRva_BNAFKHPAJOI = 0x1036D2A0u;
    static constexpr ::std::uintptr_t kRva_LCAHFHMKLHE = 0x1036EA30u;
    static constexpr ::std::uintptr_t kRva_INGNNPAPPGA = 0x1036F040u;
    static constexpr ::std::uintptr_t kRva_APDGPOALAPG = 0x1036F120u;
    static constexpr ::std::uintptr_t kRva_ILJELOPONJF = 0x1036DC10u;
    static constexpr ::std::uintptr_t kRva_HOCINNHGDMA = 0x1036F1E0u;
    static constexpr ::std::uintptr_t kRva_LHOEJKDMHEM = 0x1036F530u;
    static constexpr ::std::uintptr_t kRva_OHANJPICCFA = 0x1036ECC0u;
    static constexpr ::std::uintptr_t kRva_HIIFNNAPLIE = 0x1036D3C0u;
    static constexpr ::std::uintptr_t kRva_EEAJKOMIJPP = 0x1036EB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGMIJNGMGOP_TypeDefinitionIndex = 55090u;
#pragma pack(push, 1)
class DGMIJNGMGOP : public ::GELIALJDFBL {
public:
    using u_u_c = ::DGMIJNGMGOP__u_u_c;
    ::CICNAOMJPGD* BLDCFMJOMMK; // 0x18
    ::Il2CppDictionary<::System::String*, ::FEBFJNFNBAP*>* GAFIGJAGCJP; // 0x20
    ::RPG::GameCore::FinishPerformanceMission* OFKGLJOAMLD; // 0x28
    ::Il2CppDictionary<::System::String*, ::FEBFJNFNBAP*>* JBGICBANKII; // 0x30
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x38
    ::System::UInt32 DJNJFAJBFCF; // 0x40
    ::System::UInt32 IGGEDLCGKBH; // 0x44
    ::System::UInt32 ONIGLAHGGIO; // 0x48
    ::System::Boolean PLNJDLLDFOP; // 0x4C
    ::std::uint8_t _tail_pad_0x4D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_CIGIMIPDILE() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(DGMIJNGMGOP_TypeDefinitionIndex, 0x9CC0u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_IGHKKECNLGO() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(DGMIJNGMGOP_TypeDefinitionIndex, 0x9CC4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::FinishPerformanceMission*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1036D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::FinishPerformanceMission* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMIJNGMGOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::FinishPerformanceMission*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMIJNGMGOP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1036F930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMIJNGMGOP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMIJNGMGOP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1036D220u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMIJNGMGOP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMIJNGMGOP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1036D4C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMIJNGMGOP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMIJNGMGOP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1036E920u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMIJNGMGOP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMIJNGMGOP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1036E9D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMIJNGMGOP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMIJNGMGOP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CFKKNKJPJLM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFKKNKJPJLM { static constexpr ::std::uintptr_t rva = 0x1036DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFKKNKJPJLM"; using Fn = Fn_CFKKNKJPJLM; };
    ::System::Void CFKKNKJPJLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMIJNGMGOP_CFKKNKJPJLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMIJNGMGOP_CFKKNKJPJLM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BNAFKHPAJOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNAFKHPAJOI { static constexpr ::std::uintptr_t rva = 0x1036D2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNAFKHPAJOI"; using Fn = Fn_BNAFKHPAJOI; };
    ::System::Void BNAFKHPAJOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMIJNGMGOP_BNAFKHPAJOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMIJNGMGOP_BNAFKHPAJOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LCAHFHMKLHE = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LCAHFHMKLHE { static constexpr ::std::uintptr_t rva = 0x1036EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCAHFHMKLHE"; using Fn = Fn_LCAHFHMKLHE; };
    ::System::Void LCAHFHMKLHE(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMIJNGMGOP_LCAHFHMKLHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMIJNGMGOP_LCAHFHMKLHE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_INGNNPAPPGA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_INGNNPAPPGA { static constexpr ::std::uintptr_t rva = 0x1036F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INGNNPAPPGA"; using Fn = Fn_INGNNPAPPGA; };
    ::System::Void INGNNPAPPGA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMIJNGMGOP_INGNNPAPPGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMIJNGMGOP_INGNNPAPPGA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_APDGPOALAPG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_APDGPOALAPG { static constexpr ::std::uintptr_t rva = 0x1036F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APDGPOALAPG"; using Fn = Fn_APDGPOALAPG; };
    ::System::Void APDGPOALAPG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMIJNGMGOP_APDGPOALAPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMIJNGMGOP_APDGPOALAPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILJELOPONJF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ILJELOPONJF { static constexpr ::std::uintptr_t rva = 0x1036DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILJELOPONJF"; using Fn = Fn_ILJELOPONJF; };
    ::System::Void ILJELOPONJF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMIJNGMGOP_ILJELOPONJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMIJNGMGOP_ILJELOPONJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOCINNHGDMA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HOCINNHGDMA { static constexpr ::std::uintptr_t rva = 0x1036F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOCINNHGDMA"; using Fn = Fn_HOCINNHGDMA; };
    ::System::Void HOCINNHGDMA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMIJNGMGOP_HOCINNHGDMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMIJNGMGOP_HOCINNHGDMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHOEJKDMHEM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LHOEJKDMHEM { static constexpr ::std::uintptr_t rva = 0x1036F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHOEJKDMHEM"; using Fn = Fn_LHOEJKDMHEM; };
    ::System::Void LHOEJKDMHEM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMIJNGMGOP_LHOEJKDMHEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMIJNGMGOP_LHOEJKDMHEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHANJPICCFA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHANJPICCFA { static constexpr ::std::uintptr_t rva = 0x1036ECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHANJPICCFA"; using Fn = Fn_OHANJPICCFA; };
    ::System::Void OHANJPICCFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMIJNGMGOP_OHANJPICCFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMIJNGMGOP_OHANJPICCFA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIIFNNAPLIE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HIIFNNAPLIE { static constexpr ::std::uintptr_t rva = 0x1036D3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIIFNNAPLIE"; using Fn = Fn_HIIFNNAPLIE; };
    ::System::Void HIIFNNAPLIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMIJNGMGOP_HIIFNNAPLIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMIJNGMGOP_HIIFNNAPLIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EEAJKOMIJPP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EEAJKOMIJPP { static constexpr ::std::uintptr_t rva = 0x1036EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEAJKOMIJPP"; using Fn = Fn_EEAJKOMIJPP; };
    ::System::Void EEAJKOMIJPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMIJNGMGOP_EEAJKOMIJPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMIJNGMGOP_EEAJKOMIJPP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGMIJNGMGOP) == 0x50, "DGMIJNGMGOP size mismatch");
static_assert(offsetof(DGMIJNGMGOP, BLDCFMJOMMK) == 0x18, "DGMIJNGMGOP.BLDCFMJOMMK offset mismatch");
static_assert(offsetof(DGMIJNGMGOP, GAFIGJAGCJP) == 0x20, "DGMIJNGMGOP.GAFIGJAGCJP offset mismatch");
static_assert(offsetof(DGMIJNGMGOP, OFKGLJOAMLD) == 0x28, "DGMIJNGMGOP.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(DGMIJNGMGOP, JBGICBANKII) == 0x30, "DGMIJNGMGOP.JBGICBANKII offset mismatch");
static_assert(offsetof(DGMIJNGMGOP, EEFMDEHLLFI) == 0x38, "DGMIJNGMGOP.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(DGMIJNGMGOP, DJNJFAJBFCF) == 0x40, "DGMIJNGMGOP.DJNJFAJBFCF offset mismatch");
static_assert(offsetof(DGMIJNGMGOP, IGGEDLCGKBH) == 0x44, "DGMIJNGMGOP.IGGEDLCGKBH offset mismatch");
static_assert(offsetof(DGMIJNGMGOP, ONIGLAHGGIO) == 0x48, "DGMIJNGMGOP.ONIGLAHGGIO offset mismatch");
static_assert(offsetof(DGMIJNGMGOP, PLNJDLLDFOP) == 0x4C, "DGMIJNGMGOP.PLNJDLLDFOP offset mismatch");
UNITYSDK_DIAG_POP
