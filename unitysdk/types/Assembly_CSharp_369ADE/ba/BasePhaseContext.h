#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BASEPHASECONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xD9F1250)
#define RPG_CLIENT_BASEPHASECONTEXT_INIT_OFFSET UNITYSDK_OFFSET(0xD9F1440)
#define RPG_CLIENT_BASEPHASECONTEXT_ONINIT_OFFSET UNITYSDK_OFFSET(0xD9F16F0)
#define RPG_CLIENT_BASEPHASECONTEXT_FOREACHCOMPONENT_OFFSET UNITYSDK_OFFSET(0xD9F15E0)
#define RPG_CLIENT_BASEPHASECONTEXT_ADDCOMPONENT_OFFSET UNITYSDK_OFFSET(0xD9F1730)
#define RPG_CLIENT_BASEPHASECONTEXT_ADDNOTIFYHANDLER_OFFSET UNITYSDK_OFFSET(0xD9F1910)
#define RPG_CLIENT_BASEPHASECONTEXT_CLEARNOTIFYHANDLER_OFFSET UNITYSDK_OFFSET(0xD9F1A10)
#define RPG_CLIENT_BASEPHASECONTEXT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD9F1C80)
#define RPG_CLIENT_BASEPHASECONTEXT_TICK_OFFSET UNITYSDK_OFFSET(0xD9F1EB0)
#define RPG_CLIENT_BASEPHASECONTEXT_ONTICK_OFFSET UNITYSDK_OFFSET(0xD9F2050)
#define RPG_CLIENT_BASEPHASECONTEXT_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xD9F20B0)

namespace RPG::Client {
namespace offsets {
struct BasePhaseContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63659u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_components = 0x10u;
    static constexpr ::std::size_t kField_componentDict = 0x18u;
    static constexpr ::std::size_t kField_packetHandlers = 0x20u;
    static constexpr ::std::size_t kField_normalHandlers = 0x28u;
    static constexpr ::std::size_t kField_Manager = 0x30u;
    static constexpr ::std::size_t kField_isInit = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9F1250u;
    static constexpr ::std::uintptr_t kRva_init = 0xD9F1440u;
    static constexpr int kSlot_init = 4;
    static constexpr ::std::uintptr_t kRva_OnInit = 0xD9F16F0u;
    static constexpr int kSlot_OnInit = 5;
    static constexpr ::std::uintptr_t kRva_ForeachComponent = 0xD9F15E0u;
    static constexpr ::std::uintptr_t kRva_AddComponent = 0xD9F1730u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandler = 0xD9F1910u;
    static constexpr ::std::uintptr_t kRva_ClearNotifyHandler = 0xD9F1A10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD9F1C80u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD9F1EB0u;
    static constexpr ::std::uintptr_t kRva_OnTick = 0xD9F2050u;
    static constexpr int kSlot_OnTick = 6;
    static constexpr ::std::uintptr_t kRva_OnDispose = 0xD9F20B0u;
    static constexpr int kSlot_OnDispose = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BasePhaseContext_TypeDefinitionIndex = 63659u;
#pragma pack(push, 1)
class BasePhaseContext : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::BasePhaseContext__u_u_c;
    ::Il2CppList<::KDLEIHJGDAP*>* components; // 0x10
    ::Il2CppDictionary<::System::String*, ::KDLEIHJGDAP*>* componentDict; // 0x18
    ::Il2CppObject* packetHandlers; // 0x20
    ::Il2CppObject* normalHandlers; // 0x28
    ::RPG::Client::GamePhaseManager* Manager; // 0x30
    ::System::Boolean isInit; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9F1250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPHASECONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPHASECONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_init = ::System::Void (*)(void*, ::RPG::Client::GamePhaseManager*, const ::MethodInfo*);
    struct Hook_init { static constexpr ::std::uintptr_t rva = 0xD9F1440u; static constexpr int slot = 4; static constexpr ::std::string_view name = "init"; using Fn = Fn_init; };
    ::System::Void init(::RPG::Client::GamePhaseManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPHASECONTEXT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GamePhaseManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPHASECONTEXT_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_init(::RPG::Client::GamePhaseManager* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInit { static constexpr ::std::uintptr_t rva = 0xD9F16F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnInit"; using Fn = Fn_OnInit; };
    ::System::Void OnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPHASECONTEXT_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPHASECONTEXT_ONINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ForeachComponent = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ForeachComponent { static constexpr ::std::uintptr_t rva = 0xD9F15E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForeachComponent"; using Fn = Fn_ForeachComponent; };
    ::System::Void ForeachComponent(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPHASECONTEXT_FOREACHCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPHASECONTEXT_FOREACHCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddComponent = ::System::Void (*)(void*, ::KDLEIHJGDAP*, const ::MethodInfo*);
    struct Hook_AddComponent { static constexpr ::std::uintptr_t rva = 0xD9F1730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddComponent"; using Fn = Fn_AddComponent; };
    ::System::Void AddComponent(::KDLEIHJGDAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPHASECONTEXT_ADDCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KDLEIHJGDAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPHASECONTEXT_ADDCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddNotifyHandler = ::System::Void (*)(void*, ::RPG::Client::NotifyType, ::RPG::Client::NotifyHandler*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandler { static constexpr ::std::uintptr_t rva = 0xD9F1910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddNotifyHandler"; using Fn = Fn_m_AddNotifyHandler; };
    ::System::Void m_AddNotifyHandler(::RPG::Client::NotifyType a1, ::RPG::Client::NotifyHandler* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPHASECONTEXT_ADDNOTIFYHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NotifyType, ::RPG::Client::NotifyHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPHASECONTEXT_ADDNOTIFYHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearNotifyHandler = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearNotifyHandler { static constexpr ::std::uintptr_t rva = 0xD9F1A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearNotifyHandler"; using Fn = Fn_ClearNotifyHandler; };
    ::System::Void ClearNotifyHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPHASECONTEXT_CLEARNOTIFYHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPHASECONTEXT_CLEARNOTIFYHANDLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD9F1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPHASECONTEXT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPHASECONTEXT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD9F1EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPHASECONTEXT_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPHASECONTEXT_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnTick { static constexpr ::std::uintptr_t rva = 0xD9F2050u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTick"; using Fn = Fn_OnTick; };
    ::System::Void OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPHASECONTEXT_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPHASECONTEXT_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDispose { static constexpr ::std::uintptr_t rva = 0xD9F20B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDispose"; using Fn = Fn_OnDispose; };
    ::System::Void OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPHASECONTEXT_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPHASECONTEXT_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BasePhaseContext) == 0x40, "BasePhaseContext size mismatch");
static_assert(offsetof(BasePhaseContext, components) == 0x10, "BasePhaseContext.components offset mismatch");
static_assert(offsetof(BasePhaseContext, componentDict) == 0x18, "BasePhaseContext.componentDict offset mismatch");
static_assert(offsetof(BasePhaseContext, packetHandlers) == 0x20, "BasePhaseContext.packetHandlers offset mismatch");
static_assert(offsetof(BasePhaseContext, normalHandlers) == 0x28, "BasePhaseContext.normalHandlers offset mismatch");
static_assert(offsetof(BasePhaseContext, Manager) == 0x30, "BasePhaseContext.Manager offset mismatch");
static_assert(offsetof(BasePhaseContext, isInit) == 0x38, "BasePhaseContext.isInit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
