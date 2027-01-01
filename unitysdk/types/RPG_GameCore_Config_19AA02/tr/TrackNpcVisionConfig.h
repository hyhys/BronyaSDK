#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vi/VisionZoneTag.h"

#define RPG_GAMECORE_TRACKNPCVISIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCE8430)
#define RPG_GAMECORE_TRACKNPCVISIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCE80A0)

namespace RPG::GameCore {
namespace offsets {
struct TrackNpcVisionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16874u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VisionID = 0x10u;
    static constexpr ::std::size_t kField_DistanceRange = 0x18u;
    static constexpr ::std::size_t kField_YawAngleRange = 0x1Cu;
    static constexpr ::std::size_t kField_PitchAngleLimitMin = 0x20u;
    static constexpr ::std::size_t kField_PitchAngleLimitMax = 0x24u;
    static constexpr ::std::size_t kField_Priority = 0x28u;
    static constexpr ::std::size_t kField_RayStartPointName = 0x30u;
    static constexpr ::std::size_t kField_RayEndPointName = 0x38u;
    static constexpr ::std::size_t kField_ZoneTag = 0x40u;
    static constexpr ::std::size_t kField_UseForVision = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCE8430u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCE80A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackNpcVisionConfig_TypeDefinitionIndex = 16874u;
#pragma pack(push, 1)
class TrackNpcVisionConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* VisionID; // 0x10
    ::System::Single DistanceRange; // 0x18
    ::System::Single YawAngleRange; // 0x1C
    ::System::Single PitchAngleLimitMin; // 0x20
    ::System::Single PitchAngleLimitMax; // 0x24
    ::System::UInt32 Priority; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* RayStartPointName; // 0x30
    ::System::String* RayEndPointName; // 0x38
    ::RPG::GameCore::VisionZoneTag ZoneTag; // 0x40
    ::System::Boolean UseForVision; // 0x44
    ::std::uint8_t _tail_pad_0x45[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCE8430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCVISIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCVISIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrackNpcVisionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCE80A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrackNpcVisionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCVISIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrackNpcVisionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCVISIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackNpcVisionConfig) == 0x48, "TrackNpcVisionConfig size mismatch");
static_assert(offsetof(TrackNpcVisionConfig, VisionID) == 0x10, "TrackNpcVisionConfig.VisionID offset mismatch");
static_assert(offsetof(TrackNpcVisionConfig, DistanceRange) == 0x18, "TrackNpcVisionConfig.DistanceRange offset mismatch");
static_assert(offsetof(TrackNpcVisionConfig, YawAngleRange) == 0x1C, "TrackNpcVisionConfig.YawAngleRange offset mismatch");
static_assert(offsetof(TrackNpcVisionConfig, PitchAngleLimitMin) == 0x20, "TrackNpcVisionConfig.PitchAngleLimitMin offset mismatch");
static_assert(offsetof(TrackNpcVisionConfig, PitchAngleLimitMax) == 0x24, "TrackNpcVisionConfig.PitchAngleLimitMax offset mismatch");
static_assert(offsetof(TrackNpcVisionConfig, Priority) == 0x28, "TrackNpcVisionConfig.Priority offset mismatch");
static_assert(offsetof(TrackNpcVisionConfig, RayStartPointName) == 0x30, "TrackNpcVisionConfig.RayStartPointName offset mismatch");
static_assert(offsetof(TrackNpcVisionConfig, RayEndPointName) == 0x38, "TrackNpcVisionConfig.RayEndPointName offset mismatch");
static_assert(offsetof(TrackNpcVisionConfig, ZoneTag) == 0x40, "TrackNpcVisionConfig.ZoneTag offset mismatch");
static_assert(offsetof(TrackNpcVisionConfig, UseForVision) == 0x44, "TrackNpcVisionConfig.UseForVision offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
