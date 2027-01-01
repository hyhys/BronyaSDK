#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_TERRAINMAP_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x21646A60)
#define UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_TERRAINMAP_U_U_C_U_DISPLAYCLASS4_0_CREATEFROMPLACEMENT_B_0_OFFSET UNITYSDK_OFFSET(0x21648050)

namespace UnityEngine::Experimental::TerrainAPI {
namespace offsets {
struct TerrainUtility__TerrainMap__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5362u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_groupID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21646A60u;
    static constexpr ::std::uintptr_t kRva_m_CreateFromPlacement_b_u_0 = 0x21648050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TerrainUtility__TerrainMap__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 5362u;
#pragma pack(push, 1)
class TerrainUtility__TerrainMap__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::System::Int32 groupID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21646A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_TERRAINMAP_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_TERRAINMAP_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateFromPlacement_b_u_0 = ::System::Boolean (*)(void*, ::UnityEngine::Terrain*, const ::MethodInfo*);
    struct Hook_m_CreateFromPlacement_b_u_0 { static constexpr ::std::uintptr_t rva = 0x21648050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateFromPlacement>b__0"; using Fn = Fn_m_CreateFromPlacement_b_u_0; };
    ::System::Boolean m_CreateFromPlacement_b_u_0(::UnityEngine::Terrain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_TERRAINMAP_U_U_C_U_DISPLAYCLASS4_0_CREATEFROMPLACEMENT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Terrain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_TERRAINMAP_U_U_C_U_DISPLAYCLASS4_0_CREATEFROMPLACEMENT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TerrainUtility__TerrainMap__u_u_c_u_DisplayClass4_0) == 0x18, "TerrainUtility__TerrainMap__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(TerrainUtility__TerrainMap__u_u_c_u_DisplayClass4_0, groupID) == 0x10, "TerrainUtility__TerrainMap__u_u_c_u_DisplayClass4_0.groupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Experimental::TerrainAPI
