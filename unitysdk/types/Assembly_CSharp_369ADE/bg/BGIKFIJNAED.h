#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ControlSkillType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillButtonAdditionalStatusType.h"

#define BGIKFIJNAED_CTOR_OFFSET UNITYSDK_OFFSET(0xC224560)

namespace offsets {
struct BGIKFIJNAED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75111u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PODFJDMHFMK = 0x10u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x18u;
    static constexpr ::std::size_t kField_BDACPPLKLGL = 0x20u;
    static constexpr ::std::size_t kField_CAGCHKJHMPD = 0x28u;
    static constexpr ::std::size_t kField_CCAOGMEFNLB = 0x2Cu;
    static constexpr ::std::size_t kField_PGOHOFMMIAJ = 0x30u;
    static constexpr ::std::size_t kField_GFNJJEFJKPD = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC224560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGIKFIJNAED_TypeDefinitionIndex = 75111u;
#pragma pack(push, 1)
class BGIKFIJNAED : public ::Il2CppObject {
public:
    ::System::String* PODFJDMHFMK; // 0x10
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x18
    ::System::String* BDACPPLKLGL; // 0x20
    ::System::Boolean CAGCHKJHMPD; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single CCAOGMEFNLB; // 0x2C
    ::RPG::GameCore::SkillButtonAdditionalStatusType PGOHOFMMIAJ; // 0x30
    ::RPG::GameCore::ControlSkillType GFNJJEFJKPD; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC224560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGIKFIJNAED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGIKFIJNAED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGIKFIJNAED) == 0x38, "BGIKFIJNAED size mismatch");
static_assert(offsetof(BGIKFIJNAED, PODFJDMHFMK) == 0x10, "BGIKFIJNAED.PODFJDMHFMK offset mismatch");
static_assert(offsetof(BGIKFIJNAED, GGKGFABFGFE) == 0x18, "BGIKFIJNAED.GGKGFABFGFE offset mismatch");
static_assert(offsetof(BGIKFIJNAED, BDACPPLKLGL) == 0x20, "BGIKFIJNAED.BDACPPLKLGL offset mismatch");
static_assert(offsetof(BGIKFIJNAED, CAGCHKJHMPD) == 0x28, "BGIKFIJNAED.CAGCHKJHMPD offset mismatch");
static_assert(offsetof(BGIKFIJNAED, CCAOGMEFNLB) == 0x2C, "BGIKFIJNAED.CCAOGMEFNLB offset mismatch");
static_assert(offsetof(BGIKFIJNAED, PGOHOFMMIAJ) == 0x30, "BGIKFIJNAED.PGOHOFMMIAJ offset mismatch");
static_assert(offsetof(BGIKFIJNAED, GFNJJEFJKPD) == 0x34, "BGIKFIJNAED.GFNJJEFJKPD offset mismatch");
UNITYSDK_DIAG_POP
