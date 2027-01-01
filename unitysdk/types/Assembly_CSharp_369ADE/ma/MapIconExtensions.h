#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MAPICONEXTENSIONS_ISINCURRENTSCENE_OFFSET UNITYSDK_OFFSET(0xE95D2C0)
#define RPG_CLIENT_MAPICONEXTENSIONS_GETWAYPOINTCONFIG_OFFSET UNITYSDK_OFFSET(0xE95D6F0)
#define RPG_CLIENT_MAPICONEXTENSIONS_GETFIVEDIMWAYPOINTCONFIG_OFFSET UNITYSDK_OFFSET(0xE95E560)
#define RPG_CLIENT_MAPICONEXTENSIONS_GETFOURROTATEVOXELWAYPOINTCONFIG_OFFSET UNITYSDK_OFFSET(0xE95E500)
#define RPG_CLIENT_MAPICONEXTENSIONS_GETMAZEWAYPOINTCONFIG_OFFSET UNITYSDK_OFFSET(0xE95DF10)

namespace RPG::Client {
namespace offsets {
struct MapIconExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65522u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsInCurrentScene = 0xE95D2C0u;
    static constexpr ::std::uintptr_t kRva_GetWaypointConfig = 0xE95D6F0u;
    static constexpr ::std::uintptr_t kRva_m_GetFiveDimWaypointConfig = 0xE95E560u;
    static constexpr ::std::uintptr_t kRva_m_GetFourRotateVoxelWaypointConfig = 0xE95E500u;
    static constexpr ::std::uintptr_t kRva_m_GetMazeWaypointConfig = 0xE95DF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapIconExtensions_TypeDefinitionIndex = 65522u;
#pragma pack(push, 1)
class MapIconExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsInCurrentScene = ::System::Boolean (*)(::RPG::Client::IMapIcon*, const ::MethodInfo*);
    struct Hook_IsInCurrentScene { static constexpr ::std::uintptr_t rva = 0xE95D2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInCurrentScene"; using Fn = Fn_IsInCurrentScene; };
    static ::System::Boolean IsInCurrentScene(::RPG::Client::IMapIcon* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPICONEXTENSIONS_ISINCURRENTSCENE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IMapIcon*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPICONEXTENSIONS_ISINCURRENTSCENE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetWaypointConfig = ::RPG::Client::AdventureWaypointConfig* (*)(::RPG::Client::IMapIconTrackSnapshot*, const ::MethodInfo*);
    struct Hook_GetWaypointConfig { static constexpr ::std::uintptr_t rva = 0xE95D6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWaypointConfig"; using Fn = Fn_GetWaypointConfig; };
    static ::RPG::Client::AdventureWaypointConfig* GetWaypointConfig(::RPG::Client::IMapIconTrackSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPICONEXTENSIONS_GETWAYPOINTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AdventureWaypointConfig* (*)(::RPG::Client::IMapIconTrackSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPICONEXTENSIONS_GETWAYPOINTCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetFiveDimWaypointConfig = ::RPG::Client::IWayPointTarget* (*)(::RPG::Client::IMapIconTrackSnapshot*, ::ADLNNPBDDIH*, const ::MethodInfo*);
    struct Hook_m_GetFiveDimWaypointConfig { static constexpr ::std::uintptr_t rva = 0xE95E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFiveDimWaypointConfig"; using Fn = Fn_m_GetFiveDimWaypointConfig; };
    static ::RPG::Client::IWayPointTarget* m_GetFiveDimWaypointConfig(::RPG::Client::IMapIconTrackSnapshot* a1, ::ADLNNPBDDIH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPICONEXTENSIONS_GETFIVEDIMWAYPOINTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IWayPointTarget* (*)(::RPG::Client::IMapIconTrackSnapshot*, ::ADLNNPBDDIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPICONEXTENSIONS_GETFIVEDIMWAYPOINTCONFIG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetFourRotateVoxelWaypointConfig = ::RPG::Client::IWayPointTarget* (*)(::RPG::Client::IMapIconTrackSnapshot*, ::ADLNNPBDDIH*, const ::MethodInfo*);
    struct Hook_m_GetFourRotateVoxelWaypointConfig { static constexpr ::std::uintptr_t rva = 0xE95E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFourRotateVoxelWaypointConfig"; using Fn = Fn_m_GetFourRotateVoxelWaypointConfig; };
    static ::RPG::Client::IWayPointTarget* m_GetFourRotateVoxelWaypointConfig(::RPG::Client::IMapIconTrackSnapshot* a1, ::ADLNNPBDDIH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPICONEXTENSIONS_GETFOURROTATEVOXELWAYPOINTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IWayPointTarget* (*)(::RPG::Client::IMapIconTrackSnapshot*, ::ADLNNPBDDIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPICONEXTENSIONS_GETFOURROTATEVOXELWAYPOINTCONFIG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetMazeWaypointConfig = ::RPG::Client::IWayPointTarget* (*)(::RPG::Client::IMapIconTrackSnapshot*, ::ADLNNPBDDIH*, const ::MethodInfo*);
    struct Hook_m_GetMazeWaypointConfig { static constexpr ::std::uintptr_t rva = 0xE95DF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMazeWaypointConfig"; using Fn = Fn_m_GetMazeWaypointConfig; };
    static ::RPG::Client::IWayPointTarget* m_GetMazeWaypointConfig(::RPG::Client::IMapIconTrackSnapshot* a1, ::ADLNNPBDDIH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPICONEXTENSIONS_GETMAZEWAYPOINTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IWayPointTarget* (*)(::RPG::Client::IMapIconTrackSnapshot*, ::ADLNNPBDDIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPICONEXTENSIONS_GETMAZEWAYPOINTCONFIG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapIconExtensions) == 0x10, "MapIconExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
