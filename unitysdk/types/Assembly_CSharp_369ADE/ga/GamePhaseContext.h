#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kg/KGLLENLBNFD.h"

#define RPG_CLIENT_GAMEPHASECONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xE3B94C0)
#define RPG_CLIENT_GAMEPHASECONTEXT_CCTOR_OFFSET UNITYSDK_OFFSET(0xE3B94D0)
#define RPG_CLIENT_GAMEPHASECONTEXT_ONINIT_OFFSET UNITYSDK_OFFSET(0xE3B8470)
#define RPG_CLIENT_GAMEPHASECONTEXT_SHOWLEVELTOAST_OFFSET UNITYSDK_OFFSET(0xE3B8A80)
#define RPG_CLIENT_GAMEPHASECONTEXT_ON_ADVENTURE_PHASE_ENTER_OFFSET UNITYSDK_OFFSET(0xE3B8C40)
#define RPG_CLIENT_GAMEPHASECONTEXT_ONTICK_OFFSET UNITYSDK_OFFSET(0xE3B8D30)
#define RPG_CLIENT_GAMEPHASECONTEXT_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xE3B8DC0)
#define RPG_CLIENT_GAMEPHASECONTEXT_ONENTERMAP_OFFSET UNITYSDK_OFFSET(0xE3B8EE0)
#define RPG_CLIENT_GAMEPHASECONTEXT_ONFIRSTENTERMAPFINISH_OFFSET UNITYSDK_OFFSET(0xE3B8F50)
#define RPG_CLIENT_GAMEPHASECONTEXT_ONSETSESSIONHANDLER_OFFSET UNITYSDK_OFFSET(0xE3B91F0)
#define RPG_CLIENT_GAMEPHASECONTEXT_ENTERLIANJIWANFA_OFFSET UNITYSDK_OFFSET(0xE3B8FF0)
#define RPG_CLIENT_GAMEPHASECONTEXT_ONPSNLOGOUTHANDLER_OFFSET UNITYSDK_OFFSET(0xE3B9290)
#define RPG_CLIENT_GAMEPHASECONTEXT_GET_TIMESINCELEVELLOADED_OFFSET UNITYSDK_OFFSET(0xE3B9470)

namespace RPG::Client {
namespace offsets {
struct GamePhaseContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63650u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_loadMapTs = 0x48u;
    static constexpr ::std::uint32_t kStatic_UpdateSDKReportWorldClientProfileMarker = 0x6D370u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3B94C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE3B94D0u;
    static constexpr ::std::uintptr_t kRva_OnInit = 0xE3B8470u;
    static constexpr int kSlot_OnInit = 5;
    static constexpr ::std::uintptr_t kRva_ShowLevelToast = 0xE3B8A80u;
    static constexpr ::std::uintptr_t kRva__on_adventure_phase_enter = 0xE3B8C40u;
    static constexpr ::std::uintptr_t kRva_OnTick = 0xE3B8D30u;
    static constexpr int kSlot_OnTick = 6;
    static constexpr ::std::uintptr_t kRva_OnDispose = 0xE3B8DC0u;
    static constexpr int kSlot_OnDispose = 7;
    static constexpr ::std::uintptr_t kRva_OnEnterMap = 0xE3B8EE0u;
    static constexpr int kSlot_OnEnterMap = 8;
    static constexpr ::std::uintptr_t kRva_OnFirstEnterMapFinish = 0xE3B8F50u;
    static constexpr int kSlot_OnFirstEnterMapFinish = 10;
    static constexpr ::std::uintptr_t kRva_m_OnSetSessionHandler = 0xE3B91F0u;
    static constexpr ::std::uintptr_t kRva_enterLianjiWanfa = 0xE3B8FF0u;
    static constexpr ::std::uintptr_t kRva_m_OnPSNLogOutHandler = 0xE3B9290u;
    static constexpr ::std::uintptr_t kRva_get_TimeSinceLevelLoaded = 0xE3B9470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GamePhaseContext_TypeDefinitionIndex = 63650u;
#pragma pack(push, 1)
class GamePhaseContext : public ::KGLLENLBNFD {
public:
    using u_u_c = ::RPG::Client::GamePhaseContext__u_u_c;
    ::System::Single loadMapTs; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateSDKReportWorldClientProfileMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(GamePhaseContext_TypeDefinitionIndex, 0x6D370u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3B94C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASECONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASECONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE3B94D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASECONTEXT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASECONTEXT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInit { static constexpr ::std::uintptr_t rva = 0xE3B8470u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnInit"; using Fn = Fn_OnInit; };
    ::System::Void OnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASECONTEXT_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASECONTEXT_ONINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ShowLevelToast = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowLevelToast { static constexpr ::std::uintptr_t rva = 0xE3B8A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowLevelToast"; using Fn = Fn_ShowLevelToast; };
    ::System::Void ShowLevelToast(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASECONTEXT_SHOWLEVELTOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASECONTEXT_SHOWLEVELTOAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__on_adventure_phase_enter = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__on_adventure_phase_enter { static constexpr ::std::uintptr_t rva = 0xE3B8C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_on_adventure_phase_enter"; using Fn = Fn__on_adventure_phase_enter; };
    ::System::Void _on_adventure_phase_enter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASECONTEXT_ON_ADVENTURE_PHASE_ENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASECONTEXT_ON_ADVENTURE_PHASE_ENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnTick { static constexpr ::std::uintptr_t rva = 0xE3B8D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTick"; using Fn = Fn_OnTick; };
    ::System::Void OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASECONTEXT_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASECONTEXT_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDispose { static constexpr ::std::uintptr_t rva = 0xE3B8DC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDispose"; using Fn = Fn_OnDispose; };
    ::System::Void OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASECONTEXT_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASECONTEXT_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnEnterMap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnterMap { static constexpr ::std::uintptr_t rva = 0xE3B8EE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnEnterMap"; using Fn = Fn_OnEnterMap; };
    ::System::Void OnEnterMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASECONTEXT_ONENTERMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASECONTEXT_ONENTERMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnterMap() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnFirstEnterMapFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnFirstEnterMapFinish { static constexpr ::std::uintptr_t rva = 0xE3B8F50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnFirstEnterMapFinish"; using Fn = Fn_OnFirstEnterMapFinish; };
    ::System::Void OnFirstEnterMapFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASECONTEXT_ONFIRSTENTERMAPFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASECONTEXT_ONFIRSTENTERMAPFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFirstEnterMapFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnSetSessionHandler = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSetSessionHandler { static constexpr ::std::uintptr_t rva = 0xE3B91F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetSessionHandler"; using Fn = Fn_m_OnSetSessionHandler; };
    ::System::Void m_OnSetSessionHandler(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASECONTEXT_ONSETSESSIONHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASECONTEXT_ONSETSESSIONHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_enterLianjiWanfa = ::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_enterLianjiWanfa { static constexpr ::std::uintptr_t rva = 0xE3B8FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "enterLianjiWanfa"; using Fn = Fn_enterLianjiWanfa; };
    ::System::Void enterLianjiWanfa(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASECONTEXT_ENTERLIANJIWANFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASECONTEXT_ENTERLIANJIWANFA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnPSNLogOutHandler = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPSNLogOutHandler { static constexpr ::std::uintptr_t rva = 0xE3B9290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPSNLogOutHandler"; using Fn = Fn_m_OnPSNLogOutHandler; };
    ::System::Void m_OnPSNLogOutHandler(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASECONTEXT_ONPSNLOGOUTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASECONTEXT_ONPSNLOGOUTHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TimeSinceLevelLoaded = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeSinceLevelLoaded { static constexpr ::std::uintptr_t rva = 0xE3B9470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeSinceLevelLoaded"; using Fn = Fn_get_TimeSinceLevelLoaded; };
    ::System::Single get_TimeSinceLevelLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASECONTEXT_GET_TIMESINCELEVELLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASECONTEXT_GET_TIMESINCELEVELLOADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GamePhaseContext) == 0x50, "GamePhaseContext size mismatch");
static_assert(offsetof(GamePhaseContext, loadMapTs) == 0x48, "GamePhaseContext.loadMapTs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
