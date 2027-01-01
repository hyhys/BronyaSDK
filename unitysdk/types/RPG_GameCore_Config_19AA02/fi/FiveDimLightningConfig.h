#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimLightningAttackType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_FIVEDIMLIGHTNINGCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F768B60)
#define RPG_GAMECORE_FIVEDIMLIGHTNINGCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F768B20)
#define RPG_GAMECORE_FIVEDIMLIGHTNINGCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F768B80)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimLightningConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19383u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsLightning = 0x10u;
    static constexpr ::std::size_t kField_LightningAttackType = 0x14u;
    static constexpr ::std::size_t kField_StartAttackIntervalTime = 0x18u;
    static constexpr ::std::size_t kField_AttackIntervalTime = 0x1Cu;
    static constexpr ::std::size_t kField_AttackPrepareTime = 0x20u;
    static constexpr ::std::size_t kField_AttackStartupTime = 0x24u;
    static constexpr ::std::size_t kField_AttackLastTime = 0x28u;
    static constexpr ::std::size_t kField_WarningEffectPath = 0x30u;
    static constexpr ::std::size_t kField_AttackEffectPath = 0x38u;
    static constexpr ::std::size_t kField_AnchorIDList = 0x40u;
    static constexpr ::std::size_t kField_HitBoxSize = 0x48u;
    static constexpr ::std::size_t kField_IsCheckObstruction = 0x54u;
    static constexpr ::std::size_t kField_AttackPrepareEvent = 0x58u;
    static constexpr ::std::size_t kField_AttackEvent = 0x60u;
    static constexpr ::std::size_t kField_HitPlayerEvent = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F768B60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F768B20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F768B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimLightningConfig_TypeDefinitionIndex = 19383u;
#pragma pack(push, 1)
class FiveDimLightningConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsLightning; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::FiveDimLightningAttackType LightningAttackType; // 0x14
    ::System::Single StartAttackIntervalTime; // 0x18
    ::System::Single AttackIntervalTime; // 0x1C
    ::System::Single AttackPrepareTime; // 0x20
    ::System::Single AttackStartupTime; // 0x24
    ::System::Single AttackLastTime; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* WarningEffectPath; // 0x30
    ::System::String* AttackEffectPath; // 0x38
    ::Il2CppArray<::System::UInt32>* AnchorIDList; // 0x40
    ::RPG::MVector3 HitBoxSize; // 0x48
    ::System::Boolean IsCheckObstruction; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::RPG::GameCore::LittleGameEvent* AttackPrepareEvent; // 0x58
    ::RPG::GameCore::LittleGameEvent* AttackEvent; // 0x60
    ::RPG::GameCore::LittleGameEvent* HitPlayerEvent; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F768B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMLIGHTNINGCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMLIGHTNINGCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimLightningConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F768B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimLightningConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMLIGHTNINGCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimLightningConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMLIGHTNINGCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimLightningConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F768B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimLightningConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMLIGHTNINGCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimLightningConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMLIGHTNINGCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimLightningConfig) == 0x70, "FiveDimLightningConfig size mismatch");
static_assert(offsetof(FiveDimLightningConfig, IsLightning) == 0x10, "FiveDimLightningConfig.IsLightning offset mismatch");
static_assert(offsetof(FiveDimLightningConfig, LightningAttackType) == 0x14, "FiveDimLightningConfig.LightningAttackType offset mismatch");
static_assert(offsetof(FiveDimLightningConfig, StartAttackIntervalTime) == 0x18, "FiveDimLightningConfig.StartAttackIntervalTime offset mismatch");
static_assert(offsetof(FiveDimLightningConfig, AttackIntervalTime) == 0x1C, "FiveDimLightningConfig.AttackIntervalTime offset mismatch");
static_assert(offsetof(FiveDimLightningConfig, AttackPrepareTime) == 0x20, "FiveDimLightningConfig.AttackPrepareTime offset mismatch");
static_assert(offsetof(FiveDimLightningConfig, AttackStartupTime) == 0x24, "FiveDimLightningConfig.AttackStartupTime offset mismatch");
static_assert(offsetof(FiveDimLightningConfig, AttackLastTime) == 0x28, "FiveDimLightningConfig.AttackLastTime offset mismatch");
static_assert(offsetof(FiveDimLightningConfig, WarningEffectPath) == 0x30, "FiveDimLightningConfig.WarningEffectPath offset mismatch");
static_assert(offsetof(FiveDimLightningConfig, AttackEffectPath) == 0x38, "FiveDimLightningConfig.AttackEffectPath offset mismatch");
static_assert(offsetof(FiveDimLightningConfig, AnchorIDList) == 0x40, "FiveDimLightningConfig.AnchorIDList offset mismatch");
static_assert(offsetof(FiveDimLightningConfig, HitBoxSize) == 0x48, "FiveDimLightningConfig.HitBoxSize offset mismatch");
static_assert(offsetof(FiveDimLightningConfig, IsCheckObstruction) == 0x54, "FiveDimLightningConfig.IsCheckObstruction offset mismatch");
static_assert(offsetof(FiveDimLightningConfig, AttackPrepareEvent) == 0x58, "FiveDimLightningConfig.AttackPrepareEvent offset mismatch");
static_assert(offsetof(FiveDimLightningConfig, AttackEvent) == 0x60, "FiveDimLightningConfig.AttackEvent offset mismatch");
static_assert(offsetof(FiveDimLightningConfig, HitPlayerEvent) == 0x68, "FiveDimLightningConfig.HitPlayerEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
