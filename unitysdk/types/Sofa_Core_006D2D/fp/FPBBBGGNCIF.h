#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FPBBBGGNCIF_GET_MESSENGER_OFFSET UNITYSDK_OFFSET(0x1D30)
#define FPBBBGGNCIF_SET_MESSENGER_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define FPBBBGGNCIF_GET_DEPENDENCYRESOLVER_OFFSET UNITYSDK_OFFSET(0x1D40)
#define FPBBBGGNCIF_SET_DEPENDENCYRESOLVER_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define FPBBBGGNCIF_GET_ASSETLOADER_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define FPBBBGGNCIF_SET_ASSETLOADER_OFFSET UNITYSDK_OFFSET(0x9AE0)
#define FPBBBGGNCIF_GET_PREFABLOADER_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define FPBBBGGNCIF_SET_PREFABLOADER_OFFSET UNITYSDK_OFFSET(0x9B00)
#define FPBBBGGNCIF_GET_UI3DCAMERA_OFFSET UNITYSDK_OFFSET(0xB300)
#define FPBBBGGNCIF_SET_UI3DCAMERA_OFFSET UNITYSDK_OFFSET(0xB310)
#define FPBBBGGNCIF_GET_STAGECRAFTENVIRONMENT_OFFSET UNITYSDK_OFFSET(0x2070)
#define FPBBBGGNCIF_SET_STAGECRAFTENVIRONMENT_OFFSET UNITYSDK_OFFSET(0xEF7E0)
#define FPBBBGGNCIF_GET_APPLYGATEMANAGER_OFFSET UNITYSDK_OFFSET(0x2080)
#define FPBBBGGNCIF_SET_APPLYGATEMANAGER_OFFSET UNITYSDK_OFFSET(0xB340)
#define FPBBBGGNCIF_GET_SCHEDULER_OFFSET UNITYSDK_OFFSET(0x2090)
#define FPBBBGGNCIF_SET_SCHEDULER_OFFSET UNITYSDK_OFFSET(0x24709D0)
#define FPBBBGGNCIF_GET_WINDOW_OFFSET UNITYSDK_OFFSET(0xEF810)
#define FPBBBGGNCIF_SET_WINDOW_OFFSET UNITYSDK_OFFSET(0xEF820)
#define FPBBBGGNCIF_GET_DEVICE_OFFSET UNITYSDK_OFFSET(0xEF830)
#define FPBBBGGNCIF_SET_DEVICE_OFFSET UNITYSDK_OFFSET(0xEF840)
#define FPBBBGGNCIF_GET_INTERACTIONGUARD_OFFSET UNITYSDK_OFFSET(0xEF850)
#define FPBBBGGNCIF_SET_INTERACTIONGUARD_OFFSET UNITYSDK_OFFSET(0xEF860)

namespace offsets {
struct FPBBBGGNCIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46109u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Messenger_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_DependencyResolver_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_AssetLoader_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PrefabLoader_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UI3DCamera_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_StagecraftEnvironment_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ApplyGateManager_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Scheduler_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Window_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_Device_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_InteractionGuard_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva_get_Messenger = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_set_Messenger = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_DependencyResolver = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_DependencyResolver = 0x9AC0u;
    static constexpr ::std::uintptr_t kRva_get_AssetLoader = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_set_AssetLoader = 0x9AE0u;
    static constexpr ::std::uintptr_t kRva_get_PrefabLoader = 0x9AF0u;
    static constexpr ::std::uintptr_t kRva_set_PrefabLoader = 0x9B00u;
    static constexpr ::std::uintptr_t kRva_get_UI3DCamera = 0xB300u;
    static constexpr ::std::uintptr_t kRva_set_UI3DCamera = 0xB310u;
    static constexpr ::std::uintptr_t kRva_get_StagecraftEnvironment = 0x2070u;
    static constexpr ::std::uintptr_t kRva_set_StagecraftEnvironment = 0xEF7E0u;
    static constexpr ::std::uintptr_t kRva_get_ApplyGateManager = 0x2080u;
    static constexpr ::std::uintptr_t kRva_set_ApplyGateManager = 0xB340u;
    static constexpr ::std::uintptr_t kRva_get_Scheduler = 0x2090u;
    static constexpr ::std::uintptr_t kRva_set_Scheduler = 0x24709D0u;
    static constexpr ::std::uintptr_t kRva_get_Window = 0xEF810u;
    static constexpr ::std::uintptr_t kRva_set_Window = 0xEF820u;
    static constexpr ::std::uintptr_t kRva_get_Device = 0xEF830u;
    static constexpr ::std::uintptr_t kRva_set_Device = 0xEF840u;
    static constexpr ::std::uintptr_t kRva_get_InteractionGuard = 0xEF850u;
    static constexpr ::std::uintptr_t kRva_set_InteractionGuard = 0xEF860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPBBBGGNCIF_TypeDefinitionIndex = 46109u;
#pragma pack(push, 1)
struct FPBBBGGNCIF {
    ::BOJOBHMEEIH* m_Messenger_k_u_BackingField; // 0x0
    ::HEJLOAOKDGE* m_DependencyResolver_k_u_BackingField; // 0x8
    ::KLCNILMLIKB* m_AssetLoader_k_u_BackingField; // 0x10
    ::JOMLFGDLGJF* m_PrefabLoader_k_u_BackingField; // 0x18
    ::UnityEngine::Camera* m_UI3DCamera_k_u_BackingField; // 0x20
    ::PGLLCPNEHDO* m_StagecraftEnvironment_k_u_BackingField; // 0x28
    ::MDKJNMJFNAD* m_ApplyGateManager_k_u_BackingField; // 0x30
    ::EFIPIADGOOL* m_Scheduler_k_u_BackingField; // 0x38
    ::LPFEPMAOPGD* m_Window_k_u_BackingField; // 0x40
    ::FJAOLJOKNFJ* m_Device_k_u_BackingField; // 0x48
    ::GKMHPIPOKLE* m_InteractionGuard_k_u_BackingField; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Messenger = ::BOJOBHMEEIH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Messenger { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Messenger"; using Fn = Fn_get_Messenger; };
    ::BOJOBHMEEIH* get_Messenger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBBBGGNCIF_GET_MESSENGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BOJOBHMEEIH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBBBGGNCIF_GET_MESSENGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Messenger = ::System::Void (*)(void*, ::BOJOBHMEEIH*, const ::MethodInfo*);
    struct Hook_set_Messenger { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Messenger"; using Fn = Fn_set_Messenger; };
    ::System::Void set_Messenger(::BOJOBHMEEIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBBBGGNCIF_SET_MESSENGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOJOBHMEEIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBBBGGNCIF_SET_MESSENGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DependencyResolver = ::HEJLOAOKDGE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DependencyResolver { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DependencyResolver"; using Fn = Fn_get_DependencyResolver; };
    ::HEJLOAOKDGE* get_DependencyResolver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBBBGGNCIF_GET_DEPENDENCYRESOLVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEJLOAOKDGE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBBBGGNCIF_GET_DEPENDENCYRESOLVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DependencyResolver = ::System::Void (*)(void*, ::HEJLOAOKDGE*, const ::MethodInfo*);
    struct Hook_set_DependencyResolver { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DependencyResolver"; using Fn = Fn_set_DependencyResolver; };
    ::System::Void set_DependencyResolver(::HEJLOAOKDGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBBBGGNCIF_SET_DEPENDENCYRESOLVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEJLOAOKDGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBBBGGNCIF_SET_DEPENDENCYRESOLVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AssetLoader = ::KLCNILMLIKB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetLoader { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetLoader"; using Fn = Fn_get_AssetLoader; };
    ::KLCNILMLIKB* get_AssetLoader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBBBGGNCIF_GET_ASSETLOADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KLCNILMLIKB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBBBGGNCIF_GET_ASSETLOADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AssetLoader = ::System::Void (*)(void*, ::KLCNILMLIKB*, const ::MethodInfo*);
    struct Hook_set_AssetLoader { static constexpr ::std::uintptr_t rva = 0x9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AssetLoader"; using Fn = Fn_set_AssetLoader; };
    ::System::Void set_AssetLoader(::KLCNILMLIKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBBBGGNCIF_SET_ASSETLOADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLCNILMLIKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBBBGGNCIF_SET_ASSETLOADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrefabLoader = ::JOMLFGDLGJF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabLoader { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabLoader"; using Fn = Fn_get_PrefabLoader; };
    ::JOMLFGDLGJF* get_PrefabLoader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBBBGGNCIF_GET_PREFABLOADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JOMLFGDLGJF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBBBGGNCIF_GET_PREFABLOADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrefabLoader = ::System::Void (*)(void*, ::JOMLFGDLGJF*, const ::MethodInfo*);
    struct Hook_set_PrefabLoader { static constexpr ::std::uintptr_t rva = 0x9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrefabLoader"; using Fn = Fn_set_PrefabLoader; };
    ::System::Void set_PrefabLoader(::JOMLFGDLGJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBBBGGNCIF_SET_PREFABLOADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JOMLFGDLGJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBBBGGNCIF_SET_PREFABLOADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UI3DCamera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UI3DCamera { static constexpr ::std::uintptr_t rva = 0xB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UI3DCamera"; using Fn = Fn_get_UI3DCamera; };
    ::UnityEngine::Camera* get_UI3DCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBBBGGNCIF_GET_UI3DCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBBBGGNCIF_GET_UI3DCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UI3DCamera = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_set_UI3DCamera { static constexpr ::std::uintptr_t rva = 0xB310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UI3DCamera"; using Fn = Fn_set_UI3DCamera; };
    ::System::Void set_UI3DCamera(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBBBGGNCIF_SET_UI3DCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBBBGGNCIF_SET_UI3DCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StagecraftEnvironment = ::PGLLCPNEHDO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StagecraftEnvironment { static constexpr ::std::uintptr_t rva = 0x2070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StagecraftEnvironment"; using Fn = Fn_get_StagecraftEnvironment; };
    ::PGLLCPNEHDO* get_StagecraftEnvironment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBBBGGNCIF_GET_STAGECRAFTENVIRONMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PGLLCPNEHDO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBBBGGNCIF_GET_STAGECRAFTENVIRONMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StagecraftEnvironment = ::System::Void (*)(void*, ::PGLLCPNEHDO*, const ::MethodInfo*);
    struct Hook_set_StagecraftEnvironment { static constexpr ::std::uintptr_t rva = 0xEF7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StagecraftEnvironment"; using Fn = Fn_set_StagecraftEnvironment; };
    ::System::Void set_StagecraftEnvironment(::PGLLCPNEHDO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBBBGGNCIF_SET_STAGECRAFTENVIRONMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PGLLCPNEHDO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBBBGGNCIF_SET_STAGECRAFTENVIRONMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ApplyGateManager = ::MDKJNMJFNAD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ApplyGateManager { static constexpr ::std::uintptr_t rva = 0x2080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ApplyGateManager"; using Fn = Fn_get_ApplyGateManager; };
    ::MDKJNMJFNAD* get_ApplyGateManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBBBGGNCIF_GET_APPLYGATEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDKJNMJFNAD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBBBGGNCIF_GET_APPLYGATEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ApplyGateManager = ::System::Void (*)(void*, ::MDKJNMJFNAD*, const ::MethodInfo*);
    struct Hook_set_ApplyGateManager { static constexpr ::std::uintptr_t rva = 0xB340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ApplyGateManager"; using Fn = Fn_set_ApplyGateManager; };
    ::System::Void set_ApplyGateManager(::MDKJNMJFNAD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBBBGGNCIF_SET_APPLYGATEMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDKJNMJFNAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBBBGGNCIF_SET_APPLYGATEMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Scheduler = ::EFIPIADGOOL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Scheduler { static constexpr ::std::uintptr_t rva = 0x2090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Scheduler"; using Fn = Fn_get_Scheduler; };
    ::EFIPIADGOOL* get_Scheduler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBBBGGNCIF_GET_SCHEDULER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EFIPIADGOOL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBBBGGNCIF_GET_SCHEDULER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Scheduler = ::System::Void (*)(void*, ::EFIPIADGOOL*, const ::MethodInfo*);
    struct Hook_set_Scheduler { static constexpr ::std::uintptr_t rva = 0x24709D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Scheduler"; using Fn = Fn_set_Scheduler; };
    ::System::Void set_Scheduler(::EFIPIADGOOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBBBGGNCIF_SET_SCHEDULER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EFIPIADGOOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBBBGGNCIF_SET_SCHEDULER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Window = ::LPFEPMAOPGD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Window { static constexpr ::std::uintptr_t rva = 0xEF810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Window"; using Fn = Fn_get_Window; };
    ::LPFEPMAOPGD* get_Window(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBBBGGNCIF_GET_WINDOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPFEPMAOPGD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBBBGGNCIF_GET_WINDOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Window = ::System::Void (*)(void*, ::LPFEPMAOPGD*, const ::MethodInfo*);
    struct Hook_set_Window { static constexpr ::std::uintptr_t rva = 0xEF820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Window"; using Fn = Fn_set_Window; };
    ::System::Void set_Window(::LPFEPMAOPGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBBBGGNCIF_SET_WINDOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPFEPMAOPGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBBBGGNCIF_SET_WINDOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Device = ::FJAOLJOKNFJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Device { static constexpr ::std::uintptr_t rva = 0xEF830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Device"; using Fn = Fn_get_Device; };
    ::FJAOLJOKNFJ* get_Device(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBBBGGNCIF_GET_DEVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FJAOLJOKNFJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBBBGGNCIF_GET_DEVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Device = ::System::Void (*)(void*, ::FJAOLJOKNFJ*, const ::MethodInfo*);
    struct Hook_set_Device { static constexpr ::std::uintptr_t rva = 0xEF840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Device"; using Fn = Fn_set_Device; };
    ::System::Void set_Device(::FJAOLJOKNFJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBBBGGNCIF_SET_DEVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJAOLJOKNFJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBBBGGNCIF_SET_DEVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InteractionGuard = ::GKMHPIPOKLE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InteractionGuard { static constexpr ::std::uintptr_t rva = 0xEF850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InteractionGuard"; using Fn = Fn_get_InteractionGuard; };
    ::GKMHPIPOKLE* get_InteractionGuard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBBBGGNCIF_GET_INTERACTIONGUARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GKMHPIPOKLE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBBBGGNCIF_GET_INTERACTIONGUARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InteractionGuard = ::System::Void (*)(void*, ::GKMHPIPOKLE*, const ::MethodInfo*);
    struct Hook_set_InteractionGuard { static constexpr ::std::uintptr_t rva = 0xEF860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InteractionGuard"; using Fn = Fn_set_InteractionGuard; };
    ::System::Void set_InteractionGuard(::GKMHPIPOKLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBBBGGNCIF_SET_INTERACTIONGUARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GKMHPIPOKLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBBBGGNCIF_SET_INTERACTIONGUARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPBBBGGNCIF) == 0x58, "FPBBBGGNCIF size mismatch");
static_assert(offsetof(FPBBBGGNCIF, m_Messenger_k_u_BackingField) == 0x0, "FPBBBGGNCIF.m_Messenger_k_u_BackingField offset mismatch");
static_assert(offsetof(FPBBBGGNCIF, m_DependencyResolver_k_u_BackingField) == 0x8, "FPBBBGGNCIF.m_DependencyResolver_k_u_BackingField offset mismatch");
static_assert(offsetof(FPBBBGGNCIF, m_AssetLoader_k_u_BackingField) == 0x10, "FPBBBGGNCIF.m_AssetLoader_k_u_BackingField offset mismatch");
static_assert(offsetof(FPBBBGGNCIF, m_PrefabLoader_k_u_BackingField) == 0x18, "FPBBBGGNCIF.m_PrefabLoader_k_u_BackingField offset mismatch");
static_assert(offsetof(FPBBBGGNCIF, m_UI3DCamera_k_u_BackingField) == 0x20, "FPBBBGGNCIF.m_UI3DCamera_k_u_BackingField offset mismatch");
static_assert(offsetof(FPBBBGGNCIF, m_StagecraftEnvironment_k_u_BackingField) == 0x28, "FPBBBGGNCIF.m_StagecraftEnvironment_k_u_BackingField offset mismatch");
static_assert(offsetof(FPBBBGGNCIF, m_ApplyGateManager_k_u_BackingField) == 0x30, "FPBBBGGNCIF.m_ApplyGateManager_k_u_BackingField offset mismatch");
static_assert(offsetof(FPBBBGGNCIF, m_Scheduler_k_u_BackingField) == 0x38, "FPBBBGGNCIF.m_Scheduler_k_u_BackingField offset mismatch");
static_assert(offsetof(FPBBBGGNCIF, m_Window_k_u_BackingField) == 0x40, "FPBBBGGNCIF.m_Window_k_u_BackingField offset mismatch");
static_assert(offsetof(FPBBBGGNCIF, m_Device_k_u_BackingField) == 0x48, "FPBBBGGNCIF.m_Device_k_u_BackingField offset mismatch");
static_assert(offsetof(FPBBBGGNCIF, m_InteractionGuard_k_u_BackingField) == 0x50, "FPBBBGGNCIF.m_InteractionGuard_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
