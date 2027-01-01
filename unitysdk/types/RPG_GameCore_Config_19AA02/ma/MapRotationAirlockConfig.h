#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MAPROTATIONAIRLOCKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8F3A80)
#define RPG_GAMECORE_MAPROTATIONAIRLOCKCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8F3770)

namespace RPG::GameCore {
namespace offsets {
struct MapRotationAirlockConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17807u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x10u;
    static constexpr ::std::size_t kField_AirlockInstanceID = 0x14u;
    static constexpr ::std::size_t kField_AirlockTrigger = 0x18u;
    static constexpr ::std::size_t kField_ValveAInstanceID = 0x20u;
    static constexpr ::std::size_t kField_ValveBInstanceID = 0x24u;
    static constexpr ::std::size_t kField_ValveARegionIndex = 0x28u;
    static constexpr ::std::size_t kField_ValveBRegionIndex = 0x2Cu;
    static constexpr ::std::size_t kField_AreaAID = 0x30u;
    static constexpr ::std::size_t kField_AreaBID = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8F3A80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8F3770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapRotationAirlockConfig_TypeDefinitionIndex = 17807u;
#pragma pack(push, 1)
class MapRotationAirlockConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 GroupID; // 0x10
    ::System::UInt32 AirlockInstanceID; // 0x14
    ::System::String* AirlockTrigger; // 0x18
    ::System::UInt32 ValveAInstanceID; // 0x20
    ::System::UInt32 ValveBInstanceID; // 0x24
    ::System::Int32 ValveARegionIndex; // 0x28
    ::System::Int32 ValveBRegionIndex; // 0x2C
    ::System::UInt32 AreaAID; // 0x30
    ::System::UInt32 AreaBID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8F3A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPROTATIONAIRLOCKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPROTATIONAIRLOCKCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapRotationAirlockConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8F3770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MapRotationAirlockConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPROTATIONAIRLOCKCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapRotationAirlockConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPROTATIONAIRLOCKCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapRotationAirlockConfig) == 0x38, "MapRotationAirlockConfig size mismatch");
static_assert(offsetof(MapRotationAirlockConfig, GroupID) == 0x10, "MapRotationAirlockConfig.GroupID offset mismatch");
static_assert(offsetof(MapRotationAirlockConfig, AirlockInstanceID) == 0x14, "MapRotationAirlockConfig.AirlockInstanceID offset mismatch");
static_assert(offsetof(MapRotationAirlockConfig, AirlockTrigger) == 0x18, "MapRotationAirlockConfig.AirlockTrigger offset mismatch");
static_assert(offsetof(MapRotationAirlockConfig, ValveAInstanceID) == 0x20, "MapRotationAirlockConfig.ValveAInstanceID offset mismatch");
static_assert(offsetof(MapRotationAirlockConfig, ValveBInstanceID) == 0x24, "MapRotationAirlockConfig.ValveBInstanceID offset mismatch");
static_assert(offsetof(MapRotationAirlockConfig, ValveARegionIndex) == 0x28, "MapRotationAirlockConfig.ValveARegionIndex offset mismatch");
static_assert(offsetof(MapRotationAirlockConfig, ValveBRegionIndex) == 0x2C, "MapRotationAirlockConfig.ValveBRegionIndex offset mismatch");
static_assert(offsetof(MapRotationAirlockConfig, AreaAID) == 0x30, "MapRotationAirlockConfig.AreaAID offset mismatch");
static_assert(offsetof(MapRotationAirlockConfig, AreaBID) == 0x34, "MapRotationAirlockConfig.AreaBID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
