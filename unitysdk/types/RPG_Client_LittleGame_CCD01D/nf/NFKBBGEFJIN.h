#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NFKBBGEFJIN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E96AA70)

namespace offsets {
struct NFKBBGEFJIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44526u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PCGAIGOMGIO = 0x10u;
    static constexpr ::std::size_t kField_LGGPNNPLNOC = 0x18u;
    static constexpr ::std::size_t kField_EJJAEHFKNNB = 0x20u;
    static constexpr ::std::size_t kField_OLJCAJMFJPO = 0x28u;
    static constexpr ::std::size_t kField_NKKFGFJMEHI = 0x30u;
    static constexpr ::std::size_t kField_NOBKIJGHIMK = 0x38u;
    static constexpr ::std::size_t kField_MJBHFOBEMIO = 0x40u;
    static constexpr ::std::size_t kField_MJDLKHPMMNN = 0x48u;
    static constexpr ::std::size_t kField_CDMDPMAOKDG = 0x50u;
    static constexpr ::std::size_t kField_HLMEFBDFACF = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E96AA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFKBBGEFJIN_TypeDefinitionIndex = 44526u;
#pragma pack(push, 1)
class NFKBBGEFJIN : public ::Il2CppObject {
public:
    ::CNCNFGFMKLN* PCGAIGOMGIO; // 0x10
    ::CNCNFGFMKLN* LGGPNNPLNOC; // 0x18
    ::CNCNFGFMKLN* EJJAEHFKNNB; // 0x20
    ::Il2CppArray<::RPG::GameCore::RoadRashGameModifierConfig*>* OLJCAJMFJPO; // 0x28
    ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* NKKFGFJMEHI; // 0x30
    ::CNCNFGFMKLN* NOBKIJGHIMK; // 0x38
    ::CNCNFGFMKLN* MJBHFOBEMIO; // 0x40
    ::CNCNFGFMKLN* MJDLKHPMMNN; // 0x48
    ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* CDMDPMAOKDG; // 0x50
    ::CNCNFGFMKLN* HLMEFBDFACF; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E96AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFKBBGEFJIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFKBBGEFJIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFKBBGEFJIN) == 0x60, "NFKBBGEFJIN size mismatch");
static_assert(offsetof(NFKBBGEFJIN, PCGAIGOMGIO) == 0x10, "NFKBBGEFJIN.PCGAIGOMGIO offset mismatch");
static_assert(offsetof(NFKBBGEFJIN, LGGPNNPLNOC) == 0x18, "NFKBBGEFJIN.LGGPNNPLNOC offset mismatch");
static_assert(offsetof(NFKBBGEFJIN, EJJAEHFKNNB) == 0x20, "NFKBBGEFJIN.EJJAEHFKNNB offset mismatch");
static_assert(offsetof(NFKBBGEFJIN, OLJCAJMFJPO) == 0x28, "NFKBBGEFJIN.OLJCAJMFJPO offset mismatch");
static_assert(offsetof(NFKBBGEFJIN, NKKFGFJMEHI) == 0x30, "NFKBBGEFJIN.NKKFGFJMEHI offset mismatch");
static_assert(offsetof(NFKBBGEFJIN, NOBKIJGHIMK) == 0x38, "NFKBBGEFJIN.NOBKIJGHIMK offset mismatch");
static_assert(offsetof(NFKBBGEFJIN, MJBHFOBEMIO) == 0x40, "NFKBBGEFJIN.MJBHFOBEMIO offset mismatch");
static_assert(offsetof(NFKBBGEFJIN, MJDLKHPMMNN) == 0x48, "NFKBBGEFJIN.MJDLKHPMMNN offset mismatch");
static_assert(offsetof(NFKBBGEFJIN, CDMDPMAOKDG) == 0x50, "NFKBBGEFJIN.CDMDPMAOKDG offset mismatch");
static_assert(offsetof(NFKBBGEFJIN, HLMEFBDFACF) == 0x58, "NFKBBGEFJIN.HLMEFBDFACF offset mismatch");
UNITYSDK_DIAG_POP
