#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableRenderContext.h"

#define OCEANSYSTEM_OCEANRENDERER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD0C5050)
#define OCEANSYSTEM_OCEANRENDERER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD0C5090)
#define OCEANSYSTEM_OCEANRENDERER_U_U_C_GET_ONBEGINCAMERARENDERING_B_58_0_OFFSET UNITYSDK_OFFSET(0xD0C50A0)

namespace OceanSystem {
namespace offsets {
struct OceanRenderer__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50911u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_58_0 = 0x76E30u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76E38u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD0C5050u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0C5090u;
    static constexpr ::std::uintptr_t kRva__get_OnBeginCameraRendering_b_u_58_0 = 0xD0C50A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OceanRenderer__u_u_c_TypeDefinitionIndex = 50911u;
#pragma pack(push, 1)
class OceanRenderer__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_58_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OceanRenderer__u_u_c_TypeDefinitionIndex, 0x76E30u));
    }
    [[nodiscard]] static ::OceanSystem::OceanRenderer__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OceanSystem::OceanRenderer__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OceanRenderer__u_u_c_TypeDefinitionIndex, 0x76E38u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD0C5050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEANSYSTEM_OCEANRENDERER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEANSYSTEM_OCEANRENDERER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0C5090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEANSYSTEM_OCEANRENDERER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEANSYSTEM_OCEANRENDERER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_OnBeginCameraRendering_b_u_58_0 = ::System::Void (*)(void*, ::OceanSystem::OceanRenderer*, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook__get_OnBeginCameraRendering_b_u_58_0 { static constexpr ::std::uintptr_t rva = 0xD0C50A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_OnBeginCameraRendering>b__58_0"; using Fn = Fn__get_OnBeginCameraRendering_b_u_58_0; };
    ::System::Void _get_OnBeginCameraRendering_b_u_58_0(::OceanSystem::OceanRenderer* a1, ::UnityEngine::Rendering::ScriptableRenderContext a2, ::UnityEngine::Camera* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEANSYSTEM_OCEANRENDERER_U_U_C_GET_ONBEGINCAMERARENDERING_B_58_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OceanSystem::OceanRenderer*, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEANSYSTEM_OCEANRENDERER_U_U_C_GET_ONBEGINCAMERARENDERING_B_58_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OceanRenderer__u_u_c) == 0x10, "OceanRenderer__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace OceanSystem
