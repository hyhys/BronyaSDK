#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/in/InControlUpdateMode.h"
#include "unitysdk/types/InControl_BED55D/lo/LogMessage.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/Scene.h"

#define INCONTROL_INCONTROLMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1D992930)
#define INCONTROL_INCONTROLMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D992960)
#define INCONTROL_INCONTROLMANAGER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1D990AC0)
#define INCONTROL_INCONTROLMANAGER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1D9919E0)
#define INCONTROL_INCONTROLMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1D991D80)
#define INCONTROL_INCONTROLMANAGER_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x1D9924C0)
#define INCONTROL_INCONTROLMANAGER_ONAPPLICATIONFOCUS_OFFSET UNITYSDK_OFFSET(0x1D992520)
#define INCONTROL_INCONTROLMANAGER_ONAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0x1D992610)
#define INCONTROL_INCONTROLMANAGER_ONAPPLICATIONQUIT_OFFSET UNITYSDK_OFFSET(0x1D992660)
#define INCONTROL_INCONTROLMANAGER_ONSCENEWASLOADED_OFFSET UNITYSDK_OFFSET(0x1D9926F0)
#define INCONTROL_INCONTROLMANAGER_LOGMESSAGE_OFFSET UNITYSDK_OFFSET(0x1D9927A0)

namespace InControl {
namespace offsets {
struct InControlManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42448u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_logDebugInfo = 0x18u;
    static constexpr ::std::size_t kField_invertYAxis = 0x19u;
    static constexpr ::std::size_t kField_useFixedUpdate = 0x1Au;
    static constexpr ::std::size_t kField_dontDestroyOnLoad = 0x1Bu;
    static constexpr ::std::size_t kField_suspendInBackground = 0x1Cu;
    static constexpr ::std::size_t kField_updateMode = 0x20u;
    static constexpr ::std::size_t kField_enableICade = 0x24u;
    static constexpr ::std::size_t kField_enableXInput = 0x25u;
    static constexpr ::std::size_t kField_xInputOverrideUpdateRate = 0x26u;
    static constexpr ::std::size_t kField_xInputUpdateRate = 0x28u;
    static constexpr ::std::size_t kField_xInputOverrideBufferSize = 0x2Cu;
    static constexpr ::std::size_t kField_xInputBufferSize = 0x30u;
    static constexpr ::std::size_t kField_enableNativeInput = 0x34u;
    static constexpr ::std::size_t kField_nativeInputEnableXInput = 0x35u;
    static constexpr ::std::size_t kField_nativeInputEnableMFi = 0x36u;
    static constexpr ::std::size_t kField_nativeInputPreventSleep = 0x37u;
    static constexpr ::std::size_t kField_nativeInputOverrideUpdateRate = 0x38u;
    static constexpr ::std::size_t kField_nativeInputUpdateRate = 0x3Cu;
    static constexpr ::std::size_t kField_applicationHasQuit = 0x40u;
    static constexpr ::std::uint32_t kStatic_InControlUpdateMarker = 0xDCD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D992930u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D992960u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1D990AC0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x1D9919E0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1D991D80u;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0x1D9924C0u;
    static constexpr ::std::uintptr_t kRva_OnApplicationFocus = 0x1D992520u;
    static constexpr ::std::uintptr_t kRva_OnApplicationPause = 0x1D992610u;
    static constexpr ::std::uintptr_t kRva_OnApplicationQuit = 0x1D992660u;
    static constexpr ::std::uintptr_t kRva_OnSceneWasLoaded = 0x1D9926F0u;
    static constexpr ::std::uintptr_t kRva_LogMessage = 0x1D9927A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InControlManager_TypeDefinitionIndex = 42448u;
#pragma pack(push, 1)
class InControlManager : public ::Il2CppObject {
public:
    using u_u_O = ::InControl::InControlManager__u_u_O;
    ::std::uint8_t _pad_0x10[0x8];
    ::System::Boolean logDebugInfo; // 0x18
    ::System::Boolean invertYAxis; // 0x19
    ::System::Boolean useFixedUpdate; // 0x1A
    ::System::Boolean dontDestroyOnLoad; // 0x1B
    ::System::Boolean suspendInBackground; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::InControl::InControlUpdateMode updateMode; // 0x20
    ::System::Boolean enableICade; // 0x24
    ::System::Boolean enableXInput; // 0x25
    ::System::Boolean xInputOverrideUpdateRate; // 0x26
    ::std::uint8_t _pad_0x27[0x1];
    ::System::Int32 xInputUpdateRate; // 0x28
    ::System::Boolean xInputOverrideBufferSize; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Int32 xInputBufferSize; // 0x30
    ::System::Boolean enableNativeInput; // 0x34
    ::System::Boolean nativeInputEnableXInput; // 0x35
    ::System::Boolean nativeInputEnableMFi; // 0x36
    ::System::Boolean nativeInputPreventSleep; // 0x37
    ::System::Boolean nativeInputOverrideUpdateRate; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Int32 nativeInputUpdateRate; // 0x3C
    ::System::Boolean applicationHasQuit; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_InControlUpdateMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(InControlManager_TypeDefinitionIndex, 0xDCD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D992930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D992960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1D990AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLMANAGER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLMANAGER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x1D9919E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLMANAGER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLMANAGER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1D991D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLMANAGER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0x1D9924C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLMANAGER_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLMANAGER_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnApplicationFocus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnApplicationFocus { static constexpr ::std::uintptr_t rva = 0x1D992520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationFocus"; using Fn = Fn_OnApplicationFocus; };
    ::System::Void OnApplicationFocus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLMANAGER_ONAPPLICATIONFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLMANAGER_ONAPPLICATIONFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnApplicationPause = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnApplicationPause { static constexpr ::std::uintptr_t rva = 0x1D992610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationPause"; using Fn = Fn_OnApplicationPause; };
    ::System::Void OnApplicationPause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLMANAGER_ONAPPLICATIONPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLMANAGER_ONAPPLICATIONPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnApplicationQuit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnApplicationQuit { static constexpr ::std::uintptr_t rva = 0x1D992660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationQuit"; using Fn = Fn_OnApplicationQuit; };
    ::System::Void OnApplicationQuit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLMANAGER_ONAPPLICATIONQUIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLMANAGER_ONAPPLICATIONQUIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSceneWasLoaded = ::System::Void (*)(void*, ::UnityEngine::SceneManagement::Scene, ::UnityEngine::SceneManagement::LoadSceneMode, const ::MethodInfo*);
    struct Hook_OnSceneWasLoaded { static constexpr ::std::uintptr_t rva = 0x1D9926F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSceneWasLoaded"; using Fn = Fn_OnSceneWasLoaded; };
    ::System::Void OnSceneWasLoaded(::UnityEngine::SceneManagement::Scene a1, ::UnityEngine::SceneManagement::LoadSceneMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLMANAGER_ONSCENEWASLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SceneManagement::Scene, ::UnityEngine::SceneManagement::LoadSceneMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLMANAGER_ONSCENEWASLOADED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LogMessage = ::System::Void (*)(::InControl::LogMessage, const ::MethodInfo*);
    struct Hook_LogMessage { static constexpr ::std::uintptr_t rva = 0x1D9927A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogMessage"; using Fn = Fn_LogMessage; };
    static ::System::Void LogMessage(::InControl::LogMessage a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLMANAGER_LOGMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::InControl::LogMessage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLMANAGER_LOGMESSAGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InControlManager) == 0x48, "InControlManager size mismatch");
static_assert(offsetof(InControlManager, logDebugInfo) == 0x18, "InControlManager.logDebugInfo offset mismatch");
static_assert(offsetof(InControlManager, invertYAxis) == 0x19, "InControlManager.invertYAxis offset mismatch");
static_assert(offsetof(InControlManager, useFixedUpdate) == 0x1A, "InControlManager.useFixedUpdate offset mismatch");
static_assert(offsetof(InControlManager, dontDestroyOnLoad) == 0x1B, "InControlManager.dontDestroyOnLoad offset mismatch");
static_assert(offsetof(InControlManager, suspendInBackground) == 0x1C, "InControlManager.suspendInBackground offset mismatch");
static_assert(offsetof(InControlManager, updateMode) == 0x20, "InControlManager.updateMode offset mismatch");
static_assert(offsetof(InControlManager, enableICade) == 0x24, "InControlManager.enableICade offset mismatch");
static_assert(offsetof(InControlManager, enableXInput) == 0x25, "InControlManager.enableXInput offset mismatch");
static_assert(offsetof(InControlManager, xInputOverrideUpdateRate) == 0x26, "InControlManager.xInputOverrideUpdateRate offset mismatch");
static_assert(offsetof(InControlManager, xInputUpdateRate) == 0x28, "InControlManager.xInputUpdateRate offset mismatch");
static_assert(offsetof(InControlManager, xInputOverrideBufferSize) == 0x2C, "InControlManager.xInputOverrideBufferSize offset mismatch");
static_assert(offsetof(InControlManager, xInputBufferSize) == 0x30, "InControlManager.xInputBufferSize offset mismatch");
static_assert(offsetof(InControlManager, enableNativeInput) == 0x34, "InControlManager.enableNativeInput offset mismatch");
static_assert(offsetof(InControlManager, nativeInputEnableXInput) == 0x35, "InControlManager.nativeInputEnableXInput offset mismatch");
static_assert(offsetof(InControlManager, nativeInputEnableMFi) == 0x36, "InControlManager.nativeInputEnableMFi offset mismatch");
static_assert(offsetof(InControlManager, nativeInputPreventSleep) == 0x37, "InControlManager.nativeInputPreventSleep offset mismatch");
static_assert(offsetof(InControlManager, nativeInputOverrideUpdateRate) == 0x38, "InControlManager.nativeInputOverrideUpdateRate offset mismatch");
static_assert(offsetof(InControlManager, nativeInputUpdateRate) == 0x3C, "InControlManager.nativeInputUpdateRate offset mismatch");
static_assert(offsetof(InControlManager, applicationHasQuit) == 0x40, "InControlManager.applicationHasQuit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
