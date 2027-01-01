#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOTOUCHUPCALLBACKHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC76600)
#define RPG_CLIENT_MONOTOUCHUPCALLBACKHANDLER_REGISTERCALLBACK_OFFSET UNITYSDK_OFFSET(0xEC75C70)
#define RPG_CLIENT_MONOTOUCHUPCALLBACKHANDLER_REGISTERONTOUCHDOWNCALLBACK_OFFSET UNITYSDK_OFFSET(0xEC75CC0)
#define RPG_CLIENT_MONOTOUCHUPCALLBACKHANDLER_CLEAR_OFFSET UNITYSDK_OFFSET(0xEC75D10)
#define RPG_CLIENT_MONOTOUCHUPCALLBACKHANDLER_START_OFFSET UNITYSDK_OFFSET(0xEC75D60)
#define RPG_CLIENT_MONOTOUCHUPCALLBACKHANDLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC76140)
#define RPG_CLIENT_MONOTOUCHUPCALLBACKHANDLER_ONTOUCHDOWN_OFFSET UNITYSDK_OFFSET(0xEC76520)
#define RPG_CLIENT_MONOTOUCHUPCALLBACKHANDLER_ONTOUCHUP_OFFSET UNITYSDK_OFFSET(0xEC76590)

namespace RPG::Client {
namespace offsets {
struct MonoTouchUpCallbackHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66312u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TouchDownCallback = 0x18u;
    static constexpr ::std::size_t kField_m_TouchUpCallback = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC76600u;
    static constexpr ::std::uintptr_t kRva_RegisterCallback = 0xEC75C70u;
    static constexpr ::std::uintptr_t kRva_RegisterOnTouchDownCallback = 0xEC75CC0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xEC75D10u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEC75D60u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC76140u;
    static constexpr ::std::uintptr_t kRva_m_OnTouchDown = 0xEC76520u;
    static constexpr ::std::uintptr_t kRva_m_OnTouchUp = 0xEC76590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTouchUpCallbackHandler_TypeDefinitionIndex = 66312u;
#pragma pack(push, 1)
class MonoTouchUpCallbackHandler : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Action* m_TouchDownCallback; // 0x18
    ::System::Action* m_TouchUpCallback; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC76600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTOUCHUPCALLBACKHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTOUCHUPCALLBACKHANDLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterCallback { static constexpr ::std::uintptr_t rva = 0xEC75C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCallback"; using Fn = Fn_RegisterCallback; };
    ::System::Void RegisterCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTOUCHUPCALLBACKHANDLER_REGISTERCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTOUCHUPCALLBACKHANDLER_REGISTERCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterOnTouchDownCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterOnTouchDownCallback { static constexpr ::std::uintptr_t rva = 0xEC75CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterOnTouchDownCallback"; using Fn = Fn_RegisterOnTouchDownCallback; };
    ::System::Void RegisterOnTouchDownCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTOUCHUPCALLBACKHANDLER_REGISTERONTOUCHDOWNCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTOUCHUPCALLBACKHANDLER_REGISTERONTOUCHDOWNCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xEC75D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTOUCHUPCALLBACKHANDLER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTOUCHUPCALLBACKHANDLER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEC75D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTOUCHUPCALLBACKHANDLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTOUCHUPCALLBACKHANDLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC76140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTOUCHUPCALLBACKHANDLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTOUCHUPCALLBACKHANDLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTouchDown = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_m_OnTouchDown { static constexpr ::std::uintptr_t rva = 0xEC76520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTouchDown"; using Fn = Fn_m_OnTouchDown; };
    ::System::Void m_OnTouchDown(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTOUCHUPCALLBACKHANDLER_ONTOUCHDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTOUCHUPCALLBACKHANDLER_ONTOUCHDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTouchUp = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_m_OnTouchUp { static constexpr ::std::uintptr_t rva = 0xEC76590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTouchUp"; using Fn = Fn_m_OnTouchUp; };
    ::System::Void m_OnTouchUp(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTOUCHUPCALLBACKHANDLER_ONTOUCHUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTOUCHUPCALLBACKHANDLER_ONTOUCHUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTouchUpCallbackHandler) == 0x28, "MonoTouchUpCallbackHandler size mismatch");
static_assert(offsetof(MonoTouchUpCallbackHandler, m_TouchDownCallback) == 0x18, "MonoTouchUpCallbackHandler.m_TouchDownCallback offset mismatch");
static_assert(offsetof(MonoTouchUpCallbackHandler, m_TouchUpCallback) == 0x20, "MonoTouchUpCallbackHandler.m_TouchUpCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
