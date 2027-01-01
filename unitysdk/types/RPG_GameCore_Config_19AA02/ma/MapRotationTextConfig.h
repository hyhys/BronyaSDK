#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MAPROTATIONTEXTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8F51C0)
#define RPG_GAMECORE_MAPROTATIONTEXTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8F4AA0)

namespace RPG::GameCore {
namespace offsets {
struct MapRotationTextConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17816u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PoseSwitchBanMazeSkillTextID = 0x10u;
    static constexpr ::std::size_t kField_PoseSwitchBanMazeAttackTextID = 0x18u;
    static constexpr ::std::size_t kField_EnergyOutText = 0x20u;
    static constexpr ::std::size_t kField_EnergyGainText = 0x28u;
    static constexpr ::std::size_t kField_EnergyFillText = 0x30u;
    static constexpr ::std::size_t kField_NotInVolumeText = 0x38u;
    static constexpr ::std::size_t kField_RemovePoseSwitcherText = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8F51C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8F4AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapRotationTextConfig_TypeDefinitionIndex = 17816u;
#pragma pack(push, 1)
class MapRotationTextConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* PoseSwitchBanMazeSkillTextID; // 0x10
    ::System::String* PoseSwitchBanMazeAttackTextID; // 0x18
    ::System::String* EnergyOutText; // 0x20
    ::System::String* EnergyGainText; // 0x28
    ::System::String* EnergyFillText; // 0x30
    ::System::String* NotInVolumeText; // 0x38
    ::System::String* RemovePoseSwitcherText; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8F51C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPROTATIONTEXTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPROTATIONTEXTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapRotationTextConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8F4AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MapRotationTextConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPROTATIONTEXTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapRotationTextConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPROTATIONTEXTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapRotationTextConfig) == 0x48, "MapRotationTextConfig size mismatch");
static_assert(offsetof(MapRotationTextConfig, PoseSwitchBanMazeSkillTextID) == 0x10, "MapRotationTextConfig.PoseSwitchBanMazeSkillTextID offset mismatch");
static_assert(offsetof(MapRotationTextConfig, PoseSwitchBanMazeAttackTextID) == 0x18, "MapRotationTextConfig.PoseSwitchBanMazeAttackTextID offset mismatch");
static_assert(offsetof(MapRotationTextConfig, EnergyOutText) == 0x20, "MapRotationTextConfig.EnergyOutText offset mismatch");
static_assert(offsetof(MapRotationTextConfig, EnergyGainText) == 0x28, "MapRotationTextConfig.EnergyGainText offset mismatch");
static_assert(offsetof(MapRotationTextConfig, EnergyFillText) == 0x30, "MapRotationTextConfig.EnergyFillText offset mismatch");
static_assert(offsetof(MapRotationTextConfig, NotInVolumeText) == 0x38, "MapRotationTextConfig.NotInVolumeText offset mismatch");
static_assert(offsetof(MapRotationTextConfig, RemovePoseSwitcherText) == 0x40, "MapRotationTextConfig.RemovePoseSwitcherText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
