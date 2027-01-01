#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vi/VisionZoneTag.h"

#define RPG_GAMECORE_TRACKNPCZONECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCE85D0)
#define RPG_GAMECORE_TRACKNPCZONECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCE8470)

namespace RPG::GameCore {
namespace offsets {
struct TrackNpcZoneConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23234u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ZoneTag = 0x10u;
    static constexpr ::std::size_t kField_PerceiveConfig = 0x18u;
    static constexpr ::std::size_t kField_AlertConfig = 0x20u;
    static constexpr ::std::size_t kField_TrackConfig = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCE85D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCE8470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackNpcZoneConfig_TypeDefinitionIndex = 23234u;
#pragma pack(push, 1)
class TrackNpcZoneConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::VisionZoneTag ZoneTag; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::TrackNpcPerceiveConfig* PerceiveConfig; // 0x18
    ::RPG::GameCore::TrackNpcAlertConfig* AlertConfig; // 0x20
    ::RPG::GameCore::TrackNpcTrackConfig* TrackConfig; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCE85D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCZONECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCZONECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrackNpcZoneConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCE8470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrackNpcZoneConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCZONECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrackNpcZoneConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCZONECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackNpcZoneConfig) == 0x30, "TrackNpcZoneConfig size mismatch");
static_assert(offsetof(TrackNpcZoneConfig, ZoneTag) == 0x10, "TrackNpcZoneConfig.ZoneTag offset mismatch");
static_assert(offsetof(TrackNpcZoneConfig, PerceiveConfig) == 0x18, "TrackNpcZoneConfig.PerceiveConfig offset mismatch");
static_assert(offsetof(TrackNpcZoneConfig, AlertConfig) == 0x20, "TrackNpcZoneConfig.AlertConfig offset mismatch");
static_assert(offsetof(TrackNpcZoneConfig, TrackConfig) == 0x28, "TrackNpcZoneConfig.TrackConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
