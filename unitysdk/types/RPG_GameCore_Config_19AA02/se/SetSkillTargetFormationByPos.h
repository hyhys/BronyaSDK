#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/no/NormalTeamFormationServantState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_SETSKILLTARGETFORMATIONBYPOS_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB7B240)
#define RPG_GAMECORE_SETSKILLTARGETFORMATIONBYPOS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB7B1E0)
#define RPG_GAMECORE_SETSKILLTARGETFORMATIONBYPOS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB7B280)

namespace RPG::GameCore {
namespace offsets {
struct SetSkillTargetFormationByPos_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23554u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Team = 0x18u;
    static constexpr ::std::size_t kField_CustomTargetType = 0x20u;
    static constexpr ::std::size_t kField_ServantState = 0x28u;
    static constexpr ::std::size_t kField_CustomCenterTargetType = 0x30u;
    static constexpr ::std::size_t kField_CenterOffset = 0x38u;
    static constexpr ::std::size_t kField_IsIncludeTempLeave = 0x44u;
    static constexpr ::std::size_t kField_IgnoreHitBoxRadius = 0x45u;
    static constexpr ::std::size_t kField_SetBodyPartPos = 0x46u;
    static constexpr ::std::size_t kField_BodyPartSortByFormationIndex = 0x47u;
    static constexpr ::std::size_t kField_SyncFormationPos = 0x48u;
    static constexpr ::std::size_t kField_RefreshFormationCenter = 0x49u;
    static constexpr ::std::size_t kField_CenterRootYaw = 0x4Cu;
    static constexpr ::std::size_t kField_TargetFormation = 0x50u;
    static constexpr ::std::size_t kField_LeftSideFormations = 0x58u;
    static constexpr ::std::size_t kField_RightSideFormations = 0x60u;
    static constexpr ::std::size_t kField_SpecifyTargetFormationEntity = 0x68u;
    static constexpr ::std::size_t kField_IgnoreCharacterRootOffset = 0x70u;
    static constexpr ::std::size_t kField_YOffsetRatioByHeight = 0x74u;
    static constexpr ::std::size_t kField_YOffsetRefAttachPoint = 0x78u;
    static constexpr ::std::size_t kField_DeltaMultiplier = 0x80u;
    static constexpr ::std::size_t kField_FormationDeltaMaxRange = 0x88u;
    static constexpr ::std::size_t kField_FormationDeltaMinRange = 0x94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB7B240u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB7B1E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB7B280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetSkillTargetFormationByPos_TypeDefinitionIndex = 23554u;
#pragma pack(push, 1)
class SetSkillTargetFormationByPos : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TeamType Team; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::TargetEvaluator* CustomTargetType; // 0x20
    ::RPG::GameCore::NormalTeamFormationServantState ServantState; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::TargetEvaluator* CustomCenterTargetType; // 0x30
    ::RPG::MVector3 CenterOffset; // 0x38
    ::System::Boolean IsIncludeTempLeave; // 0x44
    ::System::Boolean IgnoreHitBoxRadius; // 0x45
    ::System::Boolean SetBodyPartPos; // 0x46
    ::System::Boolean BodyPartSortByFormationIndex; // 0x47
    ::System::Boolean SyncFormationPos; // 0x48
    ::System::Boolean RefreshFormationCenter; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::System::Single CenterRootYaw; // 0x4C
    ::RPG::GameCore::TargetFormationPosConfig* TargetFormation; // 0x50
    ::Il2CppArray<::RPG::GameCore::TargetFormationPosConfig*>* LeftSideFormations; // 0x58
    ::Il2CppArray<::RPG::GameCore::TargetFormationPosConfig*>* RightSideFormations; // 0x60
    ::RPG::GameCore::TargetEvaluator* SpecifyTargetFormationEntity; // 0x68
    ::System::Boolean IgnoreCharacterRootOffset; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::System::Single YOffsetRatioByHeight; // 0x74
    ::System::String* YOffsetRefAttachPoint; // 0x78
    ::Il2CppArray<::System::Single>* DeltaMultiplier; // 0x80
    ::RPG::MVector3 FormationDeltaMaxRange; // 0x88
    ::RPG::MVector3 FormationDeltaMinRange; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB7B240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETSKILLTARGETFORMATIONBYPOS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETSKILLTARGETFORMATIONBYPOS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetSkillTargetFormationByPos**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB7B1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetSkillTargetFormationByPos** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETSKILLTARGETFORMATIONBYPOS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetSkillTargetFormationByPos**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETSKILLTARGETFORMATIONBYPOS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetSkillTargetFormationByPos*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB7B280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetSkillTargetFormationByPos* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETSKILLTARGETFORMATIONBYPOS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetSkillTargetFormationByPos*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETSKILLTARGETFORMATIONBYPOS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetSkillTargetFormationByPos) == 0xA0, "SetSkillTargetFormationByPos size mismatch");
static_assert(offsetof(SetSkillTargetFormationByPos, Team) == 0x18, "SetSkillTargetFormationByPos.Team offset mismatch");
static_assert(offsetof(SetSkillTargetFormationByPos, CustomTargetType) == 0x20, "SetSkillTargetFormationByPos.CustomTargetType offset mismatch");
static_assert(offsetof(SetSkillTargetFormationByPos, ServantState) == 0x28, "SetSkillTargetFormationByPos.ServantState offset mismatch");
static_assert(offsetof(SetSkillTargetFormationByPos, CustomCenterTargetType) == 0x30, "SetSkillTargetFormationByPos.CustomCenterTargetType offset mismatch");
static_assert(offsetof(SetSkillTargetFormationByPos, CenterOffset) == 0x38, "SetSkillTargetFormationByPos.CenterOffset offset mismatch");
static_assert(offsetof(SetSkillTargetFormationByPos, IsIncludeTempLeave) == 0x44, "SetSkillTargetFormationByPos.IsIncludeTempLeave offset mismatch");
static_assert(offsetof(SetSkillTargetFormationByPos, IgnoreHitBoxRadius) == 0x45, "SetSkillTargetFormationByPos.IgnoreHitBoxRadius offset mismatch");
static_assert(offsetof(SetSkillTargetFormationByPos, SetBodyPartPos) == 0x46, "SetSkillTargetFormationByPos.SetBodyPartPos offset mismatch");
static_assert(offsetof(SetSkillTargetFormationByPos, BodyPartSortByFormationIndex) == 0x47, "SetSkillTargetFormationByPos.BodyPartSortByFormationIndex offset mismatch");
static_assert(offsetof(SetSkillTargetFormationByPos, SyncFormationPos) == 0x48, "SetSkillTargetFormationByPos.SyncFormationPos offset mismatch");
static_assert(offsetof(SetSkillTargetFormationByPos, RefreshFormationCenter) == 0x49, "SetSkillTargetFormationByPos.RefreshFormationCenter offset mismatch");
static_assert(offsetof(SetSkillTargetFormationByPos, CenterRootYaw) == 0x4C, "SetSkillTargetFormationByPos.CenterRootYaw offset mismatch");
static_assert(offsetof(SetSkillTargetFormationByPos, TargetFormation) == 0x50, "SetSkillTargetFormationByPos.TargetFormation offset mismatch");
static_assert(offsetof(SetSkillTargetFormationByPos, LeftSideFormations) == 0x58, "SetSkillTargetFormationByPos.LeftSideFormations offset mismatch");
static_assert(offsetof(SetSkillTargetFormationByPos, RightSideFormations) == 0x60, "SetSkillTargetFormationByPos.RightSideFormations offset mismatch");
static_assert(offsetof(SetSkillTargetFormationByPos, SpecifyTargetFormationEntity) == 0x68, "SetSkillTargetFormationByPos.SpecifyTargetFormationEntity offset mismatch");
static_assert(offsetof(SetSkillTargetFormationByPos, IgnoreCharacterRootOffset) == 0x70, "SetSkillTargetFormationByPos.IgnoreCharacterRootOffset offset mismatch");
static_assert(offsetof(SetSkillTargetFormationByPos, YOffsetRatioByHeight) == 0x74, "SetSkillTargetFormationByPos.YOffsetRatioByHeight offset mismatch");
static_assert(offsetof(SetSkillTargetFormationByPos, YOffsetRefAttachPoint) == 0x78, "SetSkillTargetFormationByPos.YOffsetRefAttachPoint offset mismatch");
static_assert(offsetof(SetSkillTargetFormationByPos, DeltaMultiplier) == 0x80, "SetSkillTargetFormationByPos.DeltaMultiplier offset mismatch");
static_assert(offsetof(SetSkillTargetFormationByPos, FormationDeltaMaxRange) == 0x88, "SetSkillTargetFormationByPos.FormationDeltaMaxRange offset mismatch");
static_assert(offsetof(SetSkillTargetFormationByPos, FormationDeltaMinRange) == 0x94, "SetSkillTargetFormationByPos.FormationDeltaMinRange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
