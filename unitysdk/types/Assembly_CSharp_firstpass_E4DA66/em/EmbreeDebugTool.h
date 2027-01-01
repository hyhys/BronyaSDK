#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define EMBREEDEBUGTOOL_CTOR_OFFSET UNITYSDK_OFFSET(0xB8B5F60)
#define EMBREEDEBUGTOOL_EXECUTEDEBUG_OFFSET UNITYSDK_OFFSET(0xB8B3240)
#define EMBREEDEBUGTOOL_CALCULATESCENEBOUNDS_OFFSET UNITYSDK_OFFSET(0xB8B3CE0)
#define EMBREEDEBUGTOOL_CASTRAYGRID_OFFSET UNITYSDK_OFFSET(0xB8B3EF0)
#define EMBREEDEBUGTOOL_PRINTRESULTS_OFFSET UNITYSDK_OFFSET(0xB8B4DD0)
#define EMBREEDEBUGTOOL_CLEANUP_OFFSET UNITYSDK_OFFSET(0xB8B3C00)
#define EMBREEDEBUGTOOL_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xB8B51F0)
#define EMBREEDEBUGTOOL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xB8B5DA0)
#define EMBREEDEBUGTOOL_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB8B5E80)

namespace offsets {
struct EmbreeDebugTool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47774u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_gridResolution = 0x18u;
    static constexpr ::std::size_t kField_rayDistance = 0x1Cu;
    static constexpr ::std::size_t kField_useAABB = 0x20u;
    static constexpr ::std::size_t kField_aabbPadding = 0x24u;
    static constexpr ::std::size_t kField_showRays = 0x28u;
    static constexpr ::std::size_t kField_showHitPoints = 0x29u;
    static constexpr ::std::size_t kField_showNormals = 0x2Au;
    static constexpr ::std::size_t kField_normalLength = 0x2Cu;
    static constexpr ::std::size_t kField_hitColor = 0x30u;
    static constexpr ::std::size_t kField_missColor = 0x40u;
    static constexpr ::std::size_t kField_normalColor = 0x50u;
    static constexpr ::std::size_t kField_showDebugInfo = 0x60u;
    static constexpr ::std::size_t kField_rayResults = 0x68u;
    static constexpr ::std::size_t kField_raycastAPI = 0x70u;
    static constexpr ::std::size_t kField_isInitialized = 0x78u;
    static constexpr ::std::size_t kField_sceneBounds = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8B5F60u;
    static constexpr ::std::uintptr_t kRva_ExecuteDebug = 0xB8B3240u;
    static constexpr ::std::uintptr_t kRva_CalculateSceneBounds = 0xB8B3CE0u;
    static constexpr ::std::uintptr_t kRva_CastRayGrid = 0xB8B3EF0u;
    static constexpr ::std::uintptr_t kRva_PrintResults = 0xB8B4DD0u;
    static constexpr ::std::uintptr_t kRva_Cleanup = 0xB8B3C00u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmos = 0xB8B51F0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xB8B5DA0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xB8B5E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmbreeDebugTool_TypeDefinitionIndex = 47774u;
#pragma pack(push, 1)
class EmbreeDebugTool : public ::UnityEngine::MonoBehaviour {
public:
    using RayDebugInfo = ::EmbreeDebugTool__RayDebugInfo;
    using u_u_c = ::EmbreeDebugTool__u_u_c;
    ::System::Int32 gridResolution; // 0x18
    ::System::Single rayDistance; // 0x1C
    ::System::Boolean useAABB; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single aabbPadding; // 0x24
    ::System::Boolean showRays; // 0x28
    ::System::Boolean showHitPoints; // 0x29
    ::System::Boolean showNormals; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::System::Single normalLength; // 0x2C
    ::UnityEngine::Color hitColor; // 0x30
    ::UnityEngine::Color missColor; // 0x40
    ::UnityEngine::Color normalColor; // 0x50
    ::System::Boolean showDebugInfo; // 0x60
    ::std::uint8_t _pad_0x61[0x7];
    ::Il2CppList<::EmbreeDebugTool__RayDebugInfo*>* rayResults; // 0x68
    ::RPG::Embree::EmbreeRaycastAPI* raycastAPI; // 0x70
    ::System::Boolean isInitialized; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::UnityEngine::Bounds sceneBounds; // 0x7C
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8B5F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMBREEDEBUGTOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMBREEDEBUGTOOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExecuteDebug = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExecuteDebug { static constexpr ::std::uintptr_t rva = 0xB8B3240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteDebug"; using Fn = Fn_ExecuteDebug; };
    ::System::Void ExecuteDebug(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMBREEDEBUGTOOL_EXECUTEDEBUG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMBREEDEBUGTOOL_EXECUTEDEBUG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateSceneBounds = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::MeshRenderer*>*, const ::MethodInfo*);
    struct Hook_CalculateSceneBounds { static constexpr ::std::uintptr_t rva = 0xB8B3CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateSceneBounds"; using Fn = Fn_CalculateSceneBounds; };
    ::System::Void CalculateSceneBounds(::Il2CppArray<::UnityEngine::MeshRenderer*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMBREEDEBUGTOOL_CALCULATESCENEBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::MeshRenderer*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMBREEDEBUGTOOL_CALCULATESCENEBOUNDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CastRayGrid = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CastRayGrid { static constexpr ::std::uintptr_t rva = 0xB8B3EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CastRayGrid"; using Fn = Fn_CastRayGrid; };
    ::System::Void CastRayGrid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMBREEDEBUGTOOL_CASTRAYGRID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMBREEDEBUGTOOL_CASTRAYGRID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PrintResults = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrintResults { static constexpr ::std::uintptr_t rva = 0xB8B4DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintResults"; using Fn = Fn_PrintResults; };
    ::System::Void PrintResults(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMBREEDEBUGTOOL_PRINTRESULTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMBREEDEBUGTOOL_PRINTRESULTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Cleanup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cleanup { static constexpr ::std::uintptr_t rva = 0xB8B3C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cleanup"; using Fn = Fn_Cleanup; };
    ::System::Void Cleanup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMBREEDEBUGTOOL_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMBREEDEBUGTOOL_CLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmos { static constexpr ::std::uintptr_t rva = 0xB8B51F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmos"; using Fn = Fn_OnDrawGizmos; };
    ::System::Void OnDrawGizmos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMBREEDEBUGTOOL_ONDRAWGIZMOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMBREEDEBUGTOOL_ONDRAWGIZMOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xB8B5DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMBREEDEBUGTOOL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMBREEDEBUGTOOL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xB8B5E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMBREEDEBUGTOOL_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMBREEDEBUGTOOL_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmbreeDebugTool) == 0x98, "EmbreeDebugTool size mismatch");
static_assert(offsetof(EmbreeDebugTool, gridResolution) == 0x18, "EmbreeDebugTool.gridResolution offset mismatch");
static_assert(offsetof(EmbreeDebugTool, rayDistance) == 0x1C, "EmbreeDebugTool.rayDistance offset mismatch");
static_assert(offsetof(EmbreeDebugTool, useAABB) == 0x20, "EmbreeDebugTool.useAABB offset mismatch");
static_assert(offsetof(EmbreeDebugTool, aabbPadding) == 0x24, "EmbreeDebugTool.aabbPadding offset mismatch");
static_assert(offsetof(EmbreeDebugTool, showRays) == 0x28, "EmbreeDebugTool.showRays offset mismatch");
static_assert(offsetof(EmbreeDebugTool, showHitPoints) == 0x29, "EmbreeDebugTool.showHitPoints offset mismatch");
static_assert(offsetof(EmbreeDebugTool, showNormals) == 0x2A, "EmbreeDebugTool.showNormals offset mismatch");
static_assert(offsetof(EmbreeDebugTool, normalLength) == 0x2C, "EmbreeDebugTool.normalLength offset mismatch");
static_assert(offsetof(EmbreeDebugTool, hitColor) == 0x30, "EmbreeDebugTool.hitColor offset mismatch");
static_assert(offsetof(EmbreeDebugTool, missColor) == 0x40, "EmbreeDebugTool.missColor offset mismatch");
static_assert(offsetof(EmbreeDebugTool, normalColor) == 0x50, "EmbreeDebugTool.normalColor offset mismatch");
static_assert(offsetof(EmbreeDebugTool, showDebugInfo) == 0x60, "EmbreeDebugTool.showDebugInfo offset mismatch");
static_assert(offsetof(EmbreeDebugTool, rayResults) == 0x68, "EmbreeDebugTool.rayResults offset mismatch");
static_assert(offsetof(EmbreeDebugTool, raycastAPI) == 0x70, "EmbreeDebugTool.raycastAPI offset mismatch");
static_assert(offsetof(EmbreeDebugTool, isInitialized) == 0x78, "EmbreeDebugTool.isInitialized offset mismatch");
static_assert(offsetof(EmbreeDebugTool, sceneBounds) == 0x7C, "EmbreeDebugTool.sceneBounds offset mismatch");
UNITYSDK_DIAG_POP
