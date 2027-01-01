#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ab/AbilityLinearProperty.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ab/AbilityLinearPropertyWithOverride.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/he/HealFormulaType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define ENLBMCKHJOG_CTOR_OFFSET UNITYSDK_OFFSET(0x16F8BB20)

namespace offsets {
struct ENLBMCKHJOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56143u;
    static constexpr ::std::size_t kSize = 0x148u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x10u;
    static constexpr ::std::size_t kField_CFOAICLAMHO = 0x18u;
    static constexpr ::std::size_t kField_NJKBGEFFIIE = 0x20u;
    static constexpr ::std::size_t kField_PINNPLKBABH = 0x28u;
    static constexpr ::std::size_t kField_BNNONJNHNJC = 0x30u;
    static constexpr ::std::size_t kField_OHGNGNMJCEF = 0x38u;
    static constexpr ::std::size_t kField_LDOFJCKEJHB = 0x40u;
    static constexpr ::std::size_t kField_FMJDPKFGCLP = 0x90u;
    static constexpr ::std::size_t kField_ADMLFGINDGP = 0x98u;
    static constexpr ::std::size_t kField_DIPCHCFIPDB = 0xA0u;
    static constexpr ::std::size_t kField_MIDOEHHGKMN = 0xA8u;
    static constexpr ::std::size_t kField_JALMAHOCDNO = 0xB0u;
    static constexpr ::std::size_t kField_KOEONAHJCOA = 0xB8u;
    static constexpr ::std::size_t kField_NLJKCNHAMDP = 0xC0u;
    static constexpr ::std::size_t kField_IBEHAPHPEBB = 0xC8u;
    static constexpr ::std::size_t kField_IFGMPDAOMIK = 0xD0u;
    static constexpr ::std::size_t kField_NMMOOCJILEC = 0xD8u;
    static constexpr ::std::size_t kField_IBHCHCFKBEP = 0x120u;
    static constexpr ::std::size_t kField_HMCMMAINFDA = 0x124u;
    static constexpr ::std::size_t kField_HOLDMJDNDDK = 0x128u;
    static constexpr ::std::size_t kField_FGBPFGEECBB = 0x130u;
    static constexpr ::std::size_t kField_NBEEPDPFAHG = 0x138u;
    static constexpr ::std::size_t kField_FBIJGGIOLNO = 0x140u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F8BB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENLBMCKHJOG_TypeDefinitionIndex = 56143u;
#pragma pack(push, 1)
class ENLBMCKHJOG : public ::Il2CppObject {
public:
    ::BGMKDGACBNI* MCLLALGABAB; // 0x10
    ::BGMKDGACBNI* CFOAICLAMHO; // 0x18
    ::RPG::GameCore::FixPoint NJKBGEFFIIE; // 0x20
    ::RPG::GameCore::FixPoint PINNPLKBABH; // 0x28
    ::RPG::GameCore::FixPoint BNNONJNHNJC; // 0x30
    ::RPG::GameCore::FixPoint OHGNGNMJCEF; // 0x38
    ::RPG::GameCore::AbilityLinearPropertyWithOverride LDOFJCKEJHB; // 0x40
    ::RPG::GameCore::FixPoint FMJDPKFGCLP; // 0x90
    ::RPG::GameCore::FixPoint ADMLFGINDGP; // 0x98
    ::RPG::GameCore::FixPoint DIPCHCFIPDB; // 0xA0
    ::RPG::GameCore::FixPoint MIDOEHHGKMN; // 0xA8
    ::RPG::GameCore::FixPoint JALMAHOCDNO; // 0xB0
    ::RPG::GameCore::FixPoint KOEONAHJCOA; // 0xB8
    ::RPG::GameCore::FixPoint NLJKCNHAMDP; // 0xC0
    ::RPG::GameCore::FixPoint IBEHAPHPEBB; // 0xC8
    ::RPG::GameCore::FixPoint IFGMPDAOMIK; // 0xD0
    ::RPG::GameCore::AbilityLinearProperty NMMOOCJILEC; // 0xD8
    ::System::Boolean IBHCHCFKBEP; // 0x120
    ::std::uint8_t _pad_0x121[0x3];
    ::RPG::GameCore::HealFormulaType HMCMMAINFDA; // 0x124
    ::RPG::GameCore::FixPoint HOLDMJDNDDK; // 0x128
    ::RPG::GameCore::FixPoint FGBPFGEECBB; // 0x130
    ::RPG::GameCore::FixPoint NBEEPDPFAHG; // 0x138
    ::RPG::GameCore::FixPoint FBIJGGIOLNO; // 0x140
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F8BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENLBMCKHJOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENLBMCKHJOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENLBMCKHJOG) == 0x148, "ENLBMCKHJOG size mismatch");
static_assert(offsetof(ENLBMCKHJOG, MCLLALGABAB) == 0x10, "ENLBMCKHJOG.MCLLALGABAB offset mismatch");
static_assert(offsetof(ENLBMCKHJOG, CFOAICLAMHO) == 0x18, "ENLBMCKHJOG.CFOAICLAMHO offset mismatch");
static_assert(offsetof(ENLBMCKHJOG, NJKBGEFFIIE) == 0x20, "ENLBMCKHJOG.NJKBGEFFIIE offset mismatch");
static_assert(offsetof(ENLBMCKHJOG, PINNPLKBABH) == 0x28, "ENLBMCKHJOG.PINNPLKBABH offset mismatch");
static_assert(offsetof(ENLBMCKHJOG, BNNONJNHNJC) == 0x30, "ENLBMCKHJOG.BNNONJNHNJC offset mismatch");
static_assert(offsetof(ENLBMCKHJOG, OHGNGNMJCEF) == 0x38, "ENLBMCKHJOG.OHGNGNMJCEF offset mismatch");
static_assert(offsetof(ENLBMCKHJOG, LDOFJCKEJHB) == 0x40, "ENLBMCKHJOG.LDOFJCKEJHB offset mismatch");
static_assert(offsetof(ENLBMCKHJOG, FMJDPKFGCLP) == 0x90, "ENLBMCKHJOG.FMJDPKFGCLP offset mismatch");
static_assert(offsetof(ENLBMCKHJOG, ADMLFGINDGP) == 0x98, "ENLBMCKHJOG.ADMLFGINDGP offset mismatch");
static_assert(offsetof(ENLBMCKHJOG, DIPCHCFIPDB) == 0xA0, "ENLBMCKHJOG.DIPCHCFIPDB offset mismatch");
static_assert(offsetof(ENLBMCKHJOG, MIDOEHHGKMN) == 0xA8, "ENLBMCKHJOG.MIDOEHHGKMN offset mismatch");
static_assert(offsetof(ENLBMCKHJOG, JALMAHOCDNO) == 0xB0, "ENLBMCKHJOG.JALMAHOCDNO offset mismatch");
static_assert(offsetof(ENLBMCKHJOG, KOEONAHJCOA) == 0xB8, "ENLBMCKHJOG.KOEONAHJCOA offset mismatch");
static_assert(offsetof(ENLBMCKHJOG, NLJKCNHAMDP) == 0xC0, "ENLBMCKHJOG.NLJKCNHAMDP offset mismatch");
static_assert(offsetof(ENLBMCKHJOG, IBEHAPHPEBB) == 0xC8, "ENLBMCKHJOG.IBEHAPHPEBB offset mismatch");
static_assert(offsetof(ENLBMCKHJOG, IFGMPDAOMIK) == 0xD0, "ENLBMCKHJOG.IFGMPDAOMIK offset mismatch");
static_assert(offsetof(ENLBMCKHJOG, NMMOOCJILEC) == 0xD8, "ENLBMCKHJOG.NMMOOCJILEC offset mismatch");
static_assert(offsetof(ENLBMCKHJOG, IBHCHCFKBEP) == 0x120, "ENLBMCKHJOG.IBHCHCFKBEP offset mismatch");
static_assert(offsetof(ENLBMCKHJOG, HMCMMAINFDA) == 0x124, "ENLBMCKHJOG.HMCMMAINFDA offset mismatch");
static_assert(offsetof(ENLBMCKHJOG, HOLDMJDNDDK) == 0x128, "ENLBMCKHJOG.HOLDMJDNDDK offset mismatch");
static_assert(offsetof(ENLBMCKHJOG, FGBPFGEECBB) == 0x130, "ENLBMCKHJOG.FGBPFGEECBB offset mismatch");
static_assert(offsetof(ENLBMCKHJOG, NBEEPDPFAHG) == 0x138, "ENLBMCKHJOG.NBEEPDPFAHG offset mismatch");
static_assert(offsetof(ENLBMCKHJOG, FBIJGGIOLNO) == 0x140, "ENLBMCKHJOG.FBIJGGIOLNO offset mismatch");
UNITYSDK_DIAG_POP
