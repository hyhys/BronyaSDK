#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PullRefreshControl__DragLoadState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PULLREFRESHCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xF217ED0)
#define RPG_CLIENT_PULLREFRESHCONTROL_INIT_OFFSET UNITYSDK_OFFSET(0xF217AC0)
#define RPG_CLIENT_PULLREFRESHCONTROL_SETDRAGHANDLER_OFFSET UNITYSDK_OFFSET(0xF217B30)
#define RPG_CLIENT_PULLREFRESHCONTROL_SETENDDRAGHANDLER_OFFSET UNITYSDK_OFFSET(0xF217C20)
#define RPG_CLIENT_PULLREFRESHCONTROL_ISREACHBOTTOM_OFFSET UNITYSDK_OFFSET(0xF217D10)
#define RPG_CLIENT_PULLREFRESHCONTROL_ONDRAG_OFFSET UNITYSDK_OFFSET(0xF217DF0)
#define RPG_CLIENT_PULLREFRESHCONTROL_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xF217E60)

namespace RPG::Client {
namespace offsets {
struct PullRefreshControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75927u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mDragLoadState = 0x18u;
    static constexpr ::std::size_t kField_mLoopListView = 0x20u;
    static constexpr ::std::size_t kField_DragLoadHeight = 0x28u;
    static constexpr ::std::size_t kField_mOnRefreshCallback = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF217ED0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF217AC0u;
    static constexpr ::std::uintptr_t kRva_m_SetDragHandler = 0xF217B30u;
    static constexpr ::std::uintptr_t kRva_m_SetEndDragHandler = 0xF217C20u;
    static constexpr ::std::uintptr_t kRva_m_IsReachBottom = 0xF217D10u;
    static constexpr ::std::uintptr_t kRva_m_OnDrag = 0xF217DF0u;
    static constexpr ::std::uintptr_t kRva_m_OnEndDrag = 0xF217E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PullRefreshControl_TypeDefinitionIndex = 75927u;
#pragma pack(push, 1)
class PullRefreshControl : public ::UnityEngine::MonoBehaviour {
public:
    using DragLoadState = ::RPG::Client::PullRefreshControl__DragLoadState;
    ::RPG::Client::PullRefreshControl__DragLoadState mDragLoadState; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::SuperScrollView::LoopListView2* mLoopListView; // 0x20
    ::System::Int32 DragLoadHeight; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::Action* mOnRefreshCallback; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF217ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PULLREFRESHCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PULLREFRESHCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::SuperScrollView::LoopListView2*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF217AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::SuperScrollView::LoopListView2* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PULLREFRESHCONTROL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopListView2*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PULLREFRESHCONTROL_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetDragHandler = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetDragHandler { static constexpr ::std::uintptr_t rva = 0xF217B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetDragHandler"; using Fn = Fn_m_SetDragHandler; };
    ::System::Void m_SetDragHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PULLREFRESHCONTROL_SETDRAGHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PULLREFRESHCONTROL_SETDRAGHANDLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetEndDragHandler = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetEndDragHandler { static constexpr ::std::uintptr_t rva = 0xF217C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetEndDragHandler"; using Fn = Fn_m_SetEndDragHandler; };
    ::System::Void m_SetEndDragHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PULLREFRESHCONTROL_SETENDDRAGHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PULLREFRESHCONTROL_SETENDDRAGHANDLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsReachBottom = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsReachBottom { static constexpr ::std::uintptr_t rva = 0xF217D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsReachBottom"; using Fn = Fn_m_IsReachBottom; };
    ::System::Boolean m_IsReachBottom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PULLREFRESHCONTROL_ISREACHBOTTOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PULLREFRESHCONTROL_ISREACHBOTTOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDrag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDrag { static constexpr ::std::uintptr_t rva = 0xF217DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDrag"; using Fn = Fn_m_OnDrag; };
    ::System::Void m_OnDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PULLREFRESHCONTROL_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PULLREFRESHCONTROL_ONDRAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEndDrag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEndDrag { static constexpr ::std::uintptr_t rva = 0xF217E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEndDrag"; using Fn = Fn_m_OnEndDrag; };
    ::System::Void m_OnEndDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PULLREFRESHCONTROL_ONENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PULLREFRESHCONTROL_ONENDDRAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PullRefreshControl) == 0x38, "PullRefreshControl size mismatch");
static_assert(offsetof(PullRefreshControl, mDragLoadState) == 0x18, "PullRefreshControl.mDragLoadState offset mismatch");
static_assert(offsetof(PullRefreshControl, mLoopListView) == 0x20, "PullRefreshControl.mLoopListView offset mismatch");
static_assert(offsetof(PullRefreshControl, DragLoadHeight) == 0x28, "PullRefreshControl.DragLoadHeight offset mismatch");
static_assert(offsetof(PullRefreshControl, mOnRefreshCallback) == 0x30, "PullRefreshControl.mOnRefreshCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
