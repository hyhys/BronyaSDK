#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ad/AdventureBattleResult.h"

#define RPG_CLIENT_ADVENTUREPHASEINITPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xD86BC00)
#define RPG_CLIENT_ADVENTUREPHASEINITPARAMS_CLEARPLAYERSTARTPOSITION_OFFSET UNITYSDK_OFFSET(0xD86BC20)
#define RPG_CLIENT_ADVENTUREPHASEINITPARAMS_SETUPENTERMAPTRIGGERSTORY_OFFSET UNITYSDK_OFFSET(0xD86BC60)

namespace RPG::Client {
namespace offsets {
struct AdventurePhaseInitParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62569u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Map = 0x10u;
    static constexpr ::std::size_t kField_EnterFrom = 0x18u;
    static constexpr ::std::size_t kField_DefaultEnvProfile = 0x20u;
    static constexpr ::std::size_t kField_StageCache = 0x28u;
    static constexpr ::std::size_t kField_BattleResult = 0x30u;
    static constexpr ::std::size_t kField_LoadMapStageOnly = 0x34u;
    static constexpr ::std::size_t kField_IsFromSwitchMap = 0x35u;
    static constexpr ::std::size_t kField_IsFromBattle = 0x36u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD86BC00u;
    static constexpr ::std::uintptr_t kRva_ClearPlayerStartPosition = 0xD86BC20u;
    static constexpr ::std::uintptr_t kRva_SetupEnterMapTriggerStory = 0xD86BC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventurePhaseInitParams_TypeDefinitionIndex = 62569u;
#pragma pack(push, 1)
class AdventurePhaseInitParams : public ::Il2CppObject {
public:
    ::RPG::Client::Map* Map; // 0x10
    ::System::String* EnterFrom; // 0x18
    ::EnviromentSystem::EnviromentProfile* DefaultEnvProfile; // 0x20
    ::DDNEPPOHKJN* StageCache; // 0x28
    ::RPG::Client::AdventureBattleResult BattleResult; // 0x30
    ::System::Boolean LoadMapStageOnly; // 0x34
    ::System::Boolean IsFromSwitchMap; // 0x35
    ::System::Boolean IsFromBattle; // 0x36
    ::std::uint8_t _tail_pad_0x37[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD86BC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEINITPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEINITPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearPlayerStartPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearPlayerStartPosition { static constexpr ::std::uintptr_t rva = 0xD86BC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearPlayerStartPosition"; using Fn = Fn_ClearPlayerStartPosition; };
    ::System::Void ClearPlayerStartPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEINITPARAMS_CLEARPLAYERSTARTPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEINITPARAMS_CLEARPLAYERSTARTPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupEnterMapTriggerStory = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, const ::MethodInfo*);
    struct Hook_SetupEnterMapTriggerStory { static constexpr ::std::uintptr_t rva = 0xD86BC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupEnterMapTriggerStory"; using Fn = Fn_SetupEnterMapTriggerStory; };
    ::System::Void SetupEnterMapTriggerStory(::System::UInt32 a1, ::RPG::GameCore::ELevelPerformanceType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEINITPARAMS_SETUPENTERMAPTRIGGERSTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEINITPARAMS_SETUPENTERMAPTRIGGERSTORY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventurePhaseInitParams) == 0x38, "AdventurePhaseInitParams size mismatch");
static_assert(offsetof(AdventurePhaseInitParams, Map) == 0x10, "AdventurePhaseInitParams.Map offset mismatch");
static_assert(offsetof(AdventurePhaseInitParams, EnterFrom) == 0x18, "AdventurePhaseInitParams.EnterFrom offset mismatch");
static_assert(offsetof(AdventurePhaseInitParams, DefaultEnvProfile) == 0x20, "AdventurePhaseInitParams.DefaultEnvProfile offset mismatch");
static_assert(offsetof(AdventurePhaseInitParams, StageCache) == 0x28, "AdventurePhaseInitParams.StageCache offset mismatch");
static_assert(offsetof(AdventurePhaseInitParams, BattleResult) == 0x30, "AdventurePhaseInitParams.BattleResult offset mismatch");
static_assert(offsetof(AdventurePhaseInitParams, LoadMapStageOnly) == 0x34, "AdventurePhaseInitParams.LoadMapStageOnly offset mismatch");
static_assert(offsetof(AdventurePhaseInitParams, IsFromSwitchMap) == 0x35, "AdventurePhaseInitParams.IsFromSwitchMap offset mismatch");
static_assert(offsetof(AdventurePhaseInitParams, IsFromBattle) == 0x36, "AdventurePhaseInitParams.IsFromBattle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
