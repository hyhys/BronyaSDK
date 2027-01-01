#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/sw/SWRTTestCube__Consumer.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CUSTOMRP_SWRTTESTCUBE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC841F0)
#define RPG_CUSTOMRP_SWRTTESTCUBE_GET_MESH_OFFSET UNITYSDK_OFFSET(0x1EC83A50)
#define RPG_CUSTOMRP_SWRTTESTCUBE_GET_LOCALTOWORLD_OFFSET UNITYSDK_OFFSET(0x1EC83C80)
#define RPG_CUSTOMRP_SWRTTESTCUBE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1EC83F50)
#define RPG_CUSTOMRP_SWRTTESTCUBE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1EC840F0)

namespace RPG::CustomRP {
namespace offsets {
struct SWRTTestCube_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39461u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Mode = 0x18u;
    static constexpr ::std::size_t kField_ComputeShader = 0x20u;
    static constexpr ::std::size_t kField_CaptureShader = 0x28u;
    static constexpr ::std::size_t kField_m_MeshFilter = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC841F0u;
    static constexpr ::std::uintptr_t kRva_get_Mesh = 0x1EC83A50u;
    static constexpr ::std::uintptr_t kRva_get_LocalToWorld = 0x1EC83C80u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1EC83F50u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x1EC840F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SWRTTestCube_TypeDefinitionIndex = 39461u;
#pragma pack(push, 1)
class SWRTTestCube : public ::UnityEngine::MonoBehaviour {
public:
    using Consumer = ::RPG::CustomRP::SWRTTestCube__Consumer;
    ::RPG::CustomRP::SWRTTestCube__Consumer Mode; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::ComputeShader* ComputeShader; // 0x20
    ::UnityEngine::Shader* CaptureShader; // 0x28
    ::UnityEngine::MeshFilter* m_MeshFilter; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC841F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTTESTCUBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTTESTCUBE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Mesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mesh { static constexpr ::std::uintptr_t rva = 0x1EC83A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mesh"; using Fn = Fn_get_Mesh; };
    ::UnityEngine::Mesh* get_Mesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTTESTCUBE_GET_MESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTTESTCUBE_GET_MESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LocalToWorld = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalToWorld { static constexpr ::std::uintptr_t rva = 0x1EC83C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalToWorld"; using Fn = Fn_get_LocalToWorld; };
    ::UnityEngine::Matrix4x4 get_LocalToWorld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTTESTCUBE_GET_LOCALTOWORLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTTESTCUBE_GET_LOCALTOWORLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1EC83F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTTESTCUBE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTTESTCUBE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x1EC840F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTTESTCUBE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTTESTCUBE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SWRTTestCube) == 0x38, "SWRTTestCube size mismatch");
static_assert(offsetof(SWRTTestCube, Mode) == 0x18, "SWRTTestCube.Mode offset mismatch");
static_assert(offsetof(SWRTTestCube, ComputeShader) == 0x20, "SWRTTestCube.ComputeShader offset mismatch");
static_assert(offsetof(SWRTTestCube, CaptureShader) == 0x28, "SWRTTestCube.CaptureShader offset mismatch");
static_assert(offsetof(SWRTTestCube, m_MeshFilter) == 0x30, "SWRTTestCube.m_MeshFilter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
