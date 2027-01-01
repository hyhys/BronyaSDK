#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hf/HFACHPPOANI.h"

#define RPG_CLIENT_UITRANSITIONMANAGER_UITRANSITIONOPENLISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0xF8B37F0)
#define RPG_CLIENT_UITRANSITIONMANAGER_UITRANSITIONOPENLISTENER_ONENTERBEGIN_OFFSET UNITYSDK_OFFSET(0xF8B5480)
#define RPG_CLIENT_UITRANSITIONMANAGER_UITRANSITIONOPENLISTENER_ONENTEREND_OFFSET UNITYSDK_OFFSET(0xF8B5550)
#define RPG_CLIENT_UITRANSITIONMANAGER_UITRANSITIONOPENLISTENER_ONEXITEND_OFFSET UNITYSDK_OFFSET(0xF8B55B0)
#define RPG_CLIENT_UITRANSITIONMANAGER_UITRANSITIONOPENLISTENER_ONTRANSITIONEND_OFFSET UNITYSDK_OFFSET(0xF8B5650)

namespace RPG::Client {
namespace offsets {
struct UITransitionManager__UITransitionOpenListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76476u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Context = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8B37F0u;
    static constexpr ::std::uintptr_t kRva_OnEnterBegin = 0xF8B5480u;
    static constexpr int kSlot_OnEnterBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnEnterEnd = 0xF8B5550u;
    static constexpr int kSlot_OnEnterEnd = 7;
    static constexpr ::std::uintptr_t kRva_OnExitEnd = 0xF8B55B0u;
    static constexpr int kSlot_OnExitEnd = 5;
    static constexpr ::std::uintptr_t kRva_OnTransitionEnd = 0xF8B5650u;
    static constexpr int kSlot_OnTransitionEnd = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UITransitionManager__UITransitionOpenListener_TypeDefinitionIndex = 76476u;
#pragma pack(push, 1)
class UITransitionManager__UITransitionOpenListener : public ::HFACHPPOANI {
public:
    ::AKBKPOFPBAL* m_Context; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AKBKPOFPBAL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8B37F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AKBKPOFPBAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_UITRANSITIONOPENLISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AKBKPOFPBAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_UITRANSITIONOPENLISTENER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnterBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnterBegin { static constexpr ::std::uintptr_t rva = 0xF8B5480u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnEnterBegin"; using Fn = Fn_OnEnterBegin; };
    ::System::Void OnEnterBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_UITRANSITIONOPENLISTENER_ONENTERBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_UITRANSITIONOPENLISTENER_ONENTERBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnterBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnEnterEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnterEnd { static constexpr ::std::uintptr_t rva = 0xF8B5550u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnEnterEnd"; using Fn = Fn_OnEnterEnd; };
    ::System::Void OnEnterEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_UITRANSITIONOPENLISTENER_ONENTEREND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_UITRANSITIONOPENLISTENER_ONENTEREND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnterEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnExitEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExitEnd { static constexpr ::std::uintptr_t rva = 0xF8B55B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnExitEnd"; using Fn = Fn_OnExitEnd; };
    ::System::Void OnExitEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_UITRANSITIONOPENLISTENER_ONEXITEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_UITRANSITIONOPENLISTENER_ONEXITEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExitEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTransitionEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransitionEnd { static constexpr ::std::uintptr_t rva = 0xF8B5650u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnTransitionEnd"; using Fn = Fn_OnTransitionEnd; };
    ::System::Void OnTransitionEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_UITRANSITIONOPENLISTENER_ONTRANSITIONEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_UITRANSITIONOPENLISTENER_ONTRANSITIONEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTransitionEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UITransitionManager__UITransitionOpenListener) == 0x18, "UITransitionManager__UITransitionOpenListener size mismatch");
static_assert(offsetof(UITransitionManager__UITransitionOpenListener, m_Context) == 0x10, "UITransitionManager__UITransitionOpenListener.m_Context offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
