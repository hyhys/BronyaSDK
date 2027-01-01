#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOLOOPLISTVIEWMOVEHELPER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC4EAE0)
#define RPG_CLIENT_MONOLOOPLISTVIEWMOVEHELPER_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC4E580)
#define RPG_CLIENT_MONOLOOPLISTVIEWMOVEHELPER_ENDPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xEC4E760)
#define RPG_CLIENT_MONOLOOPLISTVIEWMOVEHELPER_MOVEPANELTOITEMINDEX_OFFSET UNITYSDK_OFFSET(0xEC4E7D0)
#define RPG_CLIENT_MONOLOOPLISTVIEWMOVEHELPER_MOVETOBOTTOM_OFFSET UNITYSDK_OFFSET(0xEC4EA10)

namespace RPG::Client {
namespace offsets {
struct MonoLoopListViewMoveHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75877u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnPerformFinished = 0x18u;
    static constexpr ::std::size_t kField_m_CallbackOwner = 0x20u;
    static constexpr ::std::size_t kField_m_CurTime = 0x28u;
    static constexpr ::std::size_t kField_m_PauseTick = 0x2Cu;
    static constexpr ::std::size_t kField_m_StartPosition = 0x30u;
    static constexpr ::std::size_t kField_m_EndPosition = 0x3Cu;
    static constexpr ::std::size_t kField_LLV2Ref = 0x48u;
    static constexpr ::std::size_t kField_ScrollRectRef = 0x50u;
    static constexpr ::std::size_t kField_TotalTime = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC4EAE0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC4E580u;
    static constexpr ::std::uintptr_t kRva_m_EndPerformance = 0xEC4E760u;
    static constexpr ::std::uintptr_t kRva_MovePanelToItemIndex = 0xEC4E7D0u;
    static constexpr ::std::uintptr_t kRva_MoveToBottom = 0xEC4EA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoLoopListViewMoveHelper_TypeDefinitionIndex = 75877u;
#pragma pack(push, 1)
class MonoLoopListViewMoveHelper : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppObject* m_OnPerformFinished; // 0x18
    ::XLua::LuaTable* m_CallbackOwner; // 0x20
    ::System::Single m_CurTime; // 0x28
    ::System::Boolean m_PauseTick; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::UnityEngine::Vector3 m_StartPosition; // 0x30
    ::UnityEngine::Vector3 m_EndPosition; // 0x3C
    ::SuperScrollView::LoopListView2* LLV2Ref; // 0x48
    ::UnityEngine::UI::ScrollRect* ScrollRectRef; // 0x50
    ::System::Single TotalTime; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC4EAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLOOPLISTVIEWMOVEHELPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLOOPLISTVIEWMOVEHELPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC4E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLOOPLISTVIEWMOVEHELPER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLOOPLISTVIEWMOVEHELPER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EndPerformance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EndPerformance { static constexpr ::std::uintptr_t rva = 0xEC4E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EndPerformance"; using Fn = Fn_m_EndPerformance; };
    ::System::Void m_EndPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLOOPLISTVIEWMOVEHELPER_ENDPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLOOPLISTVIEWMOVEHELPER_ENDPERFORMANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MovePanelToItemIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MovePanelToItemIndex { static constexpr ::std::uintptr_t rva = 0xEC4E7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MovePanelToItemIndex"; using Fn = Fn_MovePanelToItemIndex; };
    ::System::Void MovePanelToItemIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLOOPLISTVIEWMOVEHELPER_MOVEPANELTOITEMINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLOOPLISTVIEWMOVEHELPER_MOVEPANELTOITEMINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveToBottom = ::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_MoveToBottom { static constexpr ::std::uintptr_t rva = 0xEC4EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveToBottom"; using Fn = Fn_MoveToBottom; };
    ::System::Void MoveToBottom(::Il2CppObject* a1, ::XLua::LuaTable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLOOPLISTVIEWMOVEHELPER_MOVETOBOTTOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLOOPLISTVIEWMOVEHELPER_MOVETOBOTTOM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoLoopListViewMoveHelper) == 0x60, "MonoLoopListViewMoveHelper size mismatch");
static_assert(offsetof(MonoLoopListViewMoveHelper, m_OnPerformFinished) == 0x18, "MonoLoopListViewMoveHelper.m_OnPerformFinished offset mismatch");
static_assert(offsetof(MonoLoopListViewMoveHelper, m_CallbackOwner) == 0x20, "MonoLoopListViewMoveHelper.m_CallbackOwner offset mismatch");
static_assert(offsetof(MonoLoopListViewMoveHelper, m_CurTime) == 0x28, "MonoLoopListViewMoveHelper.m_CurTime offset mismatch");
static_assert(offsetof(MonoLoopListViewMoveHelper, m_PauseTick) == 0x2C, "MonoLoopListViewMoveHelper.m_PauseTick offset mismatch");
static_assert(offsetof(MonoLoopListViewMoveHelper, m_StartPosition) == 0x30, "MonoLoopListViewMoveHelper.m_StartPosition offset mismatch");
static_assert(offsetof(MonoLoopListViewMoveHelper, m_EndPosition) == 0x3C, "MonoLoopListViewMoveHelper.m_EndPosition offset mismatch");
static_assert(offsetof(MonoLoopListViewMoveHelper, LLV2Ref) == 0x48, "MonoLoopListViewMoveHelper.LLV2Ref offset mismatch");
static_assert(offsetof(MonoLoopListViewMoveHelper, ScrollRectRef) == 0x50, "MonoLoopListViewMoveHelper.ScrollRectRef offset mismatch");
static_assert(offsetof(MonoLoopListViewMoveHelper, TotalTime) == 0x58, "MonoLoopListViewMoveHelper.TotalTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
