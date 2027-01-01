#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"

#define RPG_CLIENT_VIETNAM18DIALOGCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xF900510)
#define RPG_CLIENT_VIETNAM18DIALOGCONTEXT_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0xF9005B0)
#define RPG_CLIENT_VIETNAM18DIALOGCONTEXT_SHOW18_OFFSET UNITYSDK_OFFSET(0xF9008C0)
#define RPG_CLIENT_VIETNAM18DIALOGCONTEXT_SETHIDE_OFFSET UNITYSDK_OFFSET(0xF900A40)
#define RPG_CLIENT_VIETNAM18DIALOGCONTEXT_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xF900B10)
#define RPG_CLIENT_VIETNAM18DIALOGCONTEXT_ONTICK_OFFSET UNITYSDK_OFFSET(0xF900B80)
#define RPG_CLIENT_VIETNAM18DIALOGCONTEXT_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xF900BF0)
#define RPG_CLIENT_VIETNAM18DIALOGCONTEXT_ONENTERGAME_OFFSET UNITYSDK_OFFSET(0xF900D40)
#define RPG_CLIENT_VIETNAM18DIALOGCONTEXT_ONSHOW18INSTARTUPPHASE_OFFSET UNITYSDK_OFFSET(0xF900E60)
#define RPG_CLIENT_VIETNAM18DIALOGCONTEXT_ONCLICKHINT_OFFSET UNITYSDK_OFFSET(0xF900F80)
#define RPG_CLIENT_VIETNAM18DIALOGCONTEXT_ONTIMEUP_OFFSET UNITYSDK_OFFSET(0xF901130)
#define RPG_CLIENT_VIETNAM18DIALOGCONTEXT_GET_VIEW_OFFSET UNITYSDK_OFFSET(0xF900830)

namespace RPG::Client {
namespace offsets {
struct VietNam18DialogContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75779u;
    static constexpr ::std::size_t kSize = 0x1A0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Timer = 0x198u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF900510u;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0xF9005B0u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_Show18 = 0xF9008C0u;
    static constexpr ::std::uintptr_t kRva_SetHide = 0xF900A40u;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xF900B10u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xF900B80u;
    static constexpr int kSlot_m_OnTick = 23;
    static constexpr ::std::uintptr_t kRva_m_AddHandlers = 0xF900BF0u;
    static constexpr int kSlot_m_AddHandlers = 27;
    static constexpr ::std::uintptr_t kRva_m_OnEnterGame = 0xF900D40u;
    static constexpr ::std::uintptr_t kRva_m_OnShow18InStartupPhase = 0xF900E60u;
    static constexpr ::std::uintptr_t kRva_m_OnClickHint = 0xF900F80u;
    static constexpr ::std::uintptr_t kRva_m_OnTimeUp = 0xF901130u;
    static constexpr ::std::uintptr_t kRva_get_u_View = 0xF900830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VietNam18DialogContext_TypeDefinitionIndex = 75779u;
#pragma pack(push, 1)
class VietNam18DialogContext : public ::RPG::Client::UIController {
public:
    ::KNKPLOGICFO* m_Timer; // 0x198
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF900510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIETNAM18DIALOGCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIETNAM18DIALOGCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0xF9005B0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIETNAM18DIALOGCONTEXT_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIETNAM18DIALOGCONTEXT_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_Show18 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Show18 { static constexpr ::std::uintptr_t rva = 0xF9008C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show18"; using Fn = Fn_Show18; };
    ::System::Void Show18(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIETNAM18DIALOGCONTEXT_SHOW18_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIETNAM18DIALOGCONTEXT_SHOW18_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetHide = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetHide { static constexpr ::std::uintptr_t rva = 0xF900A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHide"; using Fn = Fn_SetHide; };
    ::System::Void SetHide(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIETNAM18DIALOGCONTEXT_SETHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIETNAM18DIALOGCONTEXT_SETHIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xF900B10u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIETNAM18DIALOGCONTEXT_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIETNAM18DIALOGCONTEXT_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xF900B80u; static constexpr int slot = 23; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIETNAM18DIALOGCONTEXT_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIETNAM18DIALOGCONTEXT_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_m_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddHandlers { static constexpr ::std::uintptr_t rva = 0xF900BF0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "_AddHandlers"; using Fn = Fn_m_AddHandlers; };
    ::System::Void m_AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIETNAM18DIALOGCONTEXT_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIETNAM18DIALOGCONTEXT_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_m_OnEnterGame = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnEnterGame { static constexpr ::std::uintptr_t rva = 0xF900D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEnterGame"; using Fn = Fn_m_OnEnterGame; };
    ::System::Void m_OnEnterGame(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIETNAM18DIALOGCONTEXT_ONENTERGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIETNAM18DIALOGCONTEXT_ONENTERGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnShow18InStartupPhase = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnShow18InStartupPhase { static constexpr ::std::uintptr_t rva = 0xF900E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShow18InStartupPhase"; using Fn = Fn_m_OnShow18InStartupPhase; };
    ::System::Void m_OnShow18InStartupPhase(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIETNAM18DIALOGCONTEXT_ONSHOW18INSTARTUPPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIETNAM18DIALOGCONTEXT_ONSHOW18INSTARTUPPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnClickHint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnClickHint { static constexpr ::std::uintptr_t rva = 0xF900F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClickHint"; using Fn = Fn_m_OnClickHint; };
    ::System::Void m_OnClickHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIETNAM18DIALOGCONTEXT_ONCLICKHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIETNAM18DIALOGCONTEXT_ONCLICKHINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTimeUp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTimeUp { static constexpr ::std::uintptr_t rva = 0xF901130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTimeUp"; using Fn = Fn_m_OnTimeUp; };
    ::System::Void m_OnTimeUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIETNAM18DIALOGCONTEXT_ONTIMEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIETNAM18DIALOGCONTEXT_ONTIMEUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_View = ::FFALKMLBFDC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_View { static constexpr ::std::uintptr_t rva = 0xF900830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__View"; using Fn = Fn_get_u_View; };
    ::FFALKMLBFDC* get_u_View(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIETNAM18DIALOGCONTEXT_GET_VIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FFALKMLBFDC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIETNAM18DIALOGCONTEXT_GET_VIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VietNam18DialogContext) == 0x1A0, "VietNam18DialogContext size mismatch");
static_assert(offsetof(VietNam18DialogContext, m_Timer) == 0x198, "VietNam18DialogContext.m_Timer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
