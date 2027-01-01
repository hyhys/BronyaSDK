#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraDuelMainPuzzleMonoStateBase.h"

#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xF0BFEF0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_GET_STATETYPE_OFFSET UNITYSDK_OFFSET(0xF0BFD50)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_GET_UIPATH_OFFSET UNITYSDK_OFFSET(0xF0BFDA0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_GET_UINAME_OFFSET UNITYSDK_OFFSET(0xF0BFDE0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_GET_VIEW_OFFSET UNITYSDK_OFFSET(0xF0BFE20)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_GET_DRAGGEDCHIMERASLOT_OFFSET UNITYSDK_OFFSET(0xF0BFED0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_SET_DRAGGEDCHIMERASLOT_OFFSET UNITYSDK_OFFSET(0xF0BFEE0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_PREPAREENTERBYUI_OFFSET UNITYSDK_OFFSET(0xF0BFFC0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_ONENTER_OFFSET UNITYSDK_OFFSET(0xF0C0000)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_ONEXIT_OFFSET UNITYSDK_OFFSET(0xF0C06E0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_ONUISCREENSIZECHANGED_OFFSET UNITYSDK_OFFSET(0xF0C0820)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_INSTANTIATEBILLBOARD_OFFSET UNITYSDK_OFFSET(0xF0C09E0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_GET_TEAMMEMBERSLOTCOUNT_OFFSET UNITYSDK_OFFSET(0xF0C0AD0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_GETTEAMMEMBERSLOT_OFFSET UNITYSDK_OFFSET(0xF0C0B20)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_GETKEYMAPANCHOR_OFFSET UNITYSDK_OFFSET(0xF0C0BA0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_PLAYPERFORMANCEANDGETCANCELHANDLER_OFFSET UNITYSDK_OFFSET(0xF0C0C70)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_RPG_CLIENT_PROP_IDUELCHIMERAPROXYCONTAINER_GETPROXIES_OFFSET UNITYSDK_OFFSET(0xF0C0F80)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_GETPROXY_OFFSET UNITYSDK_OFFSET(0xF0C1000)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_REMOVEPROXY_OFFSET UNITYSDK_OFFSET(0xF0C1140)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelMainPuzzleShopState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83026u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PerformancePlayer = 0x28u;
    static constexpr ::std::size_t kField_m_TeamMemberProxies = 0x30u;
    static constexpr ::std::size_t kField_m_TeamMemberSlots = 0x38u;
    static constexpr ::std::size_t kField_m_DraggedChimeraSlot_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_PerformanceExecuteContext = 0x48u;
    static constexpr ::std::size_t kField_m_WouldEnterByUI = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0BFEF0u;
    static constexpr ::std::uintptr_t kRva_get_u_StateType = 0xF0BFD50u;
    static constexpr int kSlot_get_u_StateType = 9;
    static constexpr ::std::uintptr_t kRva_get_u_UIPath = 0xF0BFDA0u;
    static constexpr ::std::uintptr_t kRva_get_u_UIName = 0xF0BFDE0u;
    static constexpr ::std::uintptr_t kRva_get_View = 0xF0BFE20u;
    static constexpr ::std::uintptr_t kRva_get_DraggedChimeraSlot = 0xF0BFED0u;
    static constexpr ::std::uintptr_t kRva_set_DraggedChimeraSlot = 0xF0BFEE0u;
    static constexpr ::std::uintptr_t kRva_PrepareEnterByUI = 0xF0BFFC0u;
    static constexpr ::std::uintptr_t kRva_OnEnter = 0xF0C0000u;
    static constexpr int kSlot_OnEnter = 13;
    static constexpr ::std::uintptr_t kRva_OnExit = 0xF0C06E0u;
    static constexpr int kSlot_OnExit = 14;
    static constexpr ::std::uintptr_t kRva_m_OnUIScreenSizeChanged = 0xF0C0820u;
    static constexpr int kSlot_m_OnUIScreenSizeChanged = 17;
    static constexpr ::std::uintptr_t kRva_InstantiateBillboard = 0xF0C09E0u;
    static constexpr ::std::uintptr_t kRva_get_TeamMemberSlotCount = 0xF0C0AD0u;
    static constexpr ::std::uintptr_t kRva_GetTeamMemberSlot = 0xF0C0B20u;
    static constexpr ::std::uintptr_t kRva_GetKeyMapAnchor = 0xF0C0BA0u;
    static constexpr ::std::uintptr_t kRva_PlayPerformanceAndGetCancelHandler = 0xF0C0C70u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_Prop_IDuelChimeraProxyContainer_GetProxies = 0xF0C0F80u;
    static constexpr int kSlot_RPG_Client_Prop_IDuelChimeraProxyContainer_GetProxies = 18;
    static constexpr ::std::uintptr_t kRva_GetProxy = 0xF0C1000u;
    static constexpr int kSlot_GetProxy = 19;
    static constexpr ::std::uintptr_t kRva_RemoveProxy = 0xF0C1140u;
    static constexpr int kSlot_RemoveProxy = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelMainPuzzleShopState_TypeDefinitionIndex = 83026u;
#pragma pack(push, 1)
class ChimeraDuelMainPuzzleShopState : public ::RPG::Client::Prop::ChimeraDuelMainPuzzleMonoStateBase {
public:
    using u_u_c = ::RPG::Client::Prop::ChimeraDuelMainPuzzleShopState__u_u_c;
    using u_u_c_u_DisplayClass27_0 = ::RPG::Client::Prop::ChimeraDuelMainPuzzleShopState__u_u_c_u_DisplayClass27_0;
    ::NMEOAGDPKEO* m_PerformancePlayer; // 0x28
    ::Il2CppList<::RPG::Client::Prop::DuelChimeraProxy*>* m_TeamMemberProxies; // 0x30
    ::Il2CppList<::RPG::Client::Prop::ChimeraDuelTeamMemberSlot*>* m_TeamMemberSlots; // 0x38
    ::RPG::Client::Prop::ChimeraDuelShopDraggedChimeraSlot* m_DraggedChimeraSlot_k_u_BackingField; // 0x40
    ::PFEMGGAFOFM* m_PerformanceExecuteContext; // 0x48
    ::System::Boolean m_WouldEnterByUI; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0BFEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_StateType = ::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_StateType { static constexpr ::std::uintptr_t rva = 0xF0BFD50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get__StateType"; using Fn = Fn_get_u_StateType; };
    ::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType get_u_StateType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_GET_STATETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_GET_STATETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType CallVirtual_get_u_StateType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_u_UIPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_u_UIPath { static constexpr ::std::uintptr_t rva = 0xF0BFDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__UIPath"; using Fn = Fn_get_u_UIPath; };
    static ::System::String* get_u_UIPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_GET_UIPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_GET_UIPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_UIName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_u_UIName { static constexpr ::std::uintptr_t rva = 0xF0BFDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__UIName"; using Fn = Fn_get_u_UIName; };
    static ::System::String* get_u_UIName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_GET_UINAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_GET_UINAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_View = ::RPG::Client::Prop::ChimeraDuelMainPuzzleShopView* (*)(void*, const ::MethodInfo*);
    struct Hook_get_View { static constexpr ::std::uintptr_t rva = 0xF0BFE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_View"; using Fn = Fn_get_View; };
    ::RPG::Client::Prop::ChimeraDuelMainPuzzleShopView* get_View(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_GET_VIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelMainPuzzleShopView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_GET_VIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DraggedChimeraSlot = ::RPG::Client::Prop::ChimeraDuelShopDraggedChimeraSlot* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DraggedChimeraSlot { static constexpr ::std::uintptr_t rva = 0xF0BFED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DraggedChimeraSlot"; using Fn = Fn_get_DraggedChimeraSlot; };
    ::RPG::Client::Prop::ChimeraDuelShopDraggedChimeraSlot* get_DraggedChimeraSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_GET_DRAGGEDCHIMERASLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelShopDraggedChimeraSlot* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_GET_DRAGGEDCHIMERASLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DraggedChimeraSlot = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelShopDraggedChimeraSlot*, const ::MethodInfo*);
    struct Hook_set_DraggedChimeraSlot { static constexpr ::std::uintptr_t rva = 0xF0BFEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DraggedChimeraSlot"; using Fn = Fn_set_DraggedChimeraSlot; };
    ::System::Void set_DraggedChimeraSlot(::RPG::Client::Prop::ChimeraDuelShopDraggedChimeraSlot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_SET_DRAGGEDCHIMERASLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelShopDraggedChimeraSlot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_SET_DRAGGEDCHIMERASLOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PrepareEnterByUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareEnterByUI { static constexpr ::std::uintptr_t rva = 0xF0BFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareEnterByUI"; using Fn = Fn_PrepareEnterByUI; };
    ::System::Void PrepareEnterByUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_PREPAREENTERBYUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_PREPAREENTERBYUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnter { static constexpr ::std::uintptr_t rva = 0xF0C0000u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnEnter"; using Fn = Fn_OnEnter; };
    ::System::Void OnEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_ONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_ONENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnter() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_OnExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExit { static constexpr ::std::uintptr_t rva = 0xF0C06E0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnExit"; using Fn = Fn_OnExit; };
    ::System::Void OnExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_ONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_ONEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnUIScreenSizeChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUIScreenSizeChanged { static constexpr ::std::uintptr_t rva = 0xF0C0820u; static constexpr int slot = 17; static constexpr ::std::string_view name = "_OnUIScreenSizeChanged"; using Fn = Fn_m_OnUIScreenSizeChanged; };
    ::System::Void m_OnUIScreenSizeChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_ONUISCREENSIZECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_ONUISCREENSIZECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnUIScreenSizeChanged(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_InstantiateBillboard = ::RPG::Client::Prop::ChimeraBillboardController* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InstantiateBillboard { static constexpr ::std::uintptr_t rva = 0xF0C09E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InstantiateBillboard"; using Fn = Fn_InstantiateBillboard; };
    ::RPG::Client::Prop::ChimeraBillboardController* InstantiateBillboard(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_INSTANTIATEBILLBOARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraBillboardController* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_INSTANTIATEBILLBOARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamMemberSlotCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamMemberSlotCount { static constexpr ::std::uintptr_t rva = 0xF0C0AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamMemberSlotCount"; using Fn = Fn_get_TeamMemberSlotCount; };
    ::System::Int32 get_TeamMemberSlotCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_GET_TEAMMEMBERSLOTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_GET_TEAMMEMBERSLOTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTeamMemberSlot = ::RPG::Client::Prop::ChimeraDuelTeamMemberSlot* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTeamMemberSlot { static constexpr ::std::uintptr_t rva = 0xF0C0B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamMemberSlot"; using Fn = Fn_GetTeamMemberSlot; };
    ::RPG::Client::Prop::ChimeraDuelTeamMemberSlot* GetTeamMemberSlot(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_GETTEAMMEMBERSLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelTeamMemberSlot* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_GETTEAMMEMBERSLOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetKeyMapAnchor = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetKeyMapAnchor { static constexpr ::std::uintptr_t rva = 0xF0C0BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyMapAnchor"; using Fn = Fn_GetKeyMapAnchor; };
    ::UnityEngine::Transform* GetKeyMapAnchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_GETKEYMAPANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_GETKEYMAPANCHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayPerformanceAndGetCancelHandler = ::System::Action* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PlayPerformanceAndGetCancelHandler { static constexpr ::std::uintptr_t rva = 0xF0C0C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayPerformanceAndGetCancelHandler"; using Fn = Fn_PlayPerformanceAndGetCancelHandler; };
    ::System::Action* PlayPerformanceAndGetCancelHandler(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_PLAYPERFORMANCEANDGETCANCELHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_PLAYPERFORMANCEANDGETCANCELHANDLER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RPG_Client_Prop_IDuelChimeraProxyContainer_GetProxies = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_Prop_IDuelChimeraProxyContainer_GetProxies { static constexpr ::std::uintptr_t rva = 0xF0C0F80u; static constexpr int slot = 18; static constexpr ::std::string_view name = "RPG.Client.Prop.IDuelChimeraProxyContainer.GetProxies"; using Fn = Fn_RPG_Client_Prop_IDuelChimeraProxyContainer_GetProxies; };
    ::Il2CppObject* RPG_Client_Prop_IDuelChimeraProxyContainer_GetProxies(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_RPG_CLIENT_PROP_IDUELCHIMERAPROXYCONTAINER_GETPROXIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_RPG_CLIENT_PROP_IDUELCHIMERAPROXYCONTAINER_GETPROXIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_RPG_Client_Prop_IDuelChimeraProxyContainer_GetProxies() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_GetProxy = ::RPG::Client::Prop::DuelChimeraProxy* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetProxy { static constexpr ::std::uintptr_t rva = 0xF0C1000u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetProxy"; using Fn = Fn_GetProxy; };
    ::RPG::Client::Prop::DuelChimeraProxy* GetProxy(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_GETPROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::DuelChimeraProxy* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_GETPROXY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Prop::DuelChimeraProxy* CallVirtual_GetProxy(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Prop::DuelChimeraProxy*>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_RemoveProxy = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveProxy { static constexpr ::std::uintptr_t rva = 0xF0C1140u; static constexpr int slot = 20; static constexpr ::std::string_view name = "RemoveProxy"; using Fn = Fn_RemoveProxy; };
    ::System::Void RemoveProxy(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_REMOVEPROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_REMOVEPROXY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveProxy(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelMainPuzzleShopState) == 0x58, "ChimeraDuelMainPuzzleShopState size mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleShopState, m_PerformancePlayer) == 0x28, "ChimeraDuelMainPuzzleShopState.m_PerformancePlayer offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleShopState, m_TeamMemberProxies) == 0x30, "ChimeraDuelMainPuzzleShopState.m_TeamMemberProxies offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleShopState, m_TeamMemberSlots) == 0x38, "ChimeraDuelMainPuzzleShopState.m_TeamMemberSlots offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleShopState, m_DraggedChimeraSlot_k_u_BackingField) == 0x40, "ChimeraDuelMainPuzzleShopState.m_DraggedChimeraSlot_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleShopState, m_PerformanceExecuteContext) == 0x48, "ChimeraDuelMainPuzzleShopState.m_PerformanceExecuteContext offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleShopState, m_WouldEnterByUI) == 0x50, "ChimeraDuelMainPuzzleShopState.m_WouldEnterByUI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
