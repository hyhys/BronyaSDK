#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimChestState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FIVEDIMCHESTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F754B00)
#define RPG_GAMECORE_FIVEDIMCHESTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F754AC0)
#define RPG_GAMECORE_FIVEDIMCHESTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F754B10)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimChestConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19336u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsChest = 0x10u;
    static constexpr ::std::size_t kField_BindLevelVarName = 0x18u;
    static constexpr ::std::size_t kField_DefaultState = 0x20u;
    static constexpr ::std::size_t kField_IsSidePuzzleChest = 0x24u;
    static constexpr ::std::size_t kField_LockValue = 0x26u;
    static constexpr ::std::size_t kField_CloseValue = 0x28u;
    static constexpr ::std::size_t kField_OpenValue = 0x2Au;
    static constexpr ::std::size_t kField_TriggerShape = 0x30u;
    static constexpr ::std::size_t kField_InteractButtonConfig = 0x38u;
    static constexpr ::std::size_t kField_InitAsLockEvent = 0x40u;
    static constexpr ::std::size_t kField_InitAsCloseEvent = 0x48u;
    static constexpr ::std::size_t kField_InitAsOpenEvent = 0x50u;
    static constexpr ::std::size_t kField_LockEvent = 0x58u;
    static constexpr ::std::size_t kField_CloseEvent = 0x60u;
    static constexpr ::std::size_t kField_OpenEvent = 0x68u;
    static constexpr ::std::size_t kField_InteractLockEvent = 0x70u;
    static constexpr ::std::size_t kField_InteractCloseEvent = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F754B00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F754AC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F754B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimChestConfig_TypeDefinitionIndex = 19336u;
#pragma pack(push, 1)
class FiveDimChestConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsChest; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::GameCore::LittleGameDynamicVar* BindLevelVarName; // 0x18
    ::RPG::GameCore::FiveDimChestState DefaultState; // 0x20
    ::System::Boolean IsSidePuzzleChest; // 0x24
    ::std::uint8_t _pad_0x25[0x1];
    ::System::Int16 LockValue; // 0x26
    ::System::Int16 CloseValue; // 0x28
    ::System::Int16 OpenValue; // 0x2A
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::FiveDimTriggerShape* TriggerShape; // 0x30
    ::RPG::GameCore::PropButtonConfig* InteractButtonConfig; // 0x38
    ::RPG::GameCore::LittleGameEvent* InitAsLockEvent; // 0x40
    ::RPG::GameCore::LittleGameEvent* InitAsCloseEvent; // 0x48
    ::RPG::GameCore::LittleGameEvent* InitAsOpenEvent; // 0x50
    ::RPG::GameCore::LittleGameEvent* LockEvent; // 0x58
    ::RPG::GameCore::LittleGameEvent* CloseEvent; // 0x60
    ::RPG::GameCore::LittleGameEvent* OpenEvent; // 0x68
    ::RPG::GameCore::LittleGameEvent* InteractLockEvent; // 0x70
    ::RPG::GameCore::LittleGameEvent* InteractCloseEvent; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F754B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCHESTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCHESTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimChestConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F754AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimChestConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCHESTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimChestConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCHESTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimChestConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F754B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimChestConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCHESTCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimChestConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCHESTCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimChestConfig) == 0x80, "FiveDimChestConfig size mismatch");
static_assert(offsetof(FiveDimChestConfig, IsChest) == 0x10, "FiveDimChestConfig.IsChest offset mismatch");
static_assert(offsetof(FiveDimChestConfig, BindLevelVarName) == 0x18, "FiveDimChestConfig.BindLevelVarName offset mismatch");
static_assert(offsetof(FiveDimChestConfig, DefaultState) == 0x20, "FiveDimChestConfig.DefaultState offset mismatch");
static_assert(offsetof(FiveDimChestConfig, IsSidePuzzleChest) == 0x24, "FiveDimChestConfig.IsSidePuzzleChest offset mismatch");
static_assert(offsetof(FiveDimChestConfig, LockValue) == 0x26, "FiveDimChestConfig.LockValue offset mismatch");
static_assert(offsetof(FiveDimChestConfig, CloseValue) == 0x28, "FiveDimChestConfig.CloseValue offset mismatch");
static_assert(offsetof(FiveDimChestConfig, OpenValue) == 0x2A, "FiveDimChestConfig.OpenValue offset mismatch");
static_assert(offsetof(FiveDimChestConfig, TriggerShape) == 0x30, "FiveDimChestConfig.TriggerShape offset mismatch");
static_assert(offsetof(FiveDimChestConfig, InteractButtonConfig) == 0x38, "FiveDimChestConfig.InteractButtonConfig offset mismatch");
static_assert(offsetof(FiveDimChestConfig, InitAsLockEvent) == 0x40, "FiveDimChestConfig.InitAsLockEvent offset mismatch");
static_assert(offsetof(FiveDimChestConfig, InitAsCloseEvent) == 0x48, "FiveDimChestConfig.InitAsCloseEvent offset mismatch");
static_assert(offsetof(FiveDimChestConfig, InitAsOpenEvent) == 0x50, "FiveDimChestConfig.InitAsOpenEvent offset mismatch");
static_assert(offsetof(FiveDimChestConfig, LockEvent) == 0x58, "FiveDimChestConfig.LockEvent offset mismatch");
static_assert(offsetof(FiveDimChestConfig, CloseEvent) == 0x60, "FiveDimChestConfig.CloseEvent offset mismatch");
static_assert(offsetof(FiveDimChestConfig, OpenEvent) == 0x68, "FiveDimChestConfig.OpenEvent offset mismatch");
static_assert(offsetof(FiveDimChestConfig, InteractLockEvent) == 0x70, "FiveDimChestConfig.InteractLockEvent offset mismatch");
static_assert(offsetof(FiveDimChestConfig, InteractCloseEvent) == 0x78, "FiveDimChestConfig.InteractCloseEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
