#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/he/HealFormulaType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillDamageRange.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define GHPFNOBNMAJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEA8E90)
#define GHPFNOBNMAJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEA8C50)

namespace offsets {
struct GHPFNOBNMAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13501u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HJNEHAAIIGI = 0x10u;
    static constexpr ::std::size_t kField_POAHAIDOOKL = 0x14u;
    static constexpr ::std::size_t kField_PIBDDOGGDKL = 0x18u;
    static constexpr ::std::size_t kField_ABINBKACLJK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEA8E90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEA8C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHPFNOBNMAJ_TypeDefinitionIndex = 13501u;
#pragma pack(push, 1)
class GHPFNOBNMAJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::SkillDamageRange HJNEHAAIIGI; // 0x10
    ::RPG::GameCore::HealFormulaType POAHAIDOOKL; // 0x14
    ::RPG::GameCore::FixPoint PIBDDOGGDKL; // 0x18
    ::RPG::GameCore::FixPoint ABINBKACLJK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEA8E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHPFNOBNMAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHPFNOBNMAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GHPFNOBNMAJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEA8C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GHPFNOBNMAJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHPFNOBNMAJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GHPFNOBNMAJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHPFNOBNMAJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHPFNOBNMAJ) == 0x28, "GHPFNOBNMAJ size mismatch");
static_assert(offsetof(GHPFNOBNMAJ, HJNEHAAIIGI) == 0x10, "GHPFNOBNMAJ.HJNEHAAIIGI offset mismatch");
static_assert(offsetof(GHPFNOBNMAJ, POAHAIDOOKL) == 0x14, "GHPFNOBNMAJ.POAHAIDOOKL offset mismatch");
static_assert(offsetof(GHPFNOBNMAJ, PIBDDOGGDKL) == 0x18, "GHPFNOBNMAJ.PIBDDOGGDKL offset mismatch");
static_assert(offsetof(GHPFNOBNMAJ, ABINBKACLJK) == 0x20, "GHPFNOBNMAJ.ABINBKACLJK offset mismatch");
UNITYSDK_DIAG_POP
