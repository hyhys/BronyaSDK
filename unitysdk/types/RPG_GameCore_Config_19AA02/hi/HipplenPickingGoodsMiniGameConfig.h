#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_HIPPLENPICKINGGOODSMINIGAMECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F85C550)
#define RPG_GAMECORE_HIPPLENPICKINGGOODSMINIGAMECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F85C1E0)

namespace RPG::GameCore {
namespace offsets {
struct HipplenPickingGoodsMiniGameConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17581u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GradeConfigList = 0x10u;
    static constexpr ::std::size_t kField_HintInterval = 0x18u;
    static constexpr ::std::size_t kField_InitialGoodsList = 0x20u;
    static constexpr ::std::size_t kField_OnInit = 0x28u;
    static constexpr ::std::size_t kField_NPCConfigList = 0x30u;
    static constexpr ::std::size_t kField_AtmosphereConfig = 0x38u;
    static constexpr ::std::size_t kField_InitNpc = 0x40u;
    static constexpr ::std::size_t kField_GameTotalTime = 0x48u;
    static constexpr ::std::size_t kField_NpcFadeInTime = 0x4Cu;
    static constexpr ::std::size_t kField_NpcFadeOutTime = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F85C550u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F85C1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenPickingGoodsMiniGameConfig_TypeDefinitionIndex = 17581u;
#pragma pack(push, 1)
class HipplenPickingGoodsMiniGameConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::HipplenMiniGameGradeConfig*>* GradeConfigList; // 0x10
    ::System::Single HintInterval; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::GameCore::HipplenMiniGameGoodsConfig*>* InitialGoodsList; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnInit; // 0x28
    ::Il2CppArray<::RPG::GameCore::HipplenPickingGoodsNPCConfig*>* NPCConfigList; // 0x30
    ::RPG::GameCore::HipplenGameAtmosphereConfig* AtmosphereConfig; // 0x38
    ::RPG::GameCore::HipplenMiniGameLoadCharacter* InitNpc; // 0x40
    ::System::UInt32 GameTotalTime; // 0x48
    ::System::Single NpcFadeInTime; // 0x4C
    ::System::Single NpcFadeOutTime; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F85C550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENPICKINGGOODSMINIGAMECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENPICKINGGOODSMINIGAMECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenPickingGoodsMiniGameConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F85C1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HipplenPickingGoodsMiniGameConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENPICKINGGOODSMINIGAMECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenPickingGoodsMiniGameConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENPICKINGGOODSMINIGAMECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenPickingGoodsMiniGameConfig) == 0x58, "HipplenPickingGoodsMiniGameConfig size mismatch");
static_assert(offsetof(HipplenPickingGoodsMiniGameConfig, GradeConfigList) == 0x10, "HipplenPickingGoodsMiniGameConfig.GradeConfigList offset mismatch");
static_assert(offsetof(HipplenPickingGoodsMiniGameConfig, HintInterval) == 0x18, "HipplenPickingGoodsMiniGameConfig.HintInterval offset mismatch");
static_assert(offsetof(HipplenPickingGoodsMiniGameConfig, InitialGoodsList) == 0x20, "HipplenPickingGoodsMiniGameConfig.InitialGoodsList offset mismatch");
static_assert(offsetof(HipplenPickingGoodsMiniGameConfig, OnInit) == 0x28, "HipplenPickingGoodsMiniGameConfig.OnInit offset mismatch");
static_assert(offsetof(HipplenPickingGoodsMiniGameConfig, NPCConfigList) == 0x30, "HipplenPickingGoodsMiniGameConfig.NPCConfigList offset mismatch");
static_assert(offsetof(HipplenPickingGoodsMiniGameConfig, AtmosphereConfig) == 0x38, "HipplenPickingGoodsMiniGameConfig.AtmosphereConfig offset mismatch");
static_assert(offsetof(HipplenPickingGoodsMiniGameConfig, InitNpc) == 0x40, "HipplenPickingGoodsMiniGameConfig.InitNpc offset mismatch");
static_assert(offsetof(HipplenPickingGoodsMiniGameConfig, GameTotalTime) == 0x48, "HipplenPickingGoodsMiniGameConfig.GameTotalTime offset mismatch");
static_assert(offsetof(HipplenPickingGoodsMiniGameConfig, NpcFadeInTime) == 0x4C, "HipplenPickingGoodsMiniGameConfig.NpcFadeInTime offset mismatch");
static_assert(offsetof(HipplenPickingGoodsMiniGameConfig, NpcFadeOutTime) == 0x50, "HipplenPickingGoodsMiniGameConfig.NpcFadeOutTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
