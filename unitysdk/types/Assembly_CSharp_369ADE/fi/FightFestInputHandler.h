#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_FIGHTFESTINPUTHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0xE2FD260)
#define RPG_CLIENT_FIGHTFESTINPUTHANDLER_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xE2FCFC0)
#define RPG_CLIENT_FIGHTFESTINPUTHANDLER_ONDRAG_OFFSET UNITYSDK_OFFSET(0xE2FD020)
#define RPG_CLIENT_FIGHTFESTINPUTHANDLER_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xE2FD120)
#define RPG_CLIENT_FIGHTFESTINPUTHANDLER_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xE2FD170)
#define RPG_CLIENT_FIGHTFESTINPUTHANDLER_ONSCROLL_OFFSET UNITYSDK_OFFSET(0xE2FD1D0)

namespace RPG::Client {
namespace offsets {
struct FightFestInputHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66819u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TriggerX = 0x18u;
    static constexpr ::std::size_t kField_TriggerY = 0x1Cu;
    static constexpr ::std::size_t kField_OnSwipeUp = 0x20u;
    static constexpr ::std::size_t kField_OnSwipeDown = 0x28u;
    static constexpr ::std::size_t kField_OnSwipeLeft = 0x30u;
    static constexpr ::std::size_t kField_OnSwipeRight = 0x38u;
    static constexpr ::std::size_t kField_OnClick = 0x40u;
    static constexpr ::std::size_t kField_OnScrollUp = 0x48u;
    static constexpr ::std::size_t kField_OnScrollDown = 0x50u;
    static constexpr ::std::size_t kField_m_BeginPos = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2FD260u;
    static constexpr ::std::uintptr_t kRva_OnBeginDrag = 0xE2FCFC0u;
    static constexpr int kSlot_OnBeginDrag = 4;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xE2FD020u;
    static constexpr int kSlot_OnDrag = 5;
    static constexpr ::std::uintptr_t kRva_OnEndDrag = 0xE2FD120u;
    static constexpr int kSlot_OnEndDrag = 6;
    static constexpr ::std::uintptr_t kRva_OnPointerClick = 0xE2FD170u;
    static constexpr int kSlot_OnPointerClick = 7;
    static constexpr ::std::uintptr_t kRva_OnScroll = 0xE2FD1D0u;
    static constexpr int kSlot_OnScroll = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightFestInputHandler_TypeDefinitionIndex = 66819u;
#pragma pack(push, 1)
class FightFestInputHandler : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single TriggerX; // 0x18
    ::System::Single TriggerY; // 0x1C
    ::UnityEngine::Events::UnityEvent* OnSwipeUp; // 0x20
    ::UnityEngine::Events::UnityEvent* OnSwipeDown; // 0x28
    ::UnityEngine::Events::UnityEvent* OnSwipeLeft; // 0x30
    ::UnityEngine::Events::UnityEvent* OnSwipeRight; // 0x38
    ::UnityEngine::Events::UnityEvent* OnClick; // 0x40
    ::UnityEngine::Events::UnityEvent* OnScrollUp; // 0x48
    ::UnityEngine::Events::UnityEvent* OnScrollDown; // 0x50
    ::UnityEngine::Vector2 m_BeginPos; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2FD260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTINPUTHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTINPUTHANDLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBeginDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnBeginDrag { static constexpr ::std::uintptr_t rva = 0xE2FCFC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnBeginDrag"; using Fn = Fn_OnBeginDrag; };
    ::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTINPUTHANDLER_ONBEGINDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTINPUTHANDLER_ONBEGINDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xE2FD020u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTINPUTHANDLER_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTINPUTHANDLER_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OnEndDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnEndDrag { static constexpr ::std::uintptr_t rva = 0xE2FD120u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnEndDrag"; using Fn = Fn_OnEndDrag; };
    ::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTINPUTHANDLER_ONENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTINPUTHANDLER_ONENDDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnPointerClick = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerClick { static constexpr ::std::uintptr_t rva = 0xE2FD170u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnPointerClick"; using Fn = Fn_OnPointerClick; };
    ::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTINPUTHANDLER_ONPOINTERCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTINPUTHANDLER_ONPOINTERCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_OnScroll = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnScroll { static constexpr ::std::uintptr_t rva = 0xE2FD1D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnScroll"; using Fn = Fn_OnScroll; };
    ::System::Void OnScroll(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTINPUTHANDLER_ONSCROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTINPUTHANDLER_ONSCROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnScroll(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightFestInputHandler) == 0x60, "FightFestInputHandler size mismatch");
static_assert(offsetof(FightFestInputHandler, TriggerX) == 0x18, "FightFestInputHandler.TriggerX offset mismatch");
static_assert(offsetof(FightFestInputHandler, TriggerY) == 0x1C, "FightFestInputHandler.TriggerY offset mismatch");
static_assert(offsetof(FightFestInputHandler, OnSwipeUp) == 0x20, "FightFestInputHandler.OnSwipeUp offset mismatch");
static_assert(offsetof(FightFestInputHandler, OnSwipeDown) == 0x28, "FightFestInputHandler.OnSwipeDown offset mismatch");
static_assert(offsetof(FightFestInputHandler, OnSwipeLeft) == 0x30, "FightFestInputHandler.OnSwipeLeft offset mismatch");
static_assert(offsetof(FightFestInputHandler, OnSwipeRight) == 0x38, "FightFestInputHandler.OnSwipeRight offset mismatch");
static_assert(offsetof(FightFestInputHandler, OnClick) == 0x40, "FightFestInputHandler.OnClick offset mismatch");
static_assert(offsetof(FightFestInputHandler, OnScrollUp) == 0x48, "FightFestInputHandler.OnScrollUp offset mismatch");
static_assert(offsetof(FightFestInputHandler, OnScrollDown) == 0x50, "FightFestInputHandler.OnScrollDown offset mismatch");
static_assert(offsetof(FightFestInputHandler, m_BeginPos) == 0x58, "FightFestInputHandler.m_BeginPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
