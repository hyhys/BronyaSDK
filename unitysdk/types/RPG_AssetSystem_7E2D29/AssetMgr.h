#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ASSETMGR_CTOR_OFFSET UNITYSDK_OFFSET(0x1E499DA0)
#define RPG_CLIENT_ASSETMGR_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E49C530)
#define RPG_CLIENT_ASSETMGR_GET_ENABLEASSETLIFECYCLE_OFFSET UNITYSDK_OFFSET(0x1E4999D0)
#define RPG_CLIENT_ASSETMGR_GET_CUSTOMUPDATEPRELOADTIMEMS_OFFSET UNITYSDK_OFFSET(0x1E499B20)
#define RPG_CLIENT_ASSETMGR_GET_LOADERCOUNT_OFFSET UNITYSDK_OFFSET(0x1E499B50)
#define RPG_CLIENT_ASSETMGR_GET_ASSETREFREADY_OFFSET UNITYSDK_OFFSET(0x1E499B80)
#define RPG_CLIENT_ASSETMGR_GET_ISMIDPACK_OFFSET UNITYSDK_OFFSET(0x1E499BA0)
#define RPG_CLIENT_ASSETMGR_SET_ISMIDPACK_OFFSET UNITYSDK_OFFSET(0x1E499BB0)
#define RPG_CLIENT_ASSETMGR_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1E499BC0)
#define RPG_CLIENT_ASSETMGR_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1E499BF0)
#define RPG_CLIENT_ASSETMGR_GET_PROVIDER_OFFSET UNITYSDK_OFFSET(0x1E470460)
#define RPG_CLIENT_ASSETMGR_GET_ISRUNTIMEMODE_OFFSET UNITYSDK_OFFSET(0x1E499AC0)
#define RPG_CLIENT_ASSETMGR_GET_PROCESSOR_OFFSET UNITYSDK_OFFSET(0x1E47C2B0)
#define RPG_CLIENT_ASSETMGR_GET_BUNDLEINDEXINFO_OFFSET UNITYSDK_OFFSET(0x1E499C30)
#define RPG_CLIENT_ASSETMGR_CHECKTHREADID_OFFSET UNITYSDK_OFFSET(0x1E499CC0)
#define RPG_CLIENT_ASSETMGR_INIT_OFFSET UNITYSDK_OFFSET(0x1E499E90)
#define RPG_CLIENT_ASSETMGR_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E49A0E0)
#define RPG_CLIENT_ASSETMGR_CLEARPATHCACHE_OFFSET UNITYSDK_OFFSET(0x1E49A210)
#define RPG_CLIENT_ASSETMGR_ISUNLOADFINISH_OFFSET UNITYSDK_OFFSET(0x1E49A2A0)
#define RPG_CLIENT_ASSETMGR_GET_PAUSEUNLOAD_OFFSET UNITYSDK_OFFSET(0x1E49A350)
#define RPG_CLIENT_ASSETMGR_SET_PAUSEUNLOAD_OFFSET UNITYSDK_OFFSET(0x1E49A360)
#define RPG_CLIENT_ASSETMGR_TICK_OFFSET UNITYSDK_OFFSET(0x1E49A370)
#define RPG_CLIENT_ASSETMGR_INITASSETLOADERPROVIDER_OFFSET UNITYSDK_OFFSET(0x1E49A030)
#define RPG_CLIENT_ASSETMGR_RELOADSERVERINDEXINFO_OFFSET UNITYSDK_OFFSET(0x1E49A900)
#define RPG_CLIENT_ASSETMGR_RELOADASSETREFMANIFEST_OFFSET UNITYSDK_OFFSET(0x1E49A9E0)
#define RPG_CLIENT_ASSETMGR_CLEARCACHE_OFFSET UNITYSDK_OFFSET(0x1E49AA50)
#define RPG_CLIENT_ASSETMGR_UNLOADWILLUNLOADBUNDLE_OFFSET UNITYSDK_OFFSET(0x1E49AB10)
#define RPG_CLIENT_ASSETMGR_EXISTS_OFFSET UNITYSDK_OFFSET(0x1E49AB90)
#define RPG_CLIENT_ASSETMGR_ASYNCLOADASSET_OFFSET UNITYSDK_OFFSET(0x1E49ABF0)
#define RPG_CLIENT_ASSETMGR_SYNCLOADASSET_OFFSET UNITYSDK_OFFSET(0x1E49ADA0)
#define RPG_CLIENT_ASSETMGR_ASYNCINSTANCE_OFFSET UNITYSDK_OFFSET(0x1E49AF10)
#define RPG_CLIENT_ASSETMGR_RELEASEBYASSETOBJECT_OFFSET UNITYSDK_OFFSET(0x1E49AFC0)
#define RPG_CLIENT_ASSETMGR_RELEASEBYASSETPROXY_OFFSET UNITYSDK_OFFSET(0x1E49B060)
#define RPG_CLIENT_ASSETMGR_UNLOADBUNDLE_OFFSET UNITYSDK_OFFSET(0x1E49B0F0)
#define RPG_CLIENT_ASSETMGR_GETLOADASSET_OFFSET UNITYSDK_OFFSET(0x1E49B3B0)
#define RPG_CLIENT_ASSETMGR_UNLOADUNUSEDASSETS_OFFSET UNITYSDK_OFFSET(0x1E49B740)
#define RPG_CLIENT_ASSETMGR_FORCEALLASYNCLOADIMMEDIATECOMPLETE_OFFSET UNITYSDK_OFFSET(0x1E49B7E0)
#define RPG_CLIENT_ASSETMGR_SETENABLELIMITFRAMEUNLOAD_OFFSET UNITYSDK_OFFSET(0x1E49B830)
#define RPG_CLIENT_ASSETMGR_SYNCLOADSCENE_OFFSET UNITYSDK_OFFSET(0x1E49B880)
#define RPG_CLIENT_ASSETMGR_ASYNCLOADSCENE_OFFSET UNITYSDK_OFFSET(0x1E49BA50)
#define RPG_CLIENT_ASSETMGR_ONSTARTLOADSCENE_OFFSET UNITYSDK_OFFSET(0x1E49BC30)
#define RPG_CLIENT_ASSETMGR_ONENDLOADSCENE_OFFSET UNITYSDK_OFFSET(0x1E49BE50)
#define RPG_CLIENT_ASSETMGR_HASREQUESTINPRELOADQUEUE_OFFSET UNITYSDK_OFFSET(0x1E49C020)
#define RPG_CLIENT_ASSETMGR_SETENABLECHECKIFHASREQUESTINPRELOADQUEUE_OFFSET UNITYSDK_OFFSET(0x1E49BE00)
#define RPG_CLIENT_ASSETMGR_GETBUNDLEINDEXINFO_OFFSET UNITYSDK_OFFSET(0x1E49C080)
#define RPG_CLIENT_ASSETMGR_GETASSETDEEPSIZE_OFFSET UNITYSDK_OFFSET(0x1E49C0E0)
#define RPG_CLIENT_ASSETMGR_GETASSETSIZE_OFFSET UNITYSDK_OFFSET(0x1E49C140)
#define RPG_CLIENT_ASSETMGR_GETASSETDEPENDENCIES_OFFSET UNITYSDK_OFFSET(0x1E49C1A0)
#define RPG_CLIENT_ASSETMGR_GETASSETDEPENDENCIES_OFFSET_2 UNITYSDK_OFFSET(0x1E49C220)
#define RPG_CLIENT_ASSETMGR_GETASSETDEPENDENCIES_OFFSET_3 UNITYSDK_OFFSET(0x1E49C2A0)
#define RPG_CLIENT_ASSETMGR_GETASSETLOADINGINFO_OFFSET UNITYSDK_OFFSET(0x1E49C320)
#define RPG_CLIENT_ASSETMGR_GETASSETOBJECTLOADSTATISTICALSUMMARYV1_OFFSET UNITYSDK_OFFSET(0x1E49C4E0)

namespace RPG::Client {
namespace offsets {
struct AssetMgr_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43000u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Control = 0x10u;
    static constexpr ::std::size_t kField_m_Processor = 0x18u;
    static constexpr ::std::size_t kField_m_Provider = 0x20u;
    static constexpr ::std::size_t kField_AssetLongPackageNameDic = 0x28u;
    static constexpr ::std::size_t kField_ForceUnloadAllThisFrame = 0x30u;
    static constexpr ::std::size_t kField_m_PauseUnload_k_u_BackingField = 0x31u;
    static constexpr ::std::size_t kField_m_EnableCheckIfHasRequestInPreloadQueue = 0x32u;
    static constexpr ::std::size_t kField_MaxAllowAsyncLoadBundleCount = 0x34u;
    static constexpr ::std::size_t kField_EnableLimitFrameUnload = 0x38u;
    static constexpr ::std::size_t kField__isMidPack = 0x39u;
    static constexpr ::std::uint32_t kStatic_m_Instance_k_u_BackingField = 0x38490u;
    static constexpr ::std::uint32_t kStatic_ColliderTest = 0x38498u;
    static constexpr ::std::uint32_t kStatic_EnableForceUnloadAssetProperty = 0x384A8u;
    static constexpr ::std::uint32_t kStatic_AssetLifecycleCheckSeconds = 0xD270u;
    static constexpr ::std::uint32_t kStatic_msMainThreadId = 0xD274u;
    static constexpr ::std::uint32_t kStatic_AssetTestEnable = 0xD278u;
    static constexpr ::std::uint32_t kStatic_IsInDestroy = 0xD279u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E499DA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E49C530u;
    static constexpr ::std::uintptr_t kRva_get_EnableAssetLifecycle = 0x1E4999D0u;
    static constexpr ::std::uintptr_t kRva_get_CustomUpdatePreloadTimeMs = 0x1E499B20u;
    static constexpr ::std::uintptr_t kRva_get_LoaderCount = 0x1E499B50u;
    static constexpr ::std::uintptr_t kRva_get_AssetRefReady = 0x1E499B80u;
    static constexpr ::std::uintptr_t kRva_get_IsMidPack = 0x1E499BA0u;
    static constexpr ::std::uintptr_t kRva_set_IsMidPack = 0x1E499BB0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1E499BC0u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0x1E499BF0u;
    static constexpr ::std::uintptr_t kRva_get_Provider = 0x1E470460u;
    static constexpr ::std::uintptr_t kRva_get_IsRuntimeMode = 0x1E499AC0u;
    static constexpr ::std::uintptr_t kRva_get_Processor = 0x1E47C2B0u;
    static constexpr ::std::uintptr_t kRva_get_BundleIndexInfo = 0x1E499C30u;
    static constexpr ::std::uintptr_t kRva_CheckThreadId = 0x1E499CC0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1E499E90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E49A0E0u;
    static constexpr ::std::uintptr_t kRva_ClearPathCache = 0x1E49A210u;
    static constexpr ::std::uintptr_t kRva_IsUnloadFinish = 0x1E49A2A0u;
    static constexpr ::std::uintptr_t kRva_get_PauseUnload = 0x1E49A350u;
    static constexpr ::std::uintptr_t kRva_set_PauseUnload = 0x1E49A360u;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1E49A370u;
    static constexpr ::std::uintptr_t kRva_InitAssetLoaderProvider = 0x1E49A030u;
    static constexpr ::std::uintptr_t kRva_ReloadServerIndexInfo = 0x1E49A900u;
    static constexpr ::std::uintptr_t kRva_ReloadAssetRefManifest = 0x1E49A9E0u;
    static constexpr ::std::uintptr_t kRva_ClearCache = 0x1E49AA50u;
    static constexpr ::std::uintptr_t kRva_UnloadWillUnloadBundle = 0x1E49AB10u;
    static constexpr ::std::uintptr_t kRva_Exists = 0x1E49AB90u;
    static constexpr ::std::uintptr_t kRva_AsyncLoadAsset = 0x1E49ABF0u;
    static constexpr ::std::uintptr_t kRva_SyncLoadAsset = 0x1E49ADA0u;
    static constexpr ::std::uintptr_t kRva_AsyncInstance = 0x1E49AF10u;
    static constexpr ::std::uintptr_t kRva_ReleaseByAssetObject = 0x1E49AFC0u;
    static constexpr ::std::uintptr_t kRva_ReleaseByAssetProxy = 0x1E49B060u;
    static constexpr ::std::uintptr_t kRva_UnloadBundle = 0x1E49B0F0u;
    static constexpr ::std::uintptr_t kRva_GetLoadAsset = 0x1E49B3B0u;
    static constexpr ::std::uintptr_t kRva_UnloadUnusedAssets = 0x1E49B740u;
    static constexpr ::std::uintptr_t kRva_ForceAllAsyncLoadImmediateComplete = 0x1E49B7E0u;
    static constexpr ::std::uintptr_t kRva_SetEnableLimitFrameUnload = 0x1E49B830u;
    static constexpr ::std::uintptr_t kRva_SyncLoadScene = 0x1E49B880u;
    static constexpr ::std::uintptr_t kRva_AsyncLoadScene = 0x1E49BA50u;
    static constexpr ::std::uintptr_t kRva_OnStartLoadScene = 0x1E49BC30u;
    static constexpr ::std::uintptr_t kRva_OnEndLoadScene = 0x1E49BE50u;
    static constexpr ::std::uintptr_t kRva_HasRequestInPreloadQueue = 0x1E49C020u;
    static constexpr ::std::uintptr_t kRva_SetEnableCheckIfHasRequestInPreloadQueue = 0x1E49BE00u;
    static constexpr ::std::uintptr_t kRva_GetBundleIndexInfo = 0x1E49C080u;
    static constexpr ::std::uintptr_t kRva_GetAssetDeepSize = 0x1E49C0E0u;
    static constexpr ::std::uintptr_t kRva_GetAssetSize = 0x1E49C140u;
    static constexpr ::std::uintptr_t kRva_GetAssetDependencies = 0x1E49C1A0u;
    static constexpr ::std::uintptr_t kRva_GetAssetDependencies_2 = 0x1E49C220u;
    static constexpr ::std::uintptr_t kRva_GetAssetDependencies_3 = 0x1E49C2A0u;
    static constexpr ::std::uintptr_t kRva_GetAssetLoadingInfo = 0x1E49C320u;
    static constexpr ::std::uintptr_t kRva_GetAssetObjectLoadStatisticalSummaryV1 = 0x1E49C4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssetMgr_TypeDefinitionIndex = 43000u;
#pragma pack(push, 1)
class AssetMgr : public ::Il2CppObject {
public:
    ::OFEDACKIHKH* m_Control; // 0x10
    ::BOPECJBFFNJ* m_Processor; // 0x18
    ::ODMILIPHJGD* m_Provider; // 0x20
    ::Il2CppDictionary<::System::Int32, ::System::String*>* AssetLongPackageNameDic; // 0x28
    ::System::Boolean ForceUnloadAllThisFrame; // 0x30
    ::System::Boolean m_PauseUnload_k_u_BackingField; // 0x31
    ::System::Boolean m_EnableCheckIfHasRequestInPreloadQueue; // 0x32
    ::std::uint8_t _pad_0x33[0x1];
    ::System::Int32 MaxAllowAsyncLoadBundleCount; // 0x34
    ::System::Boolean EnableLimitFrameUnload; // 0x38
    ::System::Boolean _isMidPack; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::AssetMgr** StaticGet_m_Instance_k_u_BackingField() noexcept {
        return reinterpret_cast<::RPG::Client::AssetMgr**>(::Il2CppClass::GetStaticFieldFromIndex(AssetMgr_TypeDefinitionIndex, 0x38490u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_ColliderTest() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(AssetMgr_TypeDefinitionIndex, 0x38498u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_EnableForceUnloadAssetProperty() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(AssetMgr_TypeDefinitionIndex, 0x384A8u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_AssetLifecycleCheckSeconds() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(AssetMgr_TypeDefinitionIndex, 0xD270u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_msMainThreadId() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(AssetMgr_TypeDefinitionIndex, 0xD274u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_AssetTestEnable() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(AssetMgr_TypeDefinitionIndex, 0xD278u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_IsInDestroy() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(AssetMgr_TypeDefinitionIndex, 0xD279u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E499DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E49C530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_EnableAssetLifecycle = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_EnableAssetLifecycle { static constexpr ::std::uintptr_t rva = 0x1E4999D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableAssetLifecycle"; using Fn = Fn_get_EnableAssetLifecycle; };
    static ::System::Boolean get_EnableAssetLifecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_GET_ENABLEASSETLIFECYCLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_GET_ENABLEASSETLIFECYCLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CustomUpdatePreloadTimeMs = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomUpdatePreloadTimeMs { static constexpr ::std::uintptr_t rva = 0x1E499B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomUpdatePreloadTimeMs"; using Fn = Fn_get_CustomUpdatePreloadTimeMs; };
    ::System::Int32 get_CustomUpdatePreloadTimeMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_GET_CUSTOMUPDATEPRELOADTIMEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_GET_CUSTOMUPDATEPRELOADTIMEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoaderCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoaderCount { static constexpr ::std::uintptr_t rva = 0x1E499B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoaderCount"; using Fn = Fn_get_LoaderCount; };
    ::System::Int32 get_LoaderCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_GET_LOADERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_GET_LOADERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssetRefReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetRefReady { static constexpr ::std::uintptr_t rva = 0x1E499B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetRefReady"; using Fn = Fn_get_AssetRefReady; };
    ::System::Boolean get_AssetRefReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_GET_ASSETREFREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_GET_ASSETREFREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMidPack = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMidPack { static constexpr ::std::uintptr_t rva = 0x1E499BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMidPack"; using Fn = Fn_get_IsMidPack; };
    ::System::Boolean get_IsMidPack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_GET_ISMIDPACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_GET_ISMIDPACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsMidPack = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMidPack { static constexpr ::std::uintptr_t rva = 0x1E499BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMidPack"; using Fn = Fn_set_IsMidPack; };
    ::System::Void set_IsMidPack(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_SET_ISMIDPACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_SET_ISMIDPACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::AssetMgr* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1E499BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::AssetMgr* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AssetMgr* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::RPG::Client::AssetMgr*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0x1E499BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::RPG::Client::AssetMgr* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::AssetMgr*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Provider = ::ODMILIPHJGD* (*)(const ::MethodInfo*);
    struct Hook_get_Provider { static constexpr ::std::uintptr_t rva = 0x1E470460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Provider"; using Fn = Fn_get_Provider; };
    static ::ODMILIPHJGD* get_Provider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_GET_PROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ODMILIPHJGD* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_GET_PROVIDER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsRuntimeMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRuntimeMode { static constexpr ::std::uintptr_t rva = 0x1E499AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRuntimeMode"; using Fn = Fn_get_IsRuntimeMode; };
    ::System::Boolean get_IsRuntimeMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_GET_ISRUNTIMEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_GET_ISRUNTIMEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Processor = ::BOPECJBFFNJ* (*)(const ::MethodInfo*);
    struct Hook_get_Processor { static constexpr ::std::uintptr_t rva = 0x1E47C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Processor"; using Fn = Fn_get_Processor; };
    static ::BOPECJBFFNJ* get_Processor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_GET_PROCESSOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BOPECJBFFNJ* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_GET_PROCESSOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_BundleIndexInfo = ::JNLPFBDFNIJ* (*)(const ::MethodInfo*);
    struct Hook_get_BundleIndexInfo { static constexpr ::std::uintptr_t rva = 0x1E499C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BundleIndexInfo"; using Fn = Fn_get_BundleIndexInfo; };
    static ::JNLPFBDFNIJ* get_BundleIndexInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_GET_BUNDLEINDEXINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JNLPFBDFNIJ* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_GET_BUNDLEINDEXINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CheckThreadId = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CheckThreadId { static constexpr ::std::uintptr_t rva = 0x1E499CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckThreadId"; using Fn = Fn_CheckThreadId; };
    static ::System::Void CheckThreadId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_CHECKTHREADID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_CHECKTHREADID_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1E499E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E49A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearPathCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearPathCache { static constexpr ::std::uintptr_t rva = 0x1E49A210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearPathCache"; using Fn = Fn_ClearPathCache; };
    ::System::Void ClearPathCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_CLEARPATHCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_CLEARPATHCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsUnloadFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsUnloadFinish { static constexpr ::std::uintptr_t rva = 0x1E49A2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnloadFinish"; using Fn = Fn_IsUnloadFinish; };
    ::System::Boolean IsUnloadFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_ISUNLOADFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_ISUNLOADFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PauseUnload = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PauseUnload { static constexpr ::std::uintptr_t rva = 0x1E49A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PauseUnload"; using Fn = Fn_get_PauseUnload; };
    ::System::Boolean get_PauseUnload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_GET_PAUSEUNLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_GET_PAUSEUNLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PauseUnload = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_PauseUnload { static constexpr ::std::uintptr_t rva = 0x1E49A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PauseUnload"; using Fn = Fn_set_PauseUnload; };
    ::System::Void set_PauseUnload(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_SET_PAUSEUNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_SET_PAUSEUNLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1E49A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_TICK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InitAssetLoaderProvider = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitAssetLoaderProvider { static constexpr ::std::uintptr_t rva = 0x1E49A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitAssetLoaderProvider"; using Fn = Fn_InitAssetLoaderProvider; };
    ::System::Void InitAssetLoaderProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_INITASSETLOADERPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_INITASSETLOADERPROVIDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReloadServerIndexInfo = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReloadServerIndexInfo { static constexpr ::std::uintptr_t rva = 0x1E49A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReloadServerIndexInfo"; using Fn = Fn_ReloadServerIndexInfo; };
    ::System::Void ReloadServerIndexInfo(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_RELOADSERVERINDEXINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_RELOADSERVERINDEXINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReloadAssetRefManifest = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReloadAssetRefManifest { static constexpr ::std::uintptr_t rva = 0x1E49A9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReloadAssetRefManifest"; using Fn = Fn_ReloadAssetRefManifest; };
    ::System::Void ReloadAssetRefManifest(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_RELOADASSETREFMANIFEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_RELOADASSETREFMANIFEST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearCache { static constexpr ::std::uintptr_t rva = 0x1E49AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCache"; using Fn = Fn_ClearCache; };
    ::System::Void ClearCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_CLEARCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_CLEARCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnloadWillUnloadBundle = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UnloadWillUnloadBundle { static constexpr ::std::uintptr_t rva = 0x1E49AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadWillUnloadBundle"; using Fn = Fn_UnloadWillUnloadBundle; };
    ::System::Void UnloadWillUnloadBundle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_UNLOADWILLUNLOADBUNDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_UNLOADWILLUNLOADBUNDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Exists = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Exists { static constexpr ::std::uintptr_t rva = 0x1E49AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exists"; using Fn = Fn_Exists; };
    ::System::Boolean Exists(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_EXISTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_EXISTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AsyncLoadAsset = ::RPG::Client::IAssetOperation* (*)(void*, ::System::String*, ::System::Type*, ::Il2CppObject*, ::RPG::Client::OnAssetOperationDelegate*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AsyncLoadAsset { static constexpr ::std::uintptr_t rva = 0x1E49ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncLoadAsset"; using Fn = Fn_AsyncLoadAsset; };
    ::RPG::Client::IAssetOperation* AsyncLoadAsset(::System::String* a1, ::System::Type* a2, ::Il2CppObject* a3, ::RPG::Client::OnAssetOperationDelegate* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_ASYNCLOADASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAssetOperation* (*)(void*, ::System::String*, ::System::Type*, ::Il2CppObject*, ::RPG::Client::OnAssetOperationDelegate*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_ASYNCLOADASSET_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SyncLoadAsset = ::RPG::Client::IAssetOperation* (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_SyncLoadAsset { static constexpr ::std::uintptr_t rva = 0x1E49ADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLoadAsset"; using Fn = Fn_SyncLoadAsset; };
    ::RPG::Client::IAssetOperation* SyncLoadAsset(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_SYNCLOADASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAssetOperation* (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_SYNCLOADASSET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AsyncInstance = ::RPG::Client::IAssetOperation* (*)(void*, ::UnityEngine::Object*, ::Il2CppObject*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*);
    struct Hook_AsyncInstance { static constexpr ::std::uintptr_t rva = 0x1E49AF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncInstance"; using Fn = Fn_AsyncInstance; };
    ::RPG::Client::IAssetOperation* AsyncInstance(::UnityEngine::Object* a1, ::Il2CppObject* a2, ::RPG::Client::OnAssetOperationDelegate* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_ASYNCINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAssetOperation* (*)(void*, ::UnityEngine::Object*, ::Il2CppObject*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_ASYNCINSTANCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReleaseByAssetObject = ::System::Boolean (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_ReleaseByAssetObject { static constexpr ::std::uintptr_t rva = 0x1E49AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseByAssetObject"; using Fn = Fn_ReleaseByAssetObject; };
    ::System::Boolean ReleaseByAssetObject(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_RELEASEBYASSETOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_RELEASEBYASSETOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReleaseByAssetProxy = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_ReleaseByAssetProxy { static constexpr ::std::uintptr_t rva = 0x1E49B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseByAssetProxy"; using Fn = Fn_ReleaseByAssetProxy; };
    ::System::Boolean ReleaseByAssetProxy(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_RELEASEBYASSETPROXY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_RELEASEBYASSETPROXY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnloadBundle = ::System::Void (*)(void*, ::System::String*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*);
    struct Hook_UnloadBundle { static constexpr ::std::uintptr_t rva = 0x1E49B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadBundle"; using Fn = Fn_UnloadBundle; };
    ::System::Void UnloadBundle(::System::String* a1, ::RPG::Client::OnAssetOperationDelegate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_UNLOADBUNDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_UNLOADBUNDLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetLoadAsset = ::RPG::Client::IAssetOperation* (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetLoadAsset { static constexpr ::std::uintptr_t rva = 0x1E49B3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLoadAsset"; using Fn = Fn_GetLoadAsset; };
    ::RPG::Client::IAssetOperation* GetLoadAsset(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_GETLOADASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAssetOperation* (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_GETLOADASSET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnloadUnusedAssets = ::UnityEngine::AsyncOperation* (*)(void*, const ::MethodInfo*);
    struct Hook_UnloadUnusedAssets { static constexpr ::std::uintptr_t rva = 0x1E49B740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadUnusedAssets"; using Fn = Fn_UnloadUnusedAssets; };
    ::UnityEngine::AsyncOperation* UnloadUnusedAssets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_UNLOADUNUSEDASSETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AsyncOperation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_UNLOADUNUSEDASSETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceAllAsyncLoadImmediateComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceAllAsyncLoadImmediateComplete { static constexpr ::std::uintptr_t rva = 0x1E49B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceAllAsyncLoadImmediateComplete"; using Fn = Fn_ForceAllAsyncLoadImmediateComplete; };
    ::System::Void ForceAllAsyncLoadImmediateComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_FORCEALLASYNCLOADIMMEDIATECOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_FORCEALLASYNCLOADIMMEDIATECOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEnableLimitFrameUnload = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnableLimitFrameUnload { static constexpr ::std::uintptr_t rva = 0x1E49B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnableLimitFrameUnload"; using Fn = Fn_SetEnableLimitFrameUnload; };
    ::System::Void SetEnableLimitFrameUnload(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_SETENABLELIMITFRAMEUNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_SETENABLELIMITFRAMEUNLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncLoadScene = ::RPG::Client::IAssetOperation* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SyncLoadScene { static constexpr ::std::uintptr_t rva = 0x1E49B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLoadScene"; using Fn = Fn_SyncLoadScene; };
    ::RPG::Client::IAssetOperation* SyncLoadScene(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_SYNCLOADSCENE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAssetOperation* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_SYNCLOADSCENE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AsyncLoadScene = ::RPG::Client::IAssetOperation* (*)(void*, ::System::String*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*);
    struct Hook_AsyncLoadScene { static constexpr ::std::uintptr_t rva = 0x1E49BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncLoadScene"; using Fn = Fn_AsyncLoadScene; };
    ::RPG::Client::IAssetOperation* AsyncLoadScene(::System::String* a1, ::RPG::Client::OnAssetOperationDelegate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_ASYNCLOADSCENE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAssetOperation* (*)(void*, ::System::String*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_ASYNCLOADSCENE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnStartLoadScene = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStartLoadScene { static constexpr ::std::uintptr_t rva = 0x1E49BC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnStartLoadScene"; using Fn = Fn_OnStartLoadScene; };
    ::System::Void OnStartLoadScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_ONSTARTLOADSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_ONSTARTLOADSCENE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEndLoadScene = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEndLoadScene { static constexpr ::std::uintptr_t rva = 0x1E49BE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEndLoadScene"; using Fn = Fn_OnEndLoadScene; };
    ::System::Void OnEndLoadScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_ONENDLOADSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_ONENDLOADSCENE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasRequestInPreloadQueue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasRequestInPreloadQueue { static constexpr ::std::uintptr_t rva = 0x1E49C020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasRequestInPreloadQueue"; using Fn = Fn_HasRequestInPreloadQueue; };
    ::System::Boolean HasRequestInPreloadQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_HASREQUESTINPRELOADQUEUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_HASREQUESTINPRELOADQUEUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEnableCheckIfHasRequestInPreloadQueue = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnableCheckIfHasRequestInPreloadQueue { static constexpr ::std::uintptr_t rva = 0x1E49BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnableCheckIfHasRequestInPreloadQueue"; using Fn = Fn_SetEnableCheckIfHasRequestInPreloadQueue; };
    ::System::Void SetEnableCheckIfHasRequestInPreloadQueue(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_SETENABLECHECKIFHASREQUESTINPRELOADQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_SETENABLECHECKIFHASREQUESTINPRELOADQUEUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBundleIndexInfo = ::JNLPFBDFNIJ* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBundleIndexInfo { static constexpr ::std::uintptr_t rva = 0x1E49C080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBundleIndexInfo"; using Fn = Fn_GetBundleIndexInfo; };
    ::JNLPFBDFNIJ* GetBundleIndexInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_GETBUNDLEINDEXINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JNLPFBDFNIJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_GETBUNDLEINDEXINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAssetDeepSize = ::System::UInt64 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAssetDeepSize { static constexpr ::std::uintptr_t rva = 0x1E49C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetDeepSize"; using Fn = Fn_GetAssetDeepSize; };
    ::System::UInt64 GetAssetDeepSize(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_GETASSETDEEPSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_GETASSETDEEPSIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAssetSize = ::System::UInt32 (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_GetAssetSize { static constexpr ::std::uintptr_t rva = 0x1E49C140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetSize"; using Fn = Fn_GetAssetSize; };
    ::System::UInt32 GetAssetSize(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_GETASSETSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_GETASSETSIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAssetDependencies = ::System::Boolean (*)(void*, ::System::UInt64, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_GetAssetDependencies { static constexpr ::std::uintptr_t rva = 0x1E49C1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetDependencies"; using Fn = Fn_GetAssetDependencies; };
    ::System::Boolean GetAssetDependencies(::System::UInt64 a1, ::Il2CppList<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_GETASSETDEPENDENCIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt64, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_GETASSETDEPENDENCIES_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAssetDependencies_2 = ::System::Boolean (*)(void*, ::System::UInt64, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_GetAssetDependencies_2 { static constexpr ::std::uintptr_t rva = 0x1E49C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetDependencies"; using Fn = Fn_GetAssetDependencies_2; };
    ::System::Boolean GetAssetDependencies_2(::System::UInt64 a1, ::Il2CppList<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_GETASSETDEPENDENCIES_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt64, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_GETASSETDEPENDENCIES_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAssetDependencies_3 = ::System::Boolean (*)(void*, ::System::UInt64, ::Il2CppList<::System::UInt64>*, const ::MethodInfo*);
    struct Hook_GetAssetDependencies_3 { static constexpr ::std::uintptr_t rva = 0x1E49C2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetDependencies"; using Fn = Fn_GetAssetDependencies_3; };
    ::System::Boolean GetAssetDependencies_3(::System::UInt64 a1, ::Il2CppList<::System::UInt64>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_GETASSETDEPENDENCIES_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt64, ::Il2CppList<::System::UInt64>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_GETASSETDEPENDENCIES_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAssetLoadingInfo = ::OPKFBCJBJLH* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAssetLoadingInfo { static constexpr ::std::uintptr_t rva = 0x1E49C320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetLoadingInfo"; using Fn = Fn_GetAssetLoadingInfo; };
    ::OPKFBCJBJLH* GetAssetLoadingInfo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_GETASSETLOADINGINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OPKFBCJBJLH* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_GETASSETLOADINGINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAssetObjectLoadStatisticalSummaryV1 = ::PNDFLJFPBBE* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAssetObjectLoadStatisticalSummaryV1 { static constexpr ::std::uintptr_t rva = 0x1E49C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetObjectLoadStatisticalSummaryV1"; using Fn = Fn_GetAssetObjectLoadStatisticalSummaryV1; };
    ::PNDFLJFPBBE* GetAssetObjectLoadStatisticalSummaryV1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETMGR_GETASSETOBJECTLOADSTATISTICALSUMMARYV1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNDFLJFPBBE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETMGR_GETASSETOBJECTLOADSTATISTICALSUMMARYV1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssetMgr) == 0x40, "AssetMgr size mismatch");
static_assert(offsetof(AssetMgr, m_Control) == 0x10, "AssetMgr.m_Control offset mismatch");
static_assert(offsetof(AssetMgr, m_Processor) == 0x18, "AssetMgr.m_Processor offset mismatch");
static_assert(offsetof(AssetMgr, m_Provider) == 0x20, "AssetMgr.m_Provider offset mismatch");
static_assert(offsetof(AssetMgr, AssetLongPackageNameDic) == 0x28, "AssetMgr.AssetLongPackageNameDic offset mismatch");
static_assert(offsetof(AssetMgr, ForceUnloadAllThisFrame) == 0x30, "AssetMgr.ForceUnloadAllThisFrame offset mismatch");
static_assert(offsetof(AssetMgr, m_PauseUnload_k_u_BackingField) == 0x31, "AssetMgr.m_PauseUnload_k_u_BackingField offset mismatch");
static_assert(offsetof(AssetMgr, m_EnableCheckIfHasRequestInPreloadQueue) == 0x32, "AssetMgr.m_EnableCheckIfHasRequestInPreloadQueue offset mismatch");
static_assert(offsetof(AssetMgr, MaxAllowAsyncLoadBundleCount) == 0x34, "AssetMgr.MaxAllowAsyncLoadBundleCount offset mismatch");
static_assert(offsetof(AssetMgr, EnableLimitFrameUnload) == 0x38, "AssetMgr.EnableLimitFrameUnload offset mismatch");
static_assert(offsetof(AssetMgr, _isMidPack) == 0x39, "AssetMgr._isMidPack offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
