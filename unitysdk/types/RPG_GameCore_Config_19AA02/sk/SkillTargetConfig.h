#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/se/ServantSelectType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillSubTargetType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillTargetAliveState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillTargetType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SKILLTARGETCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC497D0)
#define RPG_GAMECORE_SKILLTARGETCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC47BF0)

namespace RPG::GameCore {
namespace offsets {
struct SkillTargetConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18959u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x10u;
    static constexpr ::std::size_t kField_SubTargetType = 0x14u;
    static constexpr ::std::size_t kField_TargetFilter = 0x18u;
    static constexpr ::std::size_t kField_AdjoinSubTargetCount = 0x20u;
    static constexpr ::std::size_t kField_IncludeAllRowsSubTarget = 0x24u;
    static constexpr ::std::size_t kField_InvalidTargetMessage = 0x28u;
    static constexpr ::std::size_t kField_InvalidTargetMessageIcon = 0x38u;
    static constexpr ::std::size_t kField_MaxTargetCount = 0x40u;
    static constexpr ::std::size_t kField_AliveState = 0x44u;
    static constexpr ::std::size_t kField_AvoidSelf = 0x48u;
    static constexpr ::std::size_t kField_AllowFriendServant = 0x4Cu;
    static constexpr ::std::size_t kField_AllowEnemyServant = 0x50u;
    static constexpr ::std::size_t kField_AllowUnselectableTarget = 0x54u;
    static constexpr ::std::size_t kField_MergeServantSelectToSummoner = 0x55u;
    static constexpr ::std::size_t kField_IsDynamicTarget = 0x56u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC497D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC47BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillTargetConfig_TypeDefinitionIndex = 18959u;
#pragma pack(push, 1)
class SkillTargetConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::SkillTargetType TargetType; // 0x10
    ::RPG::GameCore::SkillSubTargetType SubTargetType; // 0x14
    ::RPG::GameCore::TargetEvaluator* TargetFilter; // 0x18
    ::System::Int32 AdjoinSubTargetCount; // 0x20
    ::System::Boolean IncludeAllRowsSubTarget; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::Client::TextID InvalidTargetMessage; // 0x28
    ::System::String* InvalidTargetMessageIcon; // 0x38
    ::System::Int32 MaxTargetCount; // 0x40
    ::RPG::GameCore::SkillTargetAliveState AliveState; // 0x44
    ::System::Boolean AvoidSelf; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::RPG::GameCore::ServantSelectType AllowFriendServant; // 0x4C
    ::RPG::GameCore::ServantSelectType AllowEnemyServant; // 0x50
    ::System::Boolean AllowUnselectableTarget; // 0x54
    ::System::Boolean MergeServantSelectToSummoner; // 0x55
    ::System::Boolean IsDynamicTarget; // 0x56
    ::std::uint8_t _tail_pad_0x57[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC497D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLTARGETCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLTARGETCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SkillTargetConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC47BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SkillTargetConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLTARGETCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SkillTargetConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLTARGETCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillTargetConfig) == 0x58, "SkillTargetConfig size mismatch");
static_assert(offsetof(SkillTargetConfig, TargetType) == 0x10, "SkillTargetConfig.TargetType offset mismatch");
static_assert(offsetof(SkillTargetConfig, SubTargetType) == 0x14, "SkillTargetConfig.SubTargetType offset mismatch");
static_assert(offsetof(SkillTargetConfig, TargetFilter) == 0x18, "SkillTargetConfig.TargetFilter offset mismatch");
static_assert(offsetof(SkillTargetConfig, AdjoinSubTargetCount) == 0x20, "SkillTargetConfig.AdjoinSubTargetCount offset mismatch");
static_assert(offsetof(SkillTargetConfig, IncludeAllRowsSubTarget) == 0x24, "SkillTargetConfig.IncludeAllRowsSubTarget offset mismatch");
static_assert(offsetof(SkillTargetConfig, InvalidTargetMessage) == 0x28, "SkillTargetConfig.InvalidTargetMessage offset mismatch");
static_assert(offsetof(SkillTargetConfig, InvalidTargetMessageIcon) == 0x38, "SkillTargetConfig.InvalidTargetMessageIcon offset mismatch");
static_assert(offsetof(SkillTargetConfig, MaxTargetCount) == 0x40, "SkillTargetConfig.MaxTargetCount offset mismatch");
static_assert(offsetof(SkillTargetConfig, AliveState) == 0x44, "SkillTargetConfig.AliveState offset mismatch");
static_assert(offsetof(SkillTargetConfig, AvoidSelf) == 0x48, "SkillTargetConfig.AvoidSelf offset mismatch");
static_assert(offsetof(SkillTargetConfig, AllowFriendServant) == 0x4C, "SkillTargetConfig.AllowFriendServant offset mismatch");
static_assert(offsetof(SkillTargetConfig, AllowEnemyServant) == 0x50, "SkillTargetConfig.AllowEnemyServant offset mismatch");
static_assert(offsetof(SkillTargetConfig, AllowUnselectableTarget) == 0x54, "SkillTargetConfig.AllowUnselectableTarget offset mismatch");
static_assert(offsetof(SkillTargetConfig, MergeServantSelectToSummoner) == 0x55, "SkillTargetConfig.MergeServantSelectToSummoner offset mismatch");
static_assert(offsetof(SkillTargetConfig, IsDynamicTarget) == 0x56, "SkillTargetConfig.IsDynamicTarget offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
