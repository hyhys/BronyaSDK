#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAMEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE8B8FF0)
#define RPG_CLIENT_LITTLEGAMEMANAGER_LOADCONTAINER_OFFSET UNITYSDK_OFFSET(0xE8B8BD0)
#define RPG_CLIENT_LITTLEGAMEMANAGER_LOADCONTAINER_OFFSET_2 UNITYSDK_OFFSET(0xE8B8C40)
#define RPG_CLIENT_LITTLEGAMEMANAGER_UNLOADCONTAINER_OFFSET UNITYSDK_OFFSET(0xE8B8CF0)
#define RPG_CLIENT_LITTLEGAMEMANAGER_ISCONTAINERLOADED_OFFSET UNITYSDK_OFFSET(0xE8B8D90)
#define RPG_CLIENT_LITTLEGAMEMANAGER_CHECKIFCONTAINERCANBELOADED_OFFSET UNITYSDK_OFFSET(0xE8B8E70)
#define RPG_CLIENT_LITTLEGAMEMANAGER_INITLEVELINSTANCES_OFFSET UNITYSDK_OFFSET(0xE8B8EE0)
#define RPG_CLIENT_LITTLEGAMEMANAGER_DISPOSELEVELINSTANCES_OFFSET UNITYSDK_OFFSET(0xE8B8F90)
#define RPG_CLIENT_LITTLEGAMEMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE8B90C0)
#define RPG_CLIENT_LITTLEGAMEMANAGER_LOADONSTEP2_OFFSET UNITYSDK_OFFSET(0xE8B9450)
#define RPG_CLIENT_LITTLEGAMEMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0xE8B94A0)
#define RPG_CLIENT_LITTLEGAMEMANAGER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE8B97B0)
#define RPG_CLIENT_LITTLEGAMEMANAGER_STOPGAME_OFFSET UNITYSDK_OFFSET(0xE8B98B0)
#define RPG_CLIENT_LITTLEGAMEMANAGER_STOPCURRENTGAME_OFFSET UNITYSDK_OFFSET(0xE8B08D0)
#define RPG_CLIENT_LITTLEGAMEMANAGER_HASCURRENTGAME_OFFSET UNITYSDK_OFFSET(0xE8B9930)
#define RPG_CLIENT_LITTLEGAMEMANAGER_GETCURRENTINSTANCE_OFFSET UNITYSDK_OFFSET(0xE8A95B0)
#define RPG_CLIENT_LITTLEGAMEMANAGER_UPDATESINGLEINSTANCE_OFFSET UNITYSDK_OFFSET(0xE8B9500)
#define RPG_CLIENT_LITTLEGAMEMANAGER_LATEUPDATESINGLEINSTANCE_OFFSET UNITYSDK_OFFSET(0xE8B9840)
#define RPG_CLIENT_LITTLEGAMEMANAGER_DISPOSESINGLEINSTANCE_OFFSET UNITYSDK_OFFSET(0xE8B9250)
#define RPG_CLIENT_LITTLEGAMEMANAGER_PENDGAMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xE8B99E0)
#define RPG_CLIENT_LITTLEGAMEMANAGER_TRYSTARTPENDINGINSTANCE_OFFSET UNITYSDK_OFFSET(0xE8B9980)
#define RPG_CLIENT_LITTLEGAMEMANAGER_GETLEVELGRAPHCONFIG_OFFSET UNITYSDK_OFFSET(0xE8B9A30)
#define RPG_CLIENT_LITTLEGAMEMANAGER_CLEARLEVELGRAPHCONFIGS_OFFSET UNITYSDK_OFFSET(0xE8B92C0)
#define RPG_CLIENT_LITTLEGAMEMANAGER_GET_ASSETLOADER_OFFSET UNITYSDK_OFFSET(0xE8B9BD0)
#define RPG_CLIENT_LITTLEGAMEMANAGER_SET_ASSETLOADER_OFFSET UNITYSDK_OFFSET(0xE8B9BE0)
#define RPG_CLIENT_LITTLEGAMEMANAGER_GET_SANDBOXMANAGER_OFFSET UNITYSDK_OFFSET(0xE8B9BF0)
#define RPG_CLIENT_LITTLEGAMEMANAGER_SET_SANDBOXMANAGER_OFFSET UNITYSDK_OFFSET(0xE8B9C00)

namespace RPG::Client {
namespace offsets {
struct LittleGameManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63015u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LevelGraphConfigs = 0x10u;
    static constexpr ::std::size_t kField_m_AssetLoader_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SandboxManager_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_LevelInstanceManager = 0x28u;
    static constexpr ::std::size_t kField_m_PendingInstance = 0x30u;
    static constexpr ::std::size_t kField_m_CurrentInstance = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8B8FF0u;
    static constexpr ::std::uintptr_t kRva_LoadContainer = 0xE8B8BD0u;
    static constexpr ::std::uintptr_t kRva_LoadContainer_2 = 0xE8B8C40u;
    static constexpr ::std::uintptr_t kRva_UnloadContainer = 0xE8B8CF0u;
    static constexpr ::std::uintptr_t kRva_IsContainerLoaded = 0xE8B8D90u;
    static constexpr ::std::uintptr_t kRva_CheckIfContainerCanBeLoaded = 0xE8B8E70u;
    static constexpr ::std::uintptr_t kRva_m_InitLevelInstances = 0xE8B8EE0u;
    static constexpr ::std::uintptr_t kRva_m_DisposeLevelInstances = 0xE8B8F90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE8B90C0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_LoadOnStep2 = 0xE8B9450u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE8B94A0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE8B97B0u;
    static constexpr ::std::uintptr_t kRva_StopGame = 0xE8B98B0u;
    static constexpr ::std::uintptr_t kRva_StopCurrentGame = 0xE8B08D0u;
    static constexpr ::std::uintptr_t kRva_HasCurrentGame = 0xE8B9930u;
    static constexpr ::std::uintptr_t kRva_GetCurrentInstance = 0xE8A95B0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateSingleInstance = 0xE8B9500u;
    static constexpr ::std::uintptr_t kRva_m_LateUpdateSingleInstance = 0xE8B9840u;
    static constexpr ::std::uintptr_t kRva_m_DisposeSingleInstance = 0xE8B9250u;
    static constexpr ::std::uintptr_t kRva_m_PendGameInstance = 0xE8B99E0u;
    static constexpr ::std::uintptr_t kRva_m_TryStartPendingInstance = 0xE8B9980u;
    static constexpr ::std::uintptr_t kRva_GetLevelGraphConfig = 0xE8B9A30u;
    static constexpr ::std::uintptr_t kRva_m_ClearLevelGraphConfigs = 0xE8B92C0u;
    static constexpr ::std::uintptr_t kRva_get_AssetLoader = 0xE8B9BD0u;
    static constexpr ::std::uintptr_t kRva_set_AssetLoader = 0xE8B9BE0u;
    static constexpr ::std::uintptr_t kRva_get_SandboxManager = 0xE8B9BF0u;
    static constexpr ::std::uintptr_t kRva_set_SandboxManager = 0xE8B9C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameManager_TypeDefinitionIndex = 63015u;
#pragma pack(push, 1)
class LittleGameManager : public ::Il2CppObject {
public:
    ::Il2CppObject* m_LevelGraphConfigs; // 0x10
    ::NFJIADFIJKO* m_AssetLoader_k_u_BackingField; // 0x18
    ::FKOBFKHJFLH* m_SandboxManager_k_u_BackingField; // 0x20
    ::FOHNAAPLNHN* m_LevelInstanceManager; // 0x28
    ::HCLPKMIIANI* m_PendingInstance; // 0x30
    ::HCLPKMIIANI* m_CurrentInstance; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8B8FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadContainer = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LoadContainer { static constexpr ::std::uintptr_t rva = 0xE8B8BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadContainer"; using Fn = Fn_LoadContainer; };
    ::System::Boolean LoadContainer(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEMANAGER_LOADCONTAINER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEMANAGER_LOADCONTAINER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadContainer_2 = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String**, const ::MethodInfo*);
    struct Hook_LoadContainer_2 { static constexpr ::std::uintptr_t rva = 0xE8B8C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadContainer"; using Fn = Fn_LoadContainer_2; };
    ::System::Boolean LoadContainer_2(::System::UInt32 a1, ::System::UInt32 a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEMANAGER_LOADCONTAINER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEMANAGER_LOADCONTAINER_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UnloadContainer = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UnloadContainer { static constexpr ::std::uintptr_t rva = 0xE8B8CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadContainer"; using Fn = Fn_UnloadContainer; };
    ::System::Void UnloadContainer(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEMANAGER_UNLOADCONTAINER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEMANAGER_UNLOADCONTAINER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsContainerLoaded = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsContainerLoaded { static constexpr ::std::uintptr_t rva = 0xE8B8D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsContainerLoaded"; using Fn = Fn_IsContainerLoaded; };
    ::System::Boolean IsContainerLoaded(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEMANAGER_ISCONTAINERLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEMANAGER_ISCONTAINERLOADED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckIfContainerCanBeLoaded = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckIfContainerCanBeLoaded { static constexpr ::std::uintptr_t rva = 0xE8B8E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIfContainerCanBeLoaded"; using Fn = Fn_CheckIfContainerCanBeLoaded; };
    ::System::Boolean CheckIfContainerCanBeLoaded(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEMANAGER_CHECKIFCONTAINERCANBELOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEMANAGER_CHECKIFCONTAINERCANBELOADED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitLevelInstances = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitLevelInstances { static constexpr ::std::uintptr_t rva = 0xE8B8EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitLevelInstances"; using Fn = Fn_m_InitLevelInstances; };
    ::System::Void m_InitLevelInstances(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEMANAGER_INITLEVELINSTANCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEMANAGER_INITLEVELINSTANCES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeLevelInstances = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeLevelInstances { static constexpr ::std::uintptr_t rva = 0xE8B8F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeLevelInstances"; using Fn = Fn_m_DisposeLevelInstances; };
    ::System::Void m_DisposeLevelInstances(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEMANAGER_DISPOSELEVELINSTANCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEMANAGER_DISPOSELEVELINSTANCES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE8B90C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LoadOnStep2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadOnStep2 { static constexpr ::std::uintptr_t rva = 0xE8B9450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadOnStep2"; using Fn = Fn_LoadOnStep2; };
    ::System::Void LoadOnStep2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEMANAGER_LOADONSTEP2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEMANAGER_LOADONSTEP2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE8B94A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEMANAGER_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE8B97B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEMANAGER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEMANAGER_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopGame = ::System::Void (*)(void*, ::HCLPKMIIANI*, const ::MethodInfo*);
    struct Hook_StopGame { static constexpr ::std::uintptr_t rva = 0xE8B98B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopGame"; using Fn = Fn_StopGame; };
    ::System::Void StopGame(::HCLPKMIIANI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEMANAGER_STOPGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCLPKMIIANI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEMANAGER_STOPGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopCurrentGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopCurrentGame { static constexpr ::std::uintptr_t rva = 0xE8B08D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopCurrentGame"; using Fn = Fn_StopCurrentGame; };
    ::System::Void StopCurrentGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEMANAGER_STOPCURRENTGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEMANAGER_STOPCURRENTGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasCurrentGame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasCurrentGame { static constexpr ::std::uintptr_t rva = 0xE8B9930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasCurrentGame"; using Fn = Fn_HasCurrentGame; };
    ::System::Boolean HasCurrentGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEMANAGER_HASCURRENTGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEMANAGER_HASCURRENTGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentInstance = ::HCLPKMIIANI* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentInstance { static constexpr ::std::uintptr_t rva = 0xE8A95B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentInstance"; using Fn = Fn_GetCurrentInstance; };
    ::HCLPKMIIANI* GetCurrentInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEMANAGER_GETCURRENTINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HCLPKMIIANI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEMANAGER_GETCURRENTINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateSingleInstance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_UpdateSingleInstance { static constexpr ::std::uintptr_t rva = 0xE8B9500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateSingleInstance"; using Fn = Fn_m_UpdateSingleInstance; };
    ::System::Void m_UpdateSingleInstance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEMANAGER_UPDATESINGLEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEMANAGER_UPDATESINGLEINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LateUpdateSingleInstance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_LateUpdateSingleInstance { static constexpr ::std::uintptr_t rva = 0xE8B9840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LateUpdateSingleInstance"; using Fn = Fn_m_LateUpdateSingleInstance; };
    ::System::Void m_LateUpdateSingleInstance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEMANAGER_LATEUPDATESINGLEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEMANAGER_LATEUPDATESINGLEINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DisposeSingleInstance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeSingleInstance { static constexpr ::std::uintptr_t rva = 0xE8B9250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeSingleInstance"; using Fn = Fn_m_DisposeSingleInstance; };
    ::System::Void m_DisposeSingleInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEMANAGER_DISPOSESINGLEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEMANAGER_DISPOSESINGLEINSTANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PendGameInstance = ::System::Void (*)(void*, ::HCLPKMIIANI*, const ::MethodInfo*);
    struct Hook_m_PendGameInstance { static constexpr ::std::uintptr_t rva = 0xE8B99E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PendGameInstance"; using Fn = Fn_m_PendGameInstance; };
    ::System::Void m_PendGameInstance(::HCLPKMIIANI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEMANAGER_PENDGAMEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCLPKMIIANI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEMANAGER_PENDGAMEINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryStartPendingInstance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryStartPendingInstance { static constexpr ::std::uintptr_t rva = 0xE8B9980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryStartPendingInstance"; using Fn = Fn_m_TryStartPendingInstance; };
    ::System::Void m_TryStartPendingInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEMANAGER_TRYSTARTPENDINGINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEMANAGER_TRYSTARTPENDINGINSTANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLevelGraphConfig = ::RPG::GameCore::LevelGraphConfig* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetLevelGraphConfig { static constexpr ::std::uintptr_t rva = 0xE8B9A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelGraphConfig"; using Fn = Fn_GetLevelGraphConfig; };
    ::RPG::GameCore::LevelGraphConfig* GetLevelGraphConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEMANAGER_GETLEVELGRAPHCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphConfig* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEMANAGER_GETLEVELGRAPHCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearLevelGraphConfigs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearLevelGraphConfigs { static constexpr ::std::uintptr_t rva = 0xE8B92C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearLevelGraphConfigs"; using Fn = Fn_m_ClearLevelGraphConfigs; };
    ::System::Void m_ClearLevelGraphConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEMANAGER_CLEARLEVELGRAPHCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEMANAGER_CLEARLEVELGRAPHCONFIGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssetLoader = ::NFJIADFIJKO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetLoader { static constexpr ::std::uintptr_t rva = 0xE8B9BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetLoader"; using Fn = Fn_get_AssetLoader; };
    ::NFJIADFIJKO* get_AssetLoader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEMANAGER_GET_ASSETLOADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NFJIADFIJKO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEMANAGER_GET_ASSETLOADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AssetLoader = ::System::Void (*)(void*, ::NFJIADFIJKO*, const ::MethodInfo*);
    struct Hook_set_AssetLoader { static constexpr ::std::uintptr_t rva = 0xE8B9BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AssetLoader"; using Fn = Fn_set_AssetLoader; };
    ::System::Void set_AssetLoader(::NFJIADFIJKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEMANAGER_SET_ASSETLOADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFJIADFIJKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEMANAGER_SET_ASSETLOADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SandboxManager = ::FKOBFKHJFLH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SandboxManager { static constexpr ::std::uintptr_t rva = 0xE8B9BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SandboxManager"; using Fn = Fn_get_SandboxManager; };
    ::FKOBFKHJFLH* get_SandboxManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEMANAGER_GET_SANDBOXMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKOBFKHJFLH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEMANAGER_GET_SANDBOXMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SandboxManager = ::System::Void (*)(void*, ::FKOBFKHJFLH*, const ::MethodInfo*);
    struct Hook_set_SandboxManager { static constexpr ::std::uintptr_t rva = 0xE8B9C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SandboxManager"; using Fn = Fn_set_SandboxManager; };
    ::System::Void set_SandboxManager(::FKOBFKHJFLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMEMANAGER_SET_SANDBOXMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKOBFKHJFLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMEMANAGER_SET_SANDBOXMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameManager) == 0x40, "LittleGameManager size mismatch");
static_assert(offsetof(LittleGameManager, m_LevelGraphConfigs) == 0x10, "LittleGameManager.m_LevelGraphConfigs offset mismatch");
static_assert(offsetof(LittleGameManager, m_AssetLoader_k_u_BackingField) == 0x18, "LittleGameManager.m_AssetLoader_k_u_BackingField offset mismatch");
static_assert(offsetof(LittleGameManager, m_SandboxManager_k_u_BackingField) == 0x20, "LittleGameManager.m_SandboxManager_k_u_BackingField offset mismatch");
static_assert(offsetof(LittleGameManager, m_LevelInstanceManager) == 0x28, "LittleGameManager.m_LevelInstanceManager offset mismatch");
static_assert(offsetof(LittleGameManager, m_PendingInstance) == 0x30, "LittleGameManager.m_PendingInstance offset mismatch");
static_assert(offsetof(LittleGameManager, m_CurrentInstance) == 0x38, "LittleGameManager.m_CurrentInstance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
