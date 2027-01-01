#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IDMANGCKPFO__RegionStrategy.h"

#define IDMANGCKPFO_CTOR_OFFSET UNITYSDK_OFFSET(0x179CCAC0)
#define IDMANGCKPFO_GET_ENABLESPECIFICREGIONSTRATEGY_OFFSET UNITYSDK_OFFSET(0x179CCAA0)
#define IDMANGCKPFO_SET_ENABLESPECIFICREGIONSTRATEGY_OFFSET UNITYSDK_OFFSET(0x179CCAB0)
#define IDMANGCKPFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x179CCCB0)
#define IDMANGCKPFO_DKFBHIADJBD_OFFSET UNITYSDK_OFFSET(0x179CCF50)
#define IDMANGCKPFO_LCEKDLAMBKH_OFFSET UNITYSDK_OFFSET(0x179CD510)
#define IDMANGCKPFO_IJABIGFGMIK_OFFSET UNITYSDK_OFFSET(0x179CD630)
#define IDMANGCKPFO_ANJLLLINCJE_OFFSET UNITYSDK_OFFSET(0x179CD790)
#define IDMANGCKPFO_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x179CCDB0)
#define IDMANGCKPFO_AINKPFDBNGM_OFFSET UNITYSDK_OFFSET(0x179CD170)
#define IDMANGCKPFO_AOEBIFOKELL_OFFSET UNITYSDK_OFFSET(0x179CD320)
#define IDMANGCKPFO_NAFPFFBGKHH_OFFSET UNITYSDK_OFFSET(0x179CDC50)
#define IDMANGCKPFO_JDNNDNONFFA_OFFSET UNITYSDK_OFFSET(0x179CD860)
#define IDMANGCKPFO_GEPPDMOCODP_OFFSET UNITYSDK_OFFSET(0x179CD0A0)
#define IDMANGCKPFO_MKAHIPBFFMI_OFFSET UNITYSDK_OFFSET(0x179CDBA0)

namespace offsets {
struct IDMANGCKPFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63269u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HMPDKCFLOFJ = 0x10u;
    static constexpr ::std::size_t kField_DPLKDAELAMF = 0x18u;
    static constexpr ::std::size_t kField_HDPDEGPELBN = 0x20u;
    static constexpr ::std::size_t kField_IMBCBILBDJE = 0x28u;
    static constexpr ::std::size_t kField_DCAONJMLMFD = 0x30u;
    static constexpr ::std::size_t kField_BELODKMCMBA = 0x38u;
    static constexpr ::std::size_t kField_KILNEFGPOPP = 0x40u;
    static constexpr ::std::size_t kField_AJAMCHDOGKA = 0x48u;
    static constexpr ::std::size_t kField_BEJMCPDBCAN = 0x50u;
    static constexpr ::std::size_t kField_OPJJIHEMPMN = 0x51u;
    static constexpr ::std::size_t kField_ECCDAOFMKJL = 0x52u;
    static constexpr ::std::size_t kField_FAPADHGKAPO = 0x54u;
    static constexpr ::std::size_t kField_GCGHEEAJDHF = 0x58u;
    static constexpr ::std::size_t kField_DNEANHCFEGC = 0x59u;
    static constexpr ::std::size_t kField_ABAMGGLADEB = 0x5Au;
    static constexpr ::std::size_t kField_ACHFNFCHNBC = 0x5Bu;
    static constexpr ::std::uint32_t kStatic_m_EnableSpecificRegionStrategy_k_u_BackingField = 0x7A20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179CCAC0u;
    static constexpr ::std::uintptr_t kRva_get_EnableSpecificRegionStrategy = 0x179CCAA0u;
    static constexpr ::std::uintptr_t kRva_set_EnableSpecificRegionStrategy = 0x179CCAB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x179CCCB0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_DKFBHIADJBD = 0x179CCF50u;
    static constexpr ::std::uintptr_t kRva_LCEKDLAMBKH = 0x179CD510u;
    static constexpr ::std::uintptr_t kRva_IJABIGFGMIK = 0x179CD630u;
    static constexpr ::std::uintptr_t kRva_ANJLLLINCJE = 0x179CD790u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x179CCDB0u;
    static constexpr ::std::uintptr_t kRva_AINKPFDBNGM = 0x179CD170u;
    static constexpr ::std::uintptr_t kRva_AOEBIFOKELL = 0x179CD320u;
    static constexpr ::std::uintptr_t kRva_NAFPFFBGKHH = 0x179CDC50u;
    static constexpr ::std::uintptr_t kRva_JDNNDNONFFA = 0x179CD860u;
    static constexpr ::std::uintptr_t kRva_GEPPDMOCODP = 0x179CD0A0u;
    static constexpr ::std::uintptr_t kRva_MKAHIPBFFMI = 0x179CDBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDMANGCKPFO_TypeDefinitionIndex = 63269u;
#pragma pack(push, 1)
class IDMANGCKPFO : public ::Il2CppObject {
public:
    using RegionStrategy = ::IDMANGCKPFO__RegionStrategy;
    ::RPG::GameCore::PerformanceRegionConfig* HMPDKCFLOFJ; // 0x10
    ::Il2CppObject* DPLKDAELAMF; // 0x18
    ::RPG::Client::PerformanceManager* HDPDEGPELBN; // 0x20
    ::Il2CppObject* IMBCBILBDJE; // 0x28
    ::Il2CppObject* DCAONJMLMFD; // 0x30
    ::Il2CppDictionary<::System::Int32, ::System::String*>* BELODKMCMBA; // 0x38
    ::System::String* KILNEFGPOPP; // 0x40
    ::System::String* AJAMCHDOGKA; // 0x48
    ::System::Boolean BEJMCPDBCAN; // 0x50
    ::System::Boolean OPJJIHEMPMN; // 0x51
    ::System::Boolean ECCDAOFMKJL; // 0x52
    ::std::uint8_t _pad_0x53[0x1];
    ::IDMANGCKPFO__RegionStrategy FAPADHGKAPO; // 0x54
    ::System::Boolean GCGHEEAJDHF; // 0x58
    ::System::Boolean DNEANHCFEGC; // 0x59
    ::System::Boolean ABAMGGLADEB; // 0x5A
    ::System::Boolean ACHFNFCHNBC; // 0x5B
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_m_EnableSpecificRegionStrategy_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(IDMANGCKPFO_TypeDefinitionIndex, 0x7A20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PerformanceManager*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179CCAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PerformanceManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDMANGCKPFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PerformanceManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDMANGCKPFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableSpecificRegionStrategy = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_EnableSpecificRegionStrategy { static constexpr ::std::uintptr_t rva = 0x179CCAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableSpecificRegionStrategy"; using Fn = Fn_get_EnableSpecificRegionStrategy; };
    static ::System::Boolean get_EnableSpecificRegionStrategy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDMANGCKPFO_GET_ENABLESPECIFICREGIONSTRATEGY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDMANGCKPFO_GET_ENABLESPECIFICREGIONSTRATEGY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_EnableSpecificRegionStrategy = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableSpecificRegionStrategy { static constexpr ::std::uintptr_t rva = 0x179CCAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableSpecificRegionStrategy"; using Fn = Fn_set_EnableSpecificRegionStrategy; };
    static ::System::Void set_EnableSpecificRegionStrategy(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDMANGCKPFO_SET_ENABLESPECIFICREGIONSTRATEGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDMANGCKPFO_SET_ENABLESPECIFICREGIONSTRATEGY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x179CCCB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDMANGCKPFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDMANGCKPFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DKFBHIADJBD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DKFBHIADJBD { static constexpr ::std::uintptr_t rva = 0x179CCF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKFBHIADJBD"; using Fn = Fn_DKFBHIADJBD; };
    ::System::Void DKFBHIADJBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDMANGCKPFO_DKFBHIADJBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDMANGCKPFO_DKFBHIADJBD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LCEKDLAMBKH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCEKDLAMBKH { static constexpr ::std::uintptr_t rva = 0x179CD510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCEKDLAMBKH"; using Fn = Fn_LCEKDLAMBKH; };
    ::System::Void LCEKDLAMBKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDMANGCKPFO_LCEKDLAMBKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDMANGCKPFO_LCEKDLAMBKH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJABIGFGMIK = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*);
    struct Hook_IJABIGFGMIK { static constexpr ::std::uintptr_t rva = 0x179CD630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJABIGFGMIK"; using Fn = Fn_IJABIGFGMIK; };
    ::System::Void IJABIGFGMIK(::System::Int32 a1, ::UnityEngine::Timeline::TimelineClip* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDMANGCKPFO_IJABIGFGMIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDMANGCKPFO_IJABIGFGMIK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ANJLLLINCJE = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ANJLLLINCJE { static constexpr ::std::uintptr_t rva = 0x179CD790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANJLLLINCJE"; using Fn = Fn_ANJLLLINCJE; };
    ::System::Void ANJLLLINCJE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDMANGCKPFO_ANJLLLINCJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDMANGCKPFO_ANJLLLINCJE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x179CCDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDMANGCKPFO_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDMANGCKPFO_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AINKPFDBNGM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AINKPFDBNGM { static constexpr ::std::uintptr_t rva = 0x179CD170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AINKPFDBNGM"; using Fn = Fn_AINKPFDBNGM; };
    ::System::Boolean AINKPFDBNGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDMANGCKPFO_AINKPFDBNGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDMANGCKPFO_AINKPFDBNGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AOEBIFOKELL = ::System::Boolean (*)(void*, ::RPG::GameCore::ELevelPerformanceType, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AOEBIFOKELL { static constexpr ::std::uintptr_t rva = 0x179CD320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOEBIFOKELL"; using Fn = Fn_AOEBIFOKELL; };
    ::System::Boolean AOEBIFOKELL(::RPG::GameCore::ELevelPerformanceType a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDMANGCKPFO_AOEBIFOKELL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ELevelPerformanceType, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDMANGCKPFO_AOEBIFOKELL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NAFPFFBGKHH = ::System::Void (*)(::Il2CppArray<::System::String*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NAFPFFBGKHH { static constexpr ::std::uintptr_t rva = 0x179CDC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAFPFFBGKHH"; using Fn = Fn_NAFPFFBGKHH; };
    static ::System::Void NAFPFFBGKHH(::Il2CppArray<::System::String*>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDMANGCKPFO_NAFPFFBGKHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::String*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDMANGCKPFO_NAFPFFBGKHH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JDNNDNONFFA = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JDNNDNONFFA { static constexpr ::std::uintptr_t rva = 0x179CD860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDNNDNONFFA"; using Fn = Fn_JDNNDNONFFA; };
    ::System::Boolean JDNNDNONFFA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDMANGCKPFO_JDNNDNONFFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDMANGCKPFO_JDNNDNONFFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEPPDMOCODP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GEPPDMOCODP { static constexpr ::std::uintptr_t rva = 0x179CD0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEPPDMOCODP"; using Fn = Fn_GEPPDMOCODP; };
    ::System::Void GEPPDMOCODP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDMANGCKPFO_GEPPDMOCODP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDMANGCKPFO_GEPPDMOCODP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MKAHIPBFFMI = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MKAHIPBFFMI { static constexpr ::std::uintptr_t rva = 0x179CDBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKAHIPBFFMI"; using Fn = Fn_MKAHIPBFFMI; };
    ::System::Void MKAHIPBFFMI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDMANGCKPFO_MKAHIPBFFMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDMANGCKPFO_MKAHIPBFFMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDMANGCKPFO) == 0x60, "IDMANGCKPFO size mismatch");
static_assert(offsetof(IDMANGCKPFO, HMPDKCFLOFJ) == 0x10, "IDMANGCKPFO.HMPDKCFLOFJ offset mismatch");
static_assert(offsetof(IDMANGCKPFO, DPLKDAELAMF) == 0x18, "IDMANGCKPFO.DPLKDAELAMF offset mismatch");
static_assert(offsetof(IDMANGCKPFO, HDPDEGPELBN) == 0x20, "IDMANGCKPFO.HDPDEGPELBN offset mismatch");
static_assert(offsetof(IDMANGCKPFO, IMBCBILBDJE) == 0x28, "IDMANGCKPFO.IMBCBILBDJE offset mismatch");
static_assert(offsetof(IDMANGCKPFO, DCAONJMLMFD) == 0x30, "IDMANGCKPFO.DCAONJMLMFD offset mismatch");
static_assert(offsetof(IDMANGCKPFO, BELODKMCMBA) == 0x38, "IDMANGCKPFO.BELODKMCMBA offset mismatch");
static_assert(offsetof(IDMANGCKPFO, KILNEFGPOPP) == 0x40, "IDMANGCKPFO.KILNEFGPOPP offset mismatch");
static_assert(offsetof(IDMANGCKPFO, AJAMCHDOGKA) == 0x48, "IDMANGCKPFO.AJAMCHDOGKA offset mismatch");
static_assert(offsetof(IDMANGCKPFO, BEJMCPDBCAN) == 0x50, "IDMANGCKPFO.BEJMCPDBCAN offset mismatch");
static_assert(offsetof(IDMANGCKPFO, OPJJIHEMPMN) == 0x51, "IDMANGCKPFO.OPJJIHEMPMN offset mismatch");
static_assert(offsetof(IDMANGCKPFO, ECCDAOFMKJL) == 0x52, "IDMANGCKPFO.ECCDAOFMKJL offset mismatch");
static_assert(offsetof(IDMANGCKPFO, FAPADHGKAPO) == 0x54, "IDMANGCKPFO.FAPADHGKAPO offset mismatch");
static_assert(offsetof(IDMANGCKPFO, GCGHEEAJDHF) == 0x58, "IDMANGCKPFO.GCGHEEAJDHF offset mismatch");
static_assert(offsetof(IDMANGCKPFO, DNEANHCFEGC) == 0x59, "IDMANGCKPFO.DNEANHCFEGC offset mismatch");
static_assert(offsetof(IDMANGCKPFO, ABAMGGLADEB) == 0x5A, "IDMANGCKPFO.ABAMGGLADEB offset mismatch");
static_assert(offsetof(IDMANGCKPFO, ACHFNFCHNBC) == 0x5B, "IDMANGCKPFO.ACHFNFCHNBC offset mismatch");
UNITYSDK_DIAG_POP
