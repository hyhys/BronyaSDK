#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KFPLECNMLNF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6D41F0)

namespace offsets {
struct KFPLECNMLNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37988u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOJDGDAJHBF = 0x10u;
    static constexpr ::std::size_t kField_DBNHCIFEHGD = 0x18u;
    static constexpr ::std::size_t kField_PMKGFOMHPOD = 0x20u;
    static constexpr ::std::size_t kField_DFCJJBJGCAL = 0x28u;
    static constexpr ::std::size_t kField_APOJICIKJPF = 0x30u;
    static constexpr ::std::size_t kField_JFICKDBIECD = 0x38u;
    static constexpr ::std::size_t kField_NBNGFFPLGAF = 0x3Cu;
    static constexpr ::std::size_t kField_IDFGNIJBMPB = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6D41F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFPLECNMLNF_TypeDefinitionIndex = 37988u;
#pragma pack(push, 1)
class KFPLECNMLNF : public ::Il2CppObject {
public:
    ::RPG::GameCore::DiceCombatWeatherSkillConfig* DOJDGDAJHBF; // 0x10
    ::RPG::GameCore::ActivityDiceCombatAIGroupRow* DBNHCIFEHGD; // 0x18
    ::RPG::GameCore::DiceCombatSkillConfig* PMKGFOMHPOD; // 0x20
    ::RPG::GameCore::ActivityDiceCombatSpecialRuleRow* DFCJJBJGCAL; // 0x28
    ::EPOFOGGGMEH* APOJICIKJPF; // 0x30
    ::System::Int32 JFICKDBIECD; // 0x38
    ::System::Int32 NBNGFFPLGAF; // 0x3C
    ::System::Boolean IDFGNIJBMPB; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6D41F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFPLECNMLNF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFPLECNMLNF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFPLECNMLNF) == 0x48, "KFPLECNMLNF size mismatch");
static_assert(offsetof(KFPLECNMLNF, DOJDGDAJHBF) == 0x10, "KFPLECNMLNF.DOJDGDAJHBF offset mismatch");
static_assert(offsetof(KFPLECNMLNF, DBNHCIFEHGD) == 0x18, "KFPLECNMLNF.DBNHCIFEHGD offset mismatch");
static_assert(offsetof(KFPLECNMLNF, PMKGFOMHPOD) == 0x20, "KFPLECNMLNF.PMKGFOMHPOD offset mismatch");
static_assert(offsetof(KFPLECNMLNF, DFCJJBJGCAL) == 0x28, "KFPLECNMLNF.DFCJJBJGCAL offset mismatch");
static_assert(offsetof(KFPLECNMLNF, APOJICIKJPF) == 0x30, "KFPLECNMLNF.APOJICIKJPF offset mismatch");
static_assert(offsetof(KFPLECNMLNF, JFICKDBIECD) == 0x38, "KFPLECNMLNF.JFICKDBIECD offset mismatch");
static_assert(offsetof(KFPLECNMLNF, NBNGFFPLGAF) == 0x3C, "KFPLECNMLNF.NBNGFFPLGAF offset mismatch");
static_assert(offsetof(KFPLECNMLNF, IDFGNIJBMPB) == 0x40, "KFPLECNMLNF.IDFGNIJBMPB offset mismatch");
UNITYSDK_DIAG_POP
