#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/de/DeviceSettingConfigItemBase.h"

#define RPG_GAMECORE_GAMEOBJECTPOOLSETTING_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7B2740)
#define RPG_GAMECORE_GAMEOBJECTPOOLSETTING_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7B2710)
#define RPG_GAMECORE_GAMEOBJECTPOOLSETTING_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7B2750)

namespace RPG::GameCore {
namespace offsets {
struct GameObjectPoolSetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17062u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxSpawnWaitTimeMs = 0x18u;
    static constexpr ::std::size_t kField_BattleMaxSpawnWaitTimeMs = 0x1Cu;
    static constexpr ::std::size_t kField_FrameSpawnMaxTimeMs = 0x20u;
    static constexpr ::std::size_t kField_BattleFrameSpawnMaxTimeMs = 0x24u;
    static constexpr ::std::size_t kField_FrameSpawnMaxTimeIncMs = 0x28u;
    static constexpr ::std::size_t kField_FrameSpawnMaxTimeLimitMs = 0x2Cu;
    static constexpr ::std::size_t kField_PoolAutoReleaseIntervalMs = 0x30u;
    static constexpr ::std::size_t kField_PoolAutoReleaseMemoryThresh = 0x34u;
    static constexpr ::std::size_t kField_PoolAutoReleaseMemoryRatioThresh = 0x38u;
    static constexpr ::std::size_t kField_PoolImmediatelyReleaseMemoryThresh = 0x3Cu;
    static constexpr ::std::size_t kField_PoolImmediatelyReleaseMemoryRatioThresh = 0x40u;
    static constexpr ::std::size_t kField_EnableBinaryPrefab = 0x44u;
    static constexpr ::std::size_t kField_GroupSettings = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7B2740u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7B2710u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7B2750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameObjectPoolSetting_TypeDefinitionIndex = 17062u;
#pragma pack(push, 1)
class GameObjectPoolSetting : public ::RPG::GameCore::DeviceSettingConfigItemBase {
public:
    ::System::Int32 MaxSpawnWaitTimeMs; // 0x18
    ::System::Int32 BattleMaxSpawnWaitTimeMs; // 0x1C
    ::System::Int32 FrameSpawnMaxTimeMs; // 0x20
    ::System::Int32 BattleFrameSpawnMaxTimeMs; // 0x24
    ::System::Int32 FrameSpawnMaxTimeIncMs; // 0x28
    ::System::Int32 FrameSpawnMaxTimeLimitMs; // 0x2C
    ::System::Int32 PoolAutoReleaseIntervalMs; // 0x30
    ::System::Int32 PoolAutoReleaseMemoryThresh; // 0x34
    ::System::Single PoolAutoReleaseMemoryRatioThresh; // 0x38
    ::System::Int32 PoolImmediatelyReleaseMemoryThresh; // 0x3C
    ::System::Single PoolImmediatelyReleaseMemoryRatioThresh; // 0x40
    ::System::Boolean EnableBinaryPrefab; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::GameObjectPoolGroupSetting*>* GroupSettings; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7B2740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEOBJECTPOOLSETTING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEOBJECTPOOLSETTING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameObjectPoolSetting**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7B2710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GameObjectPoolSetting** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEOBJECTPOOLSETTING_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameObjectPoolSetting**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEOBJECTPOOLSETTING_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameObjectPoolSetting*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7B2750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::GameObjectPoolSetting* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEOBJECTPOOLSETTING_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameObjectPoolSetting*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEOBJECTPOOLSETTING_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameObjectPoolSetting) == 0x50, "GameObjectPoolSetting size mismatch");
static_assert(offsetof(GameObjectPoolSetting, MaxSpawnWaitTimeMs) == 0x18, "GameObjectPoolSetting.MaxSpawnWaitTimeMs offset mismatch");
static_assert(offsetof(GameObjectPoolSetting, BattleMaxSpawnWaitTimeMs) == 0x1C, "GameObjectPoolSetting.BattleMaxSpawnWaitTimeMs offset mismatch");
static_assert(offsetof(GameObjectPoolSetting, FrameSpawnMaxTimeMs) == 0x20, "GameObjectPoolSetting.FrameSpawnMaxTimeMs offset mismatch");
static_assert(offsetof(GameObjectPoolSetting, BattleFrameSpawnMaxTimeMs) == 0x24, "GameObjectPoolSetting.BattleFrameSpawnMaxTimeMs offset mismatch");
static_assert(offsetof(GameObjectPoolSetting, FrameSpawnMaxTimeIncMs) == 0x28, "GameObjectPoolSetting.FrameSpawnMaxTimeIncMs offset mismatch");
static_assert(offsetof(GameObjectPoolSetting, FrameSpawnMaxTimeLimitMs) == 0x2C, "GameObjectPoolSetting.FrameSpawnMaxTimeLimitMs offset mismatch");
static_assert(offsetof(GameObjectPoolSetting, PoolAutoReleaseIntervalMs) == 0x30, "GameObjectPoolSetting.PoolAutoReleaseIntervalMs offset mismatch");
static_assert(offsetof(GameObjectPoolSetting, PoolAutoReleaseMemoryThresh) == 0x34, "GameObjectPoolSetting.PoolAutoReleaseMemoryThresh offset mismatch");
static_assert(offsetof(GameObjectPoolSetting, PoolAutoReleaseMemoryRatioThresh) == 0x38, "GameObjectPoolSetting.PoolAutoReleaseMemoryRatioThresh offset mismatch");
static_assert(offsetof(GameObjectPoolSetting, PoolImmediatelyReleaseMemoryThresh) == 0x3C, "GameObjectPoolSetting.PoolImmediatelyReleaseMemoryThresh offset mismatch");
static_assert(offsetof(GameObjectPoolSetting, PoolImmediatelyReleaseMemoryRatioThresh) == 0x40, "GameObjectPoolSetting.PoolImmediatelyReleaseMemoryRatioThresh offset mismatch");
static_assert(offsetof(GameObjectPoolSetting, EnableBinaryPrefab) == 0x44, "GameObjectPoolSetting.EnableBinaryPrefab offset mismatch");
static_assert(offsetof(GameObjectPoolSetting, GroupSettings) == 0x48, "GameObjectPoolSetting.GroupSettings offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
