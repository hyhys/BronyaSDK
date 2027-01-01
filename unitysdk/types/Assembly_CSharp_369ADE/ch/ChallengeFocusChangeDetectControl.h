#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_CHALLENGE_CHALLENGEFOCUSCHANGEDETECTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBDB140)
#define RPG_CLIENT_CHALLENGE_CHALLENGEFOCUSCHANGEDETECTCONTROL_GET_ONFOCUSED_OFFSET UNITYSDK_OFFSET(0xDBDAE80)
#define RPG_CLIENT_CHALLENGE_CHALLENGEFOCUSCHANGEDETECTCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDBDAE90)
#define RPG_CLIENT_CHALLENGE_CHALLENGEFOCUSCHANGEDETECTCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDBDAFA0)
#define RPG_CLIENT_CHALLENGE_CHALLENGEFOCUSCHANGEDETECTCONTROL_ONUIFOCUSCONTROLLERCHANGED_OFFSET UNITYSDK_OFFSET(0xDBDB020)

namespace RPG::Client::Challenge {
namespace offsets {
struct ChallengeFocusChangeDetectControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86856u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnFocused_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBDB140u;
    static constexpr ::std::uintptr_t kRva_get_OnFocused = 0xDBDAE80u;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDBDAE90u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xDBDAFA0u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_m_OnUIFocusControllerChanged = 0xDBDB020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeFocusChangeDetectControl_TypeDefinitionIndex = 86856u;
#pragma pack(push, 1)
class ChallengeFocusChangeDetectControl : public ::Sofa::BaseSofaControl {
public:
    ::UnityEngine::Events::UnityEvent* m_OnFocused_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBDB140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEFOCUSCHANGEDETECTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEFOCUSCHANGEDETECTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnFocused = ::UnityEngine::Events::UnityEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnFocused { static constexpr ::std::uintptr_t rva = 0xDBDAE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnFocused"; using Fn = Fn_get_OnFocused; };
    ::UnityEngine::Events::UnityEvent* get_OnFocused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEFOCUSCHANGEDETECTCONTROL_GET_ONFOCUSED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Events::UnityEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEFOCUSCHANGEDETECTCONTROL_GET_ONFOCUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDBDAE90u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEFOCUSCHANGEDETECTCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEFOCUSCHANGEDETECTCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDBDAFA0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEFOCUSCHANGEDETECTCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEFOCUSCHANGEDETECTCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnUIFocusControllerChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUIFocusControllerChanged { static constexpr ::std::uintptr_t rva = 0xDBDB020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIFocusControllerChanged"; using Fn = Fn_m_OnUIFocusControllerChanged; };
    ::System::Void m_OnUIFocusControllerChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEFOCUSCHANGEDETECTCONTROL_ONUIFOCUSCONTROLLERCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEFOCUSCHANGEDETECTCONTROL_ONUIFOCUSCONTROLLERCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeFocusChangeDetectControl) == 0x48, "ChallengeFocusChangeDetectControl size mismatch");
static_assert(offsetof(ChallengeFocusChangeDetectControl, m_OnFocused_k_u_BackingField) == 0x40, "ChallengeFocusChangeDetectControl.m_OnFocused_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge
