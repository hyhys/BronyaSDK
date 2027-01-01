#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimOrthoDirection.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FIVEDIMCONVEYORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7569E0)
#define RPG_GAMECORE_FIVEDIMCONVEYORCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7569B0)
#define RPG_GAMECORE_FIVEDIMCONVEYORCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7569F0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimConveyorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19377u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsConveyor = 0x10u;
    static constexpr ::std::size_t kField_BindLevelVarName = 0x18u;
    static constexpr ::std::size_t kField_ActiveValues = 0x20u;
    static constexpr ::std::size_t kField_InactiveValues = 0x28u;
    static constexpr ::std::size_t kField_ActiveRIState = 0x30u;
    static constexpr ::std::size_t kField_Direction = 0x38u;
    static constexpr ::std::size_t kField_PositiveDirectionPath = 0x40u;
    static constexpr ::std::size_t kField_NegativeDirectionPath = 0x48u;
    static constexpr ::std::size_t kField_OverrideSpeed = 0x50u;
    static constexpr ::std::size_t kField_HorizontalSpeed = 0x54u;
    static constexpr ::std::size_t kField_VerticalSpeed = 0x58u;
    static constexpr ::std::size_t kField_SendEventOnInit = 0x5Cu;
    static constexpr ::std::size_t kField_OnConveyor = 0x60u;
    static constexpr ::std::size_t kField_LeaveConveyor = 0x68u;
    static constexpr ::std::size_t kField_InactiveEvent = 0x70u;
    static constexpr ::std::size_t kField_ActiveEvent = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7569E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7569B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7569F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimConveyorConfig_TypeDefinitionIndex = 19377u;
#pragma pack(push, 1)
class FiveDimConveyorConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsConveyor; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::GameCore::LittleGameDynamicVar* BindLevelVarName; // 0x18
    ::Il2CppArray<::System::Int16>* ActiveValues; // 0x20
    ::Il2CppArray<::System::Int16>* InactiveValues; // 0x28
    ::System::String* ActiveRIState; // 0x30
    ::RPG::GameCore::FiveDimOrthoDirection Direction; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::String* PositiveDirectionPath; // 0x40
    ::System::String* NegativeDirectionPath; // 0x48
    ::System::Boolean OverrideSpeed; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Single HorizontalSpeed; // 0x54
    ::System::Single VerticalSpeed; // 0x58
    ::System::Boolean SendEventOnInit; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::RPG::GameCore::LittleGameEvent* OnConveyor; // 0x60
    ::RPG::GameCore::LittleGameEvent* LeaveConveyor; // 0x68
    ::RPG::GameCore::LittleGameEvent* InactiveEvent; // 0x70
    ::RPG::GameCore::LittleGameEvent* ActiveEvent; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7569E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCONVEYORCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCONVEYORCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimConveyorConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7569B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimConveyorConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCONVEYORCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimConveyorConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCONVEYORCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimConveyorConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7569F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimConveyorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCONVEYORCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimConveyorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCONVEYORCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimConveyorConfig) == 0x80, "FiveDimConveyorConfig size mismatch");
static_assert(offsetof(FiveDimConveyorConfig, IsConveyor) == 0x10, "FiveDimConveyorConfig.IsConveyor offset mismatch");
static_assert(offsetof(FiveDimConveyorConfig, BindLevelVarName) == 0x18, "FiveDimConveyorConfig.BindLevelVarName offset mismatch");
static_assert(offsetof(FiveDimConveyorConfig, ActiveValues) == 0x20, "FiveDimConveyorConfig.ActiveValues offset mismatch");
static_assert(offsetof(FiveDimConveyorConfig, InactiveValues) == 0x28, "FiveDimConveyorConfig.InactiveValues offset mismatch");
static_assert(offsetof(FiveDimConveyorConfig, ActiveRIState) == 0x30, "FiveDimConveyorConfig.ActiveRIState offset mismatch");
static_assert(offsetof(FiveDimConveyorConfig, Direction) == 0x38, "FiveDimConveyorConfig.Direction offset mismatch");
static_assert(offsetof(FiveDimConveyorConfig, PositiveDirectionPath) == 0x40, "FiveDimConveyorConfig.PositiveDirectionPath offset mismatch");
static_assert(offsetof(FiveDimConveyorConfig, NegativeDirectionPath) == 0x48, "FiveDimConveyorConfig.NegativeDirectionPath offset mismatch");
static_assert(offsetof(FiveDimConveyorConfig, OverrideSpeed) == 0x50, "FiveDimConveyorConfig.OverrideSpeed offset mismatch");
static_assert(offsetof(FiveDimConveyorConfig, HorizontalSpeed) == 0x54, "FiveDimConveyorConfig.HorizontalSpeed offset mismatch");
static_assert(offsetof(FiveDimConveyorConfig, VerticalSpeed) == 0x58, "FiveDimConveyorConfig.VerticalSpeed offset mismatch");
static_assert(offsetof(FiveDimConveyorConfig, SendEventOnInit) == 0x5C, "FiveDimConveyorConfig.SendEventOnInit offset mismatch");
static_assert(offsetof(FiveDimConveyorConfig, OnConveyor) == 0x60, "FiveDimConveyorConfig.OnConveyor offset mismatch");
static_assert(offsetof(FiveDimConveyorConfig, LeaveConveyor) == 0x68, "FiveDimConveyorConfig.LeaveConveyor offset mismatch");
static_assert(offsetof(FiveDimConveyorConfig, InactiveEvent) == 0x70, "FiveDimConveyorConfig.InactiveEvent offset mismatch");
static_assert(offsetof(FiveDimConveyorConfig, ActiveEvent) == 0x78, "FiveDimConveyorConfig.ActiveEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
