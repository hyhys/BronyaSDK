#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_HASVALIDTERRAINS_OFFSET UNITYSDK_OFFSET(0x21645AC0)
#define UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_CLEARCONNECTIVITY_OFFSET UNITYSDK_OFFSET(0x21645B10)
#define UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_COLLECTTERRAINS_OFFSET UNITYSDK_OFFSET(0x21645BC0)
#define UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_AUTOCONNECT_OFFSET UNITYSDK_OFFSET(0x216461E0)

namespace UnityEngine::Experimental::TerrainAPI {
namespace offsets {
struct TerrainUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5357u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HasValidTerrains = 0x21645AC0u;
    static constexpr ::std::uintptr_t kRva_ClearConnectivity = 0x21645B10u;
    static constexpr ::std::uintptr_t kRva_CollectTerrains = 0x21645BC0u;
    static constexpr ::std::uintptr_t kRva_AutoConnect = 0x216461E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TerrainUtility_TypeDefinitionIndex = 5357u;
#pragma pack(push, 1)
class TerrainUtility : public ::Il2CppObject {
public:
    using TerrainMap = ::UnityEngine::Experimental::TerrainAPI::TerrainUtility__TerrainMap;
    using TerrainGroups = ::UnityEngine::Experimental::TerrainAPI::TerrainUtility__TerrainGroups;
    using u_u_c_u_DisplayClass4_0 = ::UnityEngine::Experimental::TerrainAPI::TerrainUtility__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass4_1 = ::UnityEngine::Experimental::TerrainAPI::TerrainUtility__u_u_c_u_DisplayClass4_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HasValidTerrains = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasValidTerrains { static constexpr ::std::uintptr_t rva = 0x21645AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasValidTerrains"; using Fn = Fn_HasValidTerrains; };
    static ::System::Boolean HasValidTerrains(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_HASVALIDTERRAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_HASVALIDTERRAINS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ClearConnectivity = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearConnectivity { static constexpr ::std::uintptr_t rva = 0x21645B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearConnectivity"; using Fn = Fn_ClearConnectivity; };
    static ::System::Void ClearConnectivity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_CLEARCONNECTIVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_CLEARCONNECTIVITY_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CollectTerrains = ::UnityEngine::Experimental::TerrainAPI::TerrainUtility__TerrainGroups* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_CollectTerrains { static constexpr ::std::uintptr_t rva = 0x21645BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectTerrains"; using Fn = Fn_CollectTerrains; };
    static ::UnityEngine::Experimental::TerrainAPI::TerrainUtility__TerrainGroups* CollectTerrains(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_COLLECTTERRAINS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::TerrainAPI::TerrainUtility__TerrainGroups* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_COLLECTTERRAINS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AutoConnect = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_AutoConnect { static constexpr ::std::uintptr_t rva = 0x216461E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AutoConnect"; using Fn = Fn_AutoConnect; };
    static ::System::Void AutoConnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_AUTOCONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_AUTOCONNECT_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TerrainUtility) == 0x10, "TerrainUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Experimental::TerrainAPI
