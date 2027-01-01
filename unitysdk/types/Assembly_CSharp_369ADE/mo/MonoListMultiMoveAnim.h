#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOLISTMULTIMOVEANIM_CTOR_OFFSET UNITYSDK_OFFSET(0xEC4D0E0)
#define RPG_CLIENT_MONOLISTMULTIMOVEANIM_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC4BCA0)
#define RPG_CLIENT_MONOLISTMULTIMOVEANIM_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEC4BDF0)
#define RPG_CLIENT_MONOLISTMULTIMOVEANIM_INIT_OFFSET UNITYSDK_OFFSET(0xEC4BF40)
#define RPG_CLIENT_MONOLISTMULTIMOVEANIM_STANDBY_OFFSET UNITYSDK_OFFSET(0xEC4BFB0)
#define RPG_CLIENT_MONOLISTMULTIMOVEANIM_EXECUTEMOVE_OFFSET UNITYSDK_OFFSET(0xEC4C6D0)
#define RPG_CLIENT_MONOLISTMULTIMOVEANIM_RECORDPOSITIONS_OFFSET UNITYSDK_OFFSET(0xEC4C250)
#define RPG_CLIENT_MONOLISTMULTIMOVEANIM_MOVEITEM_OFFSET UNITYSDK_OFFSET(0xEC4CF40)
#define RPG_CLIENT_MONOLISTMULTIMOVEANIM_MOVEITEMIMMEDIATE_OFFSET UNITYSDK_OFFSET(0xEC4C5E0)
#define RPG_CLIENT_MONOLISTMULTIMOVEANIM_MOVEFOCUSITEM_OFFSET UNITYSDK_OFFSET(0xEC4CB50)
#define RPG_CLIENT_MONOLISTMULTIMOVEANIM_ADJUSTSCROLLRECTPOSITION_OFFSET UNITYSDK_OFFSET(0xEC4C460)
#define RPG_CLIENT_MONOLISTMULTIMOVEANIM_GETSHOWINGINDEXBYTARGETINDEXFORFOCUS_OFFSET UNITYSDK_OFFSET(0xEC4CAE0)
#define RPG_CLIENT_MONOLISTMULTIMOVEANIM_GETSHOWINGINDEXBYTARGETINDEX_OFFSET UNITYSDK_OFFSET(0xEC4CED0)

namespace RPG::Client {
namespace offsets {
struct MonoListMultiMoveAnim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75875u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MoveDuration = 0x18u;
    static constexpr ::std::size_t kField_m_Positions = 0x20u;
    static constexpr ::std::size_t kField_m_ListView = 0x28u;
    static constexpr ::std::size_t kField_m_ScrollRect = 0x30u;
    static constexpr ::std::size_t kField_m_LuaTable = 0x38u;
    static constexpr ::std::size_t kField_m_GetIndexByItem = 0x40u;
    static constexpr ::std::size_t kField_m_IsFocusItem = 0x48u;
    static constexpr ::std::size_t kField_m_PosRecorded = 0x50u;
    static constexpr ::std::size_t kField_m_FocusItemTargetIndex = 0x54u;
    static constexpr ::std::size_t kField_m_FocusItemCurrentShowingIndex = 0x58u;
    static constexpr ::std::size_t kField_m_ShowableItemCount = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC4D0E0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC4BCA0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEC4BDF0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEC4BF40u;
    static constexpr ::std::uintptr_t kRva_StandBy = 0xEC4BFB0u;
    static constexpr ::std::uintptr_t kRva_ExecuteMove = 0xEC4C6D0u;
    static constexpr ::std::uintptr_t kRva_m_RecordPositions = 0xEC4C250u;
    static constexpr ::std::uintptr_t kRva_m_MoveItem = 0xEC4CF40u;
    static constexpr ::std::uintptr_t kRva_m_MoveItemImmediate = 0xEC4C5E0u;
    static constexpr ::std::uintptr_t kRva_m_MoveFocusItem = 0xEC4CB50u;
    static constexpr ::std::uintptr_t kRva_m_AdjustScrollRectPosition = 0xEC4C460u;
    static constexpr ::std::uintptr_t kRva_m_GetShowingIndexByTargetIndexForFocus = 0xEC4CAE0u;
    static constexpr ::std::uintptr_t kRva_m_GetShowingIndexByTargetIndex = 0xEC4CED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoListMultiMoveAnim_TypeDefinitionIndex = 75875u;
#pragma pack(push, 1)
class MonoListMultiMoveAnim : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single MoveDuration; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppList<::UnityEngine::Vector3>* m_Positions; // 0x20
    ::SuperScrollView::LoopListView2* m_ListView; // 0x28
    ::UnityEngine::UI::ScrollRect* m_ScrollRect; // 0x30
    ::XLua::LuaTable* m_LuaTable; // 0x38
    ::Il2CppObject* m_GetIndexByItem; // 0x40
    ::Il2CppObject* m_IsFocusItem; // 0x48
    ::System::Boolean m_PosRecorded; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Int32 m_FocusItemTargetIndex; // 0x54
    ::System::Int32 m_FocusItemCurrentShowingIndex; // 0x58
    ::System::Int32 m_ShowableItemCount; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC4D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLISTMULTIMOVEANIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLISTMULTIMOVEANIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC4BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLISTMULTIMOVEANIM_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLISTMULTIMOVEANIM_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEC4BDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLISTMULTIMOVEANIM_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLISTMULTIMOVEANIM_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::XLua::LuaTable*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEC4BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::XLua::LuaTable* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLISTMULTIMOVEANIM_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLISTMULTIMOVEANIM_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_StandBy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StandBy { static constexpr ::std::uintptr_t rva = 0xEC4BFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StandBy"; using Fn = Fn_StandBy; };
    ::System::Void StandBy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLISTMULTIMOVEANIM_STANDBY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLISTMULTIMOVEANIM_STANDBY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExecuteMove = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExecuteMove { static constexpr ::std::uintptr_t rva = 0xEC4C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteMove"; using Fn = Fn_ExecuteMove; };
    ::System::Void ExecuteMove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLISTMULTIMOVEANIM_EXECUTEMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLISTMULTIMOVEANIM_EXECUTEMOVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RecordPositions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RecordPositions { static constexpr ::std::uintptr_t rva = 0xEC4C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordPositions"; using Fn = Fn_m_RecordPositions; };
    ::System::Void m_RecordPositions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLISTMULTIMOVEANIM_RECORDPOSITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLISTMULTIMOVEANIM_RECORDPOSITIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MoveItem = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_m_MoveItem { static constexpr ::std::uintptr_t rva = 0xEC4CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MoveItem"; using Fn = Fn_m_MoveItem; };
    ::System::Void m_MoveItem(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLISTMULTIMOVEANIM_MOVEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLISTMULTIMOVEANIM_MOVEITEM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_MoveItemImmediate = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_MoveItemImmediate { static constexpr ::std::uintptr_t rva = 0xEC4C5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MoveItemImmediate"; using Fn = Fn_m_MoveItemImmediate; };
    ::System::Void m_MoveItemImmediate(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLISTMULTIMOVEANIM_MOVEITEMIMMEDIATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLISTMULTIMOVEANIM_MOVEITEMIMMEDIATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_MoveFocusItem = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_m_MoveFocusItem { static constexpr ::std::uintptr_t rva = 0xEC4CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MoveFocusItem"; using Fn = Fn_m_MoveFocusItem; };
    ::System::Void m_MoveFocusItem(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLISTMULTIMOVEANIM_MOVEFOCUSITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLISTMULTIMOVEANIM_MOVEFOCUSITEM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_AdjustScrollRectPosition = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_AdjustScrollRectPosition { static constexpr ::std::uintptr_t rva = 0xEC4C460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AdjustScrollRectPosition"; using Fn = Fn_m_AdjustScrollRectPosition; };
    ::System::Void m_AdjustScrollRectPosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLISTMULTIMOVEANIM_ADJUSTSCROLLRECTPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLISTMULTIMOVEANIM_ADJUSTSCROLLRECTPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetShowingIndexByTargetIndexForFocus = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetShowingIndexByTargetIndexForFocus { static constexpr ::std::uintptr_t rva = 0xEC4CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetShowingIndexByTargetIndexForFocus"; using Fn = Fn_m_GetShowingIndexByTargetIndexForFocus; };
    ::System::Int32 m_GetShowingIndexByTargetIndexForFocus(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLISTMULTIMOVEANIM_GETSHOWINGINDEXBYTARGETINDEXFORFOCUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLISTMULTIMOVEANIM_GETSHOWINGINDEXBYTARGETINDEXFORFOCUS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetShowingIndexByTargetIndex = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetShowingIndexByTargetIndex { static constexpr ::std::uintptr_t rva = 0xEC4CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetShowingIndexByTargetIndex"; using Fn = Fn_m_GetShowingIndexByTargetIndex; };
    ::System::Int32 m_GetShowingIndexByTargetIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLISTMULTIMOVEANIM_GETSHOWINGINDEXBYTARGETINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLISTMULTIMOVEANIM_GETSHOWINGINDEXBYTARGETINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoListMultiMoveAnim) == 0x60, "MonoListMultiMoveAnim size mismatch");
static_assert(offsetof(MonoListMultiMoveAnim, MoveDuration) == 0x18, "MonoListMultiMoveAnim.MoveDuration offset mismatch");
static_assert(offsetof(MonoListMultiMoveAnim, m_Positions) == 0x20, "MonoListMultiMoveAnim.m_Positions offset mismatch");
static_assert(offsetof(MonoListMultiMoveAnim, m_ListView) == 0x28, "MonoListMultiMoveAnim.m_ListView offset mismatch");
static_assert(offsetof(MonoListMultiMoveAnim, m_ScrollRect) == 0x30, "MonoListMultiMoveAnim.m_ScrollRect offset mismatch");
static_assert(offsetof(MonoListMultiMoveAnim, m_LuaTable) == 0x38, "MonoListMultiMoveAnim.m_LuaTable offset mismatch");
static_assert(offsetof(MonoListMultiMoveAnim, m_GetIndexByItem) == 0x40, "MonoListMultiMoveAnim.m_GetIndexByItem offset mismatch");
static_assert(offsetof(MonoListMultiMoveAnim, m_IsFocusItem) == 0x48, "MonoListMultiMoveAnim.m_IsFocusItem offset mismatch");
static_assert(offsetof(MonoListMultiMoveAnim, m_PosRecorded) == 0x50, "MonoListMultiMoveAnim.m_PosRecorded offset mismatch");
static_assert(offsetof(MonoListMultiMoveAnim, m_FocusItemTargetIndex) == 0x54, "MonoListMultiMoveAnim.m_FocusItemTargetIndex offset mismatch");
static_assert(offsetof(MonoListMultiMoveAnim, m_FocusItemCurrentShowingIndex) == 0x58, "MonoListMultiMoveAnim.m_FocusItemCurrentShowingIndex offset mismatch");
static_assert(offsetof(MonoListMultiMoveAnim, m_ShowableItemCount) == 0x5C, "MonoListMultiMoveAnim.m_ShowableItemCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
