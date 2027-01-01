#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bg/BGABPOKKOGD.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIFloatingTextType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/da/DamateTextFontStyle.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ui/UIDamageTextType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NCCLPHOILBE_BNAIFKODCNO_BHBHABIGGDI_OFFSET UNITYSDK_OFFSET(0x27ED0)
#define NCCLPHOILBE_BNAIFKODCNO_IBAMHNHGNCB_OFFSET UNITYSDK_OFFSET(0x27F30)

namespace offsets {
struct NCCLPHOILBE__BNAIFKODCNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74792u;
    static constexpr ::std::size_t kSize = 0x168u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x0u;
    static constexpr ::std::size_t kField_GAFENHHEBPG = 0x4u;
    static constexpr ::std::size_t kField_HKGPLKJOCDH = 0x8u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x10u;
    static constexpr ::std::size_t kField_IMKHIDEBGEB = 0x18u;
    static constexpr ::std::size_t kField_JMNJKGNBNJN = 0x20u;
    static constexpr ::std::size_t kField_MCAFCOEAPAB = 0x28u;
    static constexpr ::std::size_t kField_CLABKMPLKGB = 0x140u;
    static constexpr ::std::size_t kField_BFLJGKBPMGE = 0x150u;
    static constexpr ::std::size_t kField_JFMKCFHNFDF = 0x160u;
    static constexpr ::std::uintptr_t kRva_BHBHABIGGDI = 0x27ED0u;
    static constexpr ::std::uintptr_t kRva_IBAMHNHGNCB = 0x27F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCCLPHOILBE__BNAIFKODCNO_TypeDefinitionIndex = 74792u;
#pragma pack(push, 1)
struct NCCLPHOILBE__BNAIFKODCNO {
    ::RPG::GameCore::UIDamageTextType GMPGDEINODK; // 0x0
    ::System::Single GAFENHHEBPG; // 0x4
    ::System::Single HKGPLKJOCDH; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x10
    ::RPG::GameCore::FixPoint IMKHIDEBGEB; // 0x18
    ::RPG::Client::UIFloatingTextType JMNJKGNBNJN; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::std::uint8_t MCAFCOEAPAB[0x118]; // 0x28 (opaque: CHMCAGBDPJH)
    ::UnityEngine::Vector3 CLABKMPLKGB; // 0x140
    ::std::uint8_t _pad_0x14C[0x4];
    ::RPG::Client::TextID BFLJGKBPMGE; // 0x150
    ::RPG::GameCore::DamateTextFontStyle JFMKCFHNFDF; // 0x160
    ::std::uint8_t _tail_pad_0x164[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BHBHABIGGDI = ::RPG::GameCore::TeamType (*)(void*, const ::MethodInfo*);
    struct Hook_BHBHABIGGDI { static constexpr ::std::uintptr_t rva = 0x27ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHBHABIGGDI"; using Fn = Fn_BHBHABIGGDI; };
    ::RPG::GameCore::TeamType BHBHABIGGDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCCLPHOILBE_BNAIFKODCNO_BHBHABIGGDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TeamType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCCLPHOILBE_BNAIFKODCNO_BHBHABIGGDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IBAMHNHGNCB = ::BGABPOKKOGD (*)(void*, const ::MethodInfo*);
    struct Hook_IBAMHNHGNCB { static constexpr ::std::uintptr_t rva = 0x27F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBAMHNHGNCB"; using Fn = Fn_IBAMHNHGNCB; };
    ::BGABPOKKOGD IBAMHNHGNCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCCLPHOILBE_BNAIFKODCNO_IBAMHNHGNCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BGABPOKKOGD (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCCLPHOILBE_BNAIFKODCNO_IBAMHNHGNCB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCCLPHOILBE__BNAIFKODCNO) == 0x168, "NCCLPHOILBE__BNAIFKODCNO size mismatch");
static_assert(offsetof(NCCLPHOILBE__BNAIFKODCNO, GMPGDEINODK) == 0x0, "NCCLPHOILBE__BNAIFKODCNO.GMPGDEINODK offset mismatch");
static_assert(offsetof(NCCLPHOILBE__BNAIFKODCNO, GAFENHHEBPG) == 0x4, "NCCLPHOILBE__BNAIFKODCNO.GAFENHHEBPG offset mismatch");
static_assert(offsetof(NCCLPHOILBE__BNAIFKODCNO, HKGPLKJOCDH) == 0x8, "NCCLPHOILBE__BNAIFKODCNO.HKGPLKJOCDH offset mismatch");
static_assert(offsetof(NCCLPHOILBE__BNAIFKODCNO, MCLLALGABAB) == 0x10, "NCCLPHOILBE__BNAIFKODCNO.MCLLALGABAB offset mismatch");
static_assert(offsetof(NCCLPHOILBE__BNAIFKODCNO, IMKHIDEBGEB) == 0x18, "NCCLPHOILBE__BNAIFKODCNO.IMKHIDEBGEB offset mismatch");
static_assert(offsetof(NCCLPHOILBE__BNAIFKODCNO, JMNJKGNBNJN) == 0x20, "NCCLPHOILBE__BNAIFKODCNO.JMNJKGNBNJN offset mismatch");
static_assert(offsetof(NCCLPHOILBE__BNAIFKODCNO, MCAFCOEAPAB) == 0x28, "NCCLPHOILBE__BNAIFKODCNO.MCAFCOEAPAB offset mismatch");
static_assert(offsetof(NCCLPHOILBE__BNAIFKODCNO, CLABKMPLKGB) == 0x140, "NCCLPHOILBE__BNAIFKODCNO.CLABKMPLKGB offset mismatch");
static_assert(offsetof(NCCLPHOILBE__BNAIFKODCNO, BFLJGKBPMGE) == 0x150, "NCCLPHOILBE__BNAIFKODCNO.BFLJGKBPMGE offset mismatch");
static_assert(offsetof(NCCLPHOILBE__BNAIFKODCNO, JFMKCFHNFDF) == 0x160, "NCCLPHOILBE__BNAIFKODCNO.JFMKCFHNFDF offset mismatch");
UNITYSDK_DIAG_POP
