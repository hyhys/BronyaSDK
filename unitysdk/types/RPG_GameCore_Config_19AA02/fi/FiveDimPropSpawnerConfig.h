#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_FIVEDIMPROPSPAWNERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F774A20)
#define RPG_GAMECORE_FIVEDIMPROPSPAWNERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7749E0)
#define RPG_GAMECORE_FIVEDIMPROPSPAWNERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F774A30)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimPropSpawnerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19371u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsPropSpawner = 0x10u;
    static constexpr ::std::size_t kField_SpawnOnInit = 0x11u;
    static constexpr ::std::size_t kField_EnableIntervalSpawn = 0x12u;
    static constexpr ::std::size_t kField_SpawnInterval = 0x14u;
    static constexpr ::std::size_t kField_PresetName = 0x18u;
    static constexpr ::std::size_t kField_Unique = 0x20u;
    static constexpr ::std::size_t kField_SpawnAfterDestroy = 0x21u;
    static constexpr ::std::size_t kField_DelayDuration = 0x24u;
    static constexpr ::std::size_t kField_CreationOffset = 0x28u;
    static constexpr ::std::size_t kField_SpawnParam = 0x38u;
    static constexpr ::std::size_t kField_UseExtraRandomPreset = 0x40u;
    static constexpr ::std::size_t kField_ExtraPresetList = 0x48u;
    static constexpr ::std::size_t kField_SendEventOnInit = 0x50u;
    static constexpr ::std::size_t kField_SpawnEvent = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F774A20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7749E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F774A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimPropSpawnerConfig_TypeDefinitionIndex = 19371u;
#pragma pack(push, 1)
class FiveDimPropSpawnerConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsPropSpawner; // 0x10
    ::System::Boolean SpawnOnInit; // 0x11
    ::System::Boolean EnableIntervalSpawn; // 0x12
    ::std::uint8_t _pad_0x13[0x1];
    ::System::Single SpawnInterval; // 0x14
    ::System::String* PresetName; // 0x18
    ::System::Boolean Unique; // 0x20
    ::System::Boolean SpawnAfterDestroy; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::Single DelayDuration; // 0x24
    ::RPG::MVector3 CreationOffset; // 0x28
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::GameCore::FiveDimPropSpawnerParam* SpawnParam; // 0x38
    ::System::Boolean UseExtraRandomPreset; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::Il2CppArray<::RPG::GameCore::FiveDimPropSpawnerItem*>* ExtraPresetList; // 0x48
    ::System::Boolean SendEventOnInit; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::RPG::GameCore::LittleGameEvent* SpawnEvent; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F774A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPROPSPAWNERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPROPSPAWNERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPropSpawnerConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7749E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimPropSpawnerConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPROPSPAWNERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPropSpawnerConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPROPSPAWNERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPropSpawnerConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F774A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimPropSpawnerConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPROPSPAWNERCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPropSpawnerConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPROPSPAWNERCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimPropSpawnerConfig) == 0x60, "FiveDimPropSpawnerConfig size mismatch");
static_assert(offsetof(FiveDimPropSpawnerConfig, IsPropSpawner) == 0x10, "FiveDimPropSpawnerConfig.IsPropSpawner offset mismatch");
static_assert(offsetof(FiveDimPropSpawnerConfig, SpawnOnInit) == 0x11, "FiveDimPropSpawnerConfig.SpawnOnInit offset mismatch");
static_assert(offsetof(FiveDimPropSpawnerConfig, EnableIntervalSpawn) == 0x12, "FiveDimPropSpawnerConfig.EnableIntervalSpawn offset mismatch");
static_assert(offsetof(FiveDimPropSpawnerConfig, SpawnInterval) == 0x14, "FiveDimPropSpawnerConfig.SpawnInterval offset mismatch");
static_assert(offsetof(FiveDimPropSpawnerConfig, PresetName) == 0x18, "FiveDimPropSpawnerConfig.PresetName offset mismatch");
static_assert(offsetof(FiveDimPropSpawnerConfig, Unique) == 0x20, "FiveDimPropSpawnerConfig.Unique offset mismatch");
static_assert(offsetof(FiveDimPropSpawnerConfig, SpawnAfterDestroy) == 0x21, "FiveDimPropSpawnerConfig.SpawnAfterDestroy offset mismatch");
static_assert(offsetof(FiveDimPropSpawnerConfig, DelayDuration) == 0x24, "FiveDimPropSpawnerConfig.DelayDuration offset mismatch");
static_assert(offsetof(FiveDimPropSpawnerConfig, CreationOffset) == 0x28, "FiveDimPropSpawnerConfig.CreationOffset offset mismatch");
static_assert(offsetof(FiveDimPropSpawnerConfig, SpawnParam) == 0x38, "FiveDimPropSpawnerConfig.SpawnParam offset mismatch");
static_assert(offsetof(FiveDimPropSpawnerConfig, UseExtraRandomPreset) == 0x40, "FiveDimPropSpawnerConfig.UseExtraRandomPreset offset mismatch");
static_assert(offsetof(FiveDimPropSpawnerConfig, ExtraPresetList) == 0x48, "FiveDimPropSpawnerConfig.ExtraPresetList offset mismatch");
static_assert(offsetof(FiveDimPropSpawnerConfig, SendEventOnInit) == 0x50, "FiveDimPropSpawnerConfig.SendEventOnInit offset mismatch");
static_assert(offsetof(FiveDimPropSpawnerConfig, SpawnEvent) == 0x58, "FiveDimPropSpawnerConfig.SpawnEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
