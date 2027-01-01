#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FREELOOKPAGECONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xE3616E0)
#define RPG_CLIENT_FREELOOKPAGECONTEXT_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0xE361780)
#define RPG_CLIENT_FREELOOKPAGECONTEXT_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xE361B00)
#define RPG_CLIENT_FREELOOKPAGECONTEXT_ONEXITBTN_OFFSET UNITYSDK_OFFSET(0xE3623D0)
#define RPG_CLIENT_FREELOOKPAGECONTEXT_ONRESETBTN_OFFSET UNITYSDK_OFFSET(0xE3624C0)
#define RPG_CLIENT_FREELOOKPAGECONTEXT_ONSCREENDRAGING_OFFSET UNITYSDK_OFFSET(0xE362590)
#define RPG_CLIENT_FREELOOKPAGECONTEXT_ONSCROLL_OFFSET UNITYSDK_OFFSET(0xE362A80)
#define RPG_CLIENT_FREELOOKPAGECONTEXT_ONBTNMOVEDOWN_OFFSET UNITYSDK_OFFSET(0xE362D60)
#define RPG_CLIENT_FREELOOKPAGECONTEXT_ONBTNMOVEUP_OFFSET UNITYSDK_OFFSET(0xE362DB0)
#define RPG_CLIENT_FREELOOKPAGECONTEXT_ONPINCHIN_OFFSET UNITYSDK_OFFSET(0xE362E00)
#define RPG_CLIENT_FREELOOKPAGECONTEXT_ON_PINCHOUT_OFFSET UNITYSDK_OFFSET(0xE362FA0)
#define RPG_CLIENT_FREELOOKPAGECONTEXT_ONPINCHEND_OFFSET UNITYSDK_OFFSET(0xE363290)
#define RPG_CLIENT_FREELOOKPAGECONTEXT_GET_VIEW_OFFSET UNITYSDK_OFFSET(0xE361A70)

namespace RPG::Client {
namespace offsets {
struct FreeLookPageContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76197u;
    static constexpr ::std::size_t kSize = 0x1B8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MinimumDistanc_MinDistance = 0x198u;
    static constexpr ::std::size_t kField_m_Offset = 0x19Cu;
    static constexpr ::std::size_t kField_m_IsPressMove = 0x1A8u;
    static constexpr ::std::size_t kField_m_InitLookAtPos = 0x1ACu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3616E0u;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0xE361780u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xE361B00u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_m_OnExitBtn = 0xE3623D0u;
    static constexpr ::std::uintptr_t kRva_m_OnResetBtn = 0xE3624C0u;
    static constexpr ::std::uintptr_t kRva_m_OnScreenDraging = 0xE362590u;
    static constexpr ::std::uintptr_t kRva_m_OnScroll = 0xE362A80u;
    static constexpr ::std::uintptr_t kRva_m_OnBtnMoveDown = 0xE362D60u;
    static constexpr ::std::uintptr_t kRva_m_OnBtnMoveUp = 0xE362DB0u;
    static constexpr ::std::uintptr_t kRva_m_OnPinchIn = 0xE362E00u;
    static constexpr ::std::uintptr_t kRva_On_PinchOut = 0xE362FA0u;
    static constexpr ::std::uintptr_t kRva_m_OnPinchEnd = 0xE363290u;
    static constexpr ::std::uintptr_t kRva_get_View = 0xE361A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FreeLookPageContext_TypeDefinitionIndex = 76197u;
#pragma pack(push, 1)
class FreeLookPageContext : public ::RPG::Client::UIController {
public:
    ::System::Single m_MinimumDistanc_MinDistance; // 0x198
    ::UnityEngine::Vector3 m_Offset; // 0x19C
    ::System::Boolean m_IsPressMove; // 0x1A8
    ::std::uint8_t _pad_0x1A9[0x3];
    ::UnityEngine::Vector3 m_InitLookAtPos; // 0x1AC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3616E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FREELOOKPAGECONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FREELOOKPAGECONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0xE361780u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FREELOOKPAGECONTEXT_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FREELOOKPAGECONTEXT_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xE361B00u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FREELOOKPAGECONTEXT_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FREELOOKPAGECONTEXT_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_m_OnExitBtn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitBtn { static constexpr ::std::uintptr_t rva = 0xE3623D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnExitBtn"; using Fn = Fn_m_OnExitBtn; };
    ::System::Void m_OnExitBtn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FREELOOKPAGECONTEXT_ONEXITBTN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FREELOOKPAGECONTEXT_ONEXITBTN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnResetBtn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnResetBtn { static constexpr ::std::uintptr_t rva = 0xE3624C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnResetBtn"; using Fn = Fn_m_OnResetBtn; };
    ::System::Void m_OnResetBtn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FREELOOKPAGECONTEXT_ONRESETBTN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FREELOOKPAGECONTEXT_ONRESETBTN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnScreenDraging = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_m_OnScreenDraging { static constexpr ::std::uintptr_t rva = 0xE362590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnScreenDraging"; using Fn = Fn_m_OnScreenDraging; };
    ::System::Void m_OnScreenDraging(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FREELOOKPAGECONTEXT_ONSCREENDRAGING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FREELOOKPAGECONTEXT_ONSCREENDRAGING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnScroll = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_m_OnScroll { static constexpr ::std::uintptr_t rva = 0xE362A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnScroll"; using Fn = Fn_m_OnScroll; };
    ::System::Void m_OnScroll(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FREELOOKPAGECONTEXT_ONSCROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FREELOOKPAGECONTEXT_ONSCROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBtnMoveDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_m_OnBtnMoveDown { static constexpr ::std::uintptr_t rva = 0xE362D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBtnMoveDown"; using Fn = Fn_m_OnBtnMoveDown; };
    ::System::Void m_OnBtnMoveDown(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FREELOOKPAGECONTEXT_ONBTNMOVEDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FREELOOKPAGECONTEXT_ONBTNMOVEDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBtnMoveUp = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_m_OnBtnMoveUp { static constexpr ::std::uintptr_t rva = 0xE362DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBtnMoveUp"; using Fn = Fn_m_OnBtnMoveUp; };
    ::System::Void m_OnBtnMoveUp(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FREELOOKPAGECONTEXT_ONBTNMOVEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FREELOOKPAGECONTEXT_ONBTNMOVEUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPinchIn = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_m_OnPinchIn { static constexpr ::std::uintptr_t rva = 0xE362E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPinchIn"; using Fn = Fn_m_OnPinchIn; };
    ::System::Void m_OnPinchIn(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FREELOOKPAGECONTEXT_ONPINCHIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FREELOOKPAGECONTEXT_ONPINCHIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_On_PinchOut = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_On_PinchOut { static constexpr ::std::uintptr_t rva = 0xE362FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "On_PinchOut"; using Fn = Fn_On_PinchOut; };
    ::System::Void On_PinchOut(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FREELOOKPAGECONTEXT_ON_PINCHOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FREELOOKPAGECONTEXT_ON_PINCHOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPinchEnd = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_m_OnPinchEnd { static constexpr ::std::uintptr_t rva = 0xE363290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPinchEnd"; using Fn = Fn_m_OnPinchEnd; };
    ::System::Void m_OnPinchEnd(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FREELOOKPAGECONTEXT_ONPINCHEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FREELOOKPAGECONTEXT_ONPINCHEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_View = ::CCMLHBNNEGG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_View { static constexpr ::std::uintptr_t rva = 0xE361A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_View"; using Fn = Fn_get_View; };
    ::CCMLHBNNEGG* get_View(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FREELOOKPAGECONTEXT_GET_VIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CCMLHBNNEGG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FREELOOKPAGECONTEXT_GET_VIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FreeLookPageContext) == 0x1B8, "FreeLookPageContext size mismatch");
static_assert(offsetof(FreeLookPageContext, m_MinimumDistanc_MinDistance) == 0x198, "FreeLookPageContext.m_MinimumDistanc_MinDistance offset mismatch");
static_assert(offsetof(FreeLookPageContext, m_Offset) == 0x19C, "FreeLookPageContext.m_Offset offset mismatch");
static_assert(offsetof(FreeLookPageContext, m_IsPressMove) == 0x1A8, "FreeLookPageContext.m_IsPressMove offset mismatch");
static_assert(offsetof(FreeLookPageContext, m_InitLookAtPos) == 0x1AC, "FreeLookPageContext.m_InitLookAtPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
