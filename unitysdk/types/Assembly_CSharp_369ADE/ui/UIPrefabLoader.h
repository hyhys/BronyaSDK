#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIPREFABLOADER_CTOR_OFFSET UNITYSDK_OFFSET(0xF894D70)
#define RPG_CLIENT_UIPREFABLOADER_CREATE_OFFSET UNITYSDK_OFFSET(0xF8923F0)
#define RPG_CLIENT_UIPREFABLOADER_CLEAR_OFFSET UNITYSDK_OFFSET(0xF8924D0)
#define RPG_CLIENT_UIPREFABLOADER_ENABLECACHE_OFFSET UNITYSDK_OFFSET(0xF892480)
#define RPG_CLIENT_UIPREFABLOADER_DESTROYGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xF892630)
#define RPG_CLIENT_UIPREFABLOADER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF892860)
#define RPG_CLIENT_UIPREFABLOADER_LOADVIEWPREFAB_OFFSET UNITYSDK_OFFSET(0xF892CA0)
#define RPG_CLIENT_UIPREFABLOADER_ASYNCLOADVIEWPREFAB_OFFSET UNITYSDK_OFFSET(0xF8933A0)
#define RPG_CLIENT_UIPREFABLOADER_SHOULDRELEASETOCACHE_OFFSET UNITYSDK_OFFSET(0xF893850)
#define RPG_CLIENT_UIPREFABLOADER_RELEASEVIEW_OFFSET UNITYSDK_OFFSET(0xF8938D0)
#define RPG_CLIENT_UIPREFABLOADER_INSTANTIATEPREFAB_OFFSET UNITYSDK_OFFSET(0xF893D00)
#define RPG_CLIENT_UIPREFABLOADER_LOADPREFAB_OFFSET UNITYSDK_OFFSET(0xF893F60)
#define RPG_CLIENT_UIPREFABLOADER_ASYNCLOADPREFAB_OFFSET UNITYSDK_OFFSET(0xF894030)
#define RPG_CLIENT_UIPREFABLOADER_TRYCANCELASYNCLOADOPERATION_OFFSET UNITYSDK_OFFSET(0xF894130)
#define RPG_CLIENT_UIPREFABLOADER_LOADPREFAB_OFFSET_2 UNITYSDK_OFFSET(0xF893070)
#define RPG_CLIENT_UIPREFABLOADER_LOADPREFABIMPL_OFFSET UNITYSDK_OFFSET(0xF8942E0)
#define RPG_CLIENT_UIPREFABLOADER_ASYNCLOADPREFAB_OFFSET_2 UNITYSDK_OFFSET(0xF893740)
#define RPG_CLIENT_UIPREFABLOADER_ASYNCLOADPREFABIMPL_OFFSET UNITYSDK_OFFSET(0xF894960)
#define RPG_CLIENT_UIPREFABLOADER_LOADPREFABFROMCACHE_OFFSET UNITYSDK_OFFSET(0xF894850)
#define RPG_CLIENT_UIPREFABLOADER_RECYCLECOMPONENTS_OFFSET UNITYSDK_OFFSET(0xF893A70)
#define RPG_CLIENT_UIPREFABLOADER_REUSECOMPONENTS_OFFSET UNITYSDK_OFFSET(0xF893110)
#define RPG_CLIENT_UIPREFABLOADER_HANDLELOADRESULT_OFFSET UNITYSDK_OFFSET(0xF8945D0)
#define RPG_CLIENT_UIPREFABLOADER_PUSH2AUTORELEASEOBEJCTS_OFFSET UNITYSDK_OFFSET(0xF893EB0)
#define RPG_CLIENT_UIPREFABLOADER_PUSH2RETURNCACHEOBJECTS_OFFSET UNITYSDK_OFFSET(0xF894CC0)

namespace RPG::Client {
namespace offsets {
struct UIPrefabLoader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76441u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AssetOperations = 0x10u;
    static constexpr ::std::size_t kField_m_FromCacheObjects = 0x18u;
    static constexpr ::std::size_t kField_m_InstantiatedToAssetMap = 0x20u;
    static constexpr ::std::size_t kField_m_AsyncInsRequests = 0x28u;
    static constexpr ::std::size_t kField_m_AutoReleaseObejcts = 0x30u;
    static constexpr ::std::size_t kField_m_PathToAssetOperations = 0x38u;
    static constexpr ::std::size_t kField_m_EnableFromCache = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF894D70u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF8923F0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF8924D0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_EnableCache = 0xF892480u;
    static constexpr ::std::uintptr_t kRva_DestroyGameObject = 0xF892630u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF892860u;
    static constexpr ::std::uintptr_t kRva_LoadViewPrefab = 0xF892CA0u;
    static constexpr ::std::uintptr_t kRva_AsyncLoadViewPrefab = 0xF8933A0u;
    static constexpr ::std::uintptr_t kRva_ShouldReleaseToCache = 0xF893850u;
    static constexpr ::std::uintptr_t kRva_ReleaseView = 0xF8938D0u;
    static constexpr ::std::uintptr_t kRva_InstantiatePrefab = 0xF893D00u;
    static constexpr ::std::uintptr_t kRva_LoadPrefab = 0xF893F60u;
    static constexpr ::std::uintptr_t kRva_AsyncLoadPrefab = 0xF894030u;
    static constexpr ::std::uintptr_t kRva_TryCancelAsyncLoadOperation = 0xF894130u;
    static constexpr ::std::uintptr_t kRva_m_LoadPrefab = 0xF893070u;
    static constexpr ::std::uintptr_t kRva_m_LoadPrefabImpl = 0xF8942E0u;
    static constexpr ::std::uintptr_t kRva_m_AsyncLoadPrefab = 0xF893740u;
    static constexpr ::std::uintptr_t kRva_m_AsyncLoadPrefabImpl = 0xF894960u;
    static constexpr ::std::uintptr_t kRva_m_LoadPrefabFromCache = 0xF894850u;
    static constexpr ::std::uintptr_t kRva_m_RecycleComponents = 0xF893A70u;
    static constexpr ::std::uintptr_t kRva_m_ReuseComponents = 0xF893110u;
    static constexpr ::std::uintptr_t kRva_m_HandleLoadResult = 0xF8945D0u;
    static constexpr ::std::uintptr_t kRva_m_Push2AutoReleaseObejcts = 0xF893EB0u;
    static constexpr ::std::uintptr_t kRva_m_Push2ReturnCacheObjects = 0xF894CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIPrefabLoader_TypeDefinitionIndex = 76441u;
#pragma pack(push, 1)
class UIPrefabLoader : public ::Il2CppObject {
public:
    using LoadResult = ::RPG::Client::UIPrefabLoader__LoadResult;
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::UIPrefabLoader__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass16_0 = ::RPG::Client::UIPrefabLoader__u_u_c_u_DisplayClass16_0;
    using u_u_c_u_DisplayClass17_0 = ::RPG::Client::UIPrefabLoader__u_u_c_u_DisplayClass17_0;
    using u_u_c_u_DisplayClass20_0_1 = ::RPG::Client::UIPrefabLoader__u_u_c_u_DisplayClass20_0_1;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::UIPrefabLoader__u_u_c_u_DisplayClass7_0;
    ::Il2CppList<::RPG::Client::IAssetOperation*>* m_AssetOperations; // 0x10
    ::Il2CppList<::UnityEngine::GameObject*>* m_FromCacheObjects; // 0x18
    ::Il2CppDictionary<::UnityEngine::GameObject*, ::UnityEngine::Object*>* m_InstantiatedToAssetMap; // 0x20
    ::Il2CppList<::UnityEngine::ObjectInstantiateRequest*>* m_AsyncInsRequests; // 0x28
    ::Il2CppList<::UnityEngine::GameObject*>* m_AutoReleaseObejcts; // 0x30
    ::Il2CppDictionary<::System::String*, ::RPG::Client::IAssetOperation*>* m_PathToAssetOperations; // 0x38
    ::System::Boolean m_EnableFromCache; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF894D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::UIPrefabLoader* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF8923F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::UIPrefabLoader* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIPrefabLoader* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF8924D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EnableCache = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableCache { static constexpr ::std::uintptr_t rva = 0xF892480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableCache"; using Fn = Fn_EnableCache; };
    ::System::Void EnableCache(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_ENABLECACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_ENABLECACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DestroyGameObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DestroyGameObject { static constexpr ::std::uintptr_t rva = 0xF892630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyGameObject"; using Fn = Fn_DestroyGameObject; };
    ::System::Void DestroyGameObject(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_DESTROYGAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_DESTROYGAMEOBJECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF892860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadViewPrefab = ::UnityEngine::GameObject* (*)(void*, ::System::String*, ::RPG::Client::ViewCacheType, ::RPG::Client::UILayer, const ::MethodInfo*);
    struct Hook_LoadViewPrefab { static constexpr ::std::uintptr_t rva = 0xF892CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadViewPrefab"; using Fn = Fn_LoadViewPrefab; };
    ::UnityEngine::GameObject* LoadViewPrefab(::System::String* a1, ::RPG::Client::ViewCacheType a2, ::RPG::Client::UILayer a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_LOADVIEWPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, ::RPG::Client::ViewCacheType, ::RPG::Client::UILayer, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_LOADVIEWPREFAB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AsyncLoadViewPrefab = ::RPG::Client::UIAsyncPrefabLoaderProxy* (*)(void*, ::System::String*, ::RPG::Client::ViewCacheType, ::RPG::Client::UILayer, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AsyncLoadViewPrefab { static constexpr ::std::uintptr_t rva = 0xF8933A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncLoadViewPrefab"; using Fn = Fn_AsyncLoadViewPrefab; };
    ::RPG::Client::UIAsyncPrefabLoaderProxy* AsyncLoadViewPrefab(::System::String* a1, ::RPG::Client::ViewCacheType a2, ::RPG::Client::UILayer a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_ASYNCLOADVIEWPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIAsyncPrefabLoaderProxy* (*)(void*, ::System::String*, ::RPG::Client::ViewCacheType, ::RPG::Client::UILayer, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_ASYNCLOADVIEWPREFAB_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ShouldReleaseToCache = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::ViewCacheType, ::RPG::Client::UILayer, const ::MethodInfo*);
    struct Hook_ShouldReleaseToCache { static constexpr ::std::uintptr_t rva = 0xF893850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldReleaseToCache"; using Fn = Fn_ShouldReleaseToCache; };
    ::System::Boolean ShouldReleaseToCache(::UnityEngine::GameObject* a1, ::RPG::Client::ViewCacheType a2, ::RPG::Client::UILayer a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_SHOULDRELEASETOCACHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::ViewCacheType, ::RPG::Client::UILayer, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_SHOULDRELEASETOCACHE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReleaseView = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::ViewCacheType, ::RPG::Client::UILayer, const ::MethodInfo*);
    struct Hook_ReleaseView { static constexpr ::std::uintptr_t rva = 0xF8938D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseView"; using Fn = Fn_ReleaseView; };
    ::System::Void ReleaseView(::UnityEngine::GameObject* a1, ::RPG::Client::ViewCacheType a2, ::RPG::Client::UILayer a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_RELEASEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::ViewCacheType, ::RPG::Client::UILayer, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_RELEASEVIEW_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InstantiatePrefab = ::UnityEngine::GameObject* (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Transform*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InstantiatePrefab { static constexpr ::std::uintptr_t rva = 0xF893D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InstantiatePrefab"; using Fn = Fn_InstantiatePrefab; };
    ::UnityEngine::GameObject* InstantiatePrefab(::UnityEngine::GameObject* a1, ::UnityEngine::Transform* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_INSTANTIATEPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Transform*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_INSTANTIATEPREFAB_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LoadPrefab = ::UnityEngine::GameObject* (*)(void*, ::System::String*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadPrefab { static constexpr ::std::uintptr_t rva = 0xF893F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadPrefab"; using Fn = Fn_LoadPrefab; };
    ::UnityEngine::GameObject* LoadPrefab(::System::String* a1, ::UnityEngine::Transform* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_LOADPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_LOADPREFAB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AsyncLoadPrefab = ::RPG::Client::UIAsyncPrefabLoaderProxy* (*)(void*, ::System::String*, ::Il2CppObject*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AsyncLoadPrefab { static constexpr ::std::uintptr_t rva = 0xF894030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncLoadPrefab"; using Fn = Fn_AsyncLoadPrefab; };
    ::RPG::Client::UIAsyncPrefabLoaderProxy* AsyncLoadPrefab(::System::String* a1, ::Il2CppObject* a2, ::UnityEngine::Transform* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_ASYNCLOADPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIAsyncPrefabLoaderProxy* (*)(void*, ::System::String*, ::Il2CppObject*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_ASYNCLOADPREFAB_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryCancelAsyncLoadOperation = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_TryCancelAsyncLoadOperation { static constexpr ::std::uintptr_t rva = 0xF894130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCancelAsyncLoadOperation"; using Fn = Fn_TryCancelAsyncLoadOperation; };
    ::System::Boolean TryCancelAsyncLoadOperation(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_TRYCANCELASYNCLOADOPERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_TRYCANCELASYNCLOADOPERATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LoadPrefab = ::RPG::Client::UIPrefabLoader__LoadResult* (*)(void*, ::System::String*, ::UnityEngine::Transform*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_LoadPrefab { static constexpr ::std::uintptr_t rva = 0xF893070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadPrefab"; using Fn = Fn_m_LoadPrefab; };
    ::RPG::Client::UIPrefabLoader__LoadResult* m_LoadPrefab(::System::String* a1, ::UnityEngine::Transform* a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_LOADPREFAB_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIPrefabLoader__LoadResult* (*)(void*, ::System::String*, ::UnityEngine::Transform*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_LOADPREFAB_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_LoadPrefabImpl = ::RPG::Client::UIPrefabLoader__LoadResult* (*)(void*, ::System::String*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_LoadPrefabImpl { static constexpr ::std::uintptr_t rva = 0xF8942E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadPrefabImpl"; using Fn = Fn_m_LoadPrefabImpl; };
    ::RPG::Client::UIPrefabLoader__LoadResult* m_LoadPrefabImpl(::System::String* a1, ::UnityEngine::Transform* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_LOADPREFABIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIPrefabLoader__LoadResult* (*)(void*, ::System::String*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_LOADPREFABIMPL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_AsyncLoadPrefab = ::RPG::Client::UIAsyncPrefabLoaderProxy* (*)(void*, ::System::String*, ::Il2CppObject*, ::UnityEngine::Transform*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_AsyncLoadPrefab { static constexpr ::std::uintptr_t rva = 0xF893740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AsyncLoadPrefab"; using Fn = Fn_m_AsyncLoadPrefab; };
    ::RPG::Client::UIAsyncPrefabLoaderProxy* m_AsyncLoadPrefab(::System::String* a1, ::Il2CppObject* a2, ::UnityEngine::Transform* a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_ASYNCLOADPREFAB_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIAsyncPrefabLoaderProxy* (*)(void*, ::System::String*, ::Il2CppObject*, ::UnityEngine::Transform*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_ASYNCLOADPREFAB_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_AsyncLoadPrefabImpl = ::RPG::Client::UIAsyncPrefabLoaderProxy* (*)(void*, ::System::String*, ::Il2CppObject*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_AsyncLoadPrefabImpl { static constexpr ::std::uintptr_t rva = 0xF894960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AsyncLoadPrefabImpl"; using Fn = Fn_m_AsyncLoadPrefabImpl; };
    ::RPG::Client::UIAsyncPrefabLoaderProxy* m_AsyncLoadPrefabImpl(::System::String* a1, ::Il2CppObject* a2, ::UnityEngine::Transform* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_ASYNCLOADPREFABIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIAsyncPrefabLoaderProxy* (*)(void*, ::System::String*, ::Il2CppObject*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_ASYNCLOADPREFABIMPL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_LoadPrefabFromCache = ::UnityEngine::GameObject* (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_LoadPrefabFromCache { static constexpr ::std::uintptr_t rva = 0xF894850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadPrefabFromCache"; using Fn = Fn_m_LoadPrefabFromCache; };
    ::UnityEngine::GameObject* m_LoadPrefabFromCache(::System::String* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_LOADPREFABFROMCACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_LOADPREFABFROMCACHE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RecycleComponents = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_RecycleComponents { static constexpr ::std::uintptr_t rva = 0xF893A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecycleComponents"; using Fn = Fn_m_RecycleComponents; };
    ::System::Void m_RecycleComponents(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_RECYCLECOMPONENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_RECYCLECOMPONENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ReuseComponents = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_ReuseComponents { static constexpr ::std::uintptr_t rva = 0xF893110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReuseComponents"; using Fn = Fn_m_ReuseComponents; };
    ::System::Void m_ReuseComponents(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_REUSECOMPONENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_REUSECOMPONENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandleLoadResult = ::System::Void (*)(void*, ::RPG::Client::UIPrefabLoader__LoadResult*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_HandleLoadResult { static constexpr ::std::uintptr_t rva = 0xF8945D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleLoadResult"; using Fn = Fn_m_HandleLoadResult; };
    ::System::Void m_HandleLoadResult(::RPG::Client::UIPrefabLoader__LoadResult* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_HANDLELOADRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIPrefabLoader__LoadResult*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_HANDLELOADRESULT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_Push2AutoReleaseObejcts = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_Push2AutoReleaseObejcts { static constexpr ::std::uintptr_t rva = 0xF893EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Push2AutoReleaseObejcts"; using Fn = Fn_m_Push2AutoReleaseObejcts; };
    ::System::Void m_Push2AutoReleaseObejcts(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_PUSH2AUTORELEASEOBEJCTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_PUSH2AUTORELEASEOBEJCTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Push2ReturnCacheObjects = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_Push2ReturnCacheObjects { static constexpr ::std::uintptr_t rva = 0xF894CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Push2ReturnCacheObjects"; using Fn = Fn_m_Push2ReturnCacheObjects; };
    ::System::Void m_Push2ReturnCacheObjects(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_PUSH2RETURNCACHEOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_PUSH2RETURNCACHEOBJECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIPrefabLoader) == 0x48, "UIPrefabLoader size mismatch");
static_assert(offsetof(UIPrefabLoader, m_AssetOperations) == 0x10, "UIPrefabLoader.m_AssetOperations offset mismatch");
static_assert(offsetof(UIPrefabLoader, m_FromCacheObjects) == 0x18, "UIPrefabLoader.m_FromCacheObjects offset mismatch");
static_assert(offsetof(UIPrefabLoader, m_InstantiatedToAssetMap) == 0x20, "UIPrefabLoader.m_InstantiatedToAssetMap offset mismatch");
static_assert(offsetof(UIPrefabLoader, m_AsyncInsRequests) == 0x28, "UIPrefabLoader.m_AsyncInsRequests offset mismatch");
static_assert(offsetof(UIPrefabLoader, m_AutoReleaseObejcts) == 0x30, "UIPrefabLoader.m_AutoReleaseObejcts offset mismatch");
static_assert(offsetof(UIPrefabLoader, m_PathToAssetOperations) == 0x38, "UIPrefabLoader.m_PathToAssetOperations offset mismatch");
static_assert(offsetof(UIPrefabLoader, m_EnableFromCache) == 0x40, "UIPrefabLoader.m_EnableFromCache offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
