#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FIVEDIMPRESSURESWITCHCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F773260)
#define RPG_GAMECORE_FIVEDIMPRESSURESWITCHCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F773230)
#define RPG_GAMECORE_FIVEDIMPRESSURESWITCHCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F773270)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimPressureSwitchConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19338u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsPressureSwitch = 0x10u;
    static constexpr ::std::size_t kField_BindLevelVarName = 0x18u;
    static constexpr ::std::size_t kField_PressValues = 0x20u;
    static constexpr ::std::size_t kField_ReleaseValues = 0x28u;
    static constexpr ::std::size_t kField_TriggerShape = 0x30u;
    static constexpr ::std::size_t kField_CanRelease = 0x38u;
    static constexpr ::std::size_t kField_SendEventOnInit = 0x39u;
    static constexpr ::std::size_t kField_PressEvent = 0x40u;
    static constexpr ::std::size_t kField_ReleaseEvent = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F773260u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F773230u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F773270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimPressureSwitchConfig_TypeDefinitionIndex = 19338u;
#pragma pack(push, 1)
class FiveDimPressureSwitchConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsPressureSwitch; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::GameCore::LittleGameDynamicVar* BindLevelVarName; // 0x18
    ::Il2CppArray<::System::Int16>* PressValues; // 0x20
    ::Il2CppArray<::System::Int16>* ReleaseValues; // 0x28
    ::RPG::GameCore::FiveDimTriggerShape* TriggerShape; // 0x30
    ::System::Boolean CanRelease; // 0x38
    ::System::Boolean SendEventOnInit; // 0x39
    ::std::uint8_t _pad_0x3A[0x6];
    ::RPG::GameCore::LittleGameEvent* PressEvent; // 0x40
    ::RPG::GameCore::LittleGameEvent* ReleaseEvent; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F773260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPRESSURESWITCHCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPRESSURESWITCHCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPressureSwitchConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F773230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimPressureSwitchConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPRESSURESWITCHCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPressureSwitchConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPRESSURESWITCHCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPressureSwitchConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F773270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimPressureSwitchConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPRESSURESWITCHCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPressureSwitchConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPRESSURESWITCHCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimPressureSwitchConfig) == 0x50, "FiveDimPressureSwitchConfig size mismatch");
static_assert(offsetof(FiveDimPressureSwitchConfig, IsPressureSwitch) == 0x10, "FiveDimPressureSwitchConfig.IsPressureSwitch offset mismatch");
static_assert(offsetof(FiveDimPressureSwitchConfig, BindLevelVarName) == 0x18, "FiveDimPressureSwitchConfig.BindLevelVarName offset mismatch");
static_assert(offsetof(FiveDimPressureSwitchConfig, PressValues) == 0x20, "FiveDimPressureSwitchConfig.PressValues offset mismatch");
static_assert(offsetof(FiveDimPressureSwitchConfig, ReleaseValues) == 0x28, "FiveDimPressureSwitchConfig.ReleaseValues offset mismatch");
static_assert(offsetof(FiveDimPressureSwitchConfig, TriggerShape) == 0x30, "FiveDimPressureSwitchConfig.TriggerShape offset mismatch");
static_assert(offsetof(FiveDimPressureSwitchConfig, CanRelease) == 0x38, "FiveDimPressureSwitchConfig.CanRelease offset mismatch");
static_assert(offsetof(FiveDimPressureSwitchConfig, SendEventOnInit) == 0x39, "FiveDimPressureSwitchConfig.SendEventOnInit offset mismatch");
static_assert(offsetof(FiveDimPressureSwitchConfig, PressEvent) == 0x40, "FiveDimPressureSwitchConfig.PressEvent offset mismatch");
static_assert(offsetof(FiveDimPressureSwitchConfig, ReleaseEvent) == 0x48, "FiveDimPressureSwitchConfig.ReleaseEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
