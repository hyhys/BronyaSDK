#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraDuelMainPuzzleMonoStateView.h"

#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C1730)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_ADD_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xF0C0F20)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_REMOVE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xF0C15A0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_UPDATE_OFFSET UNITYSDK_OFFSET(0xF0C16A0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_GETTEAMMEMBERSLOTS_OFFSET UNITYSDK_OFFSET(0xF0C0650)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelMainPuzzleShopView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83029u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TeamMemberSlotsRoot = 0x28u;
    static constexpr ::std::size_t kField_DraggedChimeraSlot = 0x30u;
    static constexpr ::std::size_t kField_BillboardCanvas = 0x38u;
    static constexpr ::std::size_t kField_BillboardCanvasScaler = 0x40u;
    static constexpr ::std::size_t kField_m_SwapMotion = 0x48u;
    static constexpr ::std::size_t kField_KeyMapAnchor = 0x50u;
    static constexpr ::std::size_t kField_OnUpdate = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0C1730u;
    static constexpr ::std::uintptr_t kRva_add_OnUpdate = 0xF0C0F20u;
    static constexpr ::std::uintptr_t kRva_remove_OnUpdate = 0xF0C15A0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF0C16A0u;
    static constexpr ::std::uintptr_t kRva_GetTeamMemberSlots = 0xF0C0650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelMainPuzzleShopView_TypeDefinitionIndex = 83029u;
#pragma pack(push, 1)
class ChimeraDuelMainPuzzleShopView : public ::RPG::Client::Prop::ChimeraDuelMainPuzzleMonoStateView {
public:
    using m_GetTeamMemberSlots_d_u_10 = ::RPG::Client::Prop::ChimeraDuelMainPuzzleShopView__m_GetTeamMemberSlots_d_u_10;
    ::UnityEngine::Transform* m_TeamMemberSlotsRoot; // 0x28
    ::RPG::Client::Prop::ChimeraDuelShopDraggedChimeraSlotView* DraggedChimeraSlot; // 0x30
    ::UnityEngine::Canvas* BillboardCanvas; // 0x38
    ::RPG::Client::Prop::ChimeraBillboardCanvasAdaptingScaler* BillboardCanvasScaler; // 0x40
    ::RPG::Client::Prop::ChimeraArrangementModelInstance__MotionConfig* m_SwapMotion; // 0x48
    ::UnityEngine::Transform* KeyMapAnchor; // 0x50
    ::Il2CppObject* OnUpdate; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0C1730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnUpdate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnUpdate { static constexpr ::std::uintptr_t rva = 0xF0C0F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnUpdate"; using Fn = Fn_add_OnUpdate; };
    ::System::Void add_OnUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_ADD_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_ADD_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnUpdate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnUpdate { static constexpr ::std::uintptr_t rva = 0xF0C15A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnUpdate"; using Fn = Fn_remove_OnUpdate; };
    ::System::Void remove_OnUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_REMOVE_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_REMOVE_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF0C16A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTeamMemberSlots = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTeamMemberSlots { static constexpr ::std::uintptr_t rva = 0xF0C0650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamMemberSlots"; using Fn = Fn_GetTeamMemberSlots; };
    ::Il2CppObject* GetTeamMemberSlots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_GETTEAMMEMBERSLOTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_GETTEAMMEMBERSLOTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelMainPuzzleShopView) == 0x60, "ChimeraDuelMainPuzzleShopView size mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleShopView, m_TeamMemberSlotsRoot) == 0x28, "ChimeraDuelMainPuzzleShopView.m_TeamMemberSlotsRoot offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleShopView, DraggedChimeraSlot) == 0x30, "ChimeraDuelMainPuzzleShopView.DraggedChimeraSlot offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleShopView, BillboardCanvas) == 0x38, "ChimeraDuelMainPuzzleShopView.BillboardCanvas offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleShopView, BillboardCanvasScaler) == 0x40, "ChimeraDuelMainPuzzleShopView.BillboardCanvasScaler offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleShopView, m_SwapMotion) == 0x48, "ChimeraDuelMainPuzzleShopView.m_SwapMotion offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleShopView, KeyMapAnchor) == 0x50, "ChimeraDuelMainPuzzleShopView.KeyMapAnchor offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleShopView, OnUpdate) == 0x58, "ChimeraDuelMainPuzzleShopView.OnUpdate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
