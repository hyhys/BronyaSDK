#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_KEYEVENTS_CTOR_OFFSET UNITYSDK_OFFSET(0x2180B4B0)
#define ZENFULCRUM_EMBEDDEDBROWSER_KEYEVENTS_CCTOR_OFFSET UNITYSDK_OFFSET(0x2180B520)
#define ZENFULCRUM_EMBEDDEDBROWSER_KEYEVENTS_GET_EVENTS_OFFSET UNITYSDK_OFFSET(0x2180AB90)
#define ZENFULCRUM_EMBEDDEDBROWSER_KEYEVENTS_INPUTUPDATE_OFFSET UNITYSDK_OFFSET(0x2180ABA0)
#define ZENFULCRUM_EMBEDDEDBROWSER_KEYEVENTS_FEED_OFFSET UNITYSDK_OFFSET(0x2180B020)
#define ZENFULCRUM_EMBEDDEDBROWSER_KEYEVENTS_PRESS_OFFSET UNITYSDK_OFFSET(0x2180B140)
#define ZENFULCRUM_EMBEDDEDBROWSER_KEYEVENTS_RELEASE_OFFSET UNITYSDK_OFFSET(0x2180B220)
#define ZENFULCRUM_EMBEDDEDBROWSER_KEYEVENTS_TYPE_OFFSET UNITYSDK_OFFSET(0x2180B300)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct KeyEvents_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41063u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_keyEvents = 0x10u;
    static constexpr ::std::size_t kField_keyEventsLast = 0x18u;
    static constexpr ::std::uint32_t kStatic_keysToCheck = 0x1A280u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2180B4B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2180B520u;
    static constexpr ::std::uintptr_t kRva_get_Events = 0x2180AB90u;
    static constexpr ::std::uintptr_t kRva_InputUpdate = 0x2180ABA0u;
    static constexpr ::std::uintptr_t kRva_Feed = 0x2180B020u;
    static constexpr ::std::uintptr_t kRva_Press = 0x2180B140u;
    static constexpr ::std::uintptr_t kRva_Release = 0x2180B220u;
    static constexpr ::std::uintptr_t kRva_Type = 0x2180B300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KeyEvents_TypeDefinitionIndex = 41063u;
#pragma pack(push, 1)
class KeyEvents : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Event*>* keyEvents; // 0x10
    ::Il2CppList<::UnityEngine::Event*>* keyEventsLast; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::KeyCode>** StaticGet_keysToCheck() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::KeyCode>**>(::Il2CppClass::GetStaticFieldFromIndex(KeyEvents_TypeDefinitionIndex, 0x1A280u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2180B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_KEYEVENTS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_KEYEVENTS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2180B520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_KEYEVENTS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_KEYEVENTS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Events = ::Il2CppList<::UnityEngine::Event*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Events { static constexpr ::std::uintptr_t rva = 0x2180AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Events"; using Fn = Fn_get_Events; };
    ::Il2CppList<::UnityEngine::Event*>* get_Events(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_KEYEVENTS_GET_EVENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Event*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_KEYEVENTS_GET_EVENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InputUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InputUpdate { static constexpr ::std::uintptr_t rva = 0x2180ABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InputUpdate"; using Fn = Fn_InputUpdate; };
    ::System::Void InputUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_KEYEVENTS_INPUTUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_KEYEVENTS_INPUTUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Feed = ::System::Void (*)(void*, ::UnityEngine::Event*, const ::MethodInfo*);
    struct Hook_Feed { static constexpr ::std::uintptr_t rva = 0x2180B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Feed"; using Fn = Fn_Feed; };
    ::System::Void Feed(::UnityEngine::Event* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_KEYEVENTS_FEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Event*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_KEYEVENTS_FEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Press = ::System::Void (*)(void*, ::UnityEngine::KeyCode, const ::MethodInfo*);
    struct Hook_Press { static constexpr ::std::uintptr_t rva = 0x2180B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Press"; using Fn = Fn_Press; };
    ::System::Void Press(::UnityEngine::KeyCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_KEYEVENTS_PRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::KeyCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_KEYEVENTS_PRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(void*, ::UnityEngine::KeyCode, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x2180B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(::UnityEngine::KeyCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_KEYEVENTS_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::KeyCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_KEYEVENTS_RELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Type = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Type { static constexpr ::std::uintptr_t rva = 0x2180B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Type"; using Fn = Fn_Type; };
    ::System::Void Type(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_KEYEVENTS_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_KEYEVENTS_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KeyEvents) == 0x20, "KeyEvents size mismatch");
static_assert(offsetof(KeyEvents, keyEvents) == 0x10, "KeyEvents.keyEvents offset mismatch");
static_assert(offsetof(KeyEvents, keyEventsLast) == 0x18, "KeyEvents.keyEventsLast offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
