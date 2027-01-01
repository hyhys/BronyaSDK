#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_FIVEDIMSPIKECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F77CF50)
#define RPG_GAMECORE_FIVEDIMSPIKECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F77CF20)
#define RPG_GAMECORE_FIVEDIMSPIKECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F77CF60)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimSpikeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19372u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsSpike = 0x10u;
    static constexpr ::std::size_t kField_BindLevelVarName = 0x18u;
    static constexpr ::std::size_t kField_ActiveValues = 0x20u;
    static constexpr ::std::size_t kField_InactiveValues = 0x28u;
    static constexpr ::std::size_t kField_TriggerShape = 0x30u;
    static constexpr ::std::size_t kField_MovePath = 0x38u;
    static constexpr ::std::size_t kField_ActiveOffset = 0x40u;
    static constexpr ::std::size_t kField_InactiveOffset = 0x4Cu;
    static constexpr ::std::size_t kField_MoveDuration = 0x58u;
    static constexpr ::std::size_t kField_SendEventOnInit = 0x5Cu;
    static constexpr ::std::size_t kField_InactiveEvent = 0x60u;
    static constexpr ::std::size_t kField_ActiveEvent = 0x68u;
    static constexpr ::std::size_t kField_HitEvent = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F77CF50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F77CF20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F77CF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimSpikeConfig_TypeDefinitionIndex = 19372u;
#pragma pack(push, 1)
class FiveDimSpikeConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsSpike; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::GameCore::LittleGameDynamicVar* BindLevelVarName; // 0x18
    ::Il2CppArray<::System::Int16>* ActiveValues; // 0x20
    ::Il2CppArray<::System::Int16>* InactiveValues; // 0x28
    ::RPG::GameCore::FiveDimTriggerShape* TriggerShape; // 0x30
    ::System::String* MovePath; // 0x38
    ::RPG::MVector3 ActiveOffset; // 0x40
    ::RPG::MVector3 InactiveOffset; // 0x4C
    ::System::Single MoveDuration; // 0x58
    ::System::Boolean SendEventOnInit; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::RPG::GameCore::LittleGameEvent* InactiveEvent; // 0x60
    ::RPG::GameCore::LittleGameEvent* ActiveEvent; // 0x68
    ::RPG::GameCore::LittleGameEvent* HitEvent; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F77CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSPIKECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSPIKECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSpikeConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F77CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSpikeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSPIKECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSpikeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSPIKECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSpikeConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F77CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSpikeConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSPIKECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSpikeConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSPIKECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimSpikeConfig) == 0x78, "FiveDimSpikeConfig size mismatch");
static_assert(offsetof(FiveDimSpikeConfig, IsSpike) == 0x10, "FiveDimSpikeConfig.IsSpike offset mismatch");
static_assert(offsetof(FiveDimSpikeConfig, BindLevelVarName) == 0x18, "FiveDimSpikeConfig.BindLevelVarName offset mismatch");
static_assert(offsetof(FiveDimSpikeConfig, ActiveValues) == 0x20, "FiveDimSpikeConfig.ActiveValues offset mismatch");
static_assert(offsetof(FiveDimSpikeConfig, InactiveValues) == 0x28, "FiveDimSpikeConfig.InactiveValues offset mismatch");
static_assert(offsetof(FiveDimSpikeConfig, TriggerShape) == 0x30, "FiveDimSpikeConfig.TriggerShape offset mismatch");
static_assert(offsetof(FiveDimSpikeConfig, MovePath) == 0x38, "FiveDimSpikeConfig.MovePath offset mismatch");
static_assert(offsetof(FiveDimSpikeConfig, ActiveOffset) == 0x40, "FiveDimSpikeConfig.ActiveOffset offset mismatch");
static_assert(offsetof(FiveDimSpikeConfig, InactiveOffset) == 0x4C, "FiveDimSpikeConfig.InactiveOffset offset mismatch");
static_assert(offsetof(FiveDimSpikeConfig, MoveDuration) == 0x58, "FiveDimSpikeConfig.MoveDuration offset mismatch");
static_assert(offsetof(FiveDimSpikeConfig, SendEventOnInit) == 0x5C, "FiveDimSpikeConfig.SendEventOnInit offset mismatch");
static_assert(offsetof(FiveDimSpikeConfig, InactiveEvent) == 0x60, "FiveDimSpikeConfig.InactiveEvent offset mismatch");
static_assert(offsetof(FiveDimSpikeConfig, ActiveEvent) == 0x68, "FiveDimSpikeConfig.ActiveEvent offset mismatch");
static_assert(offsetof(FiveDimSpikeConfig, HitEvent) == 0x70, "FiveDimSpikeConfig.HitEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
