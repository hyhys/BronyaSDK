#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtPosOffsetCoordType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtSkillSetTargetPosSortRule.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_RTSKILLSETTARGETPOS_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB1E4E0)
#define RPG_GAMECORE_RTSKILLSETTARGETPOS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB1E4A0)
#define RPG_GAMECORE_RTSKILLSETTARGETPOS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB1E4F0)

namespace RPG::GameCore {
namespace offsets {
struct RtSkillSetTargetPos_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25335u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_IsReset = 0x20u;
    static constexpr ::std::size_t kField_PosTarget = 0x28u;
    static constexpr ::std::size_t kField_Offset = 0x30u;
    static constexpr ::std::size_t kField_OffsetCoord = 0x38u;
    static constexpr ::std::size_t kField_SpecifyCenterTarget = 0x40u;
    static constexpr ::std::size_t kField_TargetSortRule = 0x48u;
    static constexpr ::std::size_t kField_TargetFormation = 0x50u;
    static constexpr ::std::size_t kField_LeftSideFormations = 0x58u;
    static constexpr ::std::size_t kField_RightSideFormations = 0x60u;
    static constexpr ::std::size_t kField_ShoveRatio = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB1E4E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB1E4A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB1E4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtSkillSetTargetPos_TypeDefinitionIndex = 25335u;
#pragma pack(push, 1)
class RtSkillSetTargetPos : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean IsReset; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::GameCore::TargetEvaluator* PosTarget; // 0x28
    ::RPG::GameCore::DynamicVector3* Offset; // 0x30
    ::RPG::GameCore::RtPosOffsetCoordType OffsetCoord; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::GameCore::TargetEvaluator* SpecifyCenterTarget; // 0x40
    ::RPG::GameCore::RtSkillSetTargetPosSortRule TargetSortRule; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::GameCore::RtTargetFormationPosConfig* TargetFormation; // 0x50
    ::Il2CppArray<::RPG::GameCore::RtTargetFormationPosConfig*>* LeftSideFormations; // 0x58
    ::Il2CppArray<::RPG::GameCore::RtTargetFormationPosConfig*>* RightSideFormations; // 0x60
    ::System::Single ShoveRatio; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB1E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTSKILLSETTARGETPOS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTSKILLSETTARGETPOS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtSkillSetTargetPos**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB1E4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtSkillSetTargetPos** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTSKILLSETTARGETPOS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtSkillSetTargetPos**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTSKILLSETTARGETPOS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtSkillSetTargetPos*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB1E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtSkillSetTargetPos* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTSKILLSETTARGETPOS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtSkillSetTargetPos*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTSKILLSETTARGETPOS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtSkillSetTargetPos) == 0x70, "RtSkillSetTargetPos size mismatch");
static_assert(offsetof(RtSkillSetTargetPos, TargetType) == 0x18, "RtSkillSetTargetPos.TargetType offset mismatch");
static_assert(offsetof(RtSkillSetTargetPos, IsReset) == 0x20, "RtSkillSetTargetPos.IsReset offset mismatch");
static_assert(offsetof(RtSkillSetTargetPos, PosTarget) == 0x28, "RtSkillSetTargetPos.PosTarget offset mismatch");
static_assert(offsetof(RtSkillSetTargetPos, Offset) == 0x30, "RtSkillSetTargetPos.Offset offset mismatch");
static_assert(offsetof(RtSkillSetTargetPos, OffsetCoord) == 0x38, "RtSkillSetTargetPos.OffsetCoord offset mismatch");
static_assert(offsetof(RtSkillSetTargetPos, SpecifyCenterTarget) == 0x40, "RtSkillSetTargetPos.SpecifyCenterTarget offset mismatch");
static_assert(offsetof(RtSkillSetTargetPos, TargetSortRule) == 0x48, "RtSkillSetTargetPos.TargetSortRule offset mismatch");
static_assert(offsetof(RtSkillSetTargetPos, TargetFormation) == 0x50, "RtSkillSetTargetPos.TargetFormation offset mismatch");
static_assert(offsetof(RtSkillSetTargetPos, LeftSideFormations) == 0x58, "RtSkillSetTargetPos.LeftSideFormations offset mismatch");
static_assert(offsetof(RtSkillSetTargetPos, RightSideFormations) == 0x60, "RtSkillSetTargetPos.RightSideFormations offset mismatch");
static_assert(offsetof(RtSkillSetTargetPos, ShoveRatio) == 0x68, "RtSkillSetTargetPos.ShoveRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
