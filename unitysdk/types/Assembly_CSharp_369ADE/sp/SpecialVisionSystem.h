#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sp/SpecialVisionType.h"

#define RPG_CLIENT_SPECIALVISIONSYSTEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF521D20)
#define RPG_CLIENT_SPECIALVISIONSYSTEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF521E60)
#define RPG_CLIENT_SPECIALVISIONSYSTEM_ONTEAMLEADERCHANGED_OFFSET UNITYSDK_OFFSET(0xF521FA0)
#define RPG_CLIENT_SPECIALVISIONSYSTEM_TRIGGERGAMEWORLDEVENT_OFFSET UNITYSDK_OFFSET(0xF522000)
#define RPG_CLIENT_SPECIALVISIONSYSTEM_TRIGGERSMELLGRAPHSYSTEMVISIONON_OFFSET UNITYSDK_OFFSET(0xF522220)
#define RPG_CLIENT_SPECIALVISIONSYSTEM_TRIGGERSMELLGRAPHSYSTEMVISIONOFF_OFFSET UNITYSDK_OFFSET(0xF522270)
#define RPG_CLIENT_SPECIALVISIONSYSTEM_SETUPAUTOCLOSETIMER_OFFSET UNITYSDK_OFFSET(0xF5222C0)
#define RPG_CLIENT_SPECIALVISIONSYSTEM_TICKAUTOCLOSETIMER_OFFSET UNITYSDK_OFFSET(0xF522380)
#define RPG_CLIENT_SPECIALVISIONSYSTEM_OPENSPECIALVISION_OFFSET UNITYSDK_OFFSET(0xF522B30)
#define RPG_CLIENT_SPECIALVISIONSYSTEM_CLEARSPECIALVISION_OFFSET UNITYSDK_OFFSET(0xF522F40)
#define RPG_CLIENT_SPECIALVISIONSYSTEM_CLOSESPECIALVISION_OFFSET UNITYSDK_OFFSET(0xF522FA0)
#define RPG_CLIENT_SPECIALVISIONSYSTEM_SETSPECIALVISIONEFFECTACTIVE_OFFSET UNITYSDK_OFFSET(0xF523150)
#define RPG_CLIENT_SPECIALVISIONSYSTEM_TICK_OFFSET UNITYSDK_OFFSET(0xF523200)
#define RPG_CLIENT_SPECIALVISIONSYSTEM_ISSPECIALVISIONOPEN_OFFSET UNITYSDK_OFFSET(0xF5232F0)
#define RPG_CLIENT_SPECIALVISIONSYSTEM_GETLASTOPENVISIONTYPE_OFFSET UNITYSDK_OFFSET(0xF523330)
#define RPG_CLIENT_SPECIALVISIONSYSTEM_GETLASTVISIONCLOSETIME_OFFSET UNITYSDK_OFFSET(0xF523370)
#define RPG_CLIENT_SPECIALVISIONSYSTEM_SETCLOSEPROTECT_OFFSET UNITYSDK_OFFSET(0xF5233B0)
#define RPG_CLIENT_SPECIALVISIONSYSTEM_GET_SMELLPATHSYSTEM_OFFSET UNITYSDK_OFFSET(0xF523400)

namespace RPG::Client {
namespace offsets {
struct SpecialVisionSystem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63477u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SpecialVisionEffect = 0x10u;
    static constexpr ::std::size_t kField_m_SmellPathSystem = 0x18u;
    static constexpr ::std::size_t kField_m_AdvPhase = 0x20u;
    static constexpr ::std::size_t kField_m_SpecialVisionLastClose = 0x28u;
    static constexpr ::std::size_t kField_m_AutoCloseTimer = 0x30u;
    static constexpr ::std::size_t kField_m_SpecialVisionType = 0x34u;
    static constexpr ::std::size_t kField_m_SpecialVisionEnable = 0x38u;
    static constexpr ::std::size_t kField_m_CloseProtect = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF521D20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF521E60u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_m_OnTeamLeaderChanged = 0xF521FA0u;
    static constexpr ::std::uintptr_t kRva_m_TriggerGameworldEvent = 0xF522000u;
    static constexpr ::std::uintptr_t kRva_m_TriggerSmellGraphSystemVisionOn = 0xF522220u;
    static constexpr ::std::uintptr_t kRva_m_TriggerSmellGraphSystemVisionOff = 0xF522270u;
    static constexpr ::std::uintptr_t kRva_m_SetupAutoCloseTimer = 0xF5222C0u;
    static constexpr ::std::uintptr_t kRva_m_TickAutoCloseTimer = 0xF522380u;
    static constexpr ::std::uintptr_t kRva_OpenSpecialVision = 0xF522B30u;
    static constexpr ::std::uintptr_t kRva_ClearSpecialVision = 0xF522F40u;
    static constexpr ::std::uintptr_t kRva_CloseSpecialVision = 0xF522FA0u;
    static constexpr ::std::uintptr_t kRva_SetSpecialVisionEffectActive = 0xF523150u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF523200u;
    static constexpr ::std::uintptr_t kRva_IsSpecialVisionOpen = 0xF5232F0u;
    static constexpr ::std::uintptr_t kRva_GetLastOpenVisionType = 0xF523330u;
    static constexpr ::std::uintptr_t kRva_GetLastVisionCloseTime = 0xF523370u;
    static constexpr ::std::uintptr_t kRva_SetCloseProtect = 0xF5233B0u;
    static constexpr ::std::uintptr_t kRva_get_SmellPathSystem = 0xF523400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpecialVisionSystem_TypeDefinitionIndex = 63477u;
#pragma pack(push, 1)
class SpecialVisionSystem : public ::Il2CppObject {
public:
    ::PONPHFBLNEA* m_SpecialVisionEffect; // 0x10
    ::MECBDPJKMBA* m_SmellPathSystem; // 0x18
    ::RPG::Client::AdventurePhase* m_AdvPhase; // 0x20
    ::System::UInt64 m_SpecialVisionLastClose; // 0x28
    ::System::Single m_AutoCloseTimer; // 0x30
    ::RPG::GameCore::SpecialVisionType m_SpecialVisionType; // 0x34
    ::System::Boolean m_SpecialVisionEnable; // 0x38
    ::System::Boolean m_CloseProtect; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF521D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::AdventurePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPECIALVISIONSYSTEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPECIALVISIONSYSTEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF521E60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPECIALVISIONSYSTEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPECIALVISIONSYSTEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_OnTeamLeaderChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTeamLeaderChanged { static constexpr ::std::uintptr_t rva = 0xF521FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTeamLeaderChanged"; using Fn = Fn_m_OnTeamLeaderChanged; };
    ::System::Void m_OnTeamLeaderChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPECIALVISIONSYSTEM_ONTEAMLEADERCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPECIALVISIONSYSTEM_ONTEAMLEADERCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TriggerGameworldEvent = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_TriggerGameworldEvent { static constexpr ::std::uintptr_t rva = 0xF522000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerGameworldEvent"; using Fn = Fn_m_TriggerGameworldEvent; };
    ::System::Void m_TriggerGameworldEvent(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPECIALVISIONSYSTEM_TRIGGERGAMEWORLDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPECIALVISIONSYSTEM_TRIGGERGAMEWORLDEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TriggerSmellGraphSystemVisionOn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TriggerSmellGraphSystemVisionOn { static constexpr ::std::uintptr_t rva = 0xF522220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerSmellGraphSystemVisionOn"; using Fn = Fn_m_TriggerSmellGraphSystemVisionOn; };
    ::System::Void m_TriggerSmellGraphSystemVisionOn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPECIALVISIONSYSTEM_TRIGGERSMELLGRAPHSYSTEMVISIONON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPECIALVISIONSYSTEM_TRIGGERSMELLGRAPHSYSTEMVISIONON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TriggerSmellGraphSystemVisionOff = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TriggerSmellGraphSystemVisionOff { static constexpr ::std::uintptr_t rva = 0xF522270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerSmellGraphSystemVisionOff"; using Fn = Fn_m_TriggerSmellGraphSystemVisionOff; };
    ::System::Void m_TriggerSmellGraphSystemVisionOff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPECIALVISIONSYSTEM_TRIGGERSMELLGRAPHSYSTEMVISIONOFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPECIALVISIONSYSTEM_TRIGGERSMELLGRAPHSYSTEMVISIONOFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupAutoCloseTimer = ::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetupAutoCloseTimer { static constexpr ::std::uintptr_t rva = 0xF5222C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupAutoCloseTimer"; using Fn = Fn_m_SetupAutoCloseTimer; };
    ::System::Void m_SetupAutoCloseTimer(::System::Boolean a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPECIALVISIONSYSTEM_SETUPAUTOCLOSETIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPECIALVISIONSYSTEM_SETUPAUTOCLOSETIMER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TickAutoCloseTimer = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickAutoCloseTimer { static constexpr ::std::uintptr_t rva = 0xF522380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickAutoCloseTimer"; using Fn = Fn_m_TickAutoCloseTimer; };
    ::System::Void m_TickAutoCloseTimer(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPECIALVISIONSYSTEM_TICKAUTOCLOSETIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPECIALVISIONSYSTEM_TICKAUTOCLOSETIMER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OpenSpecialVision = ::System::Boolean (*)(void*, ::RPG::GameCore::SpecialVisionType, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::String*, ::System::String*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OpenSpecialVision { static constexpr ::std::uintptr_t rva = 0xF522B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenSpecialVision"; using Fn = Fn_OpenSpecialVision; };
    ::System::Boolean OpenSpecialVision(::RPG::GameCore::SpecialVisionType a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Single a4, ::System::String* a5, ::System::String* a6, ::RPG::GameCore::GameEntity* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPECIALVISIONSYSTEM_OPENSPECIALVISION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::SpecialVisionType, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::String*, ::System::String*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPECIALVISIONSYSTEM_OPENSPECIALVISION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_ClearSpecialVision = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClearSpecialVision { static constexpr ::std::uintptr_t rva = 0xF522F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearSpecialVision"; using Fn = Fn_ClearSpecialVision; };
    ::System::Void ClearSpecialVision(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPECIALVISIONSYSTEM_CLEARSPECIALVISION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPECIALVISIONSYSTEM_CLEARSPECIALVISION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CloseSpecialVision = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CloseSpecialVision { static constexpr ::std::uintptr_t rva = 0xF522FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseSpecialVision"; using Fn = Fn_CloseSpecialVision; };
    ::System::Boolean CloseSpecialVision(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPECIALVISIONSYSTEM_CLOSESPECIALVISION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPECIALVISIONSYSTEM_CLOSESPECIALVISION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSpecialVisionEffectActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSpecialVisionEffectActive { static constexpr ::std::uintptr_t rva = 0xF523150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSpecialVisionEffectActive"; using Fn = Fn_SetSpecialVisionEffectActive; };
    ::System::Void SetSpecialVisionEffectActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPECIALVISIONSYSTEM_SETSPECIALVISIONEFFECTACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPECIALVISIONSYSTEM_SETSPECIALVISIONEFFECTACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF523200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPECIALVISIONSYSTEM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPECIALVISIONSYSTEM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSpecialVisionOpen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSpecialVisionOpen { static constexpr ::std::uintptr_t rva = 0xF5232F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSpecialVisionOpen"; using Fn = Fn_IsSpecialVisionOpen; };
    ::System::Boolean IsSpecialVisionOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPECIALVISIONSYSTEM_ISSPECIALVISIONOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPECIALVISIONSYSTEM_ISSPECIALVISIONOPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLastOpenVisionType = ::RPG::GameCore::SpecialVisionType (*)(void*, const ::MethodInfo*);
    struct Hook_GetLastOpenVisionType { static constexpr ::std::uintptr_t rva = 0xF523330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastOpenVisionType"; using Fn = Fn_GetLastOpenVisionType; };
    ::RPG::GameCore::SpecialVisionType GetLastOpenVisionType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPECIALVISIONSYSTEM_GETLASTOPENVISIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SpecialVisionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPECIALVISIONSYSTEM_GETLASTOPENVISIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLastVisionCloseTime = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLastVisionCloseTime { static constexpr ::std::uintptr_t rva = 0xF523370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastVisionCloseTime"; using Fn = Fn_GetLastVisionCloseTime; };
    ::System::UInt64 GetLastVisionCloseTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPECIALVISIONSYSTEM_GETLASTVISIONCLOSETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPECIALVISIONSYSTEM_GETLASTVISIONCLOSETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCloseProtect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCloseProtect { static constexpr ::std::uintptr_t rva = 0xF5233B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCloseProtect"; using Fn = Fn_SetCloseProtect; };
    ::System::Void SetCloseProtect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPECIALVISIONSYSTEM_SETCLOSEPROTECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPECIALVISIONSYSTEM_SETCLOSEPROTECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SmellPathSystem = ::MECBDPJKMBA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SmellPathSystem { static constexpr ::std::uintptr_t rva = 0xF523400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SmellPathSystem"; using Fn = Fn_get_SmellPathSystem; };
    ::MECBDPJKMBA* get_SmellPathSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPECIALVISIONSYSTEM_GET_SMELLPATHSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MECBDPJKMBA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPECIALVISIONSYSTEM_GET_SMELLPATHSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpecialVisionSystem) == 0x40, "SpecialVisionSystem size mismatch");
static_assert(offsetof(SpecialVisionSystem, m_SpecialVisionEffect) == 0x10, "SpecialVisionSystem.m_SpecialVisionEffect offset mismatch");
static_assert(offsetof(SpecialVisionSystem, m_SmellPathSystem) == 0x18, "SpecialVisionSystem.m_SmellPathSystem offset mismatch");
static_assert(offsetof(SpecialVisionSystem, m_AdvPhase) == 0x20, "SpecialVisionSystem.m_AdvPhase offset mismatch");
static_assert(offsetof(SpecialVisionSystem, m_SpecialVisionLastClose) == 0x28, "SpecialVisionSystem.m_SpecialVisionLastClose offset mismatch");
static_assert(offsetof(SpecialVisionSystem, m_AutoCloseTimer) == 0x30, "SpecialVisionSystem.m_AutoCloseTimer offset mismatch");
static_assert(offsetof(SpecialVisionSystem, m_SpecialVisionType) == 0x34, "SpecialVisionSystem.m_SpecialVisionType offset mismatch");
static_assert(offsetof(SpecialVisionSystem, m_SpecialVisionEnable) == 0x38, "SpecialVisionSystem.m_SpecialVisionEnable offset mismatch");
static_assert(offsetof(SpecialVisionSystem, m_CloseProtect) == 0x39, "SpecialVisionSystem.m_CloseProtect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
