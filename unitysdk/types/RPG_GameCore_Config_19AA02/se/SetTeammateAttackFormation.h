#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"

#define RPG_GAMECORE_SETTEAMMATEATTACKFORMATION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB808C0)
#define RPG_GAMECORE_SETTEAMMATEATTACKFORMATION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB80850)
#define RPG_GAMECORE_SETTEAMMATEATTACKFORMATION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB80900)

namespace RPG::GameCore {
namespace offsets {
struct SetTeammateAttackFormation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23547u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Team = 0x18u;
    static constexpr ::std::size_t kField_CustomCenterTargetType = 0x20u;
    static constexpr ::std::size_t kField_Attacker = 0x28u;
    static constexpr ::std::size_t kField_Defender = 0x30u;
    static constexpr ::std::size_t kField_OverrideConfig = 0x38u;
    static constexpr ::std::size_t kField_HideEntityTargetType = 0x40u;
    static constexpr ::std::size_t kField_HideBetweenEntity = 0x48u;
    static constexpr ::std::size_t kField_LockFormation = 0x49u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB808C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB80850u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB80900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetTeammateAttackFormation_TypeDefinitionIndex = 23547u;
#pragma pack(push, 1)
class SetTeammateAttackFormation : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TeamType Team; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::TargetEvaluator* CustomCenterTargetType; // 0x20
    ::RPG::GameCore::TargetEvaluator* Attacker; // 0x28
    ::RPG::GameCore::TargetEvaluator* Defender; // 0x30
    ::Il2CppArray<::RPG::GameCore::TeammateAttackFormationConfig*>* OverrideConfig; // 0x38
    ::RPG::GameCore::TargetEvaluator* HideEntityTargetType; // 0x40
    ::System::Boolean HideBetweenEntity; // 0x48
    ::System::Boolean LockFormation; // 0x49
    ::std::uint8_t _tail_pad_0x4A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB808C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTEAMMATEATTACKFORMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTEAMMATEATTACKFORMATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTeammateAttackFormation**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB80850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetTeammateAttackFormation** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTEAMMATEATTACKFORMATION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTeammateAttackFormation**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTEAMMATEATTACKFORMATION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTeammateAttackFormation*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB80900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetTeammateAttackFormation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTEAMMATEATTACKFORMATION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTeammateAttackFormation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTEAMMATEATTACKFORMATION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetTeammateAttackFormation) == 0x50, "SetTeammateAttackFormation size mismatch");
static_assert(offsetof(SetTeammateAttackFormation, Team) == 0x18, "SetTeammateAttackFormation.Team offset mismatch");
static_assert(offsetof(SetTeammateAttackFormation, CustomCenterTargetType) == 0x20, "SetTeammateAttackFormation.CustomCenterTargetType offset mismatch");
static_assert(offsetof(SetTeammateAttackFormation, Attacker) == 0x28, "SetTeammateAttackFormation.Attacker offset mismatch");
static_assert(offsetof(SetTeammateAttackFormation, Defender) == 0x30, "SetTeammateAttackFormation.Defender offset mismatch");
static_assert(offsetof(SetTeammateAttackFormation, OverrideConfig) == 0x38, "SetTeammateAttackFormation.OverrideConfig offset mismatch");
static_assert(offsetof(SetTeammateAttackFormation, HideEntityTargetType) == 0x40, "SetTeammateAttackFormation.HideEntityTargetType offset mismatch");
static_assert(offsetof(SetTeammateAttackFormation, HideBetweenEntity) == 0x48, "SetTeammateAttackFormation.HideBetweenEntity offset mismatch");
static_assert(offsetof(SetTeammateAttackFormation, LockFormation) == 0x49, "SetTeammateAttackFormation.LockFormation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
