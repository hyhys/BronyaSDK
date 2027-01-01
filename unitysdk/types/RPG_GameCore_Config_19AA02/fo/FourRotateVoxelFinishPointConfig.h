#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FOURROTATEVOXELFINISHPOINTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F78DB20)
#define RPG_GAMECORE_FOURROTATEVOXELFINISHPOINTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F78DAE0)
#define RPG_GAMECORE_FOURROTATEVOXELFINISHPOINTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F78DB30)

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelFinishPointConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17543u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsFinishPoint = 0x10u;
    static constexpr ::std::size_t kField_BeforeFinishInteractButtonConfig = 0x18u;
    static constexpr ::std::size_t kField_InteractButtonConfig = 0x20u;
    static constexpr ::std::size_t kField_IsFinishGameAfterReward = 0x28u;
    static constexpr ::std::size_t kField_IsManualTriggerAll2DBrickUpgradeFinish = 0x29u;
    static constexpr ::std::size_t kField_AnimMatIndex = 0x2Cu;
    static constexpr ::std::size_t kField_OnGameStart = 0x30u;
    static constexpr ::std::size_t kField_OnAll2DBrickUpgrade = 0x38u;
    static constexpr ::std::size_t kField_OnGameStartOnlyStateOne = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F78DB20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F78DAE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F78DB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelFinishPointConfig_TypeDefinitionIndex = 17543u;
#pragma pack(push, 1)
class FourRotateVoxelFinishPointConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsFinishPoint; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::GameCore::PropButtonConfig* BeforeFinishInteractButtonConfig; // 0x18
    ::RPG::GameCore::PropButtonConfig* InteractButtonConfig; // 0x20
    ::System::Boolean IsFinishGameAfterReward; // 0x28
    ::System::Boolean IsManualTriggerAll2DBrickUpgradeFinish; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::Int32 AnimMatIndex; // 0x2C
    ::RPG::GameCore::LittleGameEvent* OnGameStart; // 0x30
    ::RPG::GameCore::LittleGameEvent* OnAll2DBrickUpgrade; // 0x38
    ::RPG::GameCore::LittleGameEvent* OnGameStartOnlyStateOne; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F78DB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELFINISHPOINTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELFINISHPOINTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelFinishPointConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F78DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelFinishPointConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELFINISHPOINTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelFinishPointConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELFINISHPOINTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelFinishPointConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F78DB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelFinishPointConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELFINISHPOINTCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelFinishPointConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELFINISHPOINTCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelFinishPointConfig) == 0x48, "FourRotateVoxelFinishPointConfig size mismatch");
static_assert(offsetof(FourRotateVoxelFinishPointConfig, IsFinishPoint) == 0x10, "FourRotateVoxelFinishPointConfig.IsFinishPoint offset mismatch");
static_assert(offsetof(FourRotateVoxelFinishPointConfig, BeforeFinishInteractButtonConfig) == 0x18, "FourRotateVoxelFinishPointConfig.BeforeFinishInteractButtonConfig offset mismatch");
static_assert(offsetof(FourRotateVoxelFinishPointConfig, InteractButtonConfig) == 0x20, "FourRotateVoxelFinishPointConfig.InteractButtonConfig offset mismatch");
static_assert(offsetof(FourRotateVoxelFinishPointConfig, IsFinishGameAfterReward) == 0x28, "FourRotateVoxelFinishPointConfig.IsFinishGameAfterReward offset mismatch");
static_assert(offsetof(FourRotateVoxelFinishPointConfig, IsManualTriggerAll2DBrickUpgradeFinish) == 0x29, "FourRotateVoxelFinishPointConfig.IsManualTriggerAll2DBrickUpgradeFinish offset mismatch");
static_assert(offsetof(FourRotateVoxelFinishPointConfig, AnimMatIndex) == 0x2C, "FourRotateVoxelFinishPointConfig.AnimMatIndex offset mismatch");
static_assert(offsetof(FourRotateVoxelFinishPointConfig, OnGameStart) == 0x30, "FourRotateVoxelFinishPointConfig.OnGameStart offset mismatch");
static_assert(offsetof(FourRotateVoxelFinishPointConfig, OnAll2DBrickUpgrade) == 0x38, "FourRotateVoxelFinishPointConfig.OnAll2DBrickUpgrade offset mismatch");
static_assert(offsetof(FourRotateVoxelFinishPointConfig, OnGameStartOnlyStateOne) == 0x40, "FourRotateVoxelFinishPointConfig.OnGameStartOnlyStateOne offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
