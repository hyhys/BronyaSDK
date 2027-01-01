#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hl/HLHIKGINAHB.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/wa/WaveMonsterTiming.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define JCAIDCKHNEH_CTOR_OFFSET UNITYSDK_OFFSET(0xBF8D750)

namespace offsets {
struct JCAIDCKHNEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59998u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGNHFJHBPIM = 0x78u;
    static constexpr ::std::size_t kField_IHOHAHDDMLK = 0x80u;
    static constexpr ::std::size_t kField_IHNJNKIPBJH = 0x88u;
    static constexpr ::std::size_t kField_GOLGCBPFFAM = 0x90u;
    static constexpr ::std::size_t kField_PCJLPCJNNHL = 0x98u;
    static constexpr ::std::size_t kField_HIOJGGBEPPI = 0xA0u;
    static constexpr ::std::size_t kField_MDAIMLBJFAD = 0xB0u;
    static constexpr ::std::size_t kField_DOHFIEBOJIJ = 0xC0u;
    static constexpr ::std::size_t kField_JGAKLKBOPEG = 0xC4u;
    static constexpr ::std::size_t kField_HDKIBCJDINJ = 0xC8u;
    static constexpr ::std::size_t kField_LLJGKHNLGCK = 0xCCu;
    static constexpr ::std::size_t kField_NHPMMJEMAHJ = 0xD0u;
    static constexpr ::std::size_t kField_MCCIKOBOIEM = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF8D750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCAIDCKHNEH_TypeDefinitionIndex = 59998u;
#pragma pack(push, 1)
class JCAIDCKHNEH : public ::HLHIKGINAHB {
public:
    ::LDMKDNCFGKL* FGNHFJHBPIM; // 0x78
    ::RPG::GameCore::GameEntity* IHOHAHDDMLK; // 0x80
    ::CHHGFHIPHAE* IHNJNKIPBJH; // 0x88
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* GOLGCBPFFAM; // 0x90
    ::RPG::GameCore::GameEntity* PCJLPCJNNHL; // 0x98
    ::std::uint8_t HIOJGGBEPPI[0x10]; // 0xA0 (opaque: System.Nullable<RPG.GameCore.FixPoint>)
    ::std::uint8_t MDAIMLBJFAD[0x10]; // 0xB0 (opaque: System.Nullable<RPG.GameCore.FixPoint>)
    ::System::UInt32 DOHFIEBOJIJ; // 0xC0
    ::RPG::GameCore::WaveMonsterTiming JGAKLKBOPEG; // 0xC4
    ::System::Single HDKIBCJDINJ; // 0xC8
    ::System::Int32 LLJGKHNLGCK; // 0xCC
    ::RPG::GameCore::FixPoint NHPMMJEMAHJ; // 0xD0
    ::RPG::GameCore::FixPoint MCCIKOBOIEM; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF8D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCAIDCKHNEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCAIDCKHNEH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCAIDCKHNEH) == 0xE0, "JCAIDCKHNEH size mismatch");
static_assert(offsetof(JCAIDCKHNEH, FGNHFJHBPIM) == 0x78, "JCAIDCKHNEH.FGNHFJHBPIM offset mismatch");
static_assert(offsetof(JCAIDCKHNEH, IHOHAHDDMLK) == 0x80, "JCAIDCKHNEH.IHOHAHDDMLK offset mismatch");
static_assert(offsetof(JCAIDCKHNEH, IHNJNKIPBJH) == 0x88, "JCAIDCKHNEH.IHNJNKIPBJH offset mismatch");
static_assert(offsetof(JCAIDCKHNEH, GOLGCBPFFAM) == 0x90, "JCAIDCKHNEH.GOLGCBPFFAM offset mismatch");
static_assert(offsetof(JCAIDCKHNEH, PCJLPCJNNHL) == 0x98, "JCAIDCKHNEH.PCJLPCJNNHL offset mismatch");
static_assert(offsetof(JCAIDCKHNEH, HIOJGGBEPPI) == 0xA0, "JCAIDCKHNEH.HIOJGGBEPPI offset mismatch");
static_assert(offsetof(JCAIDCKHNEH, MDAIMLBJFAD) == 0xB0, "JCAIDCKHNEH.MDAIMLBJFAD offset mismatch");
static_assert(offsetof(JCAIDCKHNEH, DOHFIEBOJIJ) == 0xC0, "JCAIDCKHNEH.DOHFIEBOJIJ offset mismatch");
static_assert(offsetof(JCAIDCKHNEH, JGAKLKBOPEG) == 0xC4, "JCAIDCKHNEH.JGAKLKBOPEG offset mismatch");
static_assert(offsetof(JCAIDCKHNEH, HDKIBCJDINJ) == 0xC8, "JCAIDCKHNEH.HDKIBCJDINJ offset mismatch");
static_assert(offsetof(JCAIDCKHNEH, LLJGKHNLGCK) == 0xCC, "JCAIDCKHNEH.LLJGKHNLGCK offset mismatch");
static_assert(offsetof(JCAIDCKHNEH, NHPMMJEMAHJ) == 0xD0, "JCAIDCKHNEH.NHPMMJEMAHJ offset mismatch");
static_assert(offsetof(JCAIDCKHNEH, MCCIKOBOIEM) == 0xD8, "JCAIDCKHNEH.MCCIKOBOIEM offset mismatch");
UNITYSDK_DIAG_POP
