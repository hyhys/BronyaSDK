#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_CTOR_OFFSET UNITYSDK_OFFSET(0xF38A690)
#define RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_GET_ITEMSCALEDISTANCE_OFFSET UNITYSDK_OFFSET(0xF389A30)
#define RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_SET_ITEMSCALEDISTANCE_OFFSET UNITYSDK_OFFSET(0xF389A80)
#define RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_GET_ITEMSNAPANIMATIONLAYER_OFFSET UNITYSDK_OFFSET(0xF389AF0)
#define RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_SET_ITEMSNAPANIMATIONLAYER_OFFSET UNITYSDK_OFFSET(0xF389B30)
#define RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_GET_ITEMSNAPANIMATIONNAME_OFFSET UNITYSDK_OFFSET(0xF389B80)
#define RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_SET_ITEMSNAPANIMATIONNAME_OFFSET UNITYSDK_OFFSET(0xF389BC0)
#define RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_GET_SCROLLCONTENTANCHOREDPOS_OFFSET UNITYSDK_OFFSET(0xF389C10)
#define RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_SET_SCROLLCONTENTANCHOREDPOS_OFFSET UNITYSDK_OFFSET(0xF389C90)
#define RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF389D10)
#define RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_UPDATE_OFFSET UNITYSDK_OFFSET(0xF389E00)
#define RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_UPDATEBORDERADJUSTPROCESS_OFFSET UNITYSDK_OFFSET(0xF389EF0)
#define RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_UPDATEITEMANIMSTATE_OFFSET UNITYSDK_OFFSET(0xF38A140)
#define RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_SHOWBORDERADJUST_OFFSET UNITYSDK_OFFSET(0xF38A510)
#define RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_REGISTERDRAGSTARTCALLBACK_OFFSET UNITYSDK_OFFSET(0xF38A590)
#define RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xF38A5F0)

namespace RPG::Client {
namespace offsets {
struct RogueLoopListViewExtra_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76211u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mLoopListView = 0x18u;
    static constexpr ::std::size_t kField_mItemDistance = 0x20u;
    static constexpr ::std::size_t kField_mItemSnapAnimationLayer = 0x24u;
    static constexpr ::std::size_t kField_mItemSnapAnimationName = 0x28u;
    static constexpr ::std::size_t kField_ScrollRectCmpt = 0x30u;
    static constexpr ::std::size_t kField_BorderDefaultVelocity = 0x38u;
    static constexpr ::std::size_t kField_BorderAdjustAcceleration = 0x3Cu;
    static constexpr ::std::size_t kField_BorderAdjustFinishThreshold = 0x40u;
    static constexpr ::std::size_t kField_BorderRecoverVelocity = 0x44u;
    static constexpr ::std::size_t kField_m_BorderAdjustSnapTargetIndex = 0x48u;
    static constexpr ::std::size_t kField_m_IsInBorderAdjustProcess = 0x4Cu;
    static constexpr ::std::size_t kField_m_IsBorderAdjustDirUp = 0x4Du;
    static constexpr ::std::size_t kField_m_CurBorderVelocity = 0x50u;
    static constexpr ::std::size_t kField_m_CachedAnimation = 0x58u;
    static constexpr ::std::size_t kField_m_EmptyItemIndexSet = 0x60u;
    static constexpr ::std::size_t kField_m_DragCallbackLuaTable = 0x68u;
    static constexpr ::std::size_t kField_m_OnDragStartCallback = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF38A690u;
    static constexpr ::std::uintptr_t kRva_get_ItemScaleDistance = 0xF389A30u;
    static constexpr ::std::uintptr_t kRva_set_ItemScaleDistance = 0xF389A80u;
    static constexpr ::std::uintptr_t kRva_get_ItemSnapAnimationLayer = 0xF389AF0u;
    static constexpr ::std::uintptr_t kRva_set_ItemSnapAnimationLayer = 0xF389B30u;
    static constexpr ::std::uintptr_t kRva_get_ItemSnapAnimationName = 0xF389B80u;
    static constexpr ::std::uintptr_t kRva_set_ItemSnapAnimationName = 0xF389BC0u;
    static constexpr ::std::uintptr_t kRva_get_ScrollContentAnchoredPos = 0xF389C10u;
    static constexpr ::std::uintptr_t kRva_set_ScrollContentAnchoredPos = 0xF389C90u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF389D10u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF389E00u;
    static constexpr ::std::uintptr_t kRva_m_UpdateBorderAdjustProcess = 0xF389EF0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateItemAnimState = 0xF38A140u;
    static constexpr ::std::uintptr_t kRva_ShowBorderAdjust = 0xF38A510u;
    static constexpr ::std::uintptr_t kRva_RegisterDragStartCallback = 0xF38A590u;
    static constexpr ::std::uintptr_t kRva_OnBeginDrag = 0xF38A5F0u;
    static constexpr int kSlot_OnBeginDrag = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueLoopListViewExtra_TypeDefinitionIndex = 76211u;
#pragma pack(push, 1)
class RogueLoopListViewExtra : public ::UnityEngine::MonoBehaviour {
public:
    ::SuperScrollView::LoopListView2* mLoopListView; // 0x18
    ::System::Single mItemDistance; // 0x20
    ::System::Int32 mItemSnapAnimationLayer; // 0x24
    ::System::String* mItemSnapAnimationName; // 0x28
    ::UnityEngine::UI::ScrollRect* ScrollRectCmpt; // 0x30
    ::System::Single BorderDefaultVelocity; // 0x38
    ::System::Single BorderAdjustAcceleration; // 0x3C
    ::System::Single BorderAdjustFinishThreshold; // 0x40
    ::System::Single BorderRecoverVelocity; // 0x44
    ::System::Int32 m_BorderAdjustSnapTargetIndex; // 0x48
    ::System::Boolean m_IsInBorderAdjustProcess; // 0x4C
    ::System::Boolean m_IsBorderAdjustDirUp; // 0x4D
    ::std::uint8_t _pad_0x4E[0x2];
    ::System::Single m_CurBorderVelocity; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::Il2CppDictionary<::System::Int32, ::UnityEngine::Animation*>* m_CachedAnimation; // 0x58
    ::Il2CppObject* m_EmptyItemIndexSet; // 0x60
    ::XLua::LuaTable* m_DragCallbackLuaTable; // 0x68
    ::Il2CppObject* m_OnDragStartCallback; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF38A690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemScaleDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemScaleDistance { static constexpr ::std::uintptr_t rva = 0xF389A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemScaleDistance"; using Fn = Fn_get_ItemScaleDistance; };
    ::System::Single get_ItemScaleDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_GET_ITEMSCALEDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_GET_ITEMSCALEDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemScaleDistance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ItemScaleDistance { static constexpr ::std::uintptr_t rva = 0xF389A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemScaleDistance"; using Fn = Fn_set_ItemScaleDistance; };
    ::System::Void set_ItemScaleDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_SET_ITEMSCALEDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_SET_ITEMSCALEDISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemSnapAnimationLayer = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemSnapAnimationLayer { static constexpr ::std::uintptr_t rva = 0xF389AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemSnapAnimationLayer"; using Fn = Fn_get_ItemSnapAnimationLayer; };
    ::System::Int32 get_ItemSnapAnimationLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_GET_ITEMSNAPANIMATIONLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_GET_ITEMSNAPANIMATIONLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemSnapAnimationLayer = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ItemSnapAnimationLayer { static constexpr ::std::uintptr_t rva = 0xF389B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemSnapAnimationLayer"; using Fn = Fn_set_ItemSnapAnimationLayer; };
    ::System::Void set_ItemSnapAnimationLayer(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_SET_ITEMSNAPANIMATIONLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_SET_ITEMSNAPANIMATIONLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemSnapAnimationName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemSnapAnimationName { static constexpr ::std::uintptr_t rva = 0xF389B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemSnapAnimationName"; using Fn = Fn_get_ItemSnapAnimationName; };
    ::System::String* get_ItemSnapAnimationName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_GET_ITEMSNAPANIMATIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_GET_ITEMSNAPANIMATIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemSnapAnimationName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ItemSnapAnimationName { static constexpr ::std::uintptr_t rva = 0xF389BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemSnapAnimationName"; using Fn = Fn_set_ItemSnapAnimationName; };
    ::System::Void set_ItemSnapAnimationName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_SET_ITEMSNAPANIMATIONNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_SET_ITEMSNAPANIMATIONNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScrollContentAnchoredPos = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScrollContentAnchoredPos { static constexpr ::std::uintptr_t rva = 0xF389C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScrollContentAnchoredPos"; using Fn = Fn_get_ScrollContentAnchoredPos; };
    ::UnityEngine::Vector2 get_ScrollContentAnchoredPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_GET_SCROLLCONTENTANCHOREDPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_GET_SCROLLCONTENTANCHOREDPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScrollContentAnchoredPos = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_ScrollContentAnchoredPos { static constexpr ::std::uintptr_t rva = 0xF389C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScrollContentAnchoredPos"; using Fn = Fn_set_ScrollContentAnchoredPos; };
    ::System::Void set_ScrollContentAnchoredPos(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_SET_SCROLLCONTENTANCHOREDPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_SET_SCROLLCONTENTANCHOREDPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF389D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF389E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateBorderAdjustProcess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateBorderAdjustProcess { static constexpr ::std::uintptr_t rva = 0xF389EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateBorderAdjustProcess"; using Fn = Fn_m_UpdateBorderAdjustProcess; };
    ::System::Void m_UpdateBorderAdjustProcess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_UPDATEBORDERADJUSTPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_UPDATEBORDERADJUSTPROCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateItemAnimState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateItemAnimState { static constexpr ::std::uintptr_t rva = 0xF38A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateItemAnimState"; using Fn = Fn_m_UpdateItemAnimState; };
    ::System::Void m_UpdateItemAnimState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_UPDATEITEMANIMSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_UPDATEITEMANIMSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowBorderAdjust = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowBorderAdjust { static constexpr ::std::uintptr_t rva = 0xF38A510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBorderAdjust"; using Fn = Fn_ShowBorderAdjust; };
    ::System::Void ShowBorderAdjust(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_SHOWBORDERADJUST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_SHOWBORDERADJUST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterDragStartCallback = ::System::Void (*)(void*, ::XLua::LuaTable*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterDragStartCallback { static constexpr ::std::uintptr_t rva = 0xF38A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterDragStartCallback"; using Fn = Fn_RegisterDragStartCallback; };
    ::System::Void RegisterDragStartCallback(::XLua::LuaTable* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_REGISTERDRAGSTARTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_REGISTERDRAGSTARTCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnBeginDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnBeginDrag { static constexpr ::std::uintptr_t rva = 0xF38A5F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnBeginDrag"; using Fn = Fn_OnBeginDrag; };
    ::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_ONBEGINDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUELOOPLISTVIEWEXTRA_ONBEGINDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueLoopListViewExtra) == 0x78, "RogueLoopListViewExtra size mismatch");
static_assert(offsetof(RogueLoopListViewExtra, mLoopListView) == 0x18, "RogueLoopListViewExtra.mLoopListView offset mismatch");
static_assert(offsetof(RogueLoopListViewExtra, mItemDistance) == 0x20, "RogueLoopListViewExtra.mItemDistance offset mismatch");
static_assert(offsetof(RogueLoopListViewExtra, mItemSnapAnimationLayer) == 0x24, "RogueLoopListViewExtra.mItemSnapAnimationLayer offset mismatch");
static_assert(offsetof(RogueLoopListViewExtra, mItemSnapAnimationName) == 0x28, "RogueLoopListViewExtra.mItemSnapAnimationName offset mismatch");
static_assert(offsetof(RogueLoopListViewExtra, ScrollRectCmpt) == 0x30, "RogueLoopListViewExtra.ScrollRectCmpt offset mismatch");
static_assert(offsetof(RogueLoopListViewExtra, BorderDefaultVelocity) == 0x38, "RogueLoopListViewExtra.BorderDefaultVelocity offset mismatch");
static_assert(offsetof(RogueLoopListViewExtra, BorderAdjustAcceleration) == 0x3C, "RogueLoopListViewExtra.BorderAdjustAcceleration offset mismatch");
static_assert(offsetof(RogueLoopListViewExtra, BorderAdjustFinishThreshold) == 0x40, "RogueLoopListViewExtra.BorderAdjustFinishThreshold offset mismatch");
static_assert(offsetof(RogueLoopListViewExtra, BorderRecoverVelocity) == 0x44, "RogueLoopListViewExtra.BorderRecoverVelocity offset mismatch");
static_assert(offsetof(RogueLoopListViewExtra, m_BorderAdjustSnapTargetIndex) == 0x48, "RogueLoopListViewExtra.m_BorderAdjustSnapTargetIndex offset mismatch");
static_assert(offsetof(RogueLoopListViewExtra, m_IsInBorderAdjustProcess) == 0x4C, "RogueLoopListViewExtra.m_IsInBorderAdjustProcess offset mismatch");
static_assert(offsetof(RogueLoopListViewExtra, m_IsBorderAdjustDirUp) == 0x4D, "RogueLoopListViewExtra.m_IsBorderAdjustDirUp offset mismatch");
static_assert(offsetof(RogueLoopListViewExtra, m_CurBorderVelocity) == 0x50, "RogueLoopListViewExtra.m_CurBorderVelocity offset mismatch");
static_assert(offsetof(RogueLoopListViewExtra, m_CachedAnimation) == 0x58, "RogueLoopListViewExtra.m_CachedAnimation offset mismatch");
static_assert(offsetof(RogueLoopListViewExtra, m_EmptyItemIndexSet) == 0x60, "RogueLoopListViewExtra.m_EmptyItemIndexSet offset mismatch");
static_assert(offsetof(RogueLoopListViewExtra, m_DragCallbackLuaTable) == 0x68, "RogueLoopListViewExtra.m_DragCallbackLuaTable offset mismatch");
static_assert(offsetof(RogueLoopListViewExtra, m_OnDragStartCallback) == 0x70, "RogueLoopListViewExtra.m_OnDragStartCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
