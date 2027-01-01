#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_GAMEOBJECTPOOLCONFIGTEMPLATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7B2250)
#define RPG_GAMECORE_GAMEOBJECTPOOLCONFIGTEMPLATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7B1F70)

namespace RPG::GameCore {
namespace offsets {
struct GameObjectPoolConfigTemplate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19046u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxSpawnWaitTimeMs = 0x10u;
    static constexpr ::std::size_t kField_FrameSpawnMaxTimeMs = 0x14u;
    static constexpr ::std::size_t kField_FrameSpawnMaxTimeIncMs = 0x18u;
    static constexpr ::std::size_t kField_FrameSpawnMaxTimeLimitMs = 0x1Cu;
    static constexpr ::std::size_t kField_PoolAutoReleaseIntervalMs = 0x20u;
    static constexpr ::std::size_t kField_GroupConfigs = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7B2250u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7B1F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameObjectPoolConfigTemplate_TypeDefinitionIndex = 19046u;
#pragma pack(push, 1)
class GameObjectPoolConfigTemplate : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Int32 MaxSpawnWaitTimeMs; // 0x10
    ::System::Int32 FrameSpawnMaxTimeMs; // 0x14
    ::System::Int32 FrameSpawnMaxTimeIncMs; // 0x18
    ::System::Int32 FrameSpawnMaxTimeLimitMs; // 0x1C
    ::System::Int32 PoolAutoReleaseIntervalMs; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::GameObjectPoolGroupConfig*>* GroupConfigs; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7B2250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEOBJECTPOOLCONFIGTEMPLATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEOBJECTPOOLCONFIGTEMPLATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameObjectPoolConfigTemplate**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7B1F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GameObjectPoolConfigTemplate** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEOBJECTPOOLCONFIGTEMPLATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameObjectPoolConfigTemplate**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEOBJECTPOOLCONFIGTEMPLATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameObjectPoolConfigTemplate) == 0x30, "GameObjectPoolConfigTemplate size mismatch");
static_assert(offsetof(GameObjectPoolConfigTemplate, MaxSpawnWaitTimeMs) == 0x10, "GameObjectPoolConfigTemplate.MaxSpawnWaitTimeMs offset mismatch");
static_assert(offsetof(GameObjectPoolConfigTemplate, FrameSpawnMaxTimeMs) == 0x14, "GameObjectPoolConfigTemplate.FrameSpawnMaxTimeMs offset mismatch");
static_assert(offsetof(GameObjectPoolConfigTemplate, FrameSpawnMaxTimeIncMs) == 0x18, "GameObjectPoolConfigTemplate.FrameSpawnMaxTimeIncMs offset mismatch");
static_assert(offsetof(GameObjectPoolConfigTemplate, FrameSpawnMaxTimeLimitMs) == 0x1C, "GameObjectPoolConfigTemplate.FrameSpawnMaxTimeLimitMs offset mismatch");
static_assert(offsetof(GameObjectPoolConfigTemplate, PoolAutoReleaseIntervalMs) == 0x20, "GameObjectPoolConfigTemplate.PoolAutoReleaseIntervalMs offset mismatch");
static_assert(offsetof(GameObjectPoolConfigTemplate, GroupConfigs) == 0x28, "GameObjectPoolConfigTemplate.GroupConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
