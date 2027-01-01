#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_GAMEOBJECTPOOLGROUPSETTING_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7B2700)
#define RPG_GAMECORE_GAMEOBJECTPOOLGROUPSETTING_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7B2330)

namespace RPG::GameCore {
namespace offsets {
struct GameObjectPoolGroupSetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17061u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AutoReleaseInstanceCount = 0x10u;
    static constexpr ::std::size_t kField_BattleAutoReleaseInstanceCount = 0x14u;
    static constexpr ::std::size_t kField_AutoReleaseCacheInstance = 0x18u;
    static constexpr ::std::size_t kField_PoolAutoReleaseCacheInstanceThresh = 0x1Cu;
    static constexpr ::std::size_t kField_PoolAutoReleaseCacheInstanceRatio = 0x20u;
    static constexpr ::std::size_t kField_BattlePoolAutoReleaseCacheInstanceThresh = 0x24u;
    static constexpr ::std::size_t kField_BattlePoolAutoReleaseCacheInstanceRatio = 0x28u;
    static constexpr ::std::size_t kField_DisablePreloadCache = 0x2Cu;
    static constexpr ::std::size_t kField_UnusedPoolCacheCount = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7B2700u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7B2330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameObjectPoolGroupSetting_TypeDefinitionIndex = 17061u;
#pragma pack(push, 1)
class GameObjectPoolGroupSetting : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Int32 AutoReleaseInstanceCount; // 0x10
    ::System::Int32 BattleAutoReleaseInstanceCount; // 0x14
    ::System::Boolean AutoReleaseCacheInstance; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 PoolAutoReleaseCacheInstanceThresh; // 0x1C
    ::System::Single PoolAutoReleaseCacheInstanceRatio; // 0x20
    ::System::Int32 BattlePoolAutoReleaseCacheInstanceThresh; // 0x24
    ::System::Single BattlePoolAutoReleaseCacheInstanceRatio; // 0x28
    ::System::Int32 DisablePreloadCache; // 0x2C
    ::System::Int32 UnusedPoolCacheCount; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7B2700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEOBJECTPOOLGROUPSETTING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEOBJECTPOOLGROUPSETTING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameObjectPoolGroupSetting**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7B2330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GameObjectPoolGroupSetting** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEOBJECTPOOLGROUPSETTING_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameObjectPoolGroupSetting**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEOBJECTPOOLGROUPSETTING_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameObjectPoolGroupSetting) == 0x38, "GameObjectPoolGroupSetting size mismatch");
static_assert(offsetof(GameObjectPoolGroupSetting, AutoReleaseInstanceCount) == 0x10, "GameObjectPoolGroupSetting.AutoReleaseInstanceCount offset mismatch");
static_assert(offsetof(GameObjectPoolGroupSetting, BattleAutoReleaseInstanceCount) == 0x14, "GameObjectPoolGroupSetting.BattleAutoReleaseInstanceCount offset mismatch");
static_assert(offsetof(GameObjectPoolGroupSetting, AutoReleaseCacheInstance) == 0x18, "GameObjectPoolGroupSetting.AutoReleaseCacheInstance offset mismatch");
static_assert(offsetof(GameObjectPoolGroupSetting, PoolAutoReleaseCacheInstanceThresh) == 0x1C, "GameObjectPoolGroupSetting.PoolAutoReleaseCacheInstanceThresh offset mismatch");
static_assert(offsetof(GameObjectPoolGroupSetting, PoolAutoReleaseCacheInstanceRatio) == 0x20, "GameObjectPoolGroupSetting.PoolAutoReleaseCacheInstanceRatio offset mismatch");
static_assert(offsetof(GameObjectPoolGroupSetting, BattlePoolAutoReleaseCacheInstanceThresh) == 0x24, "GameObjectPoolGroupSetting.BattlePoolAutoReleaseCacheInstanceThresh offset mismatch");
static_assert(offsetof(GameObjectPoolGroupSetting, BattlePoolAutoReleaseCacheInstanceRatio) == 0x28, "GameObjectPoolGroupSetting.BattlePoolAutoReleaseCacheInstanceRatio offset mismatch");
static_assert(offsetof(GameObjectPoolGroupSetting, DisablePreloadCache) == 0x2C, "GameObjectPoolGroupSetting.DisablePreloadCache offset mismatch");
static_assert(offsetof(GameObjectPoolGroupSetting, UnusedPoolCacheCount) == 0x30, "GameObjectPoolGroupSetting.UnusedPoolCacheCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
