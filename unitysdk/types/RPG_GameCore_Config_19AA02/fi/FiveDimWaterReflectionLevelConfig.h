#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMWATERREFLECTIONLEVELCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F782A60)
#define RPG_GAMECORE_FIVEDIMWATERREFLECTIONLEVELCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F782860)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimWaterReflectionLevelConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19310u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WaterUniqueName = 0x10u;
    static constexpr ::std::size_t kField_MatPath = 0x18u;
    static constexpr ::std::size_t kField_MatPath_LowQuality = 0x20u;
    static constexpr ::std::size_t kField_UseNearCameraFade = 0x28u;
    static constexpr ::std::size_t kField_NearCameraFadeOffset = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F782A60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F782860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimWaterReflectionLevelConfig_TypeDefinitionIndex = 19310u;
#pragma pack(push, 1)
class FiveDimWaterReflectionLevelConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* WaterUniqueName; // 0x10
    ::System::String* MatPath; // 0x18
    ::System::String* MatPath_LowQuality; // 0x20
    ::System::Boolean UseNearCameraFade; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single NearCameraFadeOffset; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F782A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMWATERREFLECTIONLEVELCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMWATERREFLECTIONLEVELCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimWaterReflectionLevelConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F782860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimWaterReflectionLevelConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMWATERREFLECTIONLEVELCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimWaterReflectionLevelConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMWATERREFLECTIONLEVELCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimWaterReflectionLevelConfig) == 0x30, "FiveDimWaterReflectionLevelConfig size mismatch");
static_assert(offsetof(FiveDimWaterReflectionLevelConfig, WaterUniqueName) == 0x10, "FiveDimWaterReflectionLevelConfig.WaterUniqueName offset mismatch");
static_assert(offsetof(FiveDimWaterReflectionLevelConfig, MatPath) == 0x18, "FiveDimWaterReflectionLevelConfig.MatPath offset mismatch");
static_assert(offsetof(FiveDimWaterReflectionLevelConfig, MatPath_LowQuality) == 0x20, "FiveDimWaterReflectionLevelConfig.MatPath_LowQuality offset mismatch");
static_assert(offsetof(FiveDimWaterReflectionLevelConfig, UseNearCameraFade) == 0x28, "FiveDimWaterReflectionLevelConfig.UseNearCameraFade offset mismatch");
static_assert(offsetof(FiveDimWaterReflectionLevelConfig, NearCameraFadeOffset) == 0x2C, "FiveDimWaterReflectionLevelConfig.NearCameraFadeOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
