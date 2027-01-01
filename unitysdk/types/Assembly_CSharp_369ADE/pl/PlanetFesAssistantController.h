#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlanetFesAssistantController__State.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xEF87200)
#define RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xEF86260)
#define RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEF86740)
#define RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_GETGLOBALCOOLDOWNSENDTIME_OFFSET UNITYSDK_OFFSET(0xEF867C0)
#define RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_INITMESSAGES_OFFSET UNITYSDK_OFFSET(0xEF86370)
#define RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEF86810)
#define RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xEF86880)
#define RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_TICKALLMESSAGES_OFFSET UNITYSDK_OFFSET(0xEF86A30)
#define RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_TICKSHOWING_OFFSET UNITYSDK_OFFSET(0xEF86E20)
#define RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_TICKHIDE_OFFSET UNITYSDK_OFFSET(0xEF86EA0)
#define RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_TRYSENDMESSAGE_OFFSET UNITYSDK_OFFSET(0xEF86B60)
#define RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_SHOWMESSAGE_OFFSET UNITYSDK_OFFSET(0xEF86FC0)
#define RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_HIDEMESSAGE_OFFSET UNITYSDK_OFFSET(0xEF86F10)
#define RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_ONPLANETFESASSISTANTMESSAGE_OFFSET UNITYSDK_OFFSET(0xEF87100)

namespace RPG::Client {
namespace offsets {
struct PlanetFesAssistantController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69599u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Duration = 0x18u;
    static constexpr ::std::size_t kField_Interval = 0x1Cu;
    static constexpr ::std::size_t kField_m_State = 0x20u;
    static constexpr ::std::size_t kField_m_Text = 0x28u;
    static constexpr ::std::size_t kField_m_CurrTextID = 0x30u;
    static constexpr ::std::size_t kField_m_Animation = 0x40u;
    static constexpr ::std::size_t kField_m_Controller = 0x48u;
    static constexpr ::std::size_t kField_m_Initilized = 0x50u;
    static constexpr ::std::size_t kField_m_GlobalCoolDownSendTime = 0x54u;
    static constexpr ::std::size_t kField_m_Messages = 0x58u;
    static constexpr ::std::size_t kField_m_Elapsed = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF87200u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEF86260u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEF86740u;
    static constexpr ::std::uintptr_t kRva_GetGlobalCoolDownSendTime = 0xEF867C0u;
    static constexpr ::std::uintptr_t kRva_m_InitMessages = 0xEF86370u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEF86810u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEF86880u;
    static constexpr ::std::uintptr_t kRva_m_TickAllMessages = 0xEF86A30u;
    static constexpr ::std::uintptr_t kRva_m_TickShowing = 0xEF86E20u;
    static constexpr ::std::uintptr_t kRva_m_TickHide = 0xEF86EA0u;
    static constexpr ::std::uintptr_t kRva_m_TrySendMessage = 0xEF86B60u;
    static constexpr ::std::uintptr_t kRva_m_ShowMessage = 0xEF86FC0u;
    static constexpr ::std::uintptr_t kRva_m_HideMessage = 0xEF86F10u;
    static constexpr ::std::uintptr_t kRva_m_OnPlanetFesAssistantMessage = 0xEF87100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesAssistantController_TypeDefinitionIndex = 69599u;
#pragma pack(push, 1)
class PlanetFesAssistantController : public ::UnityEngine::MonoBehaviour {
public:
    using State = ::RPG::Client::PlanetFesAssistantController__State;
    using u_u_c = ::RPG::Client::PlanetFesAssistantController__u_u_c;
    ::System::Single Duration; // 0x18
    ::System::Single Interval; // 0x1C
    ::RPG::Client::PlanetFesAssistantController__State m_State; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::LocalizedText* m_Text; // 0x28
    ::RPG::Client::TextID m_CurrTextID; // 0x30
    ::UnityEngine::Animation* m_Animation; // 0x40
    ::RPG::Client::UIController* m_Controller; // 0x48
    ::System::Boolean m_Initilized; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Single m_GlobalCoolDownSendTime; // 0x54
    ::Il2CppList<::FMIHMGNLBPN*>* m_Messages; // 0x58
    ::System::Single m_Elapsed; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF87200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEF86260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEF86740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGlobalCoolDownSendTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetGlobalCoolDownSendTime { static constexpr ::std::uintptr_t rva = 0xEF867C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGlobalCoolDownSendTime"; using Fn = Fn_GetGlobalCoolDownSendTime; };
    ::System::Single GetGlobalCoolDownSendTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_GETGLOBALCOOLDOWNSENDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_GETGLOBALCOOLDOWNSENDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitMessages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitMessages { static constexpr ::std::uintptr_t rva = 0xEF86370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMessages"; using Fn = Fn_m_InitMessages; };
    ::System::Void m_InitMessages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_INITMESSAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_INITMESSAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEF86810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEF86880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickAllMessages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickAllMessages { static constexpr ::std::uintptr_t rva = 0xEF86A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickAllMessages"; using Fn = Fn_m_TickAllMessages; };
    ::System::Void m_TickAllMessages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_TICKALLMESSAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_TICKALLMESSAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickShowing = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickShowing { static constexpr ::std::uintptr_t rva = 0xEF86E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickShowing"; using Fn = Fn_m_TickShowing; };
    ::System::Void m_TickShowing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_TICKSHOWING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_TICKSHOWING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickHide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickHide { static constexpr ::std::uintptr_t rva = 0xEF86EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickHide"; using Fn = Fn_m_TickHide; };
    ::System::Void m_TickHide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_TICKHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_TICKHIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TrySendMessage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TrySendMessage { static constexpr ::std::uintptr_t rva = 0xEF86B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TrySendMessage"; using Fn = Fn_m_TrySendMessage; };
    ::System::Void m_TrySendMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_TRYSENDMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_TRYSENDMESSAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowMessage = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_m_ShowMessage { static constexpr ::std::uintptr_t rva = 0xEF86FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowMessage"; using Fn = Fn_m_ShowMessage; };
    ::System::Void m_ShowMessage(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_SHOWMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_SHOWMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HideMessage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HideMessage { static constexpr ::std::uintptr_t rva = 0xEF86F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HideMessage"; using Fn = Fn_m_HideMessage; };
    ::System::Void m_HideMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_HIDEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_HIDEMESSAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPlanetFesAssistantMessage = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlanetFesAssistantMessage { static constexpr ::std::uintptr_t rva = 0xEF87100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlanetFesAssistantMessage"; using Fn = Fn_m_OnPlanetFesAssistantMessage; };
    ::System::Void m_OnPlanetFesAssistantMessage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_ONPLANETFESASSISTANTMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESASSISTANTCONTROLLER_ONPLANETFESASSISTANTMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesAssistantController) == 0x68, "PlanetFesAssistantController size mismatch");
static_assert(offsetof(PlanetFesAssistantController, Duration) == 0x18, "PlanetFesAssistantController.Duration offset mismatch");
static_assert(offsetof(PlanetFesAssistantController, Interval) == 0x1C, "PlanetFesAssistantController.Interval offset mismatch");
static_assert(offsetof(PlanetFesAssistantController, m_State) == 0x20, "PlanetFesAssistantController.m_State offset mismatch");
static_assert(offsetof(PlanetFesAssistantController, m_Text) == 0x28, "PlanetFesAssistantController.m_Text offset mismatch");
static_assert(offsetof(PlanetFesAssistantController, m_CurrTextID) == 0x30, "PlanetFesAssistantController.m_CurrTextID offset mismatch");
static_assert(offsetof(PlanetFesAssistantController, m_Animation) == 0x40, "PlanetFesAssistantController.m_Animation offset mismatch");
static_assert(offsetof(PlanetFesAssistantController, m_Controller) == 0x48, "PlanetFesAssistantController.m_Controller offset mismatch");
static_assert(offsetof(PlanetFesAssistantController, m_Initilized) == 0x50, "PlanetFesAssistantController.m_Initilized offset mismatch");
static_assert(offsetof(PlanetFesAssistantController, m_GlobalCoolDownSendTime) == 0x54, "PlanetFesAssistantController.m_GlobalCoolDownSendTime offset mismatch");
static_assert(offsetof(PlanetFesAssistantController, m_Messages) == 0x58, "PlanetFesAssistantController.m_Messages offset mismatch");
static_assert(offsetof(PlanetFesAssistantController, m_Elapsed) == 0x60, "PlanetFesAssistantController.m_Elapsed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
