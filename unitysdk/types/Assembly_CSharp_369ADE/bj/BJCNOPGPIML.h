#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ab/AbilityLinearProperty.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define BJCNOPGPIML_JGONADJANDI_OFFSET UNITYSDK_OFFSET(0x1E270)
#define BJCNOPGPIML_MHHABONOGGA_OFFSET UNITYSDK_OFFSET(0x22E40)
#define BJCNOPGPIML_OGIADBNOKGG_OFFSET UNITYSDK_OFFSET(0x22E90)
#define BJCNOPGPIML_LHFOHPEFNLO_OFFSET UNITYSDK_OFFSET(0x22EE0)
#define BJCNOPGPIML_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x22F30)
#define BJCNOPGPIML_KHGIKBFDLFB_OFFSET_2 UNITYSDK_OFFSET(0x22F40)
#define BJCNOPGPIML_KBECLDNAPJC_OFFSET UNITYSDK_OFFSET(0x22F50)
#define BJCNOPGPIML_HDPGJNMHJAH_OFFSET UNITYSDK_OFFSET(0x22FC0)
#define BJCNOPGPIML_CLEIBFKCDIE_OFFSET UNITYSDK_OFFSET(0x22FD0)
#define BJCNOPGPIML_HNIFFNGPIHJ_OFFSET UNITYSDK_OFFSET(0x22FE0)
#define BJCNOPGPIML_AILOBLEIIAG_OFFSET UNITYSDK_OFFSET(0x22FF0)

namespace offsets {
struct BJCNOPGPIML_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74415u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBFHOCJBANF = 0x0u;
    static constexpr ::std::size_t kField_JOPOPHGFFOH = 0x8u;
    static constexpr ::std::size_t kField_CPANPFMHGGC = 0xCu;
    static constexpr ::std::size_t kField_CLJPKHNNCIC = 0x10u;
    static constexpr ::std::size_t kField_BEGKIKOGEOD = 0x14u;
    static constexpr ::std::size_t kField_ACONGCKJHHK = 0x18u;
    static constexpr ::std::size_t kField_PHEJKKEMLBN = 0x20u;
    static constexpr ::std::size_t kField_ILPIHPMBEFP = 0x28u;
    static constexpr ::std::size_t kField_HPCHCEFOKJB = 0x30u;
    static constexpr ::std::size_t kField_NAOCOCNDABE = 0x38u;
    static constexpr ::std::size_t kField_CIEIMABNDPI = 0x40u;
    static constexpr ::std::size_t kField_CDDCDOMMNDH = 0x48u;
    static constexpr ::std::uintptr_t kRva_JGONADJANDI = 0x1E270u;
    static constexpr ::std::uintptr_t kRva_MHHABONOGGA = 0x22E40u;
    static constexpr ::std::uintptr_t kRva_OGIADBNOKGG = 0x22E90u;
    static constexpr ::std::uintptr_t kRva_LHFOHPEFNLO = 0x22EE0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x22F30u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB_2 = 0x22F40u;
    static constexpr ::std::uintptr_t kRva_KBECLDNAPJC = 0x22F50u;
    static constexpr ::std::uintptr_t kRva_HDPGJNMHJAH = 0x22FC0u;
    static constexpr ::std::uintptr_t kRva_CLEIBFKCDIE = 0x22FD0u;
    static constexpr ::std::uintptr_t kRva_HNIFFNGPIHJ = 0x22FE0u;
    static constexpr ::std::uintptr_t kRva_AILOBLEIIAG = 0x22FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJCNOPGPIML_TypeDefinitionIndex = 74415u;
#pragma pack(push, 1)
struct BJCNOPGPIML {
    ::RPG::GameCore::FixPoint BBFHOCJBANF; // 0x0
    ::System::Boolean JOPOPHGFFOH; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::System::Int32 CPANPFMHGGC; // 0xC
    ::System::Boolean CLJPKHNNCIC; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::TeamType BEGKIKOGEOD; // 0x14
    ::System::Boolean ACONGCKJHHK; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::FixPoint PHEJKKEMLBN; // 0x20
    ::RPG::GameCore::FixPoint ILPIHPMBEFP; // 0x28
    ::RPG::GameCore::FixPoint HPCHCEFOKJB; // 0x30
    ::RPG::GameCore::FixPoint NAOCOCNDABE; // 0x38
    ::RPG::GameCore::FixPoint CIEIMABNDPI; // 0x40
    ::RPG::GameCore::AbilityLinearProperty CDDCDOMMNDH; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JGONADJANDI = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_JGONADJANDI { static constexpr ::std::uintptr_t rva = 0x1E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGONADJANDI"; using Fn = Fn_JGONADJANDI; };
    ::RPG::GameCore::FixPoint JGONADJANDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJCNOPGPIML_JGONADJANDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJCNOPGPIML_JGONADJANDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MHHABONOGGA = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_MHHABONOGGA { static constexpr ::std::uintptr_t rva = 0x22E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHHABONOGGA"; using Fn = Fn_MHHABONOGGA; };
    ::RPG::GameCore::FixPoint MHHABONOGGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJCNOPGPIML_MHHABONOGGA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJCNOPGPIML_MHHABONOGGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OGIADBNOKGG = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_OGIADBNOKGG { static constexpr ::std::uintptr_t rva = 0x22E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGIADBNOKGG"; using Fn = Fn_OGIADBNOKGG; };
    ::RPG::GameCore::FixPoint OGIADBNOKGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJCNOPGPIML_OGIADBNOKGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJCNOPGPIML_OGIADBNOKGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LHFOHPEFNLO = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_LHFOHPEFNLO { static constexpr ::std::uintptr_t rva = 0x22EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHFOHPEFNLO"; using Fn = Fn_LHFOHPEFNLO; };
    ::RPG::GameCore::FixPoint LHFOHPEFNLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJCNOPGPIML_LHFOHPEFNLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJCNOPGPIML_LHFOHPEFNLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x22F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(::RPG::GameCore::TurnBasedAbilityComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJCNOPGPIML_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJCNOPGPIML_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB_2 = ::System::Void (*)(void*, ::RPG::GameCore::CharacterDataComponent*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB_2 { static constexpr ::std::uintptr_t rva = 0x22F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB_2; };
    ::System::Void KHGIKBFDLFB_2(::RPG::GameCore::CharacterDataComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJCNOPGPIML_KHGIKBFDLFB_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterDataComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJCNOPGPIML_KHGIKBFDLFB_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBECLDNAPJC = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_KBECLDNAPJC { static constexpr ::std::uintptr_t rva = 0x22F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBECLDNAPJC"; using Fn = Fn_KBECLDNAPJC; };
    ::System::Void KBECLDNAPJC(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJCNOPGPIML_KBECLDNAPJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJCNOPGPIML_KBECLDNAPJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDPGJNMHJAH = ::System::Void (*)(void*, ::RPG::GameCore::AbilityProperty, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_HDPGJNMHJAH { static constexpr ::std::uintptr_t rva = 0x22FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDPGJNMHJAH"; using Fn = Fn_HDPGJNMHJAH; };
    ::System::Void HDPGJNMHJAH(::RPG::GameCore::AbilityProperty a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJCNOPGPIML_HDPGJNMHJAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AbilityProperty, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJCNOPGPIML_HDPGJNMHJAH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CLEIBFKCDIE = ::System::Void (*)(void*, ::RPG::GameCore::AbilityProperty, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_CLEIBFKCDIE { static constexpr ::std::uintptr_t rva = 0x22FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLEIBFKCDIE"; using Fn = Fn_CLEIBFKCDIE; };
    ::System::Void CLEIBFKCDIE(::RPG::GameCore::AbilityProperty a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJCNOPGPIML_CLEIBFKCDIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AbilityProperty, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJCNOPGPIML_CLEIBFKCDIE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HNIFFNGPIHJ = ::RPG::GameCore::ActionDelayChangeTypeMask (*)(void*, ::RPG::GameCore::ActionDelayPreshowConfig*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HNIFFNGPIHJ { static constexpr ::std::uintptr_t rva = 0x22FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNIFFNGPIHJ"; using Fn = Fn_HNIFFNGPIHJ; };
    ::RPG::GameCore::ActionDelayChangeTypeMask HNIFFNGPIHJ(::RPG::GameCore::ActionDelayPreshowConfig* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJCNOPGPIML_HNIFFNGPIHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActionDelayChangeTypeMask (*)(void*, ::RPG::GameCore::ActionDelayPreshowConfig*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJCNOPGPIML_HNIFFNGPIHJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AILOBLEIIAG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AILOBLEIIAG { static constexpr ::std::uintptr_t rva = 0x22FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AILOBLEIIAG"; using Fn = Fn_AILOBLEIIAG; };
    ::System::Void AILOBLEIIAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJCNOPGPIML_AILOBLEIIAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJCNOPGPIML_AILOBLEIIAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJCNOPGPIML) == 0x90, "BJCNOPGPIML size mismatch");
static_assert(offsetof(BJCNOPGPIML, BBFHOCJBANF) == 0x0, "BJCNOPGPIML.BBFHOCJBANF offset mismatch");
static_assert(offsetof(BJCNOPGPIML, JOPOPHGFFOH) == 0x8, "BJCNOPGPIML.JOPOPHGFFOH offset mismatch");
static_assert(offsetof(BJCNOPGPIML, CPANPFMHGGC) == 0xC, "BJCNOPGPIML.CPANPFMHGGC offset mismatch");
static_assert(offsetof(BJCNOPGPIML, CLJPKHNNCIC) == 0x10, "BJCNOPGPIML.CLJPKHNNCIC offset mismatch");
static_assert(offsetof(BJCNOPGPIML, BEGKIKOGEOD) == 0x14, "BJCNOPGPIML.BEGKIKOGEOD offset mismatch");
static_assert(offsetof(BJCNOPGPIML, ACONGCKJHHK) == 0x18, "BJCNOPGPIML.ACONGCKJHHK offset mismatch");
static_assert(offsetof(BJCNOPGPIML, PHEJKKEMLBN) == 0x20, "BJCNOPGPIML.PHEJKKEMLBN offset mismatch");
static_assert(offsetof(BJCNOPGPIML, ILPIHPMBEFP) == 0x28, "BJCNOPGPIML.ILPIHPMBEFP offset mismatch");
static_assert(offsetof(BJCNOPGPIML, HPCHCEFOKJB) == 0x30, "BJCNOPGPIML.HPCHCEFOKJB offset mismatch");
static_assert(offsetof(BJCNOPGPIML, NAOCOCNDABE) == 0x38, "BJCNOPGPIML.NAOCOCNDABE offset mismatch");
static_assert(offsetof(BJCNOPGPIML, CIEIMABNDPI) == 0x40, "BJCNOPGPIML.CIEIMABNDPI offset mismatch");
static_assert(offsetof(BJCNOPGPIML, CDDCDOMMNDH) == 0x48, "BJCNOPGPIML.CDDCDOMMNDH offset mismatch");
UNITYSDK_DIAG_POP
