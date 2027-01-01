#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillDamageRange.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define PMOFCNKNJCA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3B41F0)
#define PMOFCNKNJCA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3B3FB0)

namespace offsets {
struct PMOFCNKNJCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13500u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PIBDDOGGDKL = 0x10u;
    static constexpr ::std::size_t kField_ABINBKACLJK = 0x18u;
    static constexpr ::std::size_t kField_PAIECOBACKB = 0x20u;
    static constexpr ::std::size_t kField_HJNEHAAIIGI = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3B41F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3B3FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMOFCNKNJCA_TypeDefinitionIndex = 13500u;
#pragma pack(push, 1)
class PMOFCNKNJCA : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint PIBDDOGGDKL; // 0x10
    ::RPG::GameCore::FixPoint ABINBKACLJK; // 0x18
    ::RPG::GameCore::AttackDamageType PAIECOBACKB; // 0x20
    ::RPG::GameCore::SkillDamageRange HJNEHAAIIGI; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3B41F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOFCNKNJCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOFCNKNJCA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PMOFCNKNJCA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3B3FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PMOFCNKNJCA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOFCNKNJCA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PMOFCNKNJCA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOFCNKNJCA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMOFCNKNJCA) == 0x28, "PMOFCNKNJCA size mismatch");
static_assert(offsetof(PMOFCNKNJCA, PIBDDOGGDKL) == 0x10, "PMOFCNKNJCA.PIBDDOGGDKL offset mismatch");
static_assert(offsetof(PMOFCNKNJCA, ABINBKACLJK) == 0x18, "PMOFCNKNJCA.ABINBKACLJK offset mismatch");
static_assert(offsetof(PMOFCNKNJCA, PAIECOBACKB) == 0x20, "PMOFCNKNJCA.PAIECOBACKB offset mismatch");
static_assert(offsetof(PMOFCNKNJCA, HJNEHAAIIGI) == 0x24, "PMOFCNKNJCA.HJNEHAAIIGI offset mismatch");
UNITYSDK_DIAG_POP
