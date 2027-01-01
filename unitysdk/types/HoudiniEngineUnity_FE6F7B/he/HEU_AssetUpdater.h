#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_ASSETUPDATER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D86C980)
#define HOUDINIENGINEUNITY_HEU_ASSETUPDATER_CTOR_OFFSET UNITYSDK_OFFSET(0x1D86CA50)
#define HOUDINIENGINEUNITY_HEU_ASSETUPDATER_ONBEFOREASSEMBLYRELOAD_OFFSET UNITYSDK_OFFSET(0x1D86C990)
#define HOUDINIENGINEUNITY_HEU_ASSETUPDATER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1D86C9F0)
#define HOUDINIENGINEUNITY_HEU_ASSETUPDATER_ADDASSETFORUPDATE_OFFSET UNITYSDK_OFFSET(0x1D86CA00)
#define HOUDINIENGINEUNITY_HEU_ASSETUPDATER_REMOVEASSET_OFFSET UNITYSDK_OFFSET(0x1D86CA10)
#define HOUDINIENGINEUNITY_HEU_ASSETUPDATER_ADDNODESYNCFORUPDATE_OFFSET UNITYSDK_OFFSET(0x1D86CA20)
#define HOUDINIENGINEUNITY_HEU_ASSETUPDATER_REMOVENODESYNC_OFFSET UNITYSDK_OFFSET(0x1D86CA30)
#define HOUDINIENGINEUNITY_HEU_ASSETUPDATER_ONPREFABINSTANCEUPDATE_OFFSET UNITYSDK_OFFSET(0x1D86CA40)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_AssetUpdater_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42009u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D86C980u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D86CA50u;
    static constexpr ::std::uintptr_t kRva_OnBeforeAssemblyReload = 0x1D86C990u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1D86C9F0u;
    static constexpr ::std::uintptr_t kRva_AddAssetForUpdate = 0x1D86CA00u;
    static constexpr ::std::uintptr_t kRva_RemoveAsset = 0x1D86CA10u;
    static constexpr ::std::uintptr_t kRva_AddNodeSyncForUpdate = 0x1D86CA20u;
    static constexpr ::std::uintptr_t kRva_RemoveNodeSync = 0x1D86CA30u;
    static constexpr ::std::uintptr_t kRva_OnPrefabInstanceUpdate = 0x1D86CA40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_AssetUpdater_TypeDefinitionIndex = 42009u;
#pragma pack(push, 1)
class HEU_AssetUpdater : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D86C980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETUPDATER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETUPDATER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D86CA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETUPDATER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETUPDATER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBeforeAssemblyReload = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OnBeforeAssemblyReload { static constexpr ::std::uintptr_t rva = 0x1D86C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBeforeAssemblyReload"; using Fn = Fn_OnBeforeAssemblyReload; };
    static ::System::Void OnBeforeAssemblyReload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETUPDATER_ONBEFOREASSEMBLYRELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETUPDATER_ONBEFOREASSEMBLYRELOAD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1D86C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    static ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETUPDATER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETUPDATER_UPDATE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AddAssetForUpdate = ::System::Void (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*);
    struct Hook_AddAssetForUpdate { static constexpr ::std::uintptr_t rva = 0x1D86CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAssetForUpdate"; using Fn = Fn_AddAssetForUpdate; };
    static ::System::Void AddAssetForUpdate(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETUPDATER_ADDASSETFORUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETUPDATER_ADDASSETFORUPDATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemoveAsset = ::System::Void (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*);
    struct Hook_RemoveAsset { static constexpr ::std::uintptr_t rva = 0x1D86CA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAsset"; using Fn = Fn_RemoveAsset; };
    static ::System::Void RemoveAsset(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETUPDATER_REMOVEASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETUPDATER_REMOVEASSET_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddNodeSyncForUpdate = ::System::Void (*)(::HoudiniEngineUnity::HEU_BaseSync*, const ::MethodInfo*);
    struct Hook_AddNodeSyncForUpdate { static constexpr ::std::uintptr_t rva = 0x1D86CA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNodeSyncForUpdate"; using Fn = Fn_AddNodeSyncForUpdate; };
    static ::System::Void AddNodeSyncForUpdate(::HoudiniEngineUnity::HEU_BaseSync* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETUPDATER_ADDNODESYNCFORUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_BaseSync*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETUPDATER_ADDNODESYNCFORUPDATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemoveNodeSync = ::System::Void (*)(::HoudiniEngineUnity::HEU_BaseSync*, const ::MethodInfo*);
    struct Hook_RemoveNodeSync { static constexpr ::std::uintptr_t rva = 0x1D86CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveNodeSync"; using Fn = Fn_RemoveNodeSync; };
    static ::System::Void RemoveNodeSync(::HoudiniEngineUnity::HEU_BaseSync* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETUPDATER_REMOVENODESYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_BaseSync*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETUPDATER_REMOVENODESYNC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnPrefabInstanceUpdate = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnPrefabInstanceUpdate { static constexpr ::std::uintptr_t rva = 0x1D86CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPrefabInstanceUpdate"; using Fn = Fn_OnPrefabInstanceUpdate; };
    static ::System::Void OnPrefabInstanceUpdate(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETUPDATER_ONPREFABINSTANCEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETUPDATER_ONPREFABINSTANCEUPDATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_AssetUpdater) == 0x10, "HEU_AssetUpdater size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
