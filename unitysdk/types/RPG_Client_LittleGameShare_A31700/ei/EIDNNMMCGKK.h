#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EIDNNMMCGKK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5C5580)
#define EIDNNMMCGKK_MMHFAADGPOD_OFFSET UNITYSDK_OFFSET(0x1E5B1E00)
#define EIDNNMMCGKK_AINKFEINNAK_OFFSET UNITYSDK_OFFSET(0x1E5C4D90)
#define EIDNNMMCGKK_ODDLMKBIHGP_OFFSET UNITYSDK_OFFSET(0x1E5C4DE0)
#define EIDNNMMCGKK_PFPOLMIKGKF_OFFSET UNITYSDK_OFFSET(0x1E5C4F00)
#define EIDNNMMCGKK_PJPKJPBKOKP_OFFSET UNITYSDK_OFFSET(0x1E5C5020)
#define EIDNNMMCGKK_LIIMNJOMDGF_OFFSET UNITYSDK_OFFSET(0x1E5C5160)
#define EIDNNMMCGKK_POPILNPECEP_OFFSET UNITYSDK_OFFSET(0x1E5AB580)
#define EIDNNMMCGKK_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0x1E5C5480)

namespace offsets {
struct EIDNNMMCGKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37780u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCJILFPCKJN = 0x10u;
    static constexpr ::std::size_t kField_OLJCAJMFJPO = 0x18u;
    static constexpr ::std::size_t kField_EBCFEAHLKPM = 0x20u;
    static constexpr ::std::size_t kField_BBGODLKOKJI = 0x28u;
    static constexpr ::std::size_t kField_MOOLLCMKOLP = 0x30u;
    static constexpr ::std::size_t kField_LGPNMPBJIBO = 0x38u;
    static constexpr ::std::size_t kField_NJEANCPDJBP = 0x3Cu;
    static constexpr ::std::size_t kField_MCCIKOBOIEM = 0x40u;
    static constexpr ::std::size_t kField_KKAEBHGLODH = 0x44u;
    static constexpr ::std::size_t kField_PGPAHPDCDOL = 0x48u;
    static constexpr ::std::size_t kField_KEJIOAKDAFK = 0x4Cu;
    static constexpr ::std::size_t kField_EMFGEFNHOIB = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5C5580u;
    static constexpr ::std::uintptr_t kRva_MMHFAADGPOD = 0x1E5B1E00u;
    static constexpr ::std::uintptr_t kRva_AINKFEINNAK = 0x1E5C4D90u;
    static constexpr ::std::uintptr_t kRva_ODDLMKBIHGP = 0x1E5C4DE0u;
    static constexpr ::std::uintptr_t kRva_PFPOLMIKGKF = 0x1E5C4F00u;
    static constexpr ::std::uintptr_t kRva_PJPKJPBKOKP = 0x1E5C5020u;
    static constexpr ::std::uintptr_t kRva_LIIMNJOMDGF = 0x1E5C5160u;
    static constexpr ::std::uintptr_t kRva_POPILNPECEP = 0x1E5AB580u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0x1E5C5480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIDNNMMCGKK_TypeDefinitionIndex = 37780u;
#pragma pack(push, 1)
class EIDNNMMCGKK : public ::Il2CppObject {
public:
    ::KDOFOHHENPK* MCJILFPCKJN; // 0x10
    ::Il2CppList<::GHNMNFHDCME*>* OLJCAJMFJPO; // 0x18
    ::Il2CppDictionary<::System::Int32, ::System::Int64>* EBCFEAHLKPM; // 0x20
    ::KDOFOHHENPK* BBGODLKOKJI; // 0x28
    ::PKEDKJMGAII* MOOLLCMKOLP; // 0x30
    ::System::UInt32 LGPNMPBJIBO; // 0x38
    ::System::Int32 NJEANCPDJBP; // 0x3C
    ::System::Int32 MCCIKOBOIEM; // 0x40
    ::System::Int32 KKAEBHGLODH; // 0x44
    ::System::Int32 PGPAHPDCDOL; // 0x48
    ::System::Int32 KEJIOAKDAFK; // 0x4C
    ::System::Int32 EMFGEFNHOIB; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5C5580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDNNMMCGKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDNNMMCGKK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MMHFAADGPOD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MMHFAADGPOD { static constexpr ::std::uintptr_t rva = 0x1E5B1E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMHFAADGPOD"; using Fn = Fn_MMHFAADGPOD; };
    ::System::Boolean MMHFAADGPOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDNNMMCGKK_MMHFAADGPOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDNNMMCGKK_MMHFAADGPOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AINKFEINNAK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AINKFEINNAK { static constexpr ::std::uintptr_t rva = 0x1E5C4D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AINKFEINNAK"; using Fn = Fn_AINKFEINNAK; };
    ::System::Boolean AINKFEINNAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDNNMMCGKK_AINKFEINNAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDNNMMCGKK_AINKFEINNAK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ODDLMKBIHGP = ::GHNMNFHDCME* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ODDLMKBIHGP { static constexpr ::std::uintptr_t rva = 0x1E5C4DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODDLMKBIHGP"; using Fn = Fn_ODDLMKBIHGP; };
    ::GHNMNFHDCME* ODDLMKBIHGP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDNNMMCGKK_ODDLMKBIHGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHNMNFHDCME* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDNNMMCGKK_ODDLMKBIHGP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFPOLMIKGKF = ::GHNMNFHDCME* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PFPOLMIKGKF { static constexpr ::std::uintptr_t rva = 0x1E5C4F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFPOLMIKGKF"; using Fn = Fn_PFPOLMIKGKF; };
    ::GHNMNFHDCME* PFPOLMIKGKF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDNNMMCGKK_PFPOLMIKGKF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHNMNFHDCME* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDNNMMCGKK_PFPOLMIKGKF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPKJPBKOKP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PJPKJPBKOKP { static constexpr ::std::uintptr_t rva = 0x1E5C5020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPKJPBKOKP"; using Fn = Fn_PJPKJPBKOKP; };
    ::System::Void PJPKJPBKOKP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDNNMMCGKK_PJPKJPBKOKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDNNMMCGKK_PJPKJPBKOKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LIIMNJOMDGF = ::System::Int32 (*)(void*, ::RPG::GameCore::DiceCombatAdditivePropertyType, const ::MethodInfo*);
    struct Hook_LIIMNJOMDGF { static constexpr ::std::uintptr_t rva = 0x1E5C5160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIIMNJOMDGF"; using Fn = Fn_LIIMNJOMDGF; };
    ::System::Int32 LIIMNJOMDGF(::RPG::GameCore::DiceCombatAdditivePropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDNNMMCGKK_LIIMNJOMDGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::DiceCombatAdditivePropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDNNMMCGKK_LIIMNJOMDGF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_POPILNPECEP = ::System::Boolean (*)(void*, ::RPG::GameCore::DiceCombatModifierFlag, const ::MethodInfo*);
    struct Hook_POPILNPECEP { static constexpr ::std::uintptr_t rva = 0x1E5AB580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POPILNPECEP"; using Fn = Fn_POPILNPECEP; };
    ::System::Boolean POPILNPECEP(::RPG::GameCore::DiceCombatModifierFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDNNMMCGKK_POPILNPECEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::DiceCombatModifierFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDNNMMCGKK_POPILNPECEP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO = ::System::Void (*)(void*, ::EIDNNMMCGKK*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0x1E5C5480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Void ALJIOCDBMKO(::EIDNNMMCGKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDNNMMCGKK_ALJIOCDBMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EIDNNMMCGKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDNNMMCGKK_ALJIOCDBMKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIDNNMMCGKK) == 0x58, "EIDNNMMCGKK size mismatch");
static_assert(offsetof(EIDNNMMCGKK, MCJILFPCKJN) == 0x10, "EIDNNMMCGKK.MCJILFPCKJN offset mismatch");
static_assert(offsetof(EIDNNMMCGKK, OLJCAJMFJPO) == 0x18, "EIDNNMMCGKK.OLJCAJMFJPO offset mismatch");
static_assert(offsetof(EIDNNMMCGKK, EBCFEAHLKPM) == 0x20, "EIDNNMMCGKK.EBCFEAHLKPM offset mismatch");
static_assert(offsetof(EIDNNMMCGKK, BBGODLKOKJI) == 0x28, "EIDNNMMCGKK.BBGODLKOKJI offset mismatch");
static_assert(offsetof(EIDNNMMCGKK, MOOLLCMKOLP) == 0x30, "EIDNNMMCGKK.MOOLLCMKOLP offset mismatch");
static_assert(offsetof(EIDNNMMCGKK, LGPNMPBJIBO) == 0x38, "EIDNNMMCGKK.LGPNMPBJIBO offset mismatch");
static_assert(offsetof(EIDNNMMCGKK, NJEANCPDJBP) == 0x3C, "EIDNNMMCGKK.NJEANCPDJBP offset mismatch");
static_assert(offsetof(EIDNNMMCGKK, MCCIKOBOIEM) == 0x40, "EIDNNMMCGKK.MCCIKOBOIEM offset mismatch");
static_assert(offsetof(EIDNNMMCGKK, KKAEBHGLODH) == 0x44, "EIDNNMMCGKK.KKAEBHGLODH offset mismatch");
static_assert(offsetof(EIDNNMMCGKK, PGPAHPDCDOL) == 0x48, "EIDNNMMCGKK.PGPAHPDCDOL offset mismatch");
static_assert(offsetof(EIDNNMMCGKK, KEJIOAKDAFK) == 0x4C, "EIDNNMMCGKK.KEJIOAKDAFK offset mismatch");
static_assert(offsetof(EIDNNMMCGKK, EMFGEFNHOIB) == 0x50, "EIDNNMMCGKK.EMFGEFNHOIB offset mismatch");
UNITYSDK_DIAG_POP
