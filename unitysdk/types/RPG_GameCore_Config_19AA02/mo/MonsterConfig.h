#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hp/HPBarType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonsterRank.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/wa/WaveMonsterTiming.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_MONSTERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F973610)
#define RPG_GAMECORE_MONSTERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F973080)

namespace RPG::GameCore {
namespace offsets {
struct MonsterConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17115u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CreateTiming = 0x10u;
    static constexpr ::std::size_t kField_InitHPValue = 0x18u;
    static constexpr ::std::size_t kField_InitHPRatio = 0x20u;
    static constexpr ::std::size_t kField_MultiHitAmplitudeNormalize = 0x28u;
    static constexpr ::std::size_t kField_MultiHitHAmplitudeNormalize = 0x2Cu;
    static constexpr ::std::size_t kField_MultiHitStartOffsetNormalize = 0x30u;
    static constexpr ::std::size_t kField_MultiHitHStartOffsetNormalize = 0x34u;
    static constexpr ::std::size_t kField_HPBarType = 0x38u;
    static constexpr ::std::size_t kField_MultiHPSeg = 0x3Cu;
    static constexpr ::std::size_t kField_ModelRotation = 0x40u;
    static constexpr ::std::size_t kField_ModelScale = 0x4Cu;
    static constexpr ::std::size_t kField_ModelEffectScale = 0x58u;
    static constexpr ::std::size_t kField_ShowHpWidthRank = 0x64u;
    static constexpr ::std::size_t kField_AddToTeamFormation = 0x68u;
    static constexpr ::std::size_t kField_InheritEliteGroupForBodyPart = 0x69u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F973610u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F973080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterConfig_TypeDefinitionIndex = 17115u;
#pragma pack(push, 1)
class MonsterConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::WaveMonsterTiming CreateTiming; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::DynamicFloat* InitHPValue; // 0x18
    ::RPG::GameCore::DynamicFloat* InitHPRatio; // 0x20
    ::System::Single MultiHitAmplitudeNormalize; // 0x28
    ::System::Single MultiHitHAmplitudeNormalize; // 0x2C
    ::System::Single MultiHitStartOffsetNormalize; // 0x30
    ::System::Single MultiHitHStartOffsetNormalize; // 0x34
    ::RPG::GameCore::HPBarType HPBarType; // 0x38
    ::System::UInt32 MultiHPSeg; // 0x3C
    ::RPG::MVector3 ModelRotation; // 0x40
    ::RPG::MVector3 ModelScale; // 0x4C
    ::RPG::MVector3 ModelEffectScale; // 0x58
    ::RPG::GameCore::MonsterRank ShowHpWidthRank; // 0x64
    ::System::Boolean AddToTeamFormation; // 0x68
    ::System::Boolean InheritEliteGroupForBodyPart; // 0x69
    ::std::uint8_t _tail_pad_0x6A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F973610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F973080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonsterConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterConfig) == 0x70, "MonsterConfig size mismatch");
static_assert(offsetof(MonsterConfig, CreateTiming) == 0x10, "MonsterConfig.CreateTiming offset mismatch");
static_assert(offsetof(MonsterConfig, InitHPValue) == 0x18, "MonsterConfig.InitHPValue offset mismatch");
static_assert(offsetof(MonsterConfig, InitHPRatio) == 0x20, "MonsterConfig.InitHPRatio offset mismatch");
static_assert(offsetof(MonsterConfig, MultiHitAmplitudeNormalize) == 0x28, "MonsterConfig.MultiHitAmplitudeNormalize offset mismatch");
static_assert(offsetof(MonsterConfig, MultiHitHAmplitudeNormalize) == 0x2C, "MonsterConfig.MultiHitHAmplitudeNormalize offset mismatch");
static_assert(offsetof(MonsterConfig, MultiHitStartOffsetNormalize) == 0x30, "MonsterConfig.MultiHitStartOffsetNormalize offset mismatch");
static_assert(offsetof(MonsterConfig, MultiHitHStartOffsetNormalize) == 0x34, "MonsterConfig.MultiHitHStartOffsetNormalize offset mismatch");
static_assert(offsetof(MonsterConfig, HPBarType) == 0x38, "MonsterConfig.HPBarType offset mismatch");
static_assert(offsetof(MonsterConfig, MultiHPSeg) == 0x3C, "MonsterConfig.MultiHPSeg offset mismatch");
static_assert(offsetof(MonsterConfig, ModelRotation) == 0x40, "MonsterConfig.ModelRotation offset mismatch");
static_assert(offsetof(MonsterConfig, ModelScale) == 0x4C, "MonsterConfig.ModelScale offset mismatch");
static_assert(offsetof(MonsterConfig, ModelEffectScale) == 0x58, "MonsterConfig.ModelEffectScale offset mismatch");
static_assert(offsetof(MonsterConfig, ShowHpWidthRank) == 0x64, "MonsterConfig.ShowHpWidthRank offset mismatch");
static_assert(offsetof(MonsterConfig, AddToTeamFormation) == 0x68, "MonsterConfig.AddToTeamFormation offset mismatch");
static_assert(offsetof(MonsterConfig, InheritEliteGroupForBodyPart) == 0x69, "MonsterConfig.InheritEliteGroupForBodyPart offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
