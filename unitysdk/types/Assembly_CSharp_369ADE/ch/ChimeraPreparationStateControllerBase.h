#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_CHIMERAPREPARATIONSTATECONTROLLERBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C81A0)
#define RPG_CLIENT_PROP_CHIMERAPREPARATIONSTATECONTROLLERBASE_INIT_OFFSET UNITYSDK_OFFSET(0xF0D4000)
#define RPG_CLIENT_PROP_CHIMERAPREPARATIONSTATECONTROLLERBASE_INIT_OFFSET_2 UNITYSDK_OFFSET(0xF0CBDD0)
#define RPG_CLIENT_PROP_CHIMERAPREPARATIONSTATECONTROLLERBASE_SWITCHTO_OFFSET UNITYSDK_OFFSET(0xF0C8020)
#define RPG_CLIENT_PROP_CHIMERAPREPARATIONSTATECONTROLLERBASE_ONENTER_OFFSET UNITYSDK_OFFSET(0xF0C7D80)
#define RPG_CLIENT_PROP_CHIMERAPREPARATIONSTATECONTROLLERBASE_ONEXIT_OFFSET UNITYSDK_OFFSET(0xF0C8DE0)
#define RPG_CLIENT_PROP_CHIMERAPREPARATIONSTATECONTROLLERBASE_ONTICK_OFFSET UNITYSDK_OFFSET(0xF0D40D0)
#define RPG_CLIENT_PROP_CHIMERAPREPARATIONSTATECONTROLLERBASE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF0D4130)
#define RPG_CLIENT_PROP_CHIMERAPREPARATIONSTATECONTROLLERBASE_ONUISCREENSIZECHANGED_OFFSET UNITYSDK_OFFSET(0xF0D4190)
#define RPG_CLIENT_PROP_CHIMERAPREPARATIONSTATECONTROLLERBASE_HANDLEUISCREENSIZECHANGED_OFFSET UNITYSDK_OFFSET(0xF0D13A0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraPreparationStateControllerBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83119u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StateMachine = 0x18u;
    static constexpr ::std::size_t kField_m_SharedContext = 0x20u;
    static constexpr ::std::size_t kField_m_VirtualCameraConfig = 0x28u;
    static constexpr ::std::size_t kField_m_AudioListenerAnchor = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0C81A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF0D4000u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xF0CBDD0u;
    static constexpr int kSlot_m_Init = 6;
    static constexpr ::std::uintptr_t kRva_SwitchTo = 0xF0C8020u;
    static constexpr ::std::uintptr_t kRva_OnEnter = 0xF0C7D80u;
    static constexpr int kSlot_OnEnter = 7;
    static constexpr ::std::uintptr_t kRva_OnExit = 0xF0C8DE0u;
    static constexpr int kSlot_OnExit = 8;
    static constexpr ::std::uintptr_t kRva_OnTick = 0xF0D40D0u;
    static constexpr int kSlot_OnTick = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF0D4130u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr ::std::uintptr_t kRva_m_OnUIScreenSizeChanged = 0xF0D4190u;
    static constexpr ::std::uintptr_t kRva_m_HandleUIScreenSizeChanged = 0xF0D13A0u;
    static constexpr int kSlot_m_HandleUIScreenSizeChanged = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraPreparationStateControllerBase_TypeDefinitionIndex = 83119u;
#pragma pack(push, 1)
class ChimeraPreparationStateControllerBase : public ::UnityEngine::MonoBehaviour {
public:
    ::FFBPJHMPGCM* m_StateMachine; // 0x18
    ::NOKCGCNICDJ* m_SharedContext; // 0x20
    ::MJAPFAECMBN__VirtualCameraConfig* m_VirtualCameraConfig; // 0x28
    ::UnityEngine::Transform* m_AudioListenerAnchor; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0C81A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAPREPARATIONSTATECONTROLLERBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAPREPARATIONSTATECONTROLLERBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::FFBPJHMPGCM*, ::NOKCGCNICDJ*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF0D4000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::FFBPJHMPGCM* a1, ::NOKCGCNICDJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAPREPARATIONSTATECONTROLLERBASE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFBPJHMPGCM*, ::NOKCGCNICDJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAPREPARATIONSTATECONTROLLERBASE_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xF0CBDD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAPREPARATIONSTATECONTROLLERBASE_INIT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAPREPARATIONSTATECONTROLLERBASE_INIT_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_SwitchTo = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraPreparationState, const ::MethodInfo*);
    struct Hook_SwitchTo { static constexpr ::std::uintptr_t rva = 0xF0C8020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchTo"; using Fn = Fn_SwitchTo; };
    ::System::Void SwitchTo(::RPG::Client::Prop::ChimeraPreparationState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAPREPARATIONSTATECONTROLLERBASE_SWITCHTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraPreparationState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAPREPARATIONSTATECONTROLLERBASE_SWITCHTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnter { static constexpr ::std::uintptr_t rva = 0xF0C7D80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnEnter"; using Fn = Fn_OnEnter; };
    ::System::Void OnEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAPREPARATIONSTATECONTROLLERBASE_ONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAPREPARATIONSTATECONTROLLERBASE_ONENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnter() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExit { static constexpr ::std::uintptr_t rva = 0xF0C8DE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExit"; using Fn = Fn_OnExit; };
    ::System::Void OnExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAPREPARATIONSTATECONTROLLERBASE_ONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAPREPARATIONSTATECONTROLLERBASE_ONEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnTick { static constexpr ::std::uintptr_t rva = 0xF0D40D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnTick"; using Fn = Fn_OnTick; };
    ::System::Void OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAPREPARATIONSTATECONTROLLERBASE_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAPREPARATIONSTATECONTROLLERBASE_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF0D4130u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAPREPARATIONSTATECONTROLLERBASE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAPREPARATIONSTATECONTROLLERBASE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnUIScreenSizeChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUIScreenSizeChanged { static constexpr ::std::uintptr_t rva = 0xF0D4190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIScreenSizeChanged"; using Fn = Fn_m_OnUIScreenSizeChanged; };
    ::System::Void m_OnUIScreenSizeChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAPREPARATIONSTATECONTROLLERBASE_ONUISCREENSIZECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAPREPARATIONSTATECONTROLLERBASE_ONUISCREENSIZECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandleUIScreenSizeChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HandleUIScreenSizeChanged { static constexpr ::std::uintptr_t rva = 0xF0D13A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_HandleUIScreenSizeChanged"; using Fn = Fn_m_HandleUIScreenSizeChanged; };
    ::System::Void m_HandleUIScreenSizeChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAPREPARATIONSTATECONTROLLERBASE_HANDLEUISCREENSIZECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAPREPARATIONSTATECONTROLLERBASE_HANDLEUISCREENSIZECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_HandleUIScreenSizeChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraPreparationStateControllerBase) == 0x38, "ChimeraPreparationStateControllerBase size mismatch");
static_assert(offsetof(ChimeraPreparationStateControllerBase, m_StateMachine) == 0x18, "ChimeraPreparationStateControllerBase.m_StateMachine offset mismatch");
static_assert(offsetof(ChimeraPreparationStateControllerBase, m_SharedContext) == 0x20, "ChimeraPreparationStateControllerBase.m_SharedContext offset mismatch");
static_assert(offsetof(ChimeraPreparationStateControllerBase, m_VirtualCameraConfig) == 0x28, "ChimeraPreparationStateControllerBase.m_VirtualCameraConfig offset mismatch");
static_assert(offsetof(ChimeraPreparationStateControllerBase, m_AudioListenerAnchor) == 0x30, "ChimeraPreparationStateControllerBase.m_AudioListenerAnchor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
