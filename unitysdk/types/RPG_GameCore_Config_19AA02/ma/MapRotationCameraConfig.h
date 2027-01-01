#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MAPROTATIONCAMERACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8F3D00)
#define RPG_GAMECORE_MAPROTATIONCAMERACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8F3BB0)

namespace RPG::GameCore {
namespace offsets {
struct MapRotationCameraConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17815u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConfigPath = 0x10u;
    static constexpr ::std::size_t kField_InBlendTime = 0x18u;
    static constexpr ::std::size_t kField_OutBlendTime = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8F3D00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8F3BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapRotationCameraConfig_TypeDefinitionIndex = 17815u;
#pragma pack(push, 1)
class MapRotationCameraConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* ConfigPath; // 0x10
    ::System::Single InBlendTime; // 0x18
    ::System::Single OutBlendTime; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8F3D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPROTATIONCAMERACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPROTATIONCAMERACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapRotationCameraConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8F3BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MapRotationCameraConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPROTATIONCAMERACONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapRotationCameraConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPROTATIONCAMERACONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapRotationCameraConfig) == 0x20, "MapRotationCameraConfig size mismatch");
static_assert(offsetof(MapRotationCameraConfig, ConfigPath) == 0x10, "MapRotationCameraConfig.ConfigPath offset mismatch");
static_assert(offsetof(MapRotationCameraConfig, InBlendTime) == 0x18, "MapRotationCameraConfig.InBlendTime offset mismatch");
static_assert(offsetof(MapRotationCameraConfig, OutBlendTime) == 0x1C, "MapRotationCameraConfig.OutBlendTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
