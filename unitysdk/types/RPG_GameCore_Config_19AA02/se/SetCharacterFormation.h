#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterFollowOffsetMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterFormationType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_SETCHARACTERFORMATION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB541D0)
#define RPG_GAMECORE_SETCHARACTERFORMATION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB54130)
#define RPG_GAMECORE_SETCHARACTERFORMATION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB54240)

namespace RPG::GameCore {
namespace offsets {
struct SetCharacterFormation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23713u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_IsActive = 0x20u;
    static constexpr ::std::size_t kField_UpdateInfo = 0x21u;
    static constexpr ::std::size_t kField_Type = 0x24u;
    static constexpr ::std::size_t kField_FixedPos = 0x28u;
    static constexpr ::std::size_t kField_FixedYawAngle = 0x34u;
    static constexpr ::std::size_t kField_TeamFormationIndex = 0x38u;
    static constexpr ::std::size_t kField_UseCacheFormationIndex = 0x40u;
    static constexpr ::std::size_t kField_AnchorAreaPath = 0x48u;
    static constexpr ::std::size_t kField_AnchorName = 0x50u;
    static constexpr ::std::size_t kField_FollowTarget = 0x58u;
    static constexpr ::std::size_t kField_FollowOffset = 0x60u;
    static constexpr ::std::size_t kField_FollowAngleOffset = 0x6Cu;
    static constexpr ::std::size_t kField_FollowOffsetMode = 0x70u;
    static constexpr ::std::size_t kField_DelyRefresh = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB541D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB54130u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB54240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetCharacterFormation_TypeDefinitionIndex = 23713u;
#pragma pack(push, 1)
class SetCharacterFormation : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean IsActive; // 0x20
    ::System::Boolean UpdateInfo; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::RPG::GameCore::CharacterFormationType Type; // 0x24
    ::RPG::MVector3 FixedPos; // 0x28
    ::System::Single FixedYawAngle; // 0x34
    ::RPG::GameCore::DynamicFloat* TeamFormationIndex; // 0x38
    ::System::Boolean UseCacheFormationIndex; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::System::String* AnchorAreaPath; // 0x48
    ::System::String* AnchorName; // 0x50
    ::RPG::GameCore::TargetEvaluator* FollowTarget; // 0x58
    ::RPG::MVector3 FollowOffset; // 0x60
    ::System::Single FollowAngleOffset; // 0x6C
    ::RPG::GameCore::CharacterFollowOffsetMode FollowOffsetMode; // 0x70
    ::System::Boolean DelyRefresh; // 0x74
    ::std::uint8_t _tail_pad_0x75[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB541D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCHARACTERFORMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCHARACTERFORMATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharacterFormation**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB54130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetCharacterFormation** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCHARACTERFORMATION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharacterFormation**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCHARACTERFORMATION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharacterFormation*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB54240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetCharacterFormation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCHARACTERFORMATION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharacterFormation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCHARACTERFORMATION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetCharacterFormation) == 0x78, "SetCharacterFormation size mismatch");
static_assert(offsetof(SetCharacterFormation, TargetType) == 0x18, "SetCharacterFormation.TargetType offset mismatch");
static_assert(offsetof(SetCharacterFormation, IsActive) == 0x20, "SetCharacterFormation.IsActive offset mismatch");
static_assert(offsetof(SetCharacterFormation, UpdateInfo) == 0x21, "SetCharacterFormation.UpdateInfo offset mismatch");
static_assert(offsetof(SetCharacterFormation, Type) == 0x24, "SetCharacterFormation.Type offset mismatch");
static_assert(offsetof(SetCharacterFormation, FixedPos) == 0x28, "SetCharacterFormation.FixedPos offset mismatch");
static_assert(offsetof(SetCharacterFormation, FixedYawAngle) == 0x34, "SetCharacterFormation.FixedYawAngle offset mismatch");
static_assert(offsetof(SetCharacterFormation, TeamFormationIndex) == 0x38, "SetCharacterFormation.TeamFormationIndex offset mismatch");
static_assert(offsetof(SetCharacterFormation, UseCacheFormationIndex) == 0x40, "SetCharacterFormation.UseCacheFormationIndex offset mismatch");
static_assert(offsetof(SetCharacterFormation, AnchorAreaPath) == 0x48, "SetCharacterFormation.AnchorAreaPath offset mismatch");
static_assert(offsetof(SetCharacterFormation, AnchorName) == 0x50, "SetCharacterFormation.AnchorName offset mismatch");
static_assert(offsetof(SetCharacterFormation, FollowTarget) == 0x58, "SetCharacterFormation.FollowTarget offset mismatch");
static_assert(offsetof(SetCharacterFormation, FollowOffset) == 0x60, "SetCharacterFormation.FollowOffset offset mismatch");
static_assert(offsetof(SetCharacterFormation, FollowAngleOffset) == 0x6C, "SetCharacterFormation.FollowAngleOffset offset mismatch");
static_assert(offsetof(SetCharacterFormation, FollowOffsetMode) == 0x70, "SetCharacterFormation.FollowOffsetMode offset mismatch");
static_assert(offsetof(SetCharacterFormation, DelyRefresh) == 0x74, "SetCharacterFormation.DelyRefresh offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
