#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_U_U_C_U_DISPLAYCLASS4_1_CTOR_OFFSET UNITYSDK_OFFSET(0x21645F90)
#define UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_U_U_C_U_DISPLAYCLASS4_1_COLLECTTERRAINS_B_0_OFFSET UNITYSDK_OFFSET(0x216469E0)

namespace UnityEngine::Experimental::TerrainAPI {
namespace offsets {
struct TerrainUtility__u_u_c_u_DisplayClass4_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5365u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_t = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21645F90u;
    static constexpr ::std::uintptr_t kRva_m_CollectTerrains_b_u_0 = 0x216469E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TerrainUtility__u_u_c_u_DisplayClass4_1_TypeDefinitionIndex = 5365u;
#pragma pack(push, 1)
class TerrainUtility__u_u_c_u_DisplayClass4_1 : public ::Il2CppObject {
public:
    ::UnityEngine::Terrain* t; // 0x10
    ::UnityEngine::Experimental::TerrainAPI::TerrainUtility__u_u_c_u_DisplayClass4_0* CS_u_8_u_locals1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21645F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_U_U_C_U_DISPLAYCLASS4_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_U_U_C_U_DISPLAYCLASS4_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CollectTerrains_b_u_0 = ::System::Boolean (*)(void*, ::UnityEngine::Terrain*, const ::MethodInfo*);
    struct Hook_m_CollectTerrains_b_u_0 { static constexpr ::std::uintptr_t rva = 0x216469E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CollectTerrains>b__0"; using Fn = Fn_m_CollectTerrains_b_u_0; };
    ::System::Boolean m_CollectTerrains_b_u_0(::UnityEngine::Terrain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_U_U_C_U_DISPLAYCLASS4_1_COLLECTTERRAINS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Terrain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_U_U_C_U_DISPLAYCLASS4_1_COLLECTTERRAINS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TerrainUtility__u_u_c_u_DisplayClass4_1) == 0x20, "TerrainUtility__u_u_c_u_DisplayClass4_1 size mismatch");
static_assert(offsetof(TerrainUtility__u_u_c_u_DisplayClass4_1, t) == 0x10, "TerrainUtility__u_u_c_u_DisplayClass4_1.t offset mismatch");
static_assert(offsetof(TerrainUtility__u_u_c_u_DisplayClass4_1, CS_u_8_u_locals1) == 0x18, "TerrainUtility__u_u_c_u_DisplayClass4_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Experimental::TerrainAPI
