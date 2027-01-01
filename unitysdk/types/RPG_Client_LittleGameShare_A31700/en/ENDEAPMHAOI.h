#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENDEAPMHAOI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5C9BF0)
#define ENDEAPMHAOI_BMEGLEGIDFA_OFFSET UNITYSDK_OFFSET(0x1E5C9B60)
#define ENDEAPMHAOI_ILAJIDMNBDB_OFFSET UNITYSDK_OFFSET(0x1E5C9BD0)
#define ENDEAPMHAOI_GCCEFMMIJCE_OFFSET UNITYSDK_OFFSET(0x1E5C9BE0)
#define ENDEAPMHAOI_BOIJGAEBGAB_OFFSET UNITYSDK_OFFSET(0x1E5C9CE0)
#define ENDEAPMHAOI_PIGJDJADHAB_OFFSET UNITYSDK_OFFSET(0x1E5C9D20)
#define ENDEAPMHAOI_MCPPMEAEBKE_OFFSET UNITYSDK_OFFSET(0x1E5C9D60)
#define ENDEAPMHAOI_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0x1E5C9DA0)
#define ENDEAPMHAOI_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0x1E5CA660)
#define ENDEAPMHAOI_JFOFGJCINFA_OFFSET UNITYSDK_OFFSET(0x1E5CAC00)
#define ENDEAPMHAOI_ONLGLCNJKCF_OFFSET UNITYSDK_OFFSET(0x1E5CACE0)
#define ENDEAPMHAOI_FNIEMEBGBAC_OFFSET UNITYSDK_OFFSET(0x1E5CAD40)
#define ENDEAPMHAOI_OOJBNDPOCLN_OFFSET UNITYSDK_OFFSET(0x1E5CA0B0)
#define ENDEAPMHAOI_JLGHOJLMPMP_OFFSET UNITYSDK_OFFSET(0x1E5CA8F0)

namespace offsets {
struct ENDEAPMHAOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38989u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_BGPCJNLAFAN = 0x18u;
    static constexpr ::std::size_t kField_EFBHGNCEAEE = 0x20u;
    static constexpr ::std::size_t kField_DKBABENHHKN = 0x28u;
    static constexpr ::std::size_t kField_KLOOBEPLAHH = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5C9BF0u;
    static constexpr ::std::uintptr_t kRva_BMEGLEGIDFA = 0x1E5C9B60u;
    static constexpr ::std::uintptr_t kRva_ILAJIDMNBDB = 0x1E5C9BD0u;
    static constexpr ::std::uintptr_t kRva_GCCEFMMIJCE = 0x1E5C9BE0u;
    static constexpr ::std::uintptr_t kRva_BOIJGAEBGAB = 0x1E5C9CE0u;
    static constexpr int kSlot_BOIJGAEBGAB = 4;
    static constexpr ::std::uintptr_t kRva_PIGJDJADHAB = 0x1E5C9D20u;
    static constexpr int kSlot_PIGJDJADHAB = 5;
    static constexpr ::std::uintptr_t kRva_MCPPMEAEBKE = 0x1E5C9D60u;
    static constexpr int kSlot_MCPPMEAEBKE = 6;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0x1E5C9DA0u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0x1E5CA660u;
    static constexpr ::std::uintptr_t kRva_JFOFGJCINFA = 0x1E5CAC00u;
    static constexpr ::std::uintptr_t kRva_ONLGLCNJKCF = 0x1E5CACE0u;
    static constexpr int kSlot_ONLGLCNJKCF = 7;
    static constexpr ::std::uintptr_t kRva_FNIEMEBGBAC = 0x1E5CAD40u;
    static constexpr int kSlot_FNIEMEBGBAC = 8;
    static constexpr ::std::uintptr_t kRva_OOJBNDPOCLN = 0x1E5CA0B0u;
    static constexpr ::std::uintptr_t kRva_JLGHOJLMPMP = 0x1E5CA8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENDEAPMHAOI_TypeDefinitionIndex = 38989u;
#pragma pack(push, 1)
class ENDEAPMHAOI : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass20_0 = ::ENDEAPMHAOI__u_u_c_u_DisplayClass20_0;
    ::PBGNKMMDBGD* PDENFEFCAGN; // 0x10
    ::RPG::GameCore::CakeRaceBuffConfig* BGPCJNLAFAN; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::CakeRaceCoreEventType, ::Il2CppList<::OJOCPEMKKDA*>*>* EFBHGNCEAEE; // 0x20
    ::System::Int32 DKBABENHHKN; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::UInt64 KLOOBEPLAHH; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IFBFJDCECML*, ::RPG::GameCore::CakeRaceBuffConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5C9BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IFBFJDCECML* a1, ::RPG::GameCore::CakeRaceBuffConfig* a2, ::PBGNKMMDBGD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDEAPMHAOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::RPG::GameCore::CakeRaceBuffConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDEAPMHAOI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BMEGLEGIDFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BMEGLEGIDFA { static constexpr ::std::uintptr_t rva = 0x1E5C9B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMEGLEGIDFA"; using Fn = Fn_BMEGLEGIDFA; };
    ::System::Boolean BMEGLEGIDFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDEAPMHAOI_BMEGLEGIDFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDEAPMHAOI_BMEGLEGIDFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ILAJIDMNBDB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ILAJIDMNBDB { static constexpr ::std::uintptr_t rva = 0x1E5C9BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILAJIDMNBDB"; using Fn = Fn_ILAJIDMNBDB; };
    ::System::Int32 ILAJIDMNBDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDEAPMHAOI_ILAJIDMNBDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDEAPMHAOI_ILAJIDMNBDB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GCCEFMMIJCE = ::RPG::GameCore::CakeRaceBuffConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GCCEFMMIJCE { static constexpr ::std::uintptr_t rva = 0x1E5C9BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCCEFMMIJCE"; using Fn = Fn_GCCEFMMIJCE; };
    ::RPG::GameCore::CakeRaceBuffConfig* GCCEFMMIJCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDEAPMHAOI_GCCEFMMIJCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceBuffConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDEAPMHAOI_GCCEFMMIJCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BOIJGAEBGAB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BOIJGAEBGAB { static constexpr ::std::uintptr_t rva = 0x1E5C9CE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BOIJGAEBGAB"; using Fn = Fn_BOIJGAEBGAB; };
    ::System::Boolean BOIJGAEBGAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDEAPMHAOI_BOIJGAEBGAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDEAPMHAOI_BOIJGAEBGAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BOIJGAEBGAB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PIGJDJADHAB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PIGJDJADHAB { static constexpr ::std::uintptr_t rva = 0x1E5C9D20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PIGJDJADHAB"; using Fn = Fn_PIGJDJADHAB; };
    ::System::Void PIGJDJADHAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDEAPMHAOI_PIGJDJADHAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDEAPMHAOI_PIGJDJADHAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PIGJDJADHAB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MCPPMEAEBKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MCPPMEAEBKE { static constexpr ::std::uintptr_t rva = 0x1E5C9D60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MCPPMEAEBKE"; using Fn = Fn_MCPPMEAEBKE; };
    ::System::Void MCPPMEAEBKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDEAPMHAOI_MCPPMEAEBKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDEAPMHAOI_MCPPMEAEBKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MCPPMEAEBKE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EGFCFCBHJJP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0x1E5C9DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    ::System::Void EGFCFCBHJJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDEAPMHAOI_EGFCFCBHJJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDEAPMHAOI_EGFCFCBHJJP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AALCFBOGFKP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0x1E5CA660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::System::Void AALCFBOGFKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDEAPMHAOI_AALCFBOGFKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDEAPMHAOI_AALCFBOGFKP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFOFGJCINFA = ::System::Void (*)(void*, ::RPG::GameCore::CakeRaceBuffConfig*, const ::MethodInfo*);
    struct Hook_JFOFGJCINFA { static constexpr ::std::uintptr_t rva = 0x1E5CAC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFOFGJCINFA"; using Fn = Fn_JFOFGJCINFA; };
    ::System::Void JFOFGJCINFA(::RPG::GameCore::CakeRaceBuffConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDEAPMHAOI_JFOFGJCINFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CakeRaceBuffConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDEAPMHAOI_JFOFGJCINFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONLGLCNJKCF = ::System::Boolean (*)(void*, ::RPG::GameCore::CakeRaceCoreEventType, ::APKJLMDEMLI*, const ::MethodInfo*);
    struct Hook_ONLGLCNJKCF { static constexpr ::std::uintptr_t rva = 0x1E5CACE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ONLGLCNJKCF"; using Fn = Fn_ONLGLCNJKCF; };
    ::System::Boolean ONLGLCNJKCF(::RPG::GameCore::CakeRaceCoreEventType a1, ::APKJLMDEMLI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDEAPMHAOI_ONLGLCNJKCF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::CakeRaceCoreEventType, ::APKJLMDEMLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDEAPMHAOI_ONLGLCNJKCF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ONLGLCNJKCF(::RPG::GameCore::CakeRaceCoreEventType a1, ::APKJLMDEMLI* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_FNIEMEBGBAC = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::CakeRaceActionBase*>*, ::APKJLMDEMLI*, const ::MethodInfo*);
    struct Hook_FNIEMEBGBAC { static constexpr ::std::uintptr_t rva = 0x1E5CAD40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "FNIEMEBGBAC"; using Fn = Fn_FNIEMEBGBAC; };
    ::System::Void FNIEMEBGBAC(::Il2CppArray<::RPG::GameCore::CakeRaceActionBase*>* a1, ::APKJLMDEMLI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDEAPMHAOI_FNIEMEBGBAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::CakeRaceActionBase*>*, ::APKJLMDEMLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDEAPMHAOI_FNIEMEBGBAC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FNIEMEBGBAC(::Il2CppArray<::RPG::GameCore::CakeRaceActionBase*>* a1, ::APKJLMDEMLI* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_OOJBNDPOCLN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OOJBNDPOCLN { static constexpr ::std::uintptr_t rva = 0x1E5CA0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOJBNDPOCLN"; using Fn = Fn_OOJBNDPOCLN; };
    ::System::Void OOJBNDPOCLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDEAPMHAOI_OOJBNDPOCLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDEAPMHAOI_OOJBNDPOCLN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLGHOJLMPMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLGHOJLMPMP { static constexpr ::std::uintptr_t rva = 0x1E5CA8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLGHOJLMPMP"; using Fn = Fn_JLGHOJLMPMP; };
    ::System::Void JLGHOJLMPMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDEAPMHAOI_JLGHOJLMPMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDEAPMHAOI_JLGHOJLMPMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENDEAPMHAOI) == 0x38, "ENDEAPMHAOI size mismatch");
static_assert(offsetof(ENDEAPMHAOI, PDENFEFCAGN) == 0x10, "ENDEAPMHAOI.PDENFEFCAGN offset mismatch");
static_assert(offsetof(ENDEAPMHAOI, BGPCJNLAFAN) == 0x18, "ENDEAPMHAOI.BGPCJNLAFAN offset mismatch");
static_assert(offsetof(ENDEAPMHAOI, EFBHGNCEAEE) == 0x20, "ENDEAPMHAOI.EFBHGNCEAEE offset mismatch");
static_assert(offsetof(ENDEAPMHAOI, DKBABENHHKN) == 0x28, "ENDEAPMHAOI.DKBABENHHKN offset mismatch");
static_assert(offsetof(ENDEAPMHAOI, KLOOBEPLAHH) == 0x30, "ENDEAPMHAOI.KLOOBEPLAHH offset mismatch");
UNITYSDK_DIAG_POP
