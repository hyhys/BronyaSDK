#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_BOOMROBOTGAMEPLAYCONTROLLERINITIALIZE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F534AD0)
#define RPG_GAMECORE_BOOMROBOTGAMEPLAYCONTROLLERINITIALIZE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F534AA0)
#define RPG_GAMECORE_BOOMROBOTGAMEPLAYCONTROLLERINITIALIZE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F534AE0)

namespace RPG::GameCore {
namespace offsets {
struct BoomRobotGameplayControllerInitialize_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22177u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InteractPointPropID = 0x18u;
    static constexpr ::std::size_t kField_BoomCamRangePropID = 0x20u;
    static constexpr ::std::size_t kField_Boundary1 = 0x28u;
    static constexpr ::std::size_t kField_Boundary2 = 0x30u;
    static constexpr ::std::size_t kField_Boundary3 = 0x38u;
    static constexpr ::std::size_t kField_Boundary4 = 0x40u;
    static constexpr ::std::size_t kField_BlockPlayerEnterPropID = 0x48u;
    static constexpr ::std::size_t kField_AlertMonsterRangeWhenBoomMiss = 0x50u;
    static constexpr ::std::size_t kField_AlertMonsterMinValue = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F534AD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F534AA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F534AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoomRobotGameplayControllerInitialize_TypeDefinitionIndex = 22177u;
#pragma pack(push, 1)
class BoomRobotGameplayControllerInitialize : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* InteractPointPropID; // 0x18
    ::RPG::GameCore::DynamicFloat* BoomCamRangePropID; // 0x20
    ::RPG::GameCore::DynamicFloat* Boundary1; // 0x28
    ::RPG::GameCore::DynamicFloat* Boundary2; // 0x30
    ::RPG::GameCore::DynamicFloat* Boundary3; // 0x38
    ::RPG::GameCore::DynamicFloat* Boundary4; // 0x40
    ::RPG::GameCore::DynamicFloat* BlockPlayerEnterPropID; // 0x48
    ::RPG::GameCore::DynamicFloat* AlertMonsterRangeWhenBoomMiss; // 0x50
    ::RPG::GameCore::DynamicFloat* AlertMonsterMinValue; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F534AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOOMROBOTGAMEPLAYCONTROLLERINITIALIZE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOOMROBOTGAMEPLAYCONTROLLERINITIALIZE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BoomRobotGameplayControllerInitialize**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F534AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BoomRobotGameplayControllerInitialize** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOOMROBOTGAMEPLAYCONTROLLERINITIALIZE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BoomRobotGameplayControllerInitialize**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOOMROBOTGAMEPLAYCONTROLLERINITIALIZE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BoomRobotGameplayControllerInitialize*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F534AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BoomRobotGameplayControllerInitialize* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOOMROBOTGAMEPLAYCONTROLLERINITIALIZE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BoomRobotGameplayControllerInitialize*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOOMROBOTGAMEPLAYCONTROLLERINITIALIZE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoomRobotGameplayControllerInitialize) == 0x60, "BoomRobotGameplayControllerInitialize size mismatch");
static_assert(offsetof(BoomRobotGameplayControllerInitialize, InteractPointPropID) == 0x18, "BoomRobotGameplayControllerInitialize.InteractPointPropID offset mismatch");
static_assert(offsetof(BoomRobotGameplayControllerInitialize, BoomCamRangePropID) == 0x20, "BoomRobotGameplayControllerInitialize.BoomCamRangePropID offset mismatch");
static_assert(offsetof(BoomRobotGameplayControllerInitialize, Boundary1) == 0x28, "BoomRobotGameplayControllerInitialize.Boundary1 offset mismatch");
static_assert(offsetof(BoomRobotGameplayControllerInitialize, Boundary2) == 0x30, "BoomRobotGameplayControllerInitialize.Boundary2 offset mismatch");
static_assert(offsetof(BoomRobotGameplayControllerInitialize, Boundary3) == 0x38, "BoomRobotGameplayControllerInitialize.Boundary3 offset mismatch");
static_assert(offsetof(BoomRobotGameplayControllerInitialize, Boundary4) == 0x40, "BoomRobotGameplayControllerInitialize.Boundary4 offset mismatch");
static_assert(offsetof(BoomRobotGameplayControllerInitialize, BlockPlayerEnterPropID) == 0x48, "BoomRobotGameplayControllerInitialize.BlockPlayerEnterPropID offset mismatch");
static_assert(offsetof(BoomRobotGameplayControllerInitialize, AlertMonsterRangeWhenBoomMiss) == 0x50, "BoomRobotGameplayControllerInitialize.AlertMonsterRangeWhenBoomMiss offset mismatch");
static_assert(offsetof(BoomRobotGameplayControllerInitialize, AlertMonsterMinValue) == 0x58, "BoomRobotGameplayControllerInitialize.AlertMonsterMinValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
