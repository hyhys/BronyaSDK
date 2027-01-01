#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define PBHHDCBLNGK_ABBKNAHINIG_OFFSET UNITYSDK_OFFSET(0xD101780)
#define PBHHDCBLNGK_JMPDCKBCPND_OFFSET UNITYSDK_OFFSET(0xD101B50)

namespace offsets {
struct PBHHDCBLNGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56651u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ABBKNAHINIG = 0xD101780u;
    static constexpr ::std::uintptr_t kRva_JMPDCKBCPND = 0xD101B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBHHDCBLNGK_TypeDefinitionIndex = 56651u;
#pragma pack(push, 1)
class PBHHDCBLNGK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ABBKNAHINIG = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAISourceWeaknessCompare*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ABBKNAHINIG { static constexpr ::std::uintptr_t rva = 0xD101780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABBKNAHINIG"; using Fn = Fn_ABBKNAHINIG; };
    static ::RPG::GameCore::FixPoint ABBKNAHINIG(::RPG::GameCore::ComplexSkillAISourceWeaknessCompare* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBHHDCBLNGK_ABBKNAHINIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAISourceWeaknessCompare*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBHHDCBLNGK_ABBKNAHINIG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JMPDCKBCPND = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAISourceWeaknessCompare*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JMPDCKBCPND { static constexpr ::std::uintptr_t rva = 0xD101B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMPDCKBCPND"; using Fn = Fn_JMPDCKBCPND; };
    static ::RPG::GameCore::FixPoint JMPDCKBCPND(::RPG::GameCore::ComplexSkillAISourceWeaknessCompare* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBHHDCBLNGK_JMPDCKBCPND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAISourceWeaknessCompare*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBHHDCBLNGK_JMPDCKBCPND_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBHHDCBLNGK) == 0x10, "PBHHDCBLNGK size mismatch");
UNITYSDK_DIAG_POP
