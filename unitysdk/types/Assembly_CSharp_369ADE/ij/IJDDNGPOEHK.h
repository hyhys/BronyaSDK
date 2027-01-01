#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterHUDType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterSomatoType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/cr/CrosshairLayoutType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/cr/CrosshairType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/ResilienceEnum.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sp/SpecialSkillButtonGroupType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define IJDDNGPOEHK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBDEA530)
#define IJDDNGPOEHK_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x111A0)
#define IJDDNGPOEHK_FLAJHDIKMII_OFFSET UNITYSDK_OFFSET(0x111B0)
#define IJDDNGPOEHK_JGDFDOOGAOP_OFFSET UNITYSDK_OFFSET(0x11270)

namespace offsets {
struct IJDDNGPOEHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59271u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MFMEANEANHD = 0x0u;
    static constexpr ::std::size_t kField_IGGMLDDDBNH = 0x4u;
    static constexpr ::std::size_t kField_LHMHCFLAHFE = 0x10u;
    static constexpr ::std::size_t kField_FODJBMIDEIN = 0x18u;
    static constexpr ::std::size_t kField_BKNFNKPDNPP = 0x20u;
    static constexpr ::std::size_t kField_JNAGOECIKPA = 0x28u;
    static constexpr ::std::size_t kField_NCDLJACPCHF = 0x30u;
    static constexpr ::std::size_t kField_JPHDDEFGPFF = 0x38u;
    static constexpr ::std::size_t kField_CJGPKMIFMDK = 0x40u;
    static constexpr ::std::size_t kField_JBGDOLEAOHK = 0x48u;
    static constexpr ::std::size_t kField_HBPAFDLOKHP = 0x50u;
    static constexpr ::std::size_t kField_IJLGCECKGFP = 0x60u;
    static constexpr ::std::size_t kField_EKCPEOEBIMN = 0x68u;
    static constexpr ::std::size_t kField_OOEJIDFLLIL = 0x6Cu;
    static constexpr ::std::size_t kField_CPEDPDIMAOL = 0x70u;
    static constexpr ::std::size_t kField_DHEAFOAIBLN = 0x74u;
    static constexpr ::std::size_t kField_KLPPIOJNDHL = 0x78u;
    static constexpr ::std::size_t kField_CCMLOLKKDLJ = 0x7Cu;
    static constexpr ::std::size_t kField_HLKALNJLEIE = 0x80u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBDEA530u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x111A0u;
    static constexpr ::std::uintptr_t kRva_FLAJHDIKMII = 0x111B0u;
    static constexpr ::std::uintptr_t kRva_JGDFDOOGAOP = 0x11270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJDDNGPOEHK_TypeDefinitionIndex = 59271u;
#pragma pack(push, 1)
struct IJDDNGPOEHK {
    ::RPG::GameCore::ResilienceEnum MFMEANEANHD; // 0x0
    ::RPG::MVector3 IGGMLDDDBNH; // 0x4
    ::RPG::GameCore::LocationConfig* LHMHCFLAHFE; // 0x10
    ::System::Single FODJBMIDEIN; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::HitBoxConfig* BKNFNKPDNPP; // 0x20
    ::Il2CppArray<::System::String*>* JNAGOECIKPA; // 0x28
    ::System::String* NCDLJACPCHF; // 0x30
    ::RPG::GameCore::CharacterSomatoType JPHDDEFGPFF; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppArray<::RPG::GameCore::EffectAdaptionConfig*>* CJGPKMIFMDK; // 0x40
    ::System::String* JBGDOLEAOHK; // 0x48
    ::RPG::MVector3 HBPAFDLOKHP; // 0x50
    ::std::uint8_t _pad_0x5C[0x4];
    ::System::String* IJLGCECKGFP; // 0x60
    ::System::Single EKCPEOEBIMN; // 0x68
    ::System::Int32 OOEJIDFLLIL; // 0x6C
    ::RPG::GameCore::CrosshairType CPEDPDIMAOL; // 0x70
    ::RPG::GameCore::CrosshairLayoutType DHEAFOAIBLN; // 0x74
    ::RPG::GameCore::CrosshairType KLPPIOJNDHL; // 0x78
    ::RPG::GameCore::SpecialSkillButtonGroupType CCMLOLKKDLJ; // 0x7C
    ::RPG::GameCore::CharacterHUDType HLKALNJLEIE; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::IJDDNGPOEHK (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBDEA530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::IJDDNGPOEHK BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDDNGPOEHK_BPLPBPMEODA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IJDDNGPOEHK (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDDNGPOEHK_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x111A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDDNGPOEHK_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDDNGPOEHK_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLAJHDIKMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FLAJHDIKMII { static constexpr ::std::uintptr_t rva = 0x111B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLAJHDIKMII"; using Fn = Fn_FLAJHDIKMII; };
    ::System::Void FLAJHDIKMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDDNGPOEHK_FLAJHDIKMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDDNGPOEHK_FLAJHDIKMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JGDFDOOGAOP = ::System::Void (*)(void*, ::IJDDNGPOEHK, const ::MethodInfo*);
    struct Hook_JGDFDOOGAOP { static constexpr ::std::uintptr_t rva = 0x11270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGDFDOOGAOP"; using Fn = Fn_JGDFDOOGAOP; };
    ::System::Void JGDFDOOGAOP(::IJDDNGPOEHK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDDNGPOEHK_JGDFDOOGAOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJDDNGPOEHK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDDNGPOEHK_JGDFDOOGAOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJDDNGPOEHK) == 0x88, "IJDDNGPOEHK size mismatch");
static_assert(offsetof(IJDDNGPOEHK, MFMEANEANHD) == 0x0, "IJDDNGPOEHK.MFMEANEANHD offset mismatch");
static_assert(offsetof(IJDDNGPOEHK, IGGMLDDDBNH) == 0x4, "IJDDNGPOEHK.IGGMLDDDBNH offset mismatch");
static_assert(offsetof(IJDDNGPOEHK, LHMHCFLAHFE) == 0x10, "IJDDNGPOEHK.LHMHCFLAHFE offset mismatch");
static_assert(offsetof(IJDDNGPOEHK, FODJBMIDEIN) == 0x18, "IJDDNGPOEHK.FODJBMIDEIN offset mismatch");
static_assert(offsetof(IJDDNGPOEHK, BKNFNKPDNPP) == 0x20, "IJDDNGPOEHK.BKNFNKPDNPP offset mismatch");
static_assert(offsetof(IJDDNGPOEHK, JNAGOECIKPA) == 0x28, "IJDDNGPOEHK.JNAGOECIKPA offset mismatch");
static_assert(offsetof(IJDDNGPOEHK, NCDLJACPCHF) == 0x30, "IJDDNGPOEHK.NCDLJACPCHF offset mismatch");
static_assert(offsetof(IJDDNGPOEHK, JPHDDEFGPFF) == 0x38, "IJDDNGPOEHK.JPHDDEFGPFF offset mismatch");
static_assert(offsetof(IJDDNGPOEHK, CJGPKMIFMDK) == 0x40, "IJDDNGPOEHK.CJGPKMIFMDK offset mismatch");
static_assert(offsetof(IJDDNGPOEHK, JBGDOLEAOHK) == 0x48, "IJDDNGPOEHK.JBGDOLEAOHK offset mismatch");
static_assert(offsetof(IJDDNGPOEHK, HBPAFDLOKHP) == 0x50, "IJDDNGPOEHK.HBPAFDLOKHP offset mismatch");
static_assert(offsetof(IJDDNGPOEHK, IJLGCECKGFP) == 0x60, "IJDDNGPOEHK.IJLGCECKGFP offset mismatch");
static_assert(offsetof(IJDDNGPOEHK, EKCPEOEBIMN) == 0x68, "IJDDNGPOEHK.EKCPEOEBIMN offset mismatch");
static_assert(offsetof(IJDDNGPOEHK, OOEJIDFLLIL) == 0x6C, "IJDDNGPOEHK.OOEJIDFLLIL offset mismatch");
static_assert(offsetof(IJDDNGPOEHK, CPEDPDIMAOL) == 0x70, "IJDDNGPOEHK.CPEDPDIMAOL offset mismatch");
static_assert(offsetof(IJDDNGPOEHK, DHEAFOAIBLN) == 0x74, "IJDDNGPOEHK.DHEAFOAIBLN offset mismatch");
static_assert(offsetof(IJDDNGPOEHK, KLPPIOJNDHL) == 0x78, "IJDDNGPOEHK.KLPPIOJNDHL offset mismatch");
static_assert(offsetof(IJDDNGPOEHK, CCMLOLKKDLJ) == 0x7C, "IJDDNGPOEHK.CCMLOLKKDLJ offset mismatch");
static_assert(offsetof(IJDDNGPOEHK, HLKALNJLEIE) == 0x80, "IJDDNGPOEHK.HLKALNJLEIE offset mismatch");
UNITYSDK_DIAG_POP
