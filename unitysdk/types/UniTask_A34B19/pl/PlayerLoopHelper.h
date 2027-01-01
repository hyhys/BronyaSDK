#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayerLoopSystem.h"

#define CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0x212CD490)
#define CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_GET_UNITYSYNCHRONIZATIONCONTEXT_OFFSET UNITYSDK_OFFSET(0x212CB300)
#define CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_GET_MAINTHREADID_OFFSET UNITYSDK_OFFSET(0x212CB330)
#define CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_GET_APPLICATIONDATAPATH_OFFSET UNITYSDK_OFFSET(0x212CB360)
#define CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_GET_ISMAINTHREAD_OFFSET UNITYSDK_OFFSET(0x212C1930)
#define CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_GET_ISEDITORAPPLICATIONQUITTING_OFFSET UNITYSDK_OFFSET(0x212CB390)
#define CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_SET_ISEDITORAPPLICATIONQUITTING_OFFSET UNITYSDK_OFFSET(0x212CB3D0)
#define CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_INSERTRUNNER_OFFSET UNITYSDK_OFFSET(0x212CB400)
#define CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_REMOVERUNNER_OFFSET UNITYSDK_OFFSET(0x212CB690)
#define CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_INSERTUNITASKSYNCHRONIZATIONCONTEXT_OFFSET UNITYSDK_OFFSET(0x212CB730)
#define CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_INIT_OFFSET UNITYSDK_OFFSET(0x212CBB50)
#define CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_FINDLOOPSYSTEMINDEX_OFFSET UNITYSDK_OFFSET(0x212CC760)
#define CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_INSERTLOOP_OFFSET UNITYSDK_OFFSET(0x212CC7F0)
#define CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x212CBD20)
#define CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_ADDACTION_OFFSET UNITYSDK_OFFSET(0x212C25F0)
#define CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_THROWINVALIDLOOPTIMING_OFFSET UNITYSDK_OFFSET(0x212CCAC0)
#define CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_ADDCONTINUATION_OFFSET UNITYSDK_OFFSET(0x212C1060)
#define CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_DUMPCURRENTPLAYERLOOP_OFFSET UNITYSDK_OFFSET(0x212CCB60)
#define CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_ISINJECTEDUNITASKPLAYERLOOP_OFFSET UNITYSDK_OFFSET(0x212CD390)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct PlayerLoopHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39795u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_yielders = 0xD880u;
    static constexpr ::std::uint32_t kStatic_unitySynchronizationContext = 0xD888u;
    static constexpr ::std::uint32_t kStatic_ThrowMarkerPlayerLoopRunner = 0xD890u;
    static constexpr ::std::uint32_t kStatic_applicationDataPath = 0xD898u;
    static constexpr ::std::uint32_t kStatic_ThrowMarkerContinuationQueue = 0xD8A0u;
    static constexpr ::std::uint32_t kStatic_runners = 0xD8A8u;
    static constexpr ::std::uint32_t kStatic_mainThreadId = 0x5180u;
    static constexpr ::std::uint32_t kStatic_m_IsEditorApplicationQuitting_k_u_BackingField = 0x5184u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212CD490u;
    static constexpr ::std::uintptr_t kRva_get_UnitySynchronizationContext = 0x212CB300u;
    static constexpr ::std::uintptr_t kRva_get_MainThreadId = 0x212CB330u;
    static constexpr ::std::uintptr_t kRva_get_ApplicationDataPath = 0x212CB360u;
    static constexpr ::std::uintptr_t kRva_get_IsMainThread = 0x212C1930u;
    static constexpr ::std::uintptr_t kRva_get_IsEditorApplicationQuitting = 0x212CB390u;
    static constexpr ::std::uintptr_t kRva_set_IsEditorApplicationQuitting = 0x212CB3D0u;
    static constexpr ::std::uintptr_t kRva_InsertRunner = 0x212CB400u;
    static constexpr ::std::uintptr_t kRva_RemoveRunner = 0x212CB690u;
    static constexpr ::std::uintptr_t kRva_InsertUniTaskSynchronizationContext = 0x212CB730u;
    static constexpr ::std::uintptr_t kRva_Init = 0x212CBB50u;
    static constexpr ::std::uintptr_t kRva_FindLoopSystemIndex = 0x212CC760u;
    static constexpr ::std::uintptr_t kRva_InsertLoop = 0x212CC7F0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x212CBD20u;
    static constexpr ::std::uintptr_t kRva_AddAction = 0x212C25F0u;
    static constexpr ::std::uintptr_t kRva_ThrowInvalidLoopTiming = 0x212CCAC0u;
    static constexpr ::std::uintptr_t kRva_AddContinuation = 0x212C1060u;
    static constexpr ::std::uintptr_t kRva_DumpCurrentPlayerLoop = 0x212CCB60u;
    static constexpr ::std::uintptr_t kRva_IsInjectedUniTaskPlayerLoop = 0x212CD390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerLoopHelper_TypeDefinitionIndex = 39795u;
#pragma pack(push, 1)
class PlayerLoopHelper : public ::Il2CppObject {
public:
    using u_u_O = ::Cysharp::Threading::Tasks::PlayerLoopHelper__u_u_O;
    using u_u_c = ::Cysharp::Threading::Tasks::PlayerLoopHelper__u_u_c;
    using u_u_c_u_DisplayClass20_0 = ::Cysharp::Threading::Tasks::PlayerLoopHelper__u_u_c_u_DisplayClass20_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::Cysharp::Threading::Tasks::Internal::ContinuationQueue*>** StaticGet_yielders() noexcept {
        return reinterpret_cast<::Il2CppArray<::Cysharp::Threading::Tasks::Internal::ContinuationQueue*>**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerLoopHelper_TypeDefinitionIndex, 0xD880u));
    }
    [[nodiscard]] static ::System::Threading::SynchronizationContext** StaticGet_unitySynchronizationContext() noexcept {
        return reinterpret_cast<::System::Threading::SynchronizationContext**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerLoopHelper_TypeDefinitionIndex, 0xD888u));
    }
    [[nodiscard]] static ::Cysharp::Threading::Tasks::Internal::PlayerLoopRunner** StaticGet_ThrowMarkerPlayerLoopRunner() noexcept {
        return reinterpret_cast<::Cysharp::Threading::Tasks::Internal::PlayerLoopRunner**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerLoopHelper_TypeDefinitionIndex, 0xD890u));
    }
    [[nodiscard]] static ::System::String** StaticGet_applicationDataPath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerLoopHelper_TypeDefinitionIndex, 0xD898u));
    }
    [[nodiscard]] static ::Cysharp::Threading::Tasks::Internal::ContinuationQueue** StaticGet_ThrowMarkerContinuationQueue() noexcept {
        return reinterpret_cast<::Cysharp::Threading::Tasks::Internal::ContinuationQueue**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerLoopHelper_TypeDefinitionIndex, 0xD8A0u));
    }
    [[nodiscard]] static ::Il2CppArray<::Cysharp::Threading::Tasks::Internal::PlayerLoopRunner*>** StaticGet_runners() noexcept {
        return reinterpret_cast<::Il2CppArray<::Cysharp::Threading::Tasks::Internal::PlayerLoopRunner*>**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerLoopHelper_TypeDefinitionIndex, 0xD8A8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_mainThreadId() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PlayerLoopHelper_TypeDefinitionIndex, 0x5180u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_IsEditorApplicationQuitting_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(PlayerLoopHelper_TypeDefinitionIndex, 0x5184u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212CD490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_UnitySynchronizationContext = ::System::Threading::SynchronizationContext* (*)(const ::MethodInfo*);
    struct Hook_get_UnitySynchronizationContext { static constexpr ::std::uintptr_t rva = 0x212CB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnitySynchronizationContext"; using Fn = Fn_get_UnitySynchronizationContext; };
    static ::System::Threading::SynchronizationContext* get_UnitySynchronizationContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_GET_UNITYSYNCHRONIZATIONCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::SynchronizationContext* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_GET_UNITYSYNCHRONIZATIONCONTEXT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_MainThreadId = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_MainThreadId { static constexpr ::std::uintptr_t rva = 0x212CB330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainThreadId"; using Fn = Fn_get_MainThreadId; };
    static ::System::Int32 get_MainThreadId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_GET_MAINTHREADID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_GET_MAINTHREADID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ApplicationDataPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_ApplicationDataPath { static constexpr ::std::uintptr_t rva = 0x212CB360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ApplicationDataPath"; using Fn = Fn_get_ApplicationDataPath; };
    static ::System::String* get_ApplicationDataPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_GET_APPLICATIONDATAPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_GET_APPLICATIONDATAPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsMainThread = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsMainThread { static constexpr ::std::uintptr_t rva = 0x212C1930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMainThread"; using Fn = Fn_get_IsMainThread; };
    static ::System::Boolean get_IsMainThread(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_GET_ISMAINTHREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_GET_ISMAINTHREAD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsEditorApplicationQuitting = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsEditorApplicationQuitting { static constexpr ::std::uintptr_t rva = 0x212CB390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEditorApplicationQuitting"; using Fn = Fn_get_IsEditorApplicationQuitting; };
    static ::System::Boolean get_IsEditorApplicationQuitting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_GET_ISEDITORAPPLICATIONQUITTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_GET_ISEDITORAPPLICATIONQUITTING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_IsEditorApplicationQuitting = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEditorApplicationQuitting { static constexpr ::std::uintptr_t rva = 0x212CB3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEditorApplicationQuitting"; using Fn = Fn_set_IsEditorApplicationQuitting; };
    static ::System::Void set_IsEditorApplicationQuitting(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_SET_ISEDITORAPPLICATIONQUITTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_SET_ISEDITORAPPLICATIONQUITTING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InsertRunner = ::Il2CppArray<::UnityEngine::LowLevel::PlayerLoopSystem>* (*)(::UnityEngine::LowLevel::PlayerLoopSystem, ::System::Boolean, ::System::Type*, ::Cysharp::Threading::Tasks::Internal::ContinuationQueue*, ::System::Type*, ::Cysharp::Threading::Tasks::Internal::PlayerLoopRunner*, const ::MethodInfo*);
    struct Hook_InsertRunner { static constexpr ::std::uintptr_t rva = 0x212CB400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InsertRunner"; using Fn = Fn_InsertRunner; };
    static ::Il2CppArray<::UnityEngine::LowLevel::PlayerLoopSystem>* InsertRunner(::UnityEngine::LowLevel::PlayerLoopSystem a1, ::System::Boolean a2, ::System::Type* a3, ::Cysharp::Threading::Tasks::Internal::ContinuationQueue* a4, ::System::Type* a5, ::Cysharp::Threading::Tasks::Internal::PlayerLoopRunner* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_INSERTRUNNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::LowLevel::PlayerLoopSystem>* (*)(::UnityEngine::LowLevel::PlayerLoopSystem, ::System::Boolean, ::System::Type*, ::Cysharp::Threading::Tasks::Internal::ContinuationQueue*, ::System::Type*, ::Cysharp::Threading::Tasks::Internal::PlayerLoopRunner*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_INSERTRUNNER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_RemoveRunner = ::Il2CppArray<::UnityEngine::LowLevel::PlayerLoopSystem>* (*)(::UnityEngine::LowLevel::PlayerLoopSystem, ::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_RemoveRunner { static constexpr ::std::uintptr_t rva = 0x212CB690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveRunner"; using Fn = Fn_RemoveRunner; };
    static ::Il2CppArray<::UnityEngine::LowLevel::PlayerLoopSystem>* RemoveRunner(::UnityEngine::LowLevel::PlayerLoopSystem a1, ::System::Type* a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_REMOVERUNNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::LowLevel::PlayerLoopSystem>* (*)(::UnityEngine::LowLevel::PlayerLoopSystem, ::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_REMOVERUNNER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InsertUniTaskSynchronizationContext = ::Il2CppArray<::UnityEngine::LowLevel::PlayerLoopSystem>* (*)(::UnityEngine::LowLevel::PlayerLoopSystem, const ::MethodInfo*);
    struct Hook_InsertUniTaskSynchronizationContext { static constexpr ::std::uintptr_t rva = 0x212CB730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InsertUniTaskSynchronizationContext"; using Fn = Fn_InsertUniTaskSynchronizationContext; };
    static ::Il2CppArray<::UnityEngine::LowLevel::PlayerLoopSystem>* InsertUniTaskSynchronizationContext(::UnityEngine::LowLevel::PlayerLoopSystem a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_INSERTUNITASKSYNCHRONIZATIONCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::LowLevel::PlayerLoopSystem>* (*)(::UnityEngine::LowLevel::PlayerLoopSystem, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_INSERTUNITASKSYNCHRONIZATIONCONTEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x212CBB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_INIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FindLoopSystemIndex = ::System::Int32 (*)(::Il2CppArray<::UnityEngine::LowLevel::PlayerLoopSystem>*, ::System::Type*, const ::MethodInfo*);
    struct Hook_FindLoopSystemIndex { static constexpr ::std::uintptr_t rva = 0x212CC760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindLoopSystemIndex"; using Fn = Fn_FindLoopSystemIndex; };
    static ::System::Int32 FindLoopSystemIndex(::Il2CppArray<::UnityEngine::LowLevel::PlayerLoopSystem>* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_FINDLOOPSYSTEMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::UnityEngine::LowLevel::PlayerLoopSystem>*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_FINDLOOPSYSTEMINDEX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InsertLoop = ::System::Void (*)(::Il2CppArray<::UnityEngine::LowLevel::PlayerLoopSystem>*, ::Cysharp::Threading::Tasks::InjectPlayerLoopTimings, ::System::Type*, ::Cysharp::Threading::Tasks::InjectPlayerLoopTimings, ::System::Int32, ::System::Boolean, ::System::Type*, ::System::Type*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, const ::MethodInfo*);
    struct Hook_InsertLoop { static constexpr ::std::uintptr_t rva = 0x212CC7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InsertLoop"; using Fn = Fn_InsertLoop; };
    static ::System::Void InsertLoop(::Il2CppArray<::UnityEngine::LowLevel::PlayerLoopSystem>* a1, ::Cysharp::Threading::Tasks::InjectPlayerLoopTimings a2, ::System::Type* a3, ::Cysharp::Threading::Tasks::InjectPlayerLoopTimings a4, ::System::Int32 a5, ::System::Boolean a6, ::System::Type* a7, ::System::Type* a8, ::Cysharp::Threading::Tasks::PlayerLoopTiming a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_INSERTLOOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::LowLevel::PlayerLoopSystem>*, ::Cysharp::Threading::Tasks::InjectPlayerLoopTimings, ::System::Type*, ::Cysharp::Threading::Tasks::InjectPlayerLoopTimings, ::System::Int32, ::System::Boolean, ::System::Type*, ::System::Type*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_INSERTLOOP_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(::UnityEngine::LowLevel::PlayerLoopSystem*, ::Cysharp::Threading::Tasks::InjectPlayerLoopTimings, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x212CBD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    static ::System::Void Initialize(::UnityEngine::LowLevel::PlayerLoopSystem* a1, ::Cysharp::Threading::Tasks::InjectPlayerLoopTimings a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::LowLevel::PlayerLoopSystem*, ::Cysharp::Threading::Tasks::InjectPlayerLoopTimings, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_INITIALIZE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddAction = ::System::Void (*)(::Cysharp::Threading::Tasks::PlayerLoopTiming, ::Cysharp::Threading::Tasks::IPlayerLoopItem*, const ::MethodInfo*);
    struct Hook_AddAction { static constexpr ::std::uintptr_t rva = 0x212C25F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAction"; using Fn = Fn_AddAction; };
    static ::System::Void AddAction(::Cysharp::Threading::Tasks::PlayerLoopTiming a1, ::Cysharp::Threading::Tasks::IPlayerLoopItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_ADDACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Cysharp::Threading::Tasks::PlayerLoopTiming, ::Cysharp::Threading::Tasks::IPlayerLoopItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_ADDACTION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ThrowInvalidLoopTiming = ::System::Void (*)(::Cysharp::Threading::Tasks::PlayerLoopTiming, const ::MethodInfo*);
    struct Hook_ThrowInvalidLoopTiming { static constexpr ::std::uintptr_t rva = 0x212CCAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowInvalidLoopTiming"; using Fn = Fn_ThrowInvalidLoopTiming; };
    static ::System::Void ThrowInvalidLoopTiming(::Cysharp::Threading::Tasks::PlayerLoopTiming a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_THROWINVALIDLOOPTIMING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Cysharp::Threading::Tasks::PlayerLoopTiming, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_THROWINVALIDLOOPTIMING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddContinuation = ::System::Void (*)(::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Action*, const ::MethodInfo*);
    struct Hook_AddContinuation { static constexpr ::std::uintptr_t rva = 0x212C1060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddContinuation"; using Fn = Fn_AddContinuation; };
    static ::System::Void AddContinuation(::Cysharp::Threading::Tasks::PlayerLoopTiming a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_ADDCONTINUATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_ADDCONTINUATION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DumpCurrentPlayerLoop = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DumpCurrentPlayerLoop { static constexpr ::std::uintptr_t rva = 0x212CCB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DumpCurrentPlayerLoop"; using Fn = Fn_DumpCurrentPlayerLoop; };
    static ::System::Void DumpCurrentPlayerLoop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_DUMPCURRENTPLAYERLOOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_DUMPCURRENTPLAYERLOOP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsInjectedUniTaskPlayerLoop = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInjectedUniTaskPlayerLoop { static constexpr ::std::uintptr_t rva = 0x212CD390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInjectedUniTaskPlayerLoop"; using Fn = Fn_IsInjectedUniTaskPlayerLoop; };
    static ::System::Boolean IsInjectedUniTaskPlayerLoop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_ISINJECTEDUNITASKPLAYERLOOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_ISINJECTEDUNITASKPLAYERLOOP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerLoopHelper) == 0x10, "PlayerLoopHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
