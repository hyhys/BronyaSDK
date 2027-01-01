#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_MONOPOLYUI3DTOUCH_CTOR_OFFSET UNITYSDK_OFFSET(0xECB72E0)
#define RPG_CLIENT_MONOPOLYUI3DTOUCH_SUBSCRIBEEVENT_OFFSET UNITYSDK_OFFSET(0xECB5E90)
#define RPG_CLIENT_MONOPOLYUI3DTOUCH_UNSUBSCRIBEEVENT_OFFSET UNITYSDK_OFFSET(0xECB6330)
#define RPG_CLIENT_MONOPOLYUI3DTOUCH_RESETTOUCH_OFFSET UNITYSDK_OFFSET(0xECB67D0)
#define RPG_CLIENT_MONOPOLYUI3DTOUCH_ISPAGENOTFOCUSED_OFFSET UNITYSDK_OFFSET(0xECB68D0)
#define RPG_CLIENT_MONOPOLYUI3DTOUCH_START_OFFSET UNITYSDK_OFFSET(0xECB69B0)
#define RPG_CLIENT_MONOPOLYUI3DTOUCH_ONAPPLICATIONQUIT_OFFSET UNITYSDK_OFFSET(0xECB6A80)
#define RPG_CLIENT_MONOPOLYUI3DTOUCH_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xECB6AC0)
#define RPG_CLIENT_MONOPOLYUI3DTOUCH_ONTOUCHSTART_OFFSET UNITYSDK_OFFSET(0xECB6B10)
#define RPG_CLIENT_MONOPOLYUI3DTOUCH_ONTOUCHUP_OFFSET UNITYSDK_OFFSET(0xECB6C20)
#define RPG_CLIENT_MONOPOLYUI3DTOUCH_ONSWIPESTART_OFFSET UNITYSDK_OFFSET(0xECB6D50)
#define RPG_CLIENT_MONOPOLYUI3DTOUCH_SIMULATETOUCH_OFFSET UNITYSDK_OFFSET(0xECB6F80)
#define RPG_CLIENT_MONOPOLYUI3DTOUCH_ONSWIPE_OFFSET UNITYSDK_OFFSET(0xECB7060)
#define RPG_CLIENT_MONOPOLYUI3DTOUCH_ONSWIPEEND_OFFSET UNITYSDK_OFFSET(0xECB7210)

namespace RPG::Client {
namespace offsets {
struct MonopolyUI3DTouch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76153u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__fingerUtil = 0x18u;
    static constexpr ::std::size_t kField_m_DragCmpt = 0x20u;
    static constexpr ::std::size_t kField_m_IsApplicationQuiting = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECB72E0u;
    static constexpr ::std::uintptr_t kRva_SubscribeEvent = 0xECB5E90u;
    static constexpr ::std::uintptr_t kRva_UnsubscribeEvent = 0xECB6330u;
    static constexpr ::std::uintptr_t kRva_ResetTouch = 0xECB67D0u;
    static constexpr ::std::uintptr_t kRva_IsPageNotFocused = 0xECB68D0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xECB69B0u;
    static constexpr ::std::uintptr_t kRva_OnApplicationQuit = 0xECB6A80u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xECB6AC0u;
    static constexpr ::std::uintptr_t kRva_OnTouchStart = 0xECB6B10u;
    static constexpr ::std::uintptr_t kRva_OnTouchUp = 0xECB6C20u;
    static constexpr ::std::uintptr_t kRva_OnSwipeStart = 0xECB6D50u;
    static constexpr ::std::uintptr_t kRva_SimulateTouch = 0xECB6F80u;
    static constexpr ::std::uintptr_t kRva_OnSwipe = 0xECB7060u;
    static constexpr ::std::uintptr_t kRva_OnSwipeEnd = 0xECB7210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyUI3DTouch_TypeDefinitionIndex = 76153u;
#pragma pack(push, 1)
class MonopolyUI3DTouch : public ::UnityEngine::MonoBehaviour {
public:
    using FingerUtil = ::RPG::Client::MonopolyUI3DTouch__FingerUtil;
    ::RPG::Client::MonopolyUI3DTouch__FingerUtil* _fingerUtil; // 0x18
    ::RPG::Client::MonopolyDragMapCmpt* m_DragCmpt; // 0x20
    ::System::Boolean m_IsApplicationQuiting; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECB72E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUI3DTOUCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUI3DTOUCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SubscribeEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SubscribeEvent { static constexpr ::std::uintptr_t rva = 0xECB5E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubscribeEvent"; using Fn = Fn_SubscribeEvent; };
    ::System::Void SubscribeEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUI3DTOUCH_SUBSCRIBEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUI3DTOUCH_SUBSCRIBEEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnsubscribeEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnsubscribeEvent { static constexpr ::std::uintptr_t rva = 0xECB6330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnsubscribeEvent"; using Fn = Fn_UnsubscribeEvent; };
    ::System::Void UnsubscribeEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUI3DTOUCH_UNSUBSCRIBEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUI3DTOUCH_UNSUBSCRIBEEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetTouch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetTouch { static constexpr ::std::uintptr_t rva = 0xECB67D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetTouch"; using Fn = Fn_ResetTouch; };
    ::System::Void ResetTouch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUI3DTOUCH_RESETTOUCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUI3DTOUCH_RESETTOUCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPageNotFocused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPageNotFocused { static constexpr ::std::uintptr_t rva = 0xECB68D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPageNotFocused"; using Fn = Fn_IsPageNotFocused; };
    ::System::Boolean IsPageNotFocused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUI3DTOUCH_ISPAGENOTFOCUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUI3DTOUCH_ISPAGENOTFOCUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xECB69B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUI3DTOUCH_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUI3DTOUCH_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnApplicationQuit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnApplicationQuit { static constexpr ::std::uintptr_t rva = 0xECB6A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationQuit"; using Fn = Fn_OnApplicationQuit; };
    ::System::Void OnApplicationQuit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUI3DTOUCH_ONAPPLICATIONQUIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUI3DTOUCH_ONAPPLICATIONQUIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xECB6AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUI3DTOUCH_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUI3DTOUCH_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTouchStart = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_OnTouchStart { static constexpr ::std::uintptr_t rva = 0xECB6B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTouchStart"; using Fn = Fn_OnTouchStart; };
    ::System::Void OnTouchStart(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUI3DTOUCH_ONTOUCHSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUI3DTOUCH_ONTOUCHSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTouchUp = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_OnTouchUp { static constexpr ::std::uintptr_t rva = 0xECB6C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTouchUp"; using Fn = Fn_OnTouchUp; };
    ::System::Void OnTouchUp(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUI3DTOUCH_ONTOUCHUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUI3DTOUCH_ONTOUCHUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSwipeStart = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_OnSwipeStart { static constexpr ::std::uintptr_t rva = 0xECB6D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSwipeStart"; using Fn = Fn_OnSwipeStart; };
    ::System::Void OnSwipeStart(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUI3DTOUCH_ONSWIPESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUI3DTOUCH_ONSWIPESTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SimulateTouch = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SimulateTouch { static constexpr ::std::uintptr_t rva = 0xECB6F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SimulateTouch"; using Fn = Fn_SimulateTouch; };
    ::System::Void SimulateTouch(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUI3DTOUCH_SIMULATETOUCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUI3DTOUCH_SIMULATETOUCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSwipe = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_OnSwipe { static constexpr ::std::uintptr_t rva = 0xECB7060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSwipe"; using Fn = Fn_OnSwipe; };
    ::System::Void OnSwipe(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUI3DTOUCH_ONSWIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUI3DTOUCH_ONSWIPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSwipeEnd = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_OnSwipeEnd { static constexpr ::std::uintptr_t rva = 0xECB7210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSwipeEnd"; using Fn = Fn_OnSwipeEnd; };
    ::System::Void OnSwipeEnd(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUI3DTOUCH_ONSWIPEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUI3DTOUCH_ONSWIPEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyUI3DTouch) == 0x30, "MonopolyUI3DTouch size mismatch");
static_assert(offsetof(MonopolyUI3DTouch, _fingerUtil) == 0x18, "MonopolyUI3DTouch._fingerUtil offset mismatch");
static_assert(offsetof(MonopolyUI3DTouch, m_DragCmpt) == 0x20, "MonopolyUI3DTouch.m_DragCmpt offset mismatch");
static_assert(offsetof(MonopolyUI3DTouch, m_IsApplicationQuiting) == 0x28, "MonopolyUI3DTouch.m_IsApplicationQuiting offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
