#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMGOELLIPFJ.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mc/MCICIPNJICI.h"

#define BEAIEJEMBNL_CTOR_OFFSET UNITYSDK_OFFSET(0xBEDCAA0)
#define BEAIEJEMBNL_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xBEDCB20)
#define BEAIEJEMBNL_KAOLPGACCID_OFFSET UNITYSDK_OFFSET(0xBEDCBB0)
#define BEAIEJEMBNL_FCJCAIDAKOH_OFFSET UNITYSDK_OFFSET(0xBEDCC20)
#define BEAIEJEMBNL_MDIIMFKILFD_OFFSET UNITYSDK_OFFSET(0xBEDCCE0)
#define BEAIEJEMBNL_FCJCAIDAKOH_OFFSET_2 UNITYSDK_OFFSET(0xBEDCD70)
#define BEAIEJEMBNL_CMMMCNDFOBE_OFFSET UNITYSDK_OFFSET(0xBEDCE40)
#define BEAIEJEMBNL_MNBAGHPEFBC_OFFSET UNITYSDK_OFFSET(0xBEDCEB0)
#define BEAIEJEMBNL_AECLHDHJHLB_OFFSET UNITYSDK_OFFSET(0xBEDCF10)
#define BEAIEJEMBNL_BCJBNKDAMGD_OFFSET UNITYSDK_OFFSET(0xBEDCFA0)
#define BEAIEJEMBNL_DNOPLMGEEJE_OFFSET UNITYSDK_OFFSET(0xBEDD040)

namespace offsets {
struct BEAIEJEMBNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82757u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNGDDKMLMII = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEDCAA0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xBEDCB20u;
    static constexpr ::std::uintptr_t kRva_KAOLPGACCID = 0xBEDCBB0u;
    static constexpr ::std::uintptr_t kRva_FCJCAIDAKOH = 0xBEDCC20u;
    static constexpr ::std::uintptr_t kRva_MDIIMFKILFD = 0xBEDCCE0u;
    static constexpr ::std::uintptr_t kRva_FCJCAIDAKOH_2 = 0xBEDCD70u;
    static constexpr ::std::uintptr_t kRva_CMMMCNDFOBE = 0xBEDCE40u;
    static constexpr ::std::uintptr_t kRva_MNBAGHPEFBC = 0xBEDCEB0u;
    static constexpr ::std::uintptr_t kRva_AECLHDHJHLB = 0xBEDCF10u;
    static constexpr ::std::uintptr_t kRva_BCJBNKDAMGD = 0xBEDCFA0u;
    static constexpr ::std::uintptr_t kRva_DNOPLMGEEJE = 0xBEDD040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEAIEJEMBNL_TypeDefinitionIndex = 82757u;
#pragma pack(push, 1)
class BEAIEJEMBNL : public ::Il2CppObject {
public:
    ::CFJHHJIGLNI* JNGDDKMLMII; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CFJHHJIGLNI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEDCAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CFJHHJIGLNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAIEJEMBNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CFJHHJIGLNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAIEJEMBNL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::FMGOELLIPFJ (*)(void*, ::NAJJJACIAHJ*, ::MCICIPNJICI, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xBEDCB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::FMGOELLIPFJ NPAFMEBNFOB(::NAJJJACIAHJ* a1, ::MCICIPNJICI a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAIEJEMBNL_NPAFMEBNFOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FMGOELLIPFJ (*)(void*, ::NAJJJACIAHJ*, ::MCICIPNJICI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAIEJEMBNL_NPAFMEBNFOB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KAOLPGACCID = ::System::Boolean (*)(void*, ::FMGOELLIPFJ, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason, const ::MethodInfo*);
    struct Hook_KAOLPGACCID { static constexpr ::std::uintptr_t rva = 0xBEDCBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAOLPGACCID"; using Fn = Fn_KAOLPGACCID; };
    ::System::Boolean KAOLPGACCID(::FMGOELLIPFJ a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAIEJEMBNL_KAOLPGACCID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FMGOELLIPFJ, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAIEJEMBNL_KAOLPGACCID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FCJCAIDAKOH = ::System::Boolean (*)(void*, ::FMGOELLIPFJ, const ::MethodInfo*);
    struct Hook_FCJCAIDAKOH { static constexpr ::std::uintptr_t rva = 0xBEDCC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCJCAIDAKOH"; using Fn = Fn_FCJCAIDAKOH; };
    ::System::Boolean FCJCAIDAKOH(::FMGOELLIPFJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAIEJEMBNL_FCJCAIDAKOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FMGOELLIPFJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAIEJEMBNL_FCJCAIDAKOH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDIIMFKILFD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MDIIMFKILFD { static constexpr ::std::uintptr_t rva = 0xBEDCCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDIIMFKILFD"; using Fn = Fn_MDIIMFKILFD; };
    ::System::Void MDIIMFKILFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAIEJEMBNL_MDIIMFKILFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAIEJEMBNL_MDIIMFKILFD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCJCAIDAKOH_2 = ::System::Boolean (*)(void*, ::FMGOELLIPFJ, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase, const ::MethodInfo*);
    struct Hook_FCJCAIDAKOH_2 { static constexpr ::std::uintptr_t rva = 0xBEDCD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCJCAIDAKOH"; using Fn = Fn_FCJCAIDAKOH_2; };
    ::System::Boolean FCJCAIDAKOH_2(::FMGOELLIPFJ a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAIEJEMBNL_FCJCAIDAKOH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FMGOELLIPFJ, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAIEJEMBNL_FCJCAIDAKOH_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CMMMCNDFOBE = ::FMGOELLIPFJ (*)(void*, const ::MethodInfo*);
    struct Hook_CMMMCNDFOBE { static constexpr ::std::uintptr_t rva = 0xBEDCE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMMMCNDFOBE"; using Fn = Fn_CMMMCNDFOBE; };
    ::FMGOELLIPFJ CMMMCNDFOBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAIEJEMBNL_CMMMCNDFOBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FMGOELLIPFJ (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAIEJEMBNL_CMMMCNDFOBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MNBAGHPEFBC = ::System::Void (*)(void*, ::FMGOELLIPFJ, const ::MethodInfo*);
    struct Hook_MNBAGHPEFBC { static constexpr ::std::uintptr_t rva = 0xBEDCEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNBAGHPEFBC"; using Fn = Fn_MNBAGHPEFBC; };
    ::System::Void MNBAGHPEFBC(::FMGOELLIPFJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAIEJEMBNL_MNBAGHPEFBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FMGOELLIPFJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAIEJEMBNL_MNBAGHPEFBC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AECLHDHJHLB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AECLHDHJHLB { static constexpr ::std::uintptr_t rva = 0xBEDCF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AECLHDHJHLB"; using Fn = Fn_AECLHDHJHLB; };
    ::System::Void AECLHDHJHLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAIEJEMBNL_AECLHDHJHLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAIEJEMBNL_AECLHDHJHLB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCJBNKDAMGD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCJBNKDAMGD { static constexpr ::std::uintptr_t rva = 0xBEDCFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCJBNKDAMGD"; using Fn = Fn_BCJBNKDAMGD; };
    ::System::Void BCJBNKDAMGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAIEJEMBNL_BCJBNKDAMGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAIEJEMBNL_BCJBNKDAMGD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DNOPLMGEEJE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DNOPLMGEEJE { static constexpr ::std::uintptr_t rva = 0xBEDD040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNOPLMGEEJE"; using Fn = Fn_DNOPLMGEEJE; };
    ::System::Void DNOPLMGEEJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAIEJEMBNL_DNOPLMGEEJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAIEJEMBNL_DNOPLMGEEJE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEAIEJEMBNL) == 0x18, "BEAIEJEMBNL size mismatch");
static_assert(offsetof(BEAIEJEMBNL, JNGDDKMLMII) == 0x10, "BEAIEJEMBNL.JNGDDKMLMII offset mismatch");
UNITYSDK_DIAG_POP
