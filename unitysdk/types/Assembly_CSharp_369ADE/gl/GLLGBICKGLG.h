#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cu/CustomTeamFormationRefreshReason.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamFormationType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TurnState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vc/VCameraState.h"

#define GLLGBICKGLG_EHFLDBMLBPM_OFFSET UNITYSDK_OFFSET(0x1755B790)
#define GLLGBICKGLG_DPNCMDJEPMJ_OFFSET UNITYSDK_OFFSET(0x307B7D0)

namespace offsets {
struct GLLGBICKGLG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60081u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NFKJAMNLPLO = 0x0u;
    static constexpr ::std::size_t kField_CGBJOAJEMKN = 0x4u;
    static constexpr ::std::size_t kField_PIGMOFHJCOG = 0x8u;
    static constexpr ::std::size_t kField_BCBBPMNBGEI = 0x10u;
    static constexpr ::std::size_t kField_CEODEDALAHK = 0x18u;
    static constexpr ::std::size_t kField_FIOICBCELHD = 0x20u;
    static constexpr ::std::size_t kField_ECDCNLHOLPG = 0x24u;
    static constexpr ::std::uintptr_t kRva_EHFLDBMLBPM = 0x1755B790u;
    static constexpr ::std::uintptr_t kRva_DPNCMDJEPMJ = 0x307B7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLLGBICKGLG_TypeDefinitionIndex = 60081u;
#pragma pack(push, 1)
struct GLLGBICKGLG {
    ::RPG::GameCore::CustomTeamFormationRefreshReason NFKJAMNLPLO; // 0x0
    ::RPG::GameCore::TeamFormationType CGBJOAJEMKN; // 0x4
    ::RPG::GameCore::TurnState PIGMOFHJCOG; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::RPG::GameCore::GameEntity* BCBBPMNBGEI; // 0x10
    ::RPG::GameCore::SkillData* CEODEDALAHK; // 0x18
    ::RPG::GameCore::VCameraState FIOICBCELHD; // 0x20
    ::System::Boolean ECDCNLHOLPG; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EHFLDBMLBPM = ::GLLGBICKGLG (*)(::RPG::GameCore::TeamFormationComponent*, ::RPG::GameCore::CustomTeamFormationRefreshReason, const ::MethodInfo*);
    struct Hook_EHFLDBMLBPM { static constexpr ::std::uintptr_t rva = 0x1755B790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHFLDBMLBPM"; using Fn = Fn_EHFLDBMLBPM; };
    static ::GLLGBICKGLG EHFLDBMLBPM(::RPG::GameCore::TeamFormationComponent* a1, ::RPG::GameCore::CustomTeamFormationRefreshReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLLGBICKGLG_EHFLDBMLBPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GLLGBICKGLG (*)(::RPG::GameCore::TeamFormationComponent*, ::RPG::GameCore::CustomTeamFormationRefreshReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLLGBICKGLG_EHFLDBMLBPM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DPNCMDJEPMJ = ::System::Void (*)(void*, ::RPG::GameCore::TeamFormationComponent*, ::RPG::GameCore::CustomTeamFormationRefreshReason, const ::MethodInfo*);
    struct Hook_DPNCMDJEPMJ { static constexpr ::std::uintptr_t rva = 0x307B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPNCMDJEPMJ"; using Fn = Fn_DPNCMDJEPMJ; };
    ::System::Void DPNCMDJEPMJ(::RPG::GameCore::TeamFormationComponent* a1, ::RPG::GameCore::CustomTeamFormationRefreshReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLLGBICKGLG_DPNCMDJEPMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TeamFormationComponent*, ::RPG::GameCore::CustomTeamFormationRefreshReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLLGBICKGLG_DPNCMDJEPMJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLLGBICKGLG) == 0x28, "GLLGBICKGLG size mismatch");
static_assert(offsetof(GLLGBICKGLG, NFKJAMNLPLO) == 0x0, "GLLGBICKGLG.NFKJAMNLPLO offset mismatch");
static_assert(offsetof(GLLGBICKGLG, CGBJOAJEMKN) == 0x4, "GLLGBICKGLG.CGBJOAJEMKN offset mismatch");
static_assert(offsetof(GLLGBICKGLG, PIGMOFHJCOG) == 0x8, "GLLGBICKGLG.PIGMOFHJCOG offset mismatch");
static_assert(offsetof(GLLGBICKGLG, BCBBPMNBGEI) == 0x10, "GLLGBICKGLG.BCBBPMNBGEI offset mismatch");
static_assert(offsetof(GLLGBICKGLG, CEODEDALAHK) == 0x18, "GLLGBICKGLG.CEODEDALAHK offset mismatch");
static_assert(offsetof(GLLGBICKGLG, FIOICBCELHD) == 0x20, "GLLGBICKGLG.FIOICBCELHD offset mismatch");
static_assert(offsetof(GLLGBICKGLG, ECDCNLHOLPG) == 0x24, "GLLGBICKGLG.ECDCNLHOLPG offset mismatch");
UNITYSDK_DIAG_POP
