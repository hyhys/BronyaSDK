#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_SCREENEVENTHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF4CC990)
#define RPG_CLIENT_SCREENEVENTHANDLER_SETPOINTERDOWNDELEGATE_OFFSET UNITYSDK_OFFSET(0xF4CC450)
#define RPG_CLIENT_SCREENEVENTHANDLER_SETPOINTERUPDELEGATE_OFFSET UNITYSDK_OFFSET(0xF4CC4A0)
#define RPG_CLIENT_SCREENEVENTHANDLER_SETPOINTERCLICKDELEGATE_OFFSET UNITYSDK_OFFSET(0xF4CC4F0)
#define RPG_CLIENT_SCREENEVENTHANDLER_SETDRAGBEGINDELEGATE_OFFSET UNITYSDK_OFFSET(0xF4CC540)
#define RPG_CLIENT_SCREENEVENTHANDLER_SETDRAGINGDELEGATE_OFFSET UNITYSDK_OFFSET(0xF4CC590)
#define RPG_CLIENT_SCREENEVENTHANDLER_SETDRAGENDDELEGATE_OFFSET UNITYSDK_OFFSET(0xF4CC5E0)
#define RPG_CLIENT_SCREENEVENTHANDLER_SETSCROLLDELEGATE_OFFSET UNITYSDK_OFFSET(0xF4CC630)
#define RPG_CLIENT_SCREENEVENTHANDLER_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xF4CC680)
#define RPG_CLIENT_SCREENEVENTHANDLER_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xF4CC6F0)
#define RPG_CLIENT_SCREENEVENTHANDLER_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xF4CC760)
#define RPG_CLIENT_SCREENEVENTHANDLER_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xF4CC7D0)
#define RPG_CLIENT_SCREENEVENTHANDLER_ONDRAG_OFFSET UNITYSDK_OFFSET(0xF4CC840)
#define RPG_CLIENT_SCREENEVENTHANDLER_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xF4CC8B0)
#define RPG_CLIENT_SCREENEVENTHANDLER_ONSCROLL_OFFSET UNITYSDK_OFFSET(0xF4CC920)

namespace RPG::Client {
namespace offsets {
struct ScreenEventHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72172u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PointerDownDelegate = 0x18u;
    static constexpr ::std::size_t kField_m_PointerUpDelegate = 0x20u;
    static constexpr ::std::size_t kField_m_PointerClickDelegate = 0x28u;
    static constexpr ::std::size_t kField_m_DragBeginDelegate = 0x30u;
    static constexpr ::std::size_t kField_m_DragingDelegate = 0x38u;
    static constexpr ::std::size_t kField_m_DragEndDelegate = 0x40u;
    static constexpr ::std::size_t kField_m_ScrollDelegate = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4CC990u;
    static constexpr ::std::uintptr_t kRva_SetPointerDownDelegate = 0xF4CC450u;
    static constexpr ::std::uintptr_t kRva_SetPointerUpDelegate = 0xF4CC4A0u;
    static constexpr ::std::uintptr_t kRva_SetPointerClickDelegate = 0xF4CC4F0u;
    static constexpr ::std::uintptr_t kRva_SetDragBeginDelegate = 0xF4CC540u;
    static constexpr ::std::uintptr_t kRva_SetDragingDelegate = 0xF4CC590u;
    static constexpr ::std::uintptr_t kRva_SetDragEndDelegate = 0xF4CC5E0u;
    static constexpr ::std::uintptr_t kRva_SetScrollDelegate = 0xF4CC630u;
    static constexpr ::std::uintptr_t kRva_OnPointerDown = 0xF4CC680u;
    static constexpr int kSlot_OnPointerDown = 4;
    static constexpr ::std::uintptr_t kRva_OnPointerUp = 0xF4CC6F0u;
    static constexpr int kSlot_OnPointerUp = 5;
    static constexpr ::std::uintptr_t kRva_OnPointerClick = 0xF4CC760u;
    static constexpr int kSlot_OnPointerClick = 6;
    static constexpr ::std::uintptr_t kRva_OnBeginDrag = 0xF4CC7D0u;
    static constexpr int kSlot_OnBeginDrag = 7;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xF4CC840u;
    static constexpr int kSlot_OnDrag = 8;
    static constexpr ::std::uintptr_t kRva_OnEndDrag = 0xF4CC8B0u;
    static constexpr int kSlot_OnEndDrag = 9;
    static constexpr ::std::uintptr_t kRva_OnScroll = 0xF4CC920u;
    static constexpr int kSlot_OnScroll = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScreenEventHandler_TypeDefinitionIndex = 72172u;
#pragma pack(push, 1)
class ScreenEventHandler : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::UIEventHandler* m_PointerDownDelegate; // 0x18
    ::RPG::Client::UIEventHandler* m_PointerUpDelegate; // 0x20
    ::RPG::Client::UIEventHandler* m_PointerClickDelegate; // 0x28
    ::RPG::Client::UIEventHandler* m_DragBeginDelegate; // 0x30
    ::RPG::Client::UIEventHandler* m_DragingDelegate; // 0x38
    ::RPG::Client::UIEventHandler* m_DragEndDelegate; // 0x40
    ::RPG::Client::UIEventHandler* m_ScrollDelegate; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4CC990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENEVENTHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENEVENTHANDLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPointerDownDelegate = ::System::Void (*)(void*, ::RPG::Client::UIEventHandler*, const ::MethodInfo*);
    struct Hook_SetPointerDownDelegate { static constexpr ::std::uintptr_t rva = 0xF4CC450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPointerDownDelegate"; using Fn = Fn_SetPointerDownDelegate; };
    ::System::Void SetPointerDownDelegate(::RPG::Client::UIEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENEVENTHANDLER_SETPOINTERDOWNDELEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENEVENTHANDLER_SETPOINTERDOWNDELEGATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPointerUpDelegate = ::System::Void (*)(void*, ::RPG::Client::UIEventHandler*, const ::MethodInfo*);
    struct Hook_SetPointerUpDelegate { static constexpr ::std::uintptr_t rva = 0xF4CC4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPointerUpDelegate"; using Fn = Fn_SetPointerUpDelegate; };
    ::System::Void SetPointerUpDelegate(::RPG::Client::UIEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENEVENTHANDLER_SETPOINTERUPDELEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENEVENTHANDLER_SETPOINTERUPDELEGATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPointerClickDelegate = ::System::Void (*)(void*, ::RPG::Client::UIEventHandler*, const ::MethodInfo*);
    struct Hook_SetPointerClickDelegate { static constexpr ::std::uintptr_t rva = 0xF4CC4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPointerClickDelegate"; using Fn = Fn_SetPointerClickDelegate; };
    ::System::Void SetPointerClickDelegate(::RPG::Client::UIEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENEVENTHANDLER_SETPOINTERCLICKDELEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENEVENTHANDLER_SETPOINTERCLICKDELEGATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDragBeginDelegate = ::System::Void (*)(void*, ::RPG::Client::UIEventHandler*, const ::MethodInfo*);
    struct Hook_SetDragBeginDelegate { static constexpr ::std::uintptr_t rva = 0xF4CC540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDragBeginDelegate"; using Fn = Fn_SetDragBeginDelegate; };
    ::System::Void SetDragBeginDelegate(::RPG::Client::UIEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENEVENTHANDLER_SETDRAGBEGINDELEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENEVENTHANDLER_SETDRAGBEGINDELEGATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDragingDelegate = ::System::Void (*)(void*, ::RPG::Client::UIEventHandler*, const ::MethodInfo*);
    struct Hook_SetDragingDelegate { static constexpr ::std::uintptr_t rva = 0xF4CC590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDragingDelegate"; using Fn = Fn_SetDragingDelegate; };
    ::System::Void SetDragingDelegate(::RPG::Client::UIEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENEVENTHANDLER_SETDRAGINGDELEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENEVENTHANDLER_SETDRAGINGDELEGATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDragEndDelegate = ::System::Void (*)(void*, ::RPG::Client::UIEventHandler*, const ::MethodInfo*);
    struct Hook_SetDragEndDelegate { static constexpr ::std::uintptr_t rva = 0xF4CC5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDragEndDelegate"; using Fn = Fn_SetDragEndDelegate; };
    ::System::Void SetDragEndDelegate(::RPG::Client::UIEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENEVENTHANDLER_SETDRAGENDDELEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENEVENTHANDLER_SETDRAGENDDELEGATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetScrollDelegate = ::System::Void (*)(void*, ::RPG::Client::UIEventHandler*, const ::MethodInfo*);
    struct Hook_SetScrollDelegate { static constexpr ::std::uintptr_t rva = 0xF4CC630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetScrollDelegate"; using Fn = Fn_SetScrollDelegate; };
    ::System::Void SetScrollDelegate(::RPG::Client::UIEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENEVENTHANDLER_SETSCROLLDELEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENEVENTHANDLER_SETSCROLLDELEGATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPointerDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerDown { static constexpr ::std::uintptr_t rva = 0xF4CC680u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPointerDown"; using Fn = Fn_OnPointerDown; };
    ::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENEVENTHANDLER_ONPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENEVENTHANDLER_ONPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPointerUp = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerUp { static constexpr ::std::uintptr_t rva = 0xF4CC6F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPointerUp"; using Fn = Fn_OnPointerUp; };
    ::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENEVENTHANDLER_ONPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENEVENTHANDLER_ONPOINTERUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OnPointerClick = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerClick { static constexpr ::std::uintptr_t rva = 0xF4CC760u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnPointerClick"; using Fn = Fn_OnPointerClick; };
    ::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENEVENTHANDLER_ONPOINTERCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENEVENTHANDLER_ONPOINTERCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnBeginDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnBeginDrag { static constexpr ::std::uintptr_t rva = 0xF4CC7D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnBeginDrag"; using Fn = Fn_OnBeginDrag; };
    ::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENEVENTHANDLER_ONBEGINDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENEVENTHANDLER_ONBEGINDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xF4CC840u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENEVENTHANDLER_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENEVENTHANDLER_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnEndDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnEndDrag { static constexpr ::std::uintptr_t rva = 0xF4CC8B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnEndDrag"; using Fn = Fn_OnEndDrag; };
    ::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENEVENTHANDLER_ONENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENEVENTHANDLER_ONENDDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OnScroll = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnScroll { static constexpr ::std::uintptr_t rva = 0xF4CC920u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnScroll"; using Fn = Fn_OnScroll; };
    ::System::Void OnScroll(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENEVENTHANDLER_ONSCROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENEVENTHANDLER_ONSCROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnScroll(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScreenEventHandler) == 0x50, "ScreenEventHandler size mismatch");
static_assert(offsetof(ScreenEventHandler, m_PointerDownDelegate) == 0x18, "ScreenEventHandler.m_PointerDownDelegate offset mismatch");
static_assert(offsetof(ScreenEventHandler, m_PointerUpDelegate) == 0x20, "ScreenEventHandler.m_PointerUpDelegate offset mismatch");
static_assert(offsetof(ScreenEventHandler, m_PointerClickDelegate) == 0x28, "ScreenEventHandler.m_PointerClickDelegate offset mismatch");
static_assert(offsetof(ScreenEventHandler, m_DragBeginDelegate) == 0x30, "ScreenEventHandler.m_DragBeginDelegate offset mismatch");
static_assert(offsetof(ScreenEventHandler, m_DragingDelegate) == 0x38, "ScreenEventHandler.m_DragingDelegate offset mismatch");
static_assert(offsetof(ScreenEventHandler, m_DragEndDelegate) == 0x40, "ScreenEventHandler.m_DragEndDelegate offset mismatch");
static_assert(offsetof(ScreenEventHandler, m_ScrollDelegate) == 0x48, "ScreenEventHandler.m_ScrollDelegate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
