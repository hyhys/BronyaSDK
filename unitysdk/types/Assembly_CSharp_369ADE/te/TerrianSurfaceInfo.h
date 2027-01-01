#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/su/SurfaceType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CLIENT_TERRIANSURFACEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF6AF830)
#define RPG_CLIENT_TERRIANSURFACEINFO_GET_ENABLESEALEVELALTITUDE_OFFSET UNITYSDK_OFFSET(0xF6AF740)
#define RPG_CLIENT_TERRIANSURFACEINFO_GET_ISWATERSURFACE_OFFSET UNITYSDK_OFFSET(0xF6AF7D0)

namespace RPG::Client {
namespace offsets {
struct TerrianSurfaceInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72027u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsEnable = 0x10u;
    static constexpr ::std::size_t kField_surfaceType = 0x14u;
    static constexpr ::std::size_t kField_terrainThreadhold = 0x18u;
    static constexpr ::std::size_t kField_UseSeaLevelAltitude = 0x1Cu;
    static constexpr ::std::size_t kField_SeaLevelAltitude = 0x20u;
    static constexpr ::std::size_t kField_WaterColor = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6AF830u;
    static constexpr ::std::uintptr_t kRva_get_EnableSeaLevelAltitude = 0xF6AF740u;
    static constexpr ::std::uintptr_t kRva_get_IsWaterSurface = 0xF6AF7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TerrianSurfaceInfo_TypeDefinitionIndex = 72027u;
#pragma pack(push, 1)
class TerrianSurfaceInfo : public ::Il2CppObject {
public:
    ::System::Boolean IsEnable; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::SurfaceType surfaceType; // 0x14
    ::System::Single terrainThreadhold; // 0x18
    ::System::Boolean UseSeaLevelAltitude; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single SeaLevelAltitude; // 0x20
    ::UnityEngine::Color WaterColor; // 0x24
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6AF830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TERRIANSURFACEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TERRIANSURFACEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableSeaLevelAltitude = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableSeaLevelAltitude { static constexpr ::std::uintptr_t rva = 0xF6AF740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableSeaLevelAltitude"; using Fn = Fn_get_EnableSeaLevelAltitude; };
    ::System::Boolean get_EnableSeaLevelAltitude(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TERRIANSURFACEINFO_GET_ENABLESEALEVELALTITUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TERRIANSURFACEINFO_GET_ENABLESEALEVELALTITUDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsWaterSurface = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWaterSurface { static constexpr ::std::uintptr_t rva = 0xF6AF7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWaterSurface"; using Fn = Fn_get_IsWaterSurface; };
    ::System::Boolean get_IsWaterSurface(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TERRIANSURFACEINFO_GET_ISWATERSURFACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TERRIANSURFACEINFO_GET_ISWATERSURFACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TerrianSurfaceInfo) == 0x38, "TerrianSurfaceInfo size mismatch");
static_assert(offsetof(TerrianSurfaceInfo, IsEnable) == 0x10, "TerrianSurfaceInfo.IsEnable offset mismatch");
static_assert(offsetof(TerrianSurfaceInfo, surfaceType) == 0x14, "TerrianSurfaceInfo.surfaceType offset mismatch");
static_assert(offsetof(TerrianSurfaceInfo, terrainThreadhold) == 0x18, "TerrianSurfaceInfo.terrainThreadhold offset mismatch");
static_assert(offsetof(TerrianSurfaceInfo, UseSeaLevelAltitude) == 0x1C, "TerrianSurfaceInfo.UseSeaLevelAltitude offset mismatch");
static_assert(offsetof(TerrianSurfaceInfo, SeaLevelAltitude) == 0x20, "TerrianSurfaceInfo.SeaLevelAltitude offset mismatch");
static_assert(offsetof(TerrianSurfaceInfo, WaterColor) == 0x24, "TerrianSurfaceInfo.WaterColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
