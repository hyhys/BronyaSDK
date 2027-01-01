#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BEAIJJCDJHO.h"
#include "unitysdk/types/RPG_CustomRP_903577/co/ColorGradingGradual.h"

#define EADFFGBOFHI_CTOR_OFFSET UNITYSDK_OFFSET(0x14AFBBB0)
#define EADFFGBOFHI_MFCOINKALKA_OFFSET UNITYSDK_OFFSET(0x14AFBBD0)
#define EADFFGBOFHI_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x14AFBC20)

namespace offsets {
struct EADFFGBOFHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73337u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLIFDJHPHLP = 0x20u;
    static constexpr ::std::size_t kField_LHBMPPDMFKC = 0x28u;
    static constexpr ::std::size_t kField_CCAOGMEFNLB = 0x30u;
    static constexpr ::std::size_t kField_FABKKJMEAPO = 0x34u;
    static constexpr ::std::size_t kField_BJKPDKKNIOJ = 0x38u;
    static constexpr ::std::size_t kField_EJOCALJIDPB = 0x3Cu;
    static constexpr ::std::size_t kField_ALJFIPDOIIB = 0x40u;
    static constexpr ::std::size_t kField_CAFPEJDDMNC = 0x44u;
    static constexpr ::std::size_t kField_FEKBJFJOCLF = 0x48u;
    static constexpr ::std::size_t kField_EJLHCINGODM = 0x4Cu;
    static constexpr ::std::size_t kField_CNBDOCBLIDP = 0x50u;
    static constexpr ::std::size_t kField_HKHPEFCDPGP = 0x54u;
    static constexpr ::std::size_t kField_GKBAJIBGNPK = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14AFBBB0u;
    static constexpr ::std::uintptr_t kRva_MFCOINKALKA = 0x14AFBBD0u;
    static constexpr int kSlot_MFCOINKALKA = 4;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x14AFBC20u;
    static constexpr int kSlot_HADOHLNHHGB = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EADFFGBOFHI_TypeDefinitionIndex = 73337u;
#pragma pack(push, 1)
class EADFFGBOFHI : public ::BEAIJJCDJHO {
public:
    ::UnityEngine::AnimationCurve* NLIFDJHPHLP; // 0x20
    ::UnityEngine::Texture* LHBMPPDMFKC; // 0x28
    ::System::Single CCAOGMEFNLB; // 0x30
    ::System::Single FABKKJMEAPO; // 0x34
    ::System::Single BJKPDKKNIOJ; // 0x38
    ::System::Single EJOCALJIDPB; // 0x3C
    ::System::Single ALJFIPDOIIB; // 0x40
    ::System::Single CAFPEJDDMNC; // 0x44
    ::System::Single FEKBJFJOCLF; // 0x48
    ::RPG::CustomRP::ColorGradingGradual EJLHCINGODM; // 0x4C
    ::System::Single CNBDOCBLIDP; // 0x50
    ::System::Single HKHPEFCDPGP; // 0x54
    ::System::Single GKBAJIBGNPK; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PPEffectFilterPriorityGroup, ::RPG::GameCore::PPEffectFilterPriority, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14AFBBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PPEffectFilterPriorityGroup a1, ::RPG::GameCore::PPEffectFilterPriority a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EADFFGBOFHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PPEffectFilterPriorityGroup, ::RPG::GameCore::PPEffectFilterPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EADFFGBOFHI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MFCOINKALKA = ::RPG::GameCore::PPEffectFilterType (*)(void*, const ::MethodInfo*);
    struct Hook_MFCOINKALKA { static constexpr ::std::uintptr_t rva = 0x14AFBBD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MFCOINKALKA"; using Fn = Fn_MFCOINKALKA; };
    ::RPG::GameCore::PPEffectFilterType MFCOINKALKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EADFFGBOFHI_MFCOINKALKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PPEffectFilterType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EADFFGBOFHI_MFCOINKALKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::PPEffectFilterType CallVirtual_MFCOINKALKA() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::PPEffectFilterType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x14AFBC20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EADFFGBOFHI_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EADFFGBOFHI_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EADFFGBOFHI) == 0x60, "EADFFGBOFHI size mismatch");
static_assert(offsetof(EADFFGBOFHI, NLIFDJHPHLP) == 0x20, "EADFFGBOFHI.NLIFDJHPHLP offset mismatch");
static_assert(offsetof(EADFFGBOFHI, LHBMPPDMFKC) == 0x28, "EADFFGBOFHI.LHBMPPDMFKC offset mismatch");
static_assert(offsetof(EADFFGBOFHI, CCAOGMEFNLB) == 0x30, "EADFFGBOFHI.CCAOGMEFNLB offset mismatch");
static_assert(offsetof(EADFFGBOFHI, FABKKJMEAPO) == 0x34, "EADFFGBOFHI.FABKKJMEAPO offset mismatch");
static_assert(offsetof(EADFFGBOFHI, BJKPDKKNIOJ) == 0x38, "EADFFGBOFHI.BJKPDKKNIOJ offset mismatch");
static_assert(offsetof(EADFFGBOFHI, EJOCALJIDPB) == 0x3C, "EADFFGBOFHI.EJOCALJIDPB offset mismatch");
static_assert(offsetof(EADFFGBOFHI, ALJFIPDOIIB) == 0x40, "EADFFGBOFHI.ALJFIPDOIIB offset mismatch");
static_assert(offsetof(EADFFGBOFHI, CAFPEJDDMNC) == 0x44, "EADFFGBOFHI.CAFPEJDDMNC offset mismatch");
static_assert(offsetof(EADFFGBOFHI, FEKBJFJOCLF) == 0x48, "EADFFGBOFHI.FEKBJFJOCLF offset mismatch");
static_assert(offsetof(EADFFGBOFHI, EJLHCINGODM) == 0x4C, "EADFFGBOFHI.EJLHCINGODM offset mismatch");
static_assert(offsetof(EADFFGBOFHI, CNBDOCBLIDP) == 0x50, "EADFFGBOFHI.CNBDOCBLIDP offset mismatch");
static_assert(offsetof(EADFFGBOFHI, HKHPEFCDPGP) == 0x54, "EADFFGBOFHI.HKHPEFCDPGP offset mismatch");
static_assert(offsetof(EADFFGBOFHI, GKBAJIBGNPK) == 0x58, "EADFFGBOFHI.GKBAJIBGNPK offset mismatch");
UNITYSDK_DIAG_POP
