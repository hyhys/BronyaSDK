#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BEAIJJCDJHO.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ea/EAPGFKLGCDH.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define INPILKHOCFA_CTOR_OFFSET UNITYSDK_OFFSET(0xBEB36F0)
#define INPILKHOCFA_MFCOINKALKA_OFFSET UNITYSDK_OFFSET(0xBEB3710)
#define INPILKHOCFA_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xBEB3750)
#define INPILKHOCFA_EHMHHDKBGIL_OFFSET UNITYSDK_OFFSET(0xBEB39C0)
#define INPILKHOCFA_MGKOFHJGLKP_OFFSET UNITYSDK_OFFSET(0xBEB3B90)
#define INPILKHOCFA_HLOAFMBPGAM_OFFSET UNITYSDK_OFFSET(0xBEB38D0)
#define INPILKHOCFA_KKNOANNNANM_OFFSET UNITYSDK_OFFSET(0xBEB3D10)
#define INPILKHOCFA_KFKJNIGNLIP_OFFSET UNITYSDK_OFFSET(0xBEB37E0)
#define INPILKHOCFA_ALPJKNDKGEB_OFFSET UNITYSDK_OFFSET(0xBEB3D80)
#define INPILKHOCFA_DHIMEIMHMKJ_OFFSET UNITYSDK_OFFSET(0xBEB40F0)
#define INPILKHOCFA_JFFCHDAJDIL_OFFSET UNITYSDK_OFFSET(0xBEB4050)

namespace offsets {
struct INPILKHOCFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73341u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBDMNLLJNCN = 0x20u;
    static constexpr ::std::size_t kField_LBGOHOGMEOJ = 0x28u;
    static constexpr ::std::size_t kField_BHDKFJPCOHD = 0x30u;
    static constexpr ::std::size_t kField_CDMFNHJGGKF = 0x40u;
    static constexpr ::std::size_t kField_DNLGMCGKHJL = 0x48u;
    static constexpr ::std::size_t kField_ABIKIPMLGEL = 0x4Cu;
    static constexpr ::std::size_t kField_FNOOFALACHF = 0x4Du;
    static constexpr ::std::size_t kField_MEPIPCANMLO = 0x4Eu;
    static constexpr ::std::size_t kField_IIPKCANDFBK = 0x50u;
    static constexpr ::std::size_t kField_EKEPNGNLJHE = 0x54u;
    static constexpr ::std::size_t kField_JGNDPDFEBBO = 0x58u;
    static constexpr ::std::size_t kField_OPMMHEEFLBF = 0x5Cu;
    static constexpr ::std::size_t kField_NOLLFPILIHO = 0x60u;
    static constexpr ::std::size_t kField_MPDCHMNJKAC = 0x64u;
    static constexpr ::std::size_t kField_CCAOGMEFNLB = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEB36F0u;
    static constexpr ::std::uintptr_t kRva_MFCOINKALKA = 0xBEB3710u;
    static constexpr int kSlot_MFCOINKALKA = 4;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xBEB3750u;
    static constexpr int kSlot_HADOHLNHHGB = 8;
    static constexpr ::std::uintptr_t kRva_EHMHHDKBGIL = 0xBEB39C0u;
    static constexpr int kSlot_EHMHHDKBGIL = 7;
    static constexpr ::std::uintptr_t kRva_MGKOFHJGLKP = 0xBEB3B90u;
    static constexpr ::std::uintptr_t kRva_HLOAFMBPGAM = 0xBEB38D0u;
    static constexpr ::std::uintptr_t kRva_KKNOANNNANM = 0xBEB3D10u;
    static constexpr ::std::uintptr_t kRva_KFKJNIGNLIP = 0xBEB37E0u;
    static constexpr ::std::uintptr_t kRva_ALPJKNDKGEB = 0xBEB3D80u;
    static constexpr ::std::uintptr_t kRva_DHIMEIMHMKJ = 0xBEB40F0u;
    static constexpr ::std::uintptr_t kRva_JFFCHDAJDIL = 0xBEB4050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INPILKHOCFA_TypeDefinitionIndex = 73341u;
#pragma pack(push, 1)
class INPILKHOCFA : public ::BEAIJJCDJHO {
public:
    ::RPG::CustomRP::PPFilterStack* BBDMNLLJNCN; // 0x20
    ::RPG::GameCore::GameEntity* LBGOHOGMEOJ; // 0x28
    ::EAPGFKLGCDH BHDKFJPCOHD; // 0x30
    ::System::String* CDMFNHJGGKF; // 0x40
    ::System::Single DNLGMCGKHJL; // 0x48
    ::System::Boolean ABIKIPMLGEL; // 0x4C
    ::System::Boolean FNOOFALACHF; // 0x4D
    ::System::Boolean MEPIPCANMLO; // 0x4E
    ::std::uint8_t _pad_0x4F[0x1];
    ::System::Single IIPKCANDFBK; // 0x50
    ::System::Single EKEPNGNLJHE; // 0x54
    ::System::Single JGNDPDFEBBO; // 0x58
    ::System::Single OPMMHEEFLBF; // 0x5C
    ::System::Single NOLLFPILIHO; // 0x60
    ::System::Single MPDCHMNJKAC; // 0x64
    ::System::Single CCAOGMEFNLB; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PPEffectFilterPriorityGroup, ::RPG::GameCore::PPEffectFilterPriority, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEB36F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PPEffectFilterPriorityGroup a1, ::RPG::GameCore::PPEffectFilterPriority a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INPILKHOCFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PPEffectFilterPriorityGroup, ::RPG::GameCore::PPEffectFilterPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INPILKHOCFA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MFCOINKALKA = ::RPG::GameCore::PPEffectFilterType (*)(void*, const ::MethodInfo*);
    struct Hook_MFCOINKALKA { static constexpr ::std::uintptr_t rva = 0xBEB3710u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MFCOINKALKA"; using Fn = Fn_MFCOINKALKA; };
    ::RPG::GameCore::PPEffectFilterType MFCOINKALKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INPILKHOCFA_MFCOINKALKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PPEffectFilterType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INPILKHOCFA_MFCOINKALKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::PPEffectFilterType CallVirtual_MFCOINKALKA() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::PPEffectFilterType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xBEB3750u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INPILKHOCFA_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INPILKHOCFA_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EHMHHDKBGIL = ::System::Boolean (*)(void*, ::RPG::GameCore::PPEffectFilterType, const ::MethodInfo*);
    struct Hook_EHMHHDKBGIL { static constexpr ::std::uintptr_t rva = 0xBEB39C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EHMHHDKBGIL"; using Fn = Fn_EHMHHDKBGIL; };
    ::System::Boolean EHMHHDKBGIL(::RPG::GameCore::PPEffectFilterType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INPILKHOCFA_EHMHHDKBGIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::PPEffectFilterType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INPILKHOCFA_EHMHHDKBGIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EHMHHDKBGIL(::RPG::GameCore::PPEffectFilterType a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_MGKOFHJGLKP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGKOFHJGLKP { static constexpr ::std::uintptr_t rva = 0xBEB3B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGKOFHJGLKP"; using Fn = Fn_MGKOFHJGLKP; };
    ::System::Void MGKOFHJGLKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INPILKHOCFA_MGKOFHJGLKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INPILKHOCFA_MGKOFHJGLKP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HLOAFMBPGAM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HLOAFMBPGAM { static constexpr ::std::uintptr_t rva = 0xBEB38D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLOAFMBPGAM"; using Fn = Fn_HLOAFMBPGAM; };
    ::System::Void HLOAFMBPGAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INPILKHOCFA_HLOAFMBPGAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INPILKHOCFA_HLOAFMBPGAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKNOANNNANM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KKNOANNNANM { static constexpr ::std::uintptr_t rva = 0xBEB3D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKNOANNNANM"; using Fn = Fn_KKNOANNNANM; };
    ::System::Void KKNOANNNANM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INPILKHOCFA_KKNOANNNANM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INPILKHOCFA_KKNOANNNANM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFKJNIGNLIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFKJNIGNLIP { static constexpr ::std::uintptr_t rva = 0xBEB37E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFKJNIGNLIP"; using Fn = Fn_KFKJNIGNLIP; };
    ::System::Void KFKJNIGNLIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INPILKHOCFA_KFKJNIGNLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INPILKHOCFA_KFKJNIGNLIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALPJKNDKGEB = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ALPJKNDKGEB { static constexpr ::std::uintptr_t rva = 0xBEB3D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALPJKNDKGEB"; using Fn = Fn_ALPJKNDKGEB; };
    ::System::Void ALPJKNDKGEB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INPILKHOCFA_ALPJKNDKGEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INPILKHOCFA_ALPJKNDKGEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHIMEIMHMKJ = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DHIMEIMHMKJ { static constexpr ::std::uintptr_t rva = 0xBEB40F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHIMEIMHMKJ"; using Fn = Fn_DHIMEIMHMKJ; };
    ::System::Single DHIMEIMHMKJ(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INPILKHOCFA_DHIMEIMHMKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INPILKHOCFA_DHIMEIMHMKJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFFCHDAJDIL = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JFFCHDAJDIL { static constexpr ::std::uintptr_t rva = 0xBEB4050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFFCHDAJDIL"; using Fn = Fn_JFFCHDAJDIL; };
    ::System::Void JFFCHDAJDIL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INPILKHOCFA_JFFCHDAJDIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INPILKHOCFA_JFFCHDAJDIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INPILKHOCFA) == 0x70, "INPILKHOCFA size mismatch");
static_assert(offsetof(INPILKHOCFA, BBDMNLLJNCN) == 0x20, "INPILKHOCFA.BBDMNLLJNCN offset mismatch");
static_assert(offsetof(INPILKHOCFA, LBGOHOGMEOJ) == 0x28, "INPILKHOCFA.LBGOHOGMEOJ offset mismatch");
static_assert(offsetof(INPILKHOCFA, BHDKFJPCOHD) == 0x30, "INPILKHOCFA.BHDKFJPCOHD offset mismatch");
static_assert(offsetof(INPILKHOCFA, CDMFNHJGGKF) == 0x40, "INPILKHOCFA.CDMFNHJGGKF offset mismatch");
static_assert(offsetof(INPILKHOCFA, DNLGMCGKHJL) == 0x48, "INPILKHOCFA.DNLGMCGKHJL offset mismatch");
static_assert(offsetof(INPILKHOCFA, ABIKIPMLGEL) == 0x4C, "INPILKHOCFA.ABIKIPMLGEL offset mismatch");
static_assert(offsetof(INPILKHOCFA, FNOOFALACHF) == 0x4D, "INPILKHOCFA.FNOOFALACHF offset mismatch");
static_assert(offsetof(INPILKHOCFA, MEPIPCANMLO) == 0x4E, "INPILKHOCFA.MEPIPCANMLO offset mismatch");
static_assert(offsetof(INPILKHOCFA, IIPKCANDFBK) == 0x50, "INPILKHOCFA.IIPKCANDFBK offset mismatch");
static_assert(offsetof(INPILKHOCFA, EKEPNGNLJHE) == 0x54, "INPILKHOCFA.EKEPNGNLJHE offset mismatch");
static_assert(offsetof(INPILKHOCFA, JGNDPDFEBBO) == 0x58, "INPILKHOCFA.JGNDPDFEBBO offset mismatch");
static_assert(offsetof(INPILKHOCFA, OPMMHEEFLBF) == 0x5C, "INPILKHOCFA.OPMMHEEFLBF offset mismatch");
static_assert(offsetof(INPILKHOCFA, NOLLFPILIHO) == 0x60, "INPILKHOCFA.NOLLFPILIHO offset mismatch");
static_assert(offsetof(INPILKHOCFA, MPDCHMNJKAC) == 0x64, "INPILKHOCFA.MPDCHMNJKAC offset mismatch");
static_assert(offsetof(INPILKHOCFA, CCAOGMEFNLB) == 0x68, "INPILKHOCFA.CCAOGMEFNLB offset mismatch");
UNITYSDK_DIAG_POP
