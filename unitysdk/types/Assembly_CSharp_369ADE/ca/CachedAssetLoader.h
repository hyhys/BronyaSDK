#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CACHEDASSETLOADER_CCTOR_OFFSET UNITYSDK_OFFSET(0xDB6B4A0)
#define RPG_CLIENT_CACHEDASSETLOADER_SYNCLOADASSET_OFFSET_2 UNITYSDK_OFFSET(0xDB6BC40)
#define RPG_CLIENT_CACHEDASSETLOADER_ASYNCLOADASSET_OFFSET_2 UNITYSDK_OFFSET(0xDB6C380)
#define RPG_CLIENT_CACHEDASSETLOADER_SYNCORASYNCLOADASSET_OFFSET_2 UNITYSDK_OFFSET(0xDB6C670)
#define RPG_CLIENT_CACHEDASSETLOADER_SYNCLOADASSET_OFFSET_4 UNITYSDK_OFFSET(0xDB6BCB0)
#define RPG_CLIENT_CACHEDASSETLOADER_ASYNCLOADASSET_OFFSET_4 UNITYSDK_OFFSET(0xDB6C410)
#define RPG_CLIENT_CACHEDASSETLOADER_SYNCORASYNCLOADASSET_OFFSET_4 UNITYSDK_OFFSET(0xDB6C730)
#define RPG_CLIENT_CACHEDASSETLOADER_RELEASEASSET_OFFSET UNITYSDK_OFFSET(0xDB673C0)
#define RPG_CLIENT_CACHEDASSETLOADER_CANCLEAYSCLOAD_OFFSET UNITYSDK_OFFSET(0xDB6E580)
#define RPG_CLIENT_CACHEDASSETLOADER_CANCELASYNCLOAD_OFFSET UNITYSDK_OFFSET(0xDB67670)
#define RPG_CLIENT_CACHEDASSETLOADER_INITASSETGROUPCAPACITYANDMAXMEMORYSIZE_OFFSET UNITYSDK_OFFSET(0xDB6E7F0)
#define RPG_CLIENT_CACHEDASSETLOADER_GET_CAPACITYRATIO_OFFSET UNITYSDK_OFFSET(0xDB6EC30)
#define RPG_CLIENT_CACHEDASSETLOADER_SET_CAPACITYRATIO_OFFSET UNITYSDK_OFFSET(0xDB6E850)
#define RPG_CLIENT_CACHEDASSETLOADER_GET_MAXMEMORYSIZERATIO_OFFSET UNITYSDK_OFFSET(0xDB6EC90)
#define RPG_CLIENT_CACHEDASSETLOADER_SET_MAXMEMORYSIZERATIO_OFFSET UNITYSDK_OFFSET(0xDB6EA40)
#define RPG_CLIENT_CACHEDASSETLOADER_CLEARCACHEDASSET_OFFSET UNITYSDK_OFFSET(0xDB6ECF0)
#define RPG_CLIENT_CACHEDASSETLOADER_CLEARCACHEDASSETGROUP_OFFSET UNITYSDK_OFFSET(0xDB6EFC0)
#define RPG_CLIENT_CACHEDASSETLOADER_CLEARALL_OFFSET UNITYSDK_OFFSET(0xDB6F110)
#define RPG_CLIENT_CACHEDASSETLOADER_INFERLOGICTYPE_OFFSET_2 UNITYSDK_OFFSET(0xDB6F530)
#define RPG_CLIENT_CACHEDASSETLOADER_GETCACHEDASSETGROUP_OFFSET UNITYSDK_OFFSET(0xDB6F910)
#define RPG_CLIENT_CACHEDASSETLOADER_GETASSETNAMEHASH_OFFSET UNITYSDK_OFFSET(0xDB6F980)
#define RPG_CLIENT_CACHEDASSETLOADER_GETASSETDATA_OFFSET UNITYSDK_OFFSET(0xDB6FA40)
#define RPG_CLIENT_CACHEDASSETLOADER_INTERNALRELEASEASSET_OFFSET UNITYSDK_OFFSET(0xDB6FAD0)
#define RPG_CLIENT_CACHEDASSETLOADER_INTERNALINFERLOGICTYPE_OFFSET UNITYSDK_OFFSET(0xDB6F6B0)
#define RPG_CLIENT_CACHEDASSETLOADER_ONAFTERRELOADCONFIG_OFFSET UNITYSDK_OFFSET(0xDB6FE30)
#define RPG_CLIENT_CACHEDASSETLOADER_CHECKASSETOBJECT_OFFSET UNITYSDK_OFFSET(0xDB6FED0)
#define RPG_CLIENT_CACHEDASSETLOADER_SYNCLOADASSETIMPL_OFFSET UNITYSDK_OFFSET(0xDB6CE90)
#define RPG_CLIENT_CACHEDASSETLOADER_ASYNCLOADASSETIMPL_OFFSET UNITYSDK_OFFSET(0xDB6E0B0)
#define RPG_CLIENT_CACHEDASSETLOADER_RELEASEASSETIMPL_OFFSET UNITYSDK_OFFSET(0xDB6D4B0)
#define RPG_CLIENT_CACHEDASSETLOADER_CANCELASYNCLOADIMPL_OFFSET UNITYSDK_OFFSET(0xDB6E5D0)

namespace RPG::Client {
namespace offsets {
struct CachedAssetLoader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61845u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_AssetNameHashToCachedAsset = 0x25770u;
    static constexpr ::std::uint32_t kStatic_m_GetAssetObjectCheckTypeMarker = 0x25778u;
    static constexpr ::std::uint32_t kStatic_m_CachedAssetToAssetNameHash = 0x25780u;
    static constexpr ::std::uint32_t kStatic_m_InferLogicTypeMarker = 0x25788u;
    static constexpr ::std::uint32_t kStatic_m_CachedTempAssetDependencies = 0x25790u;
    static constexpr ::std::uint32_t kStatic_m_SyncLoadAssetMarker = 0x25798u;
    static constexpr ::std::uint32_t kStatic_m_CachedAssetGroup = 0x257A0u;
    static constexpr ::std::uint32_t kStatic_m_AssetDependencyData = 0x257A8u;
    static constexpr ::std::uint32_t kStatic_m_CachedTempAssetObjects = 0x257B0u;
    static constexpr ::std::uint32_t kStatic_m_MaxMemorySizeRatio = 0x8250u;
    static constexpr ::std::uint32_t kStatic_m_CapacityRatio = 0x8254u;
    static constexpr ::std::uint32_t kStatic_LogicTypeCount = 0x8258u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDB6B4A0u;
    static constexpr ::std::uintptr_t kRva_SyncLoadAsset_2 = 0xDB6BC40u;
    static constexpr ::std::uintptr_t kRva_AsyncLoadAsset_2 = 0xDB6C380u;
    static constexpr ::std::uintptr_t kRva_SyncOrAsyncLoadAsset_2 = 0xDB6C670u;
    static constexpr ::std::uintptr_t kRva_SyncLoadAsset_4 = 0xDB6BCB0u;
    static constexpr ::std::uintptr_t kRva_AsyncLoadAsset_4 = 0xDB6C410u;
    static constexpr ::std::uintptr_t kRva_SyncOrAsyncLoadAsset_4 = 0xDB6C730u;
    static constexpr ::std::uintptr_t kRva_ReleaseAsset = 0xDB673C0u;
    static constexpr ::std::uintptr_t kRva_CancleAyscLoad = 0xDB6E580u;
    static constexpr ::std::uintptr_t kRva_CancelAsyncLoad = 0xDB67670u;
    static constexpr ::std::uintptr_t kRva_InitAssetGroupCapacityAndMaxMemorySize = 0xDB6E7F0u;
    static constexpr ::std::uintptr_t kRva_get_CapacityRatio = 0xDB6EC30u;
    static constexpr ::std::uintptr_t kRva_set_CapacityRatio = 0xDB6E850u;
    static constexpr ::std::uintptr_t kRva_get_MaxMemorySizeRatio = 0xDB6EC90u;
    static constexpr ::std::uintptr_t kRva_set_MaxMemorySizeRatio = 0xDB6EA40u;
    static constexpr ::std::uintptr_t kRva_ClearCachedAsset = 0xDB6ECF0u;
    static constexpr ::std::uintptr_t kRva_ClearCachedAssetGroup = 0xDB6EFC0u;
    static constexpr ::std::uintptr_t kRva_ClearAll = 0xDB6F110u;
    static constexpr ::std::uintptr_t kRva_InferLogicType_2 = 0xDB6F530u;
    static constexpr ::std::uintptr_t kRva_GetCachedAssetGroup = 0xDB6F910u;
    static constexpr ::std::uintptr_t kRva_GetAssetNameHash = 0xDB6F980u;
    static constexpr ::std::uintptr_t kRva_GetAssetData = 0xDB6FA40u;
    static constexpr ::std::uintptr_t kRva_InternalReleaseAsset = 0xDB6FAD0u;
    static constexpr ::std::uintptr_t kRva_InternalInferLogicType = 0xDB6F6B0u;
    static constexpr ::std::uintptr_t kRva_OnAfterReloadConfig = 0xDB6FE30u;
    static constexpr ::std::uintptr_t kRva_CheckAssetObject = 0xDB6FED0u;
    static constexpr ::std::uintptr_t kRva_SyncLoadAssetImpl = 0xDB6CE90u;
    static constexpr ::std::uintptr_t kRva_AsyncLoadAssetImpl = 0xDB6E0B0u;
    static constexpr ::std::uintptr_t kRva_ReleaseAssetImpl = 0xDB6D4B0u;
    static constexpr ::std::uintptr_t kRva_CancelAsyncLoadImpl = 0xDB6E5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CachedAssetLoader_TypeDefinitionIndex = 61845u;
#pragma pack(push, 1)
class CachedAssetLoader : public ::Il2CppObject {
public:
    using CachedAssetGroup = ::RPG::Client::CachedAssetLoader__CachedAssetGroup;
    using AssetObjectNode = ::RPG::Client::CachedAssetLoader__AssetObjectNode;
    using CachedAssetData = ::RPG::Client::CachedAssetLoader__CachedAssetData;
    using AssetDependencyData = ::RPG::Client::CachedAssetLoader__AssetDependencyData;
    using CachedLogicTypeGetter = ::RPG::Client::CachedAssetLoader__CachedLogicTypeGetter;
    using CachedLogicTypeGetter_1 = ::RPG::Client::CachedAssetLoader__CachedLogicTypeGetter_1;
    using u_u_c_u_DisplayClass22_0 = ::RPG::Client::CachedAssetLoader__u_u_c_u_DisplayClass22_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt64, ::RPG::Client::CachedAssetLoader__CachedAssetData*>** StaticGet_m_AssetNameHashToCachedAsset() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt64, ::RPG::Client::CachedAssetLoader__CachedAssetData*>**>(::Il2CppClass::GetStaticFieldFromIndex(CachedAssetLoader_TypeDefinitionIndex, 0x25770u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_GetAssetObjectCheckTypeMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(CachedAssetLoader_TypeDefinitionIndex, 0x25778u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::UnityEngine::Object*, ::System::UInt64>** StaticGet_m_CachedAssetToAssetNameHash() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::UnityEngine::Object*, ::System::UInt64>**>(::Il2CppClass::GetStaticFieldFromIndex(CachedAssetLoader_TypeDefinitionIndex, 0x25780u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_InferLogicTypeMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(CachedAssetLoader_TypeDefinitionIndex, 0x25788u));
    }
    [[nodiscard]] static ::Il2CppList<::Il2CppObject*>** StaticGet_m_CachedTempAssetDependencies() noexcept {
        return reinterpret_cast<::Il2CppList<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(CachedAssetLoader_TypeDefinitionIndex, 0x25790u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarkerWithStringData** StaticGet_m_SyncLoadAssetMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarkerWithStringData**>(::Il2CppClass::GetStaticFieldFromIndex(CachedAssetLoader_TypeDefinitionIndex, 0x25798u));
    }
    [[nodiscard]] static ::Il2CppArray<::RPG::Client::CachedAssetLoader__CachedAssetGroup*>** StaticGet_m_CachedAssetGroup() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::Client::CachedAssetLoader__CachedAssetGroup*>**>(::Il2CppClass::GetStaticFieldFromIndex(CachedAssetLoader_TypeDefinitionIndex, 0x257A0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt64, ::RPG::Client::CachedAssetLoader__AssetDependencyData*>** StaticGet_m_AssetDependencyData() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt64, ::RPG::Client::CachedAssetLoader__AssetDependencyData*>**>(::Il2CppClass::GetStaticFieldFromIndex(CachedAssetLoader_TypeDefinitionIndex, 0x257A8u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Object*>** StaticGet_m_CachedTempAssetObjects() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Object*>**>(::Il2CppClass::GetStaticFieldFromIndex(CachedAssetLoader_TypeDefinitionIndex, 0x257B0u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_m_MaxMemorySizeRatio() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(CachedAssetLoader_TypeDefinitionIndex, 0x8250u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_m_CapacityRatio() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(CachedAssetLoader_TypeDefinitionIndex, 0x8254u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LogicTypeCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CachedAssetLoader_TypeDefinitionIndex, 0x8258u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDB6B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SyncLoadAsset_2 = ::UnityEngine::Object* (*)(::System::String*, ::System::Type*, ::RPG::Client::CachedAssetLogicType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncLoadAsset_2 { static constexpr ::std::uintptr_t rva = 0xDB6BC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLoadAsset"; using Fn = Fn_SyncLoadAsset_2; };
    static ::UnityEngine::Object* SyncLoadAsset_2(::System::String* a1, ::System::Type* a2, ::RPG::Client::CachedAssetLogicType a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_SYNCLOADASSET_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::System::String*, ::System::Type*, ::RPG::Client::CachedAssetLogicType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_SYNCLOADASSET_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AsyncLoadAsset_2 = ::RPG::Client::IAssetOperation* (*)(::System::String*, ::System::Type*, ::RPG::Client::CachedAssetLogicType, ::Il2CppObject*, ::RPG::Client::OnAssetOperationDelegate*, ::RPG::Client::AssetLoadPriority, const ::MethodInfo*);
    struct Hook_AsyncLoadAsset_2 { static constexpr ::std::uintptr_t rva = 0xDB6C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncLoadAsset"; using Fn = Fn_AsyncLoadAsset_2; };
    static ::RPG::Client::IAssetOperation* AsyncLoadAsset_2(::System::String* a1, ::System::Type* a2, ::RPG::Client::CachedAssetLogicType a3, ::Il2CppObject* a4, ::RPG::Client::OnAssetOperationDelegate* a5, ::RPG::Client::AssetLoadPriority a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_ASYNCLOADASSET_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAssetOperation* (*)(::System::String*, ::System::Type*, ::RPG::Client::CachedAssetLogicType, ::Il2CppObject*, ::RPG::Client::OnAssetOperationDelegate*, ::RPG::Client::AssetLoadPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_ASYNCLOADASSET_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SyncOrAsyncLoadAsset_2 = ::System::Boolean (*)(::System::String*, ::System::Type*, ::RPG::Client::CachedAssetLogicType, ::UnityEngine::Object**, ::RPG::Client::IAssetOperation**, ::Il2CppObject*, ::RPG::Client::OnAssetOperationDelegate*, ::RPG::Client::AssetLoadPriority, const ::MethodInfo*);
    struct Hook_SyncOrAsyncLoadAsset_2 { static constexpr ::std::uintptr_t rva = 0xDB6C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncOrAsyncLoadAsset"; using Fn = Fn_SyncOrAsyncLoadAsset_2; };
    static ::System::Boolean SyncOrAsyncLoadAsset_2(::System::String* a1, ::System::Type* a2, ::RPG::Client::CachedAssetLogicType a3, ::UnityEngine::Object** a4, ::RPG::Client::IAssetOperation** a5, ::Il2CppObject* a6, ::RPG::Client::OnAssetOperationDelegate* a7, ::RPG::Client::AssetLoadPriority a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_SYNCORASYNCLOADASSET_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Type*, ::RPG::Client::CachedAssetLogicType, ::UnityEngine::Object**, ::RPG::Client::IAssetOperation**, ::Il2CppObject*, ::RPG::Client::OnAssetOperationDelegate*, ::RPG::Client::AssetLoadPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_SYNCORASYNCLOADASSET_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_SyncLoadAsset_4 = ::UnityEngine::Object* (*)(::System::String*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncLoadAsset_4 { static constexpr ::std::uintptr_t rva = 0xDB6BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLoadAsset"; using Fn = Fn_SyncLoadAsset_4; };
    static ::UnityEngine::Object* SyncLoadAsset_4(::System::String* a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_SYNCLOADASSET_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::System::String*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_SYNCLOADASSET_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AsyncLoadAsset_4 = ::RPG::Client::IAssetOperation* (*)(::System::String*, ::System::Type*, ::Il2CppObject*, ::RPG::Client::OnAssetOperationDelegate*, ::RPG::Client::AssetLoadPriority, const ::MethodInfo*);
    struct Hook_AsyncLoadAsset_4 { static constexpr ::std::uintptr_t rva = 0xDB6C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncLoadAsset"; using Fn = Fn_AsyncLoadAsset_4; };
    static ::RPG::Client::IAssetOperation* AsyncLoadAsset_4(::System::String* a1, ::System::Type* a2, ::Il2CppObject* a3, ::RPG::Client::OnAssetOperationDelegate* a4, ::RPG::Client::AssetLoadPriority a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_ASYNCLOADASSET_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAssetOperation* (*)(::System::String*, ::System::Type*, ::Il2CppObject*, ::RPG::Client::OnAssetOperationDelegate*, ::RPG::Client::AssetLoadPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_ASYNCLOADASSET_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SyncOrAsyncLoadAsset_4 = ::System::Boolean (*)(::System::String*, ::System::Type*, ::UnityEngine::Object**, ::RPG::Client::IAssetOperation**, ::Il2CppObject*, ::RPG::Client::OnAssetOperationDelegate*, ::RPG::Client::AssetLoadPriority, const ::MethodInfo*);
    struct Hook_SyncOrAsyncLoadAsset_4 { static constexpr ::std::uintptr_t rva = 0xDB6C730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncOrAsyncLoadAsset"; using Fn = Fn_SyncOrAsyncLoadAsset_4; };
    static ::System::Boolean SyncOrAsyncLoadAsset_4(::System::String* a1, ::System::Type* a2, ::UnityEngine::Object** a3, ::RPG::Client::IAssetOperation** a4, ::Il2CppObject* a5, ::RPG::Client::OnAssetOperationDelegate* a6, ::RPG::Client::AssetLoadPriority a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_SYNCORASYNCLOADASSET_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Type*, ::UnityEngine::Object**, ::RPG::Client::IAssetOperation**, ::Il2CppObject*, ::RPG::Client::OnAssetOperationDelegate*, ::RPG::Client::AssetLoadPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_SYNCORASYNCLOADASSET_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_ReleaseAsset = ::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_ReleaseAsset { static constexpr ::std::uintptr_t rva = 0xDB673C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseAsset"; using Fn = Fn_ReleaseAsset; };
    static ::System::Void ReleaseAsset(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_RELEASEASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_RELEASEASSET_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CancleAyscLoad = ::System::Void (*)(::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_CancleAyscLoad { static constexpr ::std::uintptr_t rva = 0xDB6E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancleAyscLoad"; using Fn = Fn_CancleAyscLoad; };
    static ::System::Void CancleAyscLoad(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CANCLEAYSCLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CANCLEAYSCLOAD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CancelAsyncLoad = ::System::Void (*)(::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_CancelAsyncLoad { static constexpr ::std::uintptr_t rva = 0xDB67670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelAsyncLoad"; using Fn = Fn_CancelAsyncLoad; };
    static ::System::Void CancelAsyncLoad(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CANCELASYNCLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CANCELASYNCLOAD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitAssetGroupCapacityAndMaxMemorySize = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitAssetGroupCapacityAndMaxMemorySize { static constexpr ::std::uintptr_t rva = 0xDB6E7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitAssetGroupCapacityAndMaxMemorySize"; using Fn = Fn_InitAssetGroupCapacityAndMaxMemorySize; };
    static ::System::Void InitAssetGroupCapacityAndMaxMemorySize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_INITASSETGROUPCAPACITYANDMAXMEMORYSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_INITASSETGROUPCAPACITYANDMAXMEMORYSIZE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_CapacityRatio = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_CapacityRatio { static constexpr ::std::uintptr_t rva = 0xDB6EC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CapacityRatio"; using Fn = Fn_get_CapacityRatio; };
    static ::System::Single get_CapacityRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_GET_CAPACITYRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_GET_CAPACITYRATIO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_CapacityRatio = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_set_CapacityRatio { static constexpr ::std::uintptr_t rva = 0xDB6E850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CapacityRatio"; using Fn = Fn_set_CapacityRatio; };
    static ::System::Void set_CapacityRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_SET_CAPACITYRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_SET_CAPACITYRATIO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_MaxMemorySizeRatio = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_MaxMemorySizeRatio { static constexpr ::std::uintptr_t rva = 0xDB6EC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxMemorySizeRatio"; using Fn = Fn_get_MaxMemorySizeRatio; };
    static ::System::Single get_MaxMemorySizeRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_GET_MAXMEMORYSIZERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_GET_MAXMEMORYSIZERATIO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_MaxMemorySizeRatio = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_set_MaxMemorySizeRatio { static constexpr ::std::uintptr_t rva = 0xDB6EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxMemorySizeRatio"; using Fn = Fn_set_MaxMemorySizeRatio; };
    static ::System::Void set_MaxMemorySizeRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_SET_MAXMEMORYSIZERATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_SET_MAXMEMORYSIZERATIO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClearCachedAsset = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ClearCachedAsset { static constexpr ::std::uintptr_t rva = 0xDB6ECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCachedAsset"; using Fn = Fn_ClearCachedAsset; };
    static ::System::Boolean ClearCachedAsset(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CLEARCACHEDASSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CLEARCACHEDASSET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClearCachedAssetGroup = ::System::Void (*)(::RPG::Client::CachedAssetLogicType, const ::MethodInfo*);
    struct Hook_ClearCachedAssetGroup { static constexpr ::std::uintptr_t rva = 0xDB6EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCachedAssetGroup"; using Fn = Fn_ClearCachedAssetGroup; };
    static ::System::Void ClearCachedAssetGroup(::RPG::Client::CachedAssetLogicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CLEARCACHEDASSETGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::CachedAssetLogicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CLEARCACHEDASSETGROUP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClearAll = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearAll { static constexpr ::std::uintptr_t rva = 0xDB6F110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAll"; using Fn = Fn_ClearAll; };
    static ::System::Void ClearAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CLEARALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CLEARALL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InferLogicType_2 = ::RPG::Client::CachedAssetLogicType (*)(::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_InferLogicType_2 { static constexpr ::std::uintptr_t rva = 0xDB6F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InferLogicType"; using Fn = Fn_InferLogicType_2; };
    static ::RPG::Client::CachedAssetLogicType InferLogicType_2(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_INFERLOGICTYPE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CachedAssetLogicType (*)(::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_INFERLOGICTYPE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCachedAssetGroup = ::RPG::Client::CachedAssetLoader__CachedAssetGroup* (*)(::RPG::Client::CachedAssetLogicType, const ::MethodInfo*);
    struct Hook_GetCachedAssetGroup { static constexpr ::std::uintptr_t rva = 0xDB6F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCachedAssetGroup"; using Fn = Fn_GetCachedAssetGroup; };
    static ::RPG::Client::CachedAssetLoader__CachedAssetGroup* GetCachedAssetGroup(::RPG::Client::CachedAssetLogicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_GETCACHEDASSETGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CachedAssetLoader__CachedAssetGroup* (*)(::RPG::Client::CachedAssetLogicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_GETCACHEDASSETGROUP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAssetNameHash = ::System::UInt64 (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_GetAssetNameHash { static constexpr ::std::uintptr_t rva = 0xDB6F980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetNameHash"; using Fn = Fn_GetAssetNameHash; };
    static ::System::UInt64 GetAssetNameHash(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_GETASSETNAMEHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_GETASSETNAMEHASH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAssetData = ::RPG::Client::CachedAssetLoader__CachedAssetData* (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_GetAssetData { static constexpr ::std::uintptr_t rva = 0xDB6FA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetData"; using Fn = Fn_GetAssetData; };
    static ::RPG::Client::CachedAssetLoader__CachedAssetData* GetAssetData(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_GETASSETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CachedAssetLoader__CachedAssetData* (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_GETASSETDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalReleaseAsset = ::System::Void (*)(::RPG::Client::CachedAssetLoader__CachedAssetGroup*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_InternalReleaseAsset { static constexpr ::std::uintptr_t rva = 0xDB6FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalReleaseAsset"; using Fn = Fn_InternalReleaseAsset; };
    static ::System::Void InternalReleaseAsset(::RPG::Client::CachedAssetLoader__CachedAssetGroup* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_INTERNALRELEASEASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::CachedAssetLoader__CachedAssetGroup*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_INTERNALRELEASEASSET_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InternalInferLogicType = ::RPG::Client::CachedAssetLogicType (*)(::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_InternalInferLogicType { static constexpr ::std::uintptr_t rva = 0xDB6F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalInferLogicType"; using Fn = Fn_InternalInferLogicType; };
    static ::RPG::Client::CachedAssetLogicType InternalInferLogicType(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_INTERNALINFERLOGICTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CachedAssetLogicType (*)(::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_INTERNALINFERLOGICTYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnAfterReloadConfig = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OnAfterReloadConfig { static constexpr ::std::uintptr_t rva = 0xDB6FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAfterReloadConfig"; using Fn = Fn_OnAfterReloadConfig; };
    static ::System::Void OnAfterReloadConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_ONAFTERRELOADCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_ONAFTERRELOADCONFIG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckAssetObject = ::System::Void (*)(::UnityEngine::Object*, ::System::String*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_CheckAssetObject { static constexpr ::std::uintptr_t rva = 0xDB6FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAssetObject"; using Fn = Fn_CheckAssetObject; };
    static ::System::Void CheckAssetObject(::UnityEngine::Object* a1, ::System::String* a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CHECKASSETOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, ::System::String*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CHECKASSETOBJECT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SyncLoadAssetImpl = ::UnityEngine::Object* (*)(::System::String*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncLoadAssetImpl { static constexpr ::std::uintptr_t rva = 0xDB6CE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLoadAssetImpl"; using Fn = Fn_SyncLoadAssetImpl; };
    static ::UnityEngine::Object* SyncLoadAssetImpl(::System::String* a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_SYNCLOADASSETIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::System::String*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_SYNCLOADASSETIMPL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AsyncLoadAssetImpl = ::RPG::Client::IAssetOperation* (*)(::System::String*, ::System::Type*, ::Il2CppObject*, ::RPG::Client::OnAssetOperationDelegate*, ::RPG::Client::AssetLoadPriority, const ::MethodInfo*);
    struct Hook_AsyncLoadAssetImpl { static constexpr ::std::uintptr_t rva = 0xDB6E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncLoadAssetImpl"; using Fn = Fn_AsyncLoadAssetImpl; };
    static ::RPG::Client::IAssetOperation* AsyncLoadAssetImpl(::System::String* a1, ::System::Type* a2, ::Il2CppObject* a3, ::RPG::Client::OnAssetOperationDelegate* a4, ::RPG::Client::AssetLoadPriority a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_ASYNCLOADASSETIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAssetOperation* (*)(::System::String*, ::System::Type*, ::Il2CppObject*, ::RPG::Client::OnAssetOperationDelegate*, ::RPG::Client::AssetLoadPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_ASYNCLOADASSETIMPL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ReleaseAssetImpl = ::System::Void (*)(::UnityEngine::Object*, ::RPG::Client::CachedType, const ::MethodInfo*);
    struct Hook_ReleaseAssetImpl { static constexpr ::std::uintptr_t rva = 0xDB6D4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseAssetImpl"; using Fn = Fn_ReleaseAssetImpl; };
    static ::System::Void ReleaseAssetImpl(::UnityEngine::Object* a1, ::RPG::Client::CachedType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_RELEASEASSETIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, ::RPG::Client::CachedType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_RELEASEASSETIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CancelAsyncLoadImpl = ::System::Void (*)(::RPG::Client::IAssetOperation*, ::RPG::Client::CachedType, const ::MethodInfo*);
    struct Hook_CancelAsyncLoadImpl { static constexpr ::std::uintptr_t rva = 0xDB6E5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelAsyncLoadImpl"; using Fn = Fn_CancelAsyncLoadImpl; };
    static ::System::Void CancelAsyncLoadImpl(::RPG::Client::IAssetOperation* a1, ::RPG::Client::CachedType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CANCELASYNCLOADIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::IAssetOperation*, ::RPG::Client::CachedType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CANCELASYNCLOADIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CachedAssetLoader) == 0x10, "CachedAssetLoader size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
