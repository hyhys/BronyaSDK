#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF1405C0)
#define RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xF13FA10)
#define RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF13FA50)
#define RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF13FA90)
#define RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_START_OFFSET UNITYSDK_OFFSET(0xF13FC80)
#define RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF13FF30)
#define RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_FINDSCENETVS_OFFSET UNITYSDK_OFFSET(0xF13FCD0)
#define RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xF13FF70)
#define RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_ONSCHEDULESTART_OFFSET UNITYSDK_OFFSET(0xF140550)
#define RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_UNREGISTERWAITFOROPENSCHEDULE_OFFSET UNITYSDK_OFFSET(0xF13FAE0)
#define RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_GET_NEEDSCENETV_OFFSET UNITYSDK_OFFSET(0xF1405A0)
#define RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_SET_NEEDSCENETV_OFFSET UNITYSDK_OFFSET(0xF1405B0)

namespace RPG::Client::Prop {
namespace offsets {
struct MultiPlayerArcadeController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82825u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NeedSceneTV_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_sceneTVs = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1405C0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF13FA10u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF13FA50u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF13FA90u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF13FC80u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF13FF30u;
    static constexpr ::std::uintptr_t kRva_m_FindSceneTVs = 0xF13FCD0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xF13FF70u;
    static constexpr ::std::uintptr_t kRva_m_OnScheduleStart = 0xF140550u;
    static constexpr ::std::uintptr_t kRva_m_UnregisterWaitForOpenSchedule = 0xF13FAE0u;
    static constexpr ::std::uintptr_t kRva_get_NeedSceneTV = 0xF1405A0u;
    static constexpr ::std::uintptr_t kRva_set_NeedSceneTV = 0xF1405B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MultiPlayerArcadeController_TypeDefinitionIndex = 82825u;
#pragma pack(push, 1)
class MultiPlayerArcadeController : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean m_NeedSceneTV_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppList<::RPG::Client::SceneTV*>* sceneTVs; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1405C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF13FA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF13FA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF13FA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF13FC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF13FF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FindSceneTVs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FindSceneTVs { static constexpr ::std::uintptr_t rva = 0xF13FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindSceneTVs"; using Fn = Fn_m_FindSceneTVs; };
    ::System::Void m_FindSceneTVs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_FINDSCENETVS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_FINDSCENETVS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xF13FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnScheduleStart = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_m_OnScheduleStart { static constexpr ::std::uintptr_t rva = 0xF140550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnScheduleStart"; using Fn = Fn_m_OnScheduleStart; };
    ::System::Void m_OnScheduleStart(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_ONSCHEDULESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_ONSCHEDULESTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UnregisterWaitForOpenSchedule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnregisterWaitForOpenSchedule { static constexpr ::std::uintptr_t rva = 0xF13FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnregisterWaitForOpenSchedule"; using Fn = Fn_m_UnregisterWaitForOpenSchedule; };
    ::System::Void m_UnregisterWaitForOpenSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_UNREGISTERWAITFOROPENSCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_UNREGISTERWAITFOROPENSCHEDULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedSceneTV = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedSceneTV { static constexpr ::std::uintptr_t rva = 0xF1405A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedSceneTV"; using Fn = Fn_get_NeedSceneTV; };
    ::System::Boolean get_NeedSceneTV(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_GET_NEEDSCENETV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_GET_NEEDSCENETV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NeedSceneTV = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NeedSceneTV { static constexpr ::std::uintptr_t rva = 0xF1405B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NeedSceneTV"; using Fn = Fn_set_NeedSceneTV; };
    ::System::Void set_NeedSceneTV(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_SET_NEEDSCENETV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_MULTIPLAYERARCADECONTROLLER_SET_NEEDSCENETV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MultiPlayerArcadeController) == 0x28, "MultiPlayerArcadeController size mismatch");
static_assert(offsetof(MultiPlayerArcadeController, m_NeedSceneTV_k_u_BackingField) == 0x18, "MultiPlayerArcadeController.m_NeedSceneTV_k_u_BackingField offset mismatch");
static_assert(offsetof(MultiPlayerArcadeController, sceneTVs) == 0x20, "MultiPlayerArcadeController.sceneTVs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
