#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ga/GamePlayLockTarget.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SUMMONUNITGROUPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC978B0)
#define RPG_GAMECORE_SUMMONUNITGROUPCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC97420)

namespace RPG::GameCore {
namespace offsets {
struct SummonUnitGroupConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18396u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PositionAdpationConfig = 0x10u;
    static constexpr ::std::size_t kField_PositionCheckConfig = 0x18u;
    static constexpr ::std::size_t kField_EnablePlatformMove = 0x20u;
    static constexpr ::std::size_t kField_HideWhenGroundInvalid = 0x21u;
    static constexpr ::std::size_t kField_HideWhenMapRotation = 0x22u;
    static constexpr ::std::size_t kField_DestroyWhenGroundInvalid = 0x23u;
    static constexpr ::std::size_t kField_DestroyInInteraction = 0x24u;
    static constexpr ::std::size_t kField_DestroyWhenHide = 0x25u;
    static constexpr ::std::size_t kField_HideWithSummoner = 0x26u;
    static constexpr ::std::size_t kField_HideInPerformanceList = 0x28u;
    static constexpr ::std::size_t kField_InteractionDestroyRuleList = 0x30u;
    static constexpr ::std::size_t kField_LockTarget = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC978B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC97420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SummonUnitGroupConfig_TypeDefinitionIndex = 18396u;
#pragma pack(push, 1)
class SummonUnitGroupConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::EntityPosAdaptionConfig* PositionAdpationConfig; // 0x10
    ::RPG::GameCore::AdventurePositionCheckConfig* PositionCheckConfig; // 0x18
    ::System::Boolean EnablePlatformMove; // 0x20
    ::System::Boolean HideWhenGroundInvalid; // 0x21
    ::System::Boolean HideWhenMapRotation; // 0x22
    ::System::Boolean DestroyWhenGroundInvalid; // 0x23
    ::System::Boolean DestroyInInteraction; // 0x24
    ::System::Boolean DestroyWhenHide; // 0x25
    ::System::Boolean HideWithSummoner; // 0x26
    ::std::uint8_t _pad_0x27[0x1];
    ::Il2CppArray<::RPG::GameCore::ELevelPerformanceType>* HideInPerformanceList; // 0x28
    ::Il2CppArray<::RPG::GameCore::SummonUnitInteractionDestroyRule*>* InteractionDestroyRuleList; // 0x30
    ::RPG::Client::GamePlayLockTarget LockTarget; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC978B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITGROUPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITGROUPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonUnitGroupConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC97420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SummonUnitGroupConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITGROUPCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonUnitGroupConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITGROUPCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SummonUnitGroupConfig) == 0x40, "SummonUnitGroupConfig size mismatch");
static_assert(offsetof(SummonUnitGroupConfig, PositionAdpationConfig) == 0x10, "SummonUnitGroupConfig.PositionAdpationConfig offset mismatch");
static_assert(offsetof(SummonUnitGroupConfig, PositionCheckConfig) == 0x18, "SummonUnitGroupConfig.PositionCheckConfig offset mismatch");
static_assert(offsetof(SummonUnitGroupConfig, EnablePlatformMove) == 0x20, "SummonUnitGroupConfig.EnablePlatformMove offset mismatch");
static_assert(offsetof(SummonUnitGroupConfig, HideWhenGroundInvalid) == 0x21, "SummonUnitGroupConfig.HideWhenGroundInvalid offset mismatch");
static_assert(offsetof(SummonUnitGroupConfig, HideWhenMapRotation) == 0x22, "SummonUnitGroupConfig.HideWhenMapRotation offset mismatch");
static_assert(offsetof(SummonUnitGroupConfig, DestroyWhenGroundInvalid) == 0x23, "SummonUnitGroupConfig.DestroyWhenGroundInvalid offset mismatch");
static_assert(offsetof(SummonUnitGroupConfig, DestroyInInteraction) == 0x24, "SummonUnitGroupConfig.DestroyInInteraction offset mismatch");
static_assert(offsetof(SummonUnitGroupConfig, DestroyWhenHide) == 0x25, "SummonUnitGroupConfig.DestroyWhenHide offset mismatch");
static_assert(offsetof(SummonUnitGroupConfig, HideWithSummoner) == 0x26, "SummonUnitGroupConfig.HideWithSummoner offset mismatch");
static_assert(offsetof(SummonUnitGroupConfig, HideInPerformanceList) == 0x28, "SummonUnitGroupConfig.HideInPerformanceList offset mismatch");
static_assert(offsetof(SummonUnitGroupConfig, InteractionDestroyRuleList) == 0x30, "SummonUnitGroupConfig.InteractionDestroyRuleList offset mismatch");
static_assert(offsetof(SummonUnitGroupConfig, LockTarget) == 0x38, "SummonUnitGroupConfig.LockTarget offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
