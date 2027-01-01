#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LIGHTNINGSTRIKEAREACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8BB3A0)
#define RPG_GAMECORE_LIGHTNINGSTRIKEAREACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8BAEA0)

namespace RPG::GameCore {
namespace offsets {
struct LightningStrikeAreaConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22060u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WarningEffectPath = 0x10u;
    static constexpr ::std::size_t kField_LightningEffectPath = 0x18u;
    static constexpr ::std::size_t kField_RandomRadius = 0x20u;
    static constexpr ::std::size_t kField_WaveStartTime = 0x24u;
    static constexpr ::std::size_t kField_WaveInterval = 0x28u;
    static constexpr ::std::size_t kField_LightningCount = 0x2Cu;
    static constexpr ::std::size_t kField_LightningInterval = 0x30u;
    static constexpr ::std::size_t kField_LightningPrepareTime = 0x34u;
    static constexpr ::std::size_t kField_LightningStartupTime = 0x38u;
    static constexpr ::std::size_t kField_LightningLastTime = 0x3Cu;
    static constexpr ::std::size_t kField_DamageRadius = 0x40u;
    static constexpr ::std::size_t kField_ResetAnchorID = 0x48u;
    static constexpr ::std::size_t kField_RandomAnchorList = 0x50u;
    static constexpr ::std::size_t kField_HitPlayerEvent = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8BB3A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8BAEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightningStrikeAreaConfig_TypeDefinitionIndex = 22060u;
#pragma pack(push, 1)
class LightningStrikeAreaConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* WarningEffectPath; // 0x10
    ::System::String* LightningEffectPath; // 0x18
    ::System::Single RandomRadius; // 0x20
    ::System::Single WaveStartTime; // 0x24
    ::System::Single WaveInterval; // 0x28
    ::System::Int32 LightningCount; // 0x2C
    ::System::Single LightningInterval; // 0x30
    ::System::Single LightningPrepareTime; // 0x34
    ::System::Single LightningStartupTime; // 0x38
    ::System::Single LightningLastTime; // 0x3C
    ::System::Single DamageRadius; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::GameCore::DynamicFloat* ResetAnchorID; // 0x48
    ::Il2CppArray<::System::UInt32>* RandomAnchorList; // 0x50
    ::System::String* HitPlayerEvent; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8BB3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LIGHTNINGSTRIKEAREACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LIGHTNINGSTRIKEAREACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LightningStrikeAreaConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8BAEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LightningStrikeAreaConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LIGHTNINGSTRIKEAREACONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LightningStrikeAreaConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LIGHTNINGSTRIKEAREACONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightningStrikeAreaConfig) == 0x60, "LightningStrikeAreaConfig size mismatch");
static_assert(offsetof(LightningStrikeAreaConfig, WarningEffectPath) == 0x10, "LightningStrikeAreaConfig.WarningEffectPath offset mismatch");
static_assert(offsetof(LightningStrikeAreaConfig, LightningEffectPath) == 0x18, "LightningStrikeAreaConfig.LightningEffectPath offset mismatch");
static_assert(offsetof(LightningStrikeAreaConfig, RandomRadius) == 0x20, "LightningStrikeAreaConfig.RandomRadius offset mismatch");
static_assert(offsetof(LightningStrikeAreaConfig, WaveStartTime) == 0x24, "LightningStrikeAreaConfig.WaveStartTime offset mismatch");
static_assert(offsetof(LightningStrikeAreaConfig, WaveInterval) == 0x28, "LightningStrikeAreaConfig.WaveInterval offset mismatch");
static_assert(offsetof(LightningStrikeAreaConfig, LightningCount) == 0x2C, "LightningStrikeAreaConfig.LightningCount offset mismatch");
static_assert(offsetof(LightningStrikeAreaConfig, LightningInterval) == 0x30, "LightningStrikeAreaConfig.LightningInterval offset mismatch");
static_assert(offsetof(LightningStrikeAreaConfig, LightningPrepareTime) == 0x34, "LightningStrikeAreaConfig.LightningPrepareTime offset mismatch");
static_assert(offsetof(LightningStrikeAreaConfig, LightningStartupTime) == 0x38, "LightningStrikeAreaConfig.LightningStartupTime offset mismatch");
static_assert(offsetof(LightningStrikeAreaConfig, LightningLastTime) == 0x3C, "LightningStrikeAreaConfig.LightningLastTime offset mismatch");
static_assert(offsetof(LightningStrikeAreaConfig, DamageRadius) == 0x40, "LightningStrikeAreaConfig.DamageRadius offset mismatch");
static_assert(offsetof(LightningStrikeAreaConfig, ResetAnchorID) == 0x48, "LightningStrikeAreaConfig.ResetAnchorID offset mismatch");
static_assert(offsetof(LightningStrikeAreaConfig, RandomAnchorList) == 0x50, "LightningStrikeAreaConfig.RandomAnchorList offset mismatch");
static_assert(offsetof(LightningStrikeAreaConfig, HitPlayerEvent) == 0x58, "LightningStrikeAreaConfig.HitPlayerEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
