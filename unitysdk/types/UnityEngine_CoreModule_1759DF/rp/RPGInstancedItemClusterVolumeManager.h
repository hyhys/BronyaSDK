#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/be/Behaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ir/IRIClusterVolumeInfo.h"

#define UNITYENGINE_RPGINSTANCEDITEMCLUSTERVOLUMEMANAGER_GET_LAYERMASK_OFFSET UNITYSDK_OFFSET(0x215BA6B0)
#define UNITYENGINE_RPGINSTANCEDITEMCLUSTERVOLUMEMANAGER_SET_LAYERMASK_OFFSET UNITYSDK_OFFSET(0x215BA6C0)
#define UNITYENGINE_RPGINSTANCEDITEMCLUSTERVOLUMEMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0x215BA6D0)
#define UNITYENGINE_RPGINSTANCEDITEMCLUSTERVOLUMEMANAGER_ADDVOLUME_OFFSET UNITYSDK_OFFSET(0x215BA6E0)
#define UNITYENGINE_RPGINSTANCEDITEMCLUSTERVOLUMEMANAGER_REMOVEVOLUMEUSEVOLUMEKEY_OFFSET UNITYSDK_OFFSET(0x215BA700)
#define UNITYENGINE_RPGINSTANCEDITEMCLUSTERVOLUMEMANAGER_DIRTYMATRIXBUFFER_OFFSET UNITYSDK_OFFSET(0x215BA710)
#define UNITYENGINE_RPGINSTANCEDITEMCLUSTERVOLUMEMANAGER_ADDVOLUME_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BA6F0)

namespace UnityEngine {
namespace offsets {
struct RPGInstancedItemClusterVolumeManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4294u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_LayerMask = 0x215BA6B0u;
    static constexpr ::std::uintptr_t kRva_set_LayerMask = 0x215BA6C0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x215BA6D0u;
    static constexpr ::std::uintptr_t kRva_AddVolume = 0x215BA6E0u;
    static constexpr ::std::uintptr_t kRva_RemoveVolumeUseVolumeKey = 0x215BA700u;
    static constexpr ::std::uintptr_t kRva_DirtyMatrixBuffer = 0x215BA710u;
    static constexpr ::std::uintptr_t kRva_AddVolume_Injected = 0x215BA6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGInstancedItemClusterVolumeManager_TypeDefinitionIndex = 4294u;
#pragma pack(push, 1)
class RPGInstancedItemClusterVolumeManager : public ::UnityEngine::Behaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_LayerMask = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LayerMask { static constexpr ::std::uintptr_t rva = 0x215BA6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LayerMask"; using Fn = Fn_get_LayerMask; };
    ::System::UInt32 get_LayerMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGINSTANCEDITEMCLUSTERVOLUMEMANAGER_GET_LAYERMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGINSTANCEDITEMCLUSTERVOLUMEMANAGER_GET_LAYERMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LayerMask = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LayerMask { static constexpr ::std::uintptr_t rva = 0x215BA6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LayerMask"; using Fn = Fn_set_LayerMask; };
    ::System::Void set_LayerMask(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGINSTANCEDITEMCLUSTERVOLUMEMANAGER_SET_LAYERMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGINSTANCEDITEMCLUSTERVOLUMEMANAGER_SET_LAYERMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::UnityEngine::Material*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x215BA6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::UnityEngine::Material* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGINSTANCEDITEMCLUSTERVOLUMEMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGINSTANCEDITEMCLUSTERVOLUMEMANAGER_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_AddVolume = ::System::Void (*)(void*, ::System::UInt64*, ::UnityEngine::IRIClusterVolumeInfo, const ::MethodInfo*);
    struct Hook_AddVolume { static constexpr ::std::uintptr_t rva = 0x215BA6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddVolume"; using Fn = Fn_AddVolume; };
    ::System::Void AddVolume(::System::UInt64* a1, ::UnityEngine::IRIClusterVolumeInfo a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGINSTANCEDITEMCLUSTERVOLUMEMANAGER_ADDVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64*, ::UnityEngine::IRIClusterVolumeInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGINSTANCEDITEMCLUSTERVOLUMEMANAGER_ADDVOLUME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveVolumeUseVolumeKey = ::System::Boolean (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_RemoveVolumeUseVolumeKey { static constexpr ::std::uintptr_t rva = 0x215BA700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveVolumeUseVolumeKey"; using Fn = Fn_RemoveVolumeUseVolumeKey; };
    ::System::Boolean RemoveVolumeUseVolumeKey(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGINSTANCEDITEMCLUSTERVOLUMEMANAGER_REMOVEVOLUMEUSEVOLUMEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGINSTANCEDITEMCLUSTERVOLUMEMANAGER_REMOVEVOLUMEUSEVOLUMEKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DirtyMatrixBuffer = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_DirtyMatrixBuffer { static constexpr ::std::uintptr_t rva = 0x215BA710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DirtyMatrixBuffer"; using Fn = Fn_DirtyMatrixBuffer; };
    ::System::Void DirtyMatrixBuffer(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGINSTANCEDITEMCLUSTERVOLUMEMANAGER_DIRTYMATRIXBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGINSTANCEDITEMCLUSTERVOLUMEMANAGER_DIRTYMATRIXBUFFER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddVolume_Injected = ::System::Void (*)(void*, ::System::UInt64*, ::UnityEngine::IRIClusterVolumeInfo*, const ::MethodInfo*);
    struct Hook_AddVolume_Injected { static constexpr ::std::uintptr_t rva = 0x215BA6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddVolume_Injected"; using Fn = Fn_AddVolume_Injected; };
    ::System::Void AddVolume_Injected(::System::UInt64* a1, ::UnityEngine::IRIClusterVolumeInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGINSTANCEDITEMCLUSTERVOLUMEMANAGER_ADDVOLUME_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64*, ::UnityEngine::IRIClusterVolumeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGINSTANCEDITEMCLUSTERVOLUMEMANAGER_ADDVOLUME_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGInstancedItemClusterVolumeManager) == 0x18, "RPGInstancedItemClusterVolumeManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
