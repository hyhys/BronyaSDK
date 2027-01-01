#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ONBACKPRESSEDDISPATCHER_CTOR_OFFSET UNITYSDK_OFFSET(0xEE31D60)
#define RPG_CLIENT_ONBACKPRESSEDDISPATCHER_REGISTERCALLBACK_OFFSET UNITYSDK_OFFSET(0xEE316D0)
#define RPG_CLIENT_ONBACKPRESSEDDISPATCHER_UNREGISTERCALLBACK_OFFSET UNITYSDK_OFFSET(0xEE31990)
#define RPG_CLIENT_ONBACKPRESSEDDISPATCHER_DISPATCHONBACKPRESSED_OFFSET UNITYSDK_OFFSET(0xEE31B80)
#define RPG_CLIENT_ONBACKPRESSEDDISPATCHER_CLEAR_OFFSET UNITYSDK_OFFSET(0xEE31CF0)
#define RPG_CLIENT_ONBACKPRESSEDDISPATCHER_ADDENTRY_OFFSET UNITYSDK_OFFSET(0xEE318A0)

namespace RPG::Client {
namespace offsets {
struct OnBackPressedDispatcher_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74534u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CallbackEntries = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE31D60u;
    static constexpr ::std::uintptr_t kRva_RegisterCallback = 0xEE316D0u;
    static constexpr ::std::uintptr_t kRva_UnregisterCallback = 0xEE31990u;
    static constexpr ::std::uintptr_t kRva_DispatchOnBackPressed = 0xEE31B80u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xEE31CF0u;
    static constexpr ::std::uintptr_t kRva_m_AddEntry = 0xEE318A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OnBackPressedDispatcher_TypeDefinitionIndex = 74534u;
#pragma pack(push, 1)
class OnBackPressedDispatcher : public ::Il2CppObject {
public:
    using CallbackEntry = ::RPG::Client::OnBackPressedDispatcher__CallbackEntry;
    ::Il2CppList<::RPG::Client::OnBackPressedDispatcher__CallbackEntry*>* m_CallbackEntries; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE31D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONBACKPRESSEDDISPATCHER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONBACKPRESSEDDISPATCHER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterCallback = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::OnBackPressedCallback*, const ::MethodInfo*);
    struct Hook_RegisterCallback { static constexpr ::std::uintptr_t rva = 0xEE316D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCallback"; using Fn = Fn_RegisterCallback; };
    ::System::Void RegisterCallback(::System::Int32 a1, ::RPG::Client::OnBackPressedCallback* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONBACKPRESSEDDISPATCHER_REGISTERCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::OnBackPressedCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONBACKPRESSEDDISPATCHER_REGISTERCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnregisterCallback = ::System::Void (*)(void*, ::RPG::Client::OnBackPressedCallback*, const ::MethodInfo*);
    struct Hook_UnregisterCallback { static constexpr ::std::uintptr_t rva = 0xEE31990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterCallback"; using Fn = Fn_UnregisterCallback; };
    ::System::Void UnregisterCallback(::RPG::Client::OnBackPressedCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONBACKPRESSEDDISPATCHER_UNREGISTERCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OnBackPressedCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONBACKPRESSEDDISPATCHER_UNREGISTERCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DispatchOnBackPressed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DispatchOnBackPressed { static constexpr ::std::uintptr_t rva = 0xEE31B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DispatchOnBackPressed"; using Fn = Fn_DispatchOnBackPressed; };
    ::System::Void DispatchOnBackPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONBACKPRESSEDDISPATCHER_DISPATCHONBACKPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONBACKPRESSEDDISPATCHER_DISPATCHONBACKPRESSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xEE31CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONBACKPRESSEDDISPATCHER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONBACKPRESSEDDISPATCHER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddEntry = ::System::Void (*)(void*, ::RPG::Client::OnBackPressedDispatcher__CallbackEntry*, const ::MethodInfo*);
    struct Hook_m_AddEntry { static constexpr ::std::uintptr_t rva = 0xEE318A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddEntry"; using Fn = Fn_m_AddEntry; };
    ::System::Void m_AddEntry(::RPG::Client::OnBackPressedDispatcher__CallbackEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONBACKPRESSEDDISPATCHER_ADDENTRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OnBackPressedDispatcher__CallbackEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONBACKPRESSEDDISPATCHER_ADDENTRY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OnBackPressedDispatcher) == 0x18, "OnBackPressedDispatcher size mismatch");
static_assert(offsetof(OnBackPressedDispatcher, m_CallbackEntries) == 0x10, "OnBackPressedDispatcher.m_CallbackEntries offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
