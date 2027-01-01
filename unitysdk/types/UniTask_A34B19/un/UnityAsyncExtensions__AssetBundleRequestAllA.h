#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASSETBUNDLEREQUESTALLASSETSAWAITER_CTOR_OFFSET UNITYSDK_OFFSET(0x1BC70)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASSETBUNDLEREQUESTALLASSETSAWAITER_GETAWAITER_OFFSET UNITYSDK_OFFSET(0xEF1E0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASSETBUNDLEREQUESTALLASSETSAWAITER_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x3EFD3F0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASSETBUNDLEREQUESTALLASSETSAWAITER_GETRESULT_OFFSET UNITYSDK_OFFSET(0x3EFD4F0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASSETBUNDLEREQUESTALLASSETSAWAITER_ONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x3EFD5A0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASSETBUNDLEREQUESTALLASSETSAWAITER_UNSAFEONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x3EFD5A0)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UnityAsyncExtensions__AssetBundleRequestAllAssetsAwaiter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40038u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_asyncOperation = 0x0u;
    static constexpr ::std::size_t kField_continuationAction = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1BC70u;
    static constexpr ::std::uintptr_t kRva_GetAwaiter = 0xEF1E0u;
    static constexpr ::std::uintptr_t kRva_get_IsCompleted = 0x3EFD3F0u;
    static constexpr ::std::uintptr_t kRva_GetResult = 0x3EFD4F0u;
    static constexpr ::std::uintptr_t kRva_OnCompleted = 0x3EFD5A0u;
    static constexpr int kSlot_OnCompleted = 5;
    static constexpr ::std::uintptr_t kRva_UnsafeOnCompleted = 0x3EFD5A0u;
    static constexpr int kSlot_UnsafeOnCompleted = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityAsyncExtensions__AssetBundleRequestAllAssetsAwaiter_TypeDefinitionIndex = 40038u;
#pragma pack(push, 1)
struct UnityAsyncExtensions__AssetBundleRequestAllAssetsAwaiter {
    ::UnityEngine::AssetBundleRequest* asyncOperation; // 0x0
    ::Il2CppObject* continuationAction; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::AssetBundleRequest*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::AssetBundleRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASSETBUNDLEREQUESTALLASSETSAWAITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AssetBundleRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASSETBUNDLEREQUESTALLASSETSAWAITER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAwaiter = ::Cysharp::Threading::Tasks::UnityAsyncExtensions__AssetBundleRequestAllAssetsAwaiter (*)(void*, const ::MethodInfo*);
    struct Hook_GetAwaiter { static constexpr ::std::uintptr_t rva = 0xEF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; using Fn = Fn_GetAwaiter; };
    ::Cysharp::Threading::Tasks::UnityAsyncExtensions__AssetBundleRequestAllAssetsAwaiter GetAwaiter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASSETBUNDLEREQUESTALLASSETSAWAITER_GETAWAITER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UnityAsyncExtensions__AssetBundleRequestAllAssetsAwaiter (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASSETBUNDLEREQUESTALLASSETSAWAITER_GETAWAITER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCompleted { static constexpr ::std::uintptr_t rva = 0x3EFD3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCompleted"; using Fn = Fn_get_IsCompleted; };
    ::System::Boolean get_IsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASSETBUNDLEREQUESTALLASSETSAWAITER_GET_ISCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASSETBUNDLEREQUESTALLASSETSAWAITER_GET_ISCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetResult = ::Il2CppArray<::UnityEngine::Object*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetResult { static constexpr ::std::uintptr_t rva = 0x3EFD4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResult"; using Fn = Fn_GetResult; };
    ::Il2CppArray<::UnityEngine::Object*>* GetResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASSETBUNDLEREQUESTALLASSETSAWAITER_GETRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Object*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASSETBUNDLEREQUESTALLASSETSAWAITER_GETRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCompleted = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_OnCompleted { static constexpr ::std::uintptr_t rva = 0x3EFD5A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnCompleted"; using Fn = Fn_OnCompleted; };
    ::System::Void OnCompleted(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASSETBUNDLEREQUESTALLASSETSAWAITER_ONCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASSETBUNDLEREQUESTALLASSETSAWAITER_ONCOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCompleted(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_UnsafeOnCompleted = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_UnsafeOnCompleted { static constexpr ::std::uintptr_t rva = 0x3EFD5A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "UnsafeOnCompleted"; using Fn = Fn_UnsafeOnCompleted; };
    ::System::Void UnsafeOnCompleted(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASSETBUNDLEREQUESTALLASSETSAWAITER_UNSAFEONCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASSETBUNDLEREQUESTALLASSETSAWAITER_UNSAFEONCOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnsafeOnCompleted(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityAsyncExtensions__AssetBundleRequestAllAssetsAwaiter) == 0x10, "UnityAsyncExtensions__AssetBundleRequestAllAssetsAwaiter size mismatch");
static_assert(offsetof(UnityAsyncExtensions__AssetBundleRequestAllAssetsAwaiter, asyncOperation) == 0x0, "UnityAsyncExtensions__AssetBundleRequestAllAssetsAwaiter.asyncOperation offset mismatch");
static_assert(offsetof(UnityAsyncExtensions__AssetBundleRequestAllAssetsAwaiter, continuationAction) == 0x8, "UnityAsyncExtensions__AssetBundleRequestAllAssetsAwaiter.continuationAction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
