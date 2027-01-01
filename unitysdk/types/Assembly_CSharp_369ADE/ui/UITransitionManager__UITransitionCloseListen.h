#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hf/HFACHPPOANI.h"

#define RPG_CLIENT_UITRANSITIONMANAGER_UITRANSITIONCLOSELISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0xF8B3B60)
#define RPG_CLIENT_UITRANSITIONMANAGER_UITRANSITIONCLOSELISTENER_ONENTERBEGIN_OFFSET UNITYSDK_OFFSET(0xF8B5210)
#define RPG_CLIENT_UITRANSITIONMANAGER_UITRANSITIONCLOSELISTENER_ONENTEREND_OFFSET UNITYSDK_OFFSET(0xF8B52A0)
#define RPG_CLIENT_UITRANSITIONMANAGER_UITRANSITIONCLOSELISTENER_ONEXITBEGIN_OFFSET UNITYSDK_OFFSET(0xF8B5300)
#define RPG_CLIENT_UITRANSITIONMANAGER_UITRANSITIONCLOSELISTENER_ONEXITEND_OFFSET UNITYSDK_OFFSET(0xF8B5360)
#define RPG_CLIENT_UITRANSITIONMANAGER_UITRANSITIONCLOSELISTENER_ONTRANSITIONEND_OFFSET UNITYSDK_OFFSET(0xF8B5410)

namespace RPG::Client {
namespace offsets {
struct UITransitionManager__UITransitionCloseListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76477u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Context = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8B3B60u;
    static constexpr ::std::uintptr_t kRva_OnEnterBegin = 0xF8B5210u;
    static constexpr int kSlot_OnEnterBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnEnterEnd = 0xF8B52A0u;
    static constexpr int kSlot_OnEnterEnd = 7;
    static constexpr ::std::uintptr_t kRva_OnExitBegin = 0xF8B5300u;
    static constexpr int kSlot_OnExitBegin = 4;
    static constexpr ::std::uintptr_t kRva_OnExitEnd = 0xF8B5360u;
    static constexpr int kSlot_OnExitEnd = 5;
    static constexpr ::std::uintptr_t kRva_OnTransitionEnd = 0xF8B5410u;
    static constexpr int kSlot_OnTransitionEnd = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UITransitionManager__UITransitionCloseListener_TypeDefinitionIndex = 76477u;
#pragma pack(push, 1)
class UITransitionManager__UITransitionCloseListener : public ::HFACHPPOANI {
public:
    ::AKBKPOFPBAL* m_Context; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AKBKPOFPBAL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8B3B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AKBKPOFPBAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_UITRANSITIONCLOSELISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AKBKPOFPBAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_UITRANSITIONCLOSELISTENER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnterBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnterBegin { static constexpr ::std::uintptr_t rva = 0xF8B5210u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnEnterBegin"; using Fn = Fn_OnEnterBegin; };
    ::System::Void OnEnterBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_UITRANSITIONCLOSELISTENER_ONENTERBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_UITRANSITIONCLOSELISTENER_ONENTERBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnterBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnEnterEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnterEnd { static constexpr ::std::uintptr_t rva = 0xF8B52A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnEnterEnd"; using Fn = Fn_OnEnterEnd; };
    ::System::Void OnEnterEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_UITRANSITIONCLOSELISTENER_ONENTEREND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_UITRANSITIONCLOSELISTENER_ONENTEREND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnterEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnExitBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExitBegin { static constexpr ::std::uintptr_t rva = 0xF8B5300u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnExitBegin"; using Fn = Fn_OnExitBegin; };
    ::System::Void OnExitBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_UITRANSITIONCLOSELISTENER_ONEXITBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_UITRANSITIONCLOSELISTENER_ONEXITBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExitBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnExitEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExitEnd { static constexpr ::std::uintptr_t rva = 0xF8B5360u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnExitEnd"; using Fn = Fn_OnExitEnd; };
    ::System::Void OnExitEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_UITRANSITIONCLOSELISTENER_ONEXITEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_UITRANSITIONCLOSELISTENER_ONEXITEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExitEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTransitionEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransitionEnd { static constexpr ::std::uintptr_t rva = 0xF8B5410u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnTransitionEnd"; using Fn = Fn_OnTransitionEnd; };
    ::System::Void OnTransitionEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_UITRANSITIONCLOSELISTENER_ONTRANSITIONEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_UITRANSITIONCLOSELISTENER_ONTRANSITIONEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTransitionEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UITransitionManager__UITransitionCloseListener) == 0x18, "UITransitionManager__UITransitionCloseListener size mismatch");
static_assert(offsetof(UITransitionManager__UITransitionCloseListener, m_Context) == 0x10, "UITransitionManager__UITransitionCloseListener.m_Context offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
