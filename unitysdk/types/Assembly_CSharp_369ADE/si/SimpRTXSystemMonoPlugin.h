#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hm/HMNEPLMNLDE.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/si/SimpRTXSceneUpdateMode.h"

#define RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xFD21CB0)
#define RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_GET_SDFSLICESTATUS_OFFSET UNITYSDK_OFFSET(0xFD21920)
#define RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_GET_SURFACESLICESTATUS_OFFSET UNITYSDK_OFFSET(0xFD21A20)
#define RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_GET_GPUSCENES_OFFSET UNITYSDK_OFFSET(0xFD21B20)
#define RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_GET_KEY_OFFSET UNITYSDK_OFFSET(0xFD21BB0)
#define RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_EXECUTE_OFFSET UNITYSDK_OFFSET(0xFD21BF0)
#define RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_BUILDRUNTIMECONFIG_OFFSET UNITYSDK_OFFSET(0xFD21760)

namespace RPG::SimpRTX {
namespace offsets {
struct SimpRTXSystemMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53979u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_reflectionSceneName = 0x30u;
    static constexpr ::std::size_t kField_sceneUpdateMode = 0x38u;
    static constexpr ::std::size_t kField_maxCardsPerDirection = 0x3Cu;
    static constexpr ::std::size_t kField_atlasDilateIterations = 0x40u;
    static constexpr ::std::size_t kField_cardBoundsExpand = 0x44u;
    static constexpr ::std::size_t kField_HEJHLCPJHMC = 0x48u;
    static constexpr ::std::size_t kField_sdfAtlasSliceCapacity = 0x50u;
    static constexpr ::std::size_t kField_surfaceCacheSliceCapacity = 0x54u;
    static constexpr ::std::size_t kField_maxObjects = 0x58u;
    static constexpr ::std::size_t kField_bakedAssets = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD21CB0u;
    static constexpr ::std::uintptr_t kRva_get_u_SDFSliceStatus = 0xFD21920u;
    static constexpr ::std::uintptr_t kRva_get_u_SurfaceSliceStatus = 0xFD21A20u;
    static constexpr ::std::uintptr_t kRva_get_u_GPUScenes = 0xFD21B20u;
    static constexpr ::std::uintptr_t kRva_get_Key = 0xFD21BB0u;
    static constexpr int kSlot_get_Key = 13;
    static constexpr ::std::uintptr_t kRva_Execute = 0xFD21BF0u;
    static constexpr int kSlot_Execute = 14;
    static constexpr ::std::uintptr_t kRva_BuildRuntimeConfig = 0xFD21760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpRTXSystemMonoPlugin_TypeDefinitionIndex = 53979u;
#pragma pack(push, 1)
class SimpRTXSystemMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::String* reflectionSceneName; // 0x30
    ::UnityEngine::Rendering::SimpRTXSceneUpdateMode sceneUpdateMode; // 0x38
    ::System::Int32 maxCardsPerDirection; // 0x3C
    ::System::Int32 atlasDilateIterations; // 0x40
    ::System::Single cardBoundsExpand; // 0x44
    ::Il2CppList<::RPG::SimpRTX::SimpRTXSceneInfo*>* HEJHLCPJHMC; // 0x48
    ::System::Int32 sdfAtlasSliceCapacity; // 0x50
    ::System::Int32 surfaceCacheSliceCapacity; // 0x54
    ::System::Int32 maxObjects; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::Il2CppArray<::RPG::SimpRTX::BakedSimpRTXAsset*>* bakedAssets; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD21CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_SDFSliceStatus = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_SDFSliceStatus { static constexpr ::std::uintptr_t rva = 0xFD21920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__SDFSliceStatus"; using Fn = Fn_get_u_SDFSliceStatus; };
    ::System::String* get_u_SDFSliceStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_GET_SDFSLICESTATUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_GET_SDFSLICESTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_SurfaceSliceStatus = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_SurfaceSliceStatus { static constexpr ::std::uintptr_t rva = 0xFD21A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__SurfaceSliceStatus"; using Fn = Fn_get_u_SurfaceSliceStatus; };
    ::System::String* get_u_SurfaceSliceStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_GET_SURFACESLICESTATUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_GET_SURFACESLICESTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_GPUScenes = ::Il2CppList<::RPG::SimpRTX::SimpRTXSceneInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_GPUScenes { static constexpr ::std::uintptr_t rva = 0xFD21B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__GPUScenes"; using Fn = Fn_get_u_GPUScenes; };
    ::Il2CppList<::RPG::SimpRTX::SimpRTXSceneInfo*>* get_u_GPUScenes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_GET_GPUSCENES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::SimpRTX::SimpRTXSceneInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_GET_GPUSCENES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Key = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0xFD21BB0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::System::Int32 get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_GET_KEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Key() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xFD21BF0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_BuildRuntimeConfig = ::HMNEPLMNLDE (*)(void*, const ::MethodInfo*);
    struct Hook_BuildRuntimeConfig { static constexpr ::std::uintptr_t rva = 0xFD21760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildRuntimeConfig"; using Fn = Fn_BuildRuntimeConfig; };
    ::HMNEPLMNLDE BuildRuntimeConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_BUILDRUNTIMECONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HMNEPLMNLDE (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_BUILDRUNTIMECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpRTXSystemMonoPlugin) == 0x68, "SimpRTXSystemMonoPlugin size mismatch");
static_assert(offsetof(SimpRTXSystemMonoPlugin, reflectionSceneName) == 0x30, "SimpRTXSystemMonoPlugin.reflectionSceneName offset mismatch");
static_assert(offsetof(SimpRTXSystemMonoPlugin, sceneUpdateMode) == 0x38, "SimpRTXSystemMonoPlugin.sceneUpdateMode offset mismatch");
static_assert(offsetof(SimpRTXSystemMonoPlugin, maxCardsPerDirection) == 0x3C, "SimpRTXSystemMonoPlugin.maxCardsPerDirection offset mismatch");
static_assert(offsetof(SimpRTXSystemMonoPlugin, atlasDilateIterations) == 0x40, "SimpRTXSystemMonoPlugin.atlasDilateIterations offset mismatch");
static_assert(offsetof(SimpRTXSystemMonoPlugin, cardBoundsExpand) == 0x44, "SimpRTXSystemMonoPlugin.cardBoundsExpand offset mismatch");
static_assert(offsetof(SimpRTXSystemMonoPlugin, HEJHLCPJHMC) == 0x48, "SimpRTXSystemMonoPlugin.HEJHLCPJHMC offset mismatch");
static_assert(offsetof(SimpRTXSystemMonoPlugin, sdfAtlasSliceCapacity) == 0x50, "SimpRTXSystemMonoPlugin.sdfAtlasSliceCapacity offset mismatch");
static_assert(offsetof(SimpRTXSystemMonoPlugin, surfaceCacheSliceCapacity) == 0x54, "SimpRTXSystemMonoPlugin.surfaceCacheSliceCapacity offset mismatch");
static_assert(offsetof(SimpRTXSystemMonoPlugin, maxObjects) == 0x58, "SimpRTXSystemMonoPlugin.maxObjects offset mismatch");
static_assert(offsetof(SimpRTXSystemMonoPlugin, bakedAssets) == 0x60, "SimpRTXSystemMonoPlugin.bakedAssets offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::SimpRTX
