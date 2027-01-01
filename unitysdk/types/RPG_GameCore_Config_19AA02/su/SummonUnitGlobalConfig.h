#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/un/UnitTriggerDetectColliderType.h"

#define RPG_GAMECORE_SUMMONUNITGLOBALCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC97410)
#define RPG_GAMECORE_SUMMONUNITGLOBALCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC97150)

namespace RPG::GameCore {
namespace offsets {
struct SummonUnitGlobalConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18398u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TriggerDefaultDetectColliderType = 0x10u;
    static constexpr ::std::size_t kField_TriggerRaycastItvl = 0x14u;
    static constexpr ::std::size_t kField_TriggerRaycastUpperBound = 0x18u;
    static constexpr ::std::size_t kField_TriggerRaycastLowerBound = 0x1Cu;
    static constexpr ::std::size_t kField_TriggerPathCheckDistRatio = 0x20u;
    static constexpr ::std::size_t kField_SummonUnitGroup = 0x28u;
    static constexpr ::std::size_t kField_GameplayConfigMap = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC97410u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC97150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SummonUnitGlobalConfig_TypeDefinitionIndex = 18398u;
#pragma pack(push, 1)
class SummonUnitGlobalConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::UnitTriggerDetectColliderType TriggerDefaultDetectColliderType; // 0x10
    ::std::uint8_t _pad_0x12[0x2];
    ::System::Single TriggerRaycastItvl; // 0x14
    ::System::Single TriggerRaycastUpperBound; // 0x18
    ::System::Single TriggerRaycastLowerBound; // 0x1C
    ::System::Single TriggerPathCheckDistRatio; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::SummonUnitGroupConfig*>* SummonUnitGroup; // 0x28
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::SummonUnitGameplayConfig*>* GameplayConfigMap; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC97410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITGLOBALCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITGLOBALCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonUnitGlobalConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC97150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SummonUnitGlobalConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITGLOBALCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonUnitGlobalConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITGLOBALCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SummonUnitGlobalConfig) == 0x38, "SummonUnitGlobalConfig size mismatch");
static_assert(offsetof(SummonUnitGlobalConfig, TriggerDefaultDetectColliderType) == 0x10, "SummonUnitGlobalConfig.TriggerDefaultDetectColliderType offset mismatch");
static_assert(offsetof(SummonUnitGlobalConfig, TriggerRaycastItvl) == 0x14, "SummonUnitGlobalConfig.TriggerRaycastItvl offset mismatch");
static_assert(offsetof(SummonUnitGlobalConfig, TriggerRaycastUpperBound) == 0x18, "SummonUnitGlobalConfig.TriggerRaycastUpperBound offset mismatch");
static_assert(offsetof(SummonUnitGlobalConfig, TriggerRaycastLowerBound) == 0x1C, "SummonUnitGlobalConfig.TriggerRaycastLowerBound offset mismatch");
static_assert(offsetof(SummonUnitGlobalConfig, TriggerPathCheckDistRatio) == 0x20, "SummonUnitGlobalConfig.TriggerPathCheckDistRatio offset mismatch");
static_assert(offsetof(SummonUnitGlobalConfig, SummonUnitGroup) == 0x28, "SummonUnitGlobalConfig.SummonUnitGroup offset mismatch");
static_assert(offsetof(SummonUnitGlobalConfig, GameplayConfigMap) == 0x30, "SummonUnitGlobalConfig.GameplayConfigMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
