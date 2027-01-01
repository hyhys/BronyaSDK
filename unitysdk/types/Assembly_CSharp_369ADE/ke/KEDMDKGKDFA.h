#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lm/LMINKLCAGBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/na/NAJJJACIAHJ.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KEDMDKGKDFA_CTOR_OFFSET UNITYSDK_OFFSET(0xC2EAC30)
#define KEDMDKGKDFA_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0xC2EAC60)
#define KEDMDKGKDFA_EKDHPFKAJAO_OFFSET UNITYSDK_OFFSET(0xC2EB220)
#define KEDMDKGKDFA_FILKAGBNGJJ_OFFSET UNITYSDK_OFFSET(0xC2EB180)
#define KEDMDKGKDFA_NFMGGIIDKKE_OFFSET UNITYSDK_OFFSET(0xC2EB350)

namespace offsets {
struct KEDMDKGKDFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82670u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x10u;
    static constexpr ::std::size_t kField_HINDODOFCLK = 0x18u;
    static constexpr ::std::size_t kField_ALMIHDCMPHG = 0x20u;
    static constexpr ::std::size_t kField_HKOPHLNFBIO = 0x28u;
    static constexpr ::std::size_t kField_FOHEJGBAAGM = 0x2Cu;
    static constexpr ::std::size_t kField_KBDPMBDJIOF = 0x30u;
    static constexpr ::std::size_t kField_IPBOCIPNDMG = 0x38u;
    static constexpr ::std::size_t kField_EKFEOCMMGOE = 0x44u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x50u;
    static constexpr ::std::size_t kField_NPIOIMIPPGE = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2EAC30u;
    static constexpr ::std::uintptr_t kRva_ACGBIOICLEO = 0xC2EAC60u;
    static constexpr int kSlot_ACGBIOICLEO = 4;
    static constexpr ::std::uintptr_t kRva_EKDHPFKAJAO = 0xC2EB220u;
    static constexpr int kSlot_EKDHPFKAJAO = 5;
    static constexpr ::std::uintptr_t kRva_FILKAGBNGJJ = 0xC2EB180u;
    static constexpr ::std::uintptr_t kRva_NFMGGIIDKKE = 0xC2EB350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEDMDKGKDFA_TypeDefinitionIndex = 82670u;
#pragma pack(push, 1)
class KEDMDKGKDFA : public ::NAJJJACIAHJ {
public:
    ::AOPFJGOELGI* OJAHLJGABMJ; // 0x10
    ::APFLEBPPFBN* HINDODOFCLK; // 0x18
    ::LLAJMFHDHNK* ALMIHDCMPHG; // 0x20
    ::System::Boolean HKOPHLNFBIO; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single FOHEJGBAAGM; // 0x2C
    ::RPG::GameCore::FixPoint KBDPMBDJIOF; // 0x30
    ::UnityEngine::Vector3 IPBOCIPNDMG; // 0x38
    ::UnityEngine::Vector3 EKFEOCMMGOE; // 0x44
    ::System::Single HBDJCFFDGDD; // 0x50
    ::System::Int32 NPIOIMIPPGE; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LLAJMFHDHNK*, ::APFLEBPPFBN*, ::AOPFJGOELGI*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2EAC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LLAJMFHDHNK* a1, ::APFLEBPPFBN* a2, ::AOPFJGOELGI* a3, ::System::Int32 a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEDMDKGKDFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LLAJMFHDHNK*, ::APFLEBPPFBN*, ::AOPFJGOELGI*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEDMDKGKDFA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ACGBIOICLEO = ::LMINKLCAGBL (*)(void*, ::KOFLCFLLLJL*, const ::MethodInfo*);
    struct Hook_ACGBIOICLEO { static constexpr ::std::uintptr_t rva = 0xC2EAC60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ACGBIOICLEO"; using Fn = Fn_ACGBIOICLEO; };
    ::LMINKLCAGBL ACGBIOICLEO(::KOFLCFLLLJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEDMDKGKDFA_ACGBIOICLEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LMINKLCAGBL (*)(void*, ::KOFLCFLLLJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEDMDKGKDFA_ACGBIOICLEO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::LMINKLCAGBL CallVirtual_ACGBIOICLEO(::KOFLCFLLLJL* a1) {
        return ::unitysdk::invoke_virtual<::LMINKLCAGBL>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_EKDHPFKAJAO = ::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason, const ::MethodInfo*);
    struct Hook_EKDHPFKAJAO { static constexpr ::std::uintptr_t rva = 0xC2EB220u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EKDHPFKAJAO"; using Fn = Fn_EKDHPFKAJAO; };
    ::System::Void EKDHPFKAJAO(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEDMDKGKDFA_EKDHPFKAJAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEDMDKGKDFA_EKDHPFKAJAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EKDHPFKAJAO(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_FILKAGBNGJJ = ::System::Boolean (*)(::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_FILKAGBNGJJ { static constexpr ::std::uintptr_t rva = 0xC2EB180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FILKAGBNGJJ"; using Fn = Fn_FILKAGBNGJJ; };
    static ::System::Boolean FILKAGBNGJJ(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEDMDKGKDFA_FILKAGBNGJJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEDMDKGKDFA_FILKAGBNGJJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NFMGGIIDKKE = ::System::Boolean (*)(::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_NFMGGIIDKKE { static constexpr ::std::uintptr_t rva = 0xC2EB350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFMGGIIDKKE"; using Fn = Fn_NFMGGIIDKKE; };
    static ::System::Boolean NFMGGIIDKKE(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEDMDKGKDFA_NFMGGIIDKKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEDMDKGKDFA_NFMGGIIDKKE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEDMDKGKDFA) == 0x58, "KEDMDKGKDFA size mismatch");
static_assert(offsetof(KEDMDKGKDFA, OJAHLJGABMJ) == 0x10, "KEDMDKGKDFA.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(KEDMDKGKDFA, HINDODOFCLK) == 0x18, "KEDMDKGKDFA.HINDODOFCLK offset mismatch");
static_assert(offsetof(KEDMDKGKDFA, ALMIHDCMPHG) == 0x20, "KEDMDKGKDFA.ALMIHDCMPHG offset mismatch");
static_assert(offsetof(KEDMDKGKDFA, HKOPHLNFBIO) == 0x28, "KEDMDKGKDFA.HKOPHLNFBIO offset mismatch");
static_assert(offsetof(KEDMDKGKDFA, FOHEJGBAAGM) == 0x2C, "KEDMDKGKDFA.FOHEJGBAAGM offset mismatch");
static_assert(offsetof(KEDMDKGKDFA, KBDPMBDJIOF) == 0x30, "KEDMDKGKDFA.KBDPMBDJIOF offset mismatch");
static_assert(offsetof(KEDMDKGKDFA, IPBOCIPNDMG) == 0x38, "KEDMDKGKDFA.IPBOCIPNDMG offset mismatch");
static_assert(offsetof(KEDMDKGKDFA, EKFEOCMMGOE) == 0x44, "KEDMDKGKDFA.EKFEOCMMGOE offset mismatch");
static_assert(offsetof(KEDMDKGKDFA, HBDJCFFDGDD) == 0x50, "KEDMDKGKDFA.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(KEDMDKGKDFA, NPIOIMIPPGE) == 0x54, "KEDMDKGKDFA.NPIOIMIPPGE offset mismatch");
UNITYSDK_DIAG_POP
