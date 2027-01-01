#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_BaseSync.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HOUDINIENGINEUNITY_HEU_ASSETSYNC_CTOR_OFFSET UNITYSDK_OFFSET(0x1D86BD60)
#define HOUDINIENGINEUNITY_HEU_ASSETSYNC_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1D86B190)
#define HOUDINIENGINEUNITY_HEU_ASSETSYNC_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1D86B1A0)
#define HOUDINIENGINEUNITY_HEU_ASSETSYNC_INITIALIZEASSET_OFFSET UNITYSDK_OFFSET(0x1D86B390)
#define HOUDINIENGINEUNITY_HEU_ASSETSYNC_CREATETHREADEDTASK_OFFSET UNITYSDK_OFFSET(0x1D86B4B0)
#define HOUDINIENGINEUNITY_HEU_ASSETSYNC_SETLOADCALLBACK_OFFSET UNITYSDK_OFFSET(0x1D86B510)
#define HOUDINIENGINEUNITY_HEU_ASSETSYNC_SETUPLOADTASK_OFFSET UNITYSDK_OFFSET(0x1D86B590)
#define HOUDINIENGINEUNITY_HEU_ASSETSYNC_ONLOADCOMPLETE_OFFSET UNITYSDK_OFFSET(0x1D86B650)
#define HOUDINIENGINEUNITY_HEU_ASSETSYNC_RESYNC_OFFSET UNITYSDK_OFFSET(0x1D86B8F0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_AssetSync_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42225u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__onAssetLoaded = 0x88u;
    static constexpr ::std::size_t kField__assetPath = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D86BD60u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1D86B190u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1D86B1A0u;
    static constexpr ::std::uintptr_t kRva_InitializeAsset = 0x1D86B390u;
    static constexpr ::std::uintptr_t kRva_CreateThreadedTask = 0x1D86B4B0u;
    static constexpr ::std::uintptr_t kRva_SetLoadCallback = 0x1D86B510u;
    static constexpr ::std::uintptr_t kRva_SetupLoadTask = 0x1D86B590u;
    static constexpr int kSlot_SetupLoadTask = 9;
    static constexpr ::std::uintptr_t kRva_OnLoadComplete = 0x1D86B650u;
    static constexpr int kSlot_OnLoadComplete = 15;
    static constexpr ::std::uintptr_t kRva_Resync = 0x1D86B8F0u;
    static constexpr int kSlot_Resync = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_AssetSync_TypeDefinitionIndex = 42225u;
#pragma pack(push, 1)
class HEU_AssetSync : public ::HoudiniEngineUnity::HEU_BaseSync {
public:
    using AssetSyncCallback = ::HoudiniEngineUnity::HEU_AssetSync__AssetSyncCallback;
    ::HoudiniEngineUnity::HEU_AssetSync__AssetSyncCallback* _onAssetLoaded; // 0x88
    ::System::String* _assetPath; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D86BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETSYNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETSYNC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1D86B190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETSYNC_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETSYNC_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1D86B1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETSYNC_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETSYNC_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitializeAsset = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::String*, ::System::String*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_InitializeAsset { static constexpr ::std::uintptr_t rva = 0x1D86B390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeAsset"; using Fn = Fn_InitializeAsset; };
    ::System::Void InitializeAsset(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::String* a2, ::System::String* a3, ::UnityEngine::Transform* a4, ::UnityEngine::Vector3 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETSYNC_INITIALIZEASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::String*, ::System::String*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETSYNC_INITIALIZEASSET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateThreadedTask = ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateThreadedTask { static constexpr ::std::uintptr_t rva = 0x1D86B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateThreadedTask"; using Fn = Fn_CreateThreadedTask; };
    ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo* CreateThreadedTask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETSYNC_CREATETHREADEDTASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETSYNC_CREATETHREADEDTASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLoadCallback = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadCallback*, const ::MethodInfo*);
    struct Hook_SetLoadCallback { static constexpr ::std::uintptr_t rva = 0x1D86B510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLoadCallback"; using Fn = Fn_SetLoadCallback; };
    ::System::Void SetLoadCallback(::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETSYNC_SETLOADCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETSYNC_SETLOADCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupLoadTask = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_SetupLoadTask { static constexpr ::std::uintptr_t rva = 0x1D86B590u; static constexpr int slot = 9; static constexpr ::std::string_view name = "SetupLoadTask"; using Fn = Fn_SetupLoadTask; };
    ::System::Void SetupLoadTask(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETSYNC_SETUPLOADTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETSYNC_SETUPLOADTASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetupLoadTask(::HoudiniEngineUnity::HEU_SessionBase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OnLoadComplete = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData*, const ::MethodInfo*);
    struct Hook_OnLoadComplete { static constexpr ::std::uintptr_t rva = 0x1D86B650u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnLoadComplete"; using Fn = Fn_OnLoadComplete; };
    ::System::Void OnLoadComplete(::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETSYNC_ONLOADCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETSYNC_ONLOADCOMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLoadComplete(::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_Resync = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Resync { static constexpr ::std::uintptr_t rva = 0x1D86B8F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Resync"; using Fn = Fn_Resync; };
    ::System::Void Resync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETSYNC_RESYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETSYNC_RESYNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Resync() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_AssetSync) == 0x98, "HEU_AssetSync size mismatch");
static_assert(offsetof(HEU_AssetSync, _onAssetLoaded) == 0x88, "HEU_AssetSync._onAssetLoaded offset mismatch");
static_assert(offsetof(HEU_AssetSync, _assetPath) == 0x90, "HEU_AssetSync._assetPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
