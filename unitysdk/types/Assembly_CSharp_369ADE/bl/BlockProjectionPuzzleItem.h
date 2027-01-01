#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlockProjectionBlockItemState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/in/InteractPuzzleItemBase.h"

#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF07D9F0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_INIT_OFFSET UNITYSDK_OFFSET(0xF07D7E0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_TICK_OFFSET UNITYSDK_OFFSET(0xF07D850)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF07D8B0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_ONSELECT_OFFSET UNITYSDK_OFFSET(0xF07D920)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_ONSELECTUP_OFFSET UNITYSDK_OFFSET(0xF07D960)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_ONHOVER_OFFSET UNITYSDK_OFFSET(0xF076AA0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_ONHOVEREXIT_OFFSET UNITYSDK_OFFSET(0xF0767C0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_ISFILLED_OFFSET UNITYSDK_OFFSET(0xF07D9A0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_ISDEFAULTFILLED_OFFSET UNITYSDK_OFFSET(0xF07BF40)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_SETSTATE_OFFSET UNITYSDK_OFFSET(0xF07BFA0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_SETBLOCKPREVIEW_OFFSET UNITYSDK_OFFSET(0xF07C380)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_SETBLOCKFILLED_OFFSET UNITYSDK_OFFSET(0xF07CB00)

namespace RPG::Client::Prop {
namespace offsets {
struct BlockProjectionPuzzleItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82853u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_z = 0x28u;
    static constexpr ::std::size_t kField_ItemState = 0x2Cu;
    static constexpr ::std::size_t kField_IsNewBlock = 0x30u;
    static constexpr ::std::size_t kField_m_AvailiableBlock = 0x38u;
    static constexpr ::std::size_t kField_m_NormalBlock = 0x40u;
    static constexpr ::std::size_t kField_m_NormalNewBlock = 0x48u;
    static constexpr ::std::size_t kField_m_HoverRender = 0x50u;
    static constexpr ::std::size_t kField_m_HoverMeshFilter = 0x58u;
    static constexpr ::std::size_t kField_m_HoverMesh = 0x60u;
    static constexpr ::std::size_t kField_m_HoverMeshPreview = 0x68u;
    static constexpr ::std::size_t kField_m_HoverMat = 0x70u;
    static constexpr ::std::size_t kField_IPCOIGONLKG = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF07D9F0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF07D7E0u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF07D850u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF07D8B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnSelect = 0xF07D920u;
    static constexpr int kSlot_OnSelect = 6;
    static constexpr ::std::uintptr_t kRva_OnSelectUp = 0xF07D960u;
    static constexpr int kSlot_OnSelectUp = 7;
    static constexpr ::std::uintptr_t kRva_OnHover = 0xF076AA0u;
    static constexpr int kSlot_OnHover = 8;
    static constexpr ::std::uintptr_t kRva_OnHoverExit = 0xF0767C0u;
    static constexpr int kSlot_OnHoverExit = 12;
    static constexpr ::std::uintptr_t kRva_IsFilled = 0xF07D9A0u;
    static constexpr ::std::uintptr_t kRva_IsDefaultFilled = 0xF07BF40u;
    static constexpr ::std::uintptr_t kRva_SetState = 0xF07BFA0u;
    static constexpr ::std::uintptr_t kRva_SetBlockPreview = 0xF07C380u;
    static constexpr ::std::uintptr_t kRva_SetBlockFilled = 0xF07CB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlockProjectionPuzzleItem_TypeDefinitionIndex = 82853u;
#pragma pack(push, 1)
class BlockProjectionPuzzleItem : public ::RPG::Client::Prop::InteractPuzzleItemBase {
public:
    ::System::Int32 z; // 0x28
    ::RPG::Client::Prop::BlockProjectionBlockItemState ItemState; // 0x2C
    ::System::Boolean IsNewBlock; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::UnityEngine::Transform* m_AvailiableBlock; // 0x38
    ::UnityEngine::Transform* m_NormalBlock; // 0x40
    ::UnityEngine::Transform* m_NormalNewBlock; // 0x48
    ::UnityEngine::Renderer* m_HoverRender; // 0x50
    ::UnityEngine::MeshFilter* m_HoverMeshFilter; // 0x58
    ::UnityEngine::Mesh* m_HoverMesh; // 0x60
    ::UnityEngine::Mesh* m_HoverMeshPreview; // 0x68
    ::UnityEngine::Material* m_HoverMat; // 0x70
    ::System::Boolean IPCOIGONLKG; // 0x78
    ::std::uint8_t _tail_pad_0x79[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF07D9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::Prop::PuzzleBoardBase*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF07D7E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::Prop::PuzzleBoardBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PuzzleBoardBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::RPG::Client::Prop::PuzzleBoardBase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF07D850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF07D8B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnSelect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSelect { static constexpr ::std::uintptr_t rva = 0xF07D920u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnSelect"; using Fn = Fn_OnSelect; };
    ::System::Void OnSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_ONSELECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnSelectUp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSelectUp { static constexpr ::std::uintptr_t rva = 0xF07D960u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnSelectUp"; using Fn = Fn_OnSelectUp; };
    ::System::Void OnSelectUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_ONSELECTUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_ONSELECTUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelectUp() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnHover = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnHover { static constexpr ::std::uintptr_t rva = 0xF076AA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnHover"; using Fn = Fn_OnHover; };
    ::System::Void OnHover(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_ONHOVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_ONHOVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnHover(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnHoverExit = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnHoverExit { static constexpr ::std::uintptr_t rva = 0xF0767C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnHoverExit"; using Fn = Fn_OnHoverExit; };
    ::System::Void OnHoverExit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_ONHOVEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_ONHOVEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnHoverExit(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_IsFilled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFilled { static constexpr ::std::uintptr_t rva = 0xF07D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFilled"; using Fn = Fn_IsFilled; };
    ::System::Boolean IsFilled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_ISFILLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_ISFILLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsDefaultFilled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDefaultFilled { static constexpr ::std::uintptr_t rva = 0xF07BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDefaultFilled"; using Fn = Fn_IsDefaultFilled; };
    ::System::Boolean IsDefaultFilled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_ISDEFAULTFILLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_ISDEFAULTFILLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetState = ::System::Void (*)(void*, ::RPG::Client::Prop::BlockProjectionBlockItemState, const ::MethodInfo*);
    struct Hook_SetState { static constexpr ::std::uintptr_t rva = 0xF07BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetState"; using Fn = Fn_SetState; };
    ::System::Void SetState(::RPG::Client::Prop::BlockProjectionBlockItemState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_SETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::BlockProjectionBlockItemState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_SETSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBlockPreview = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBlockPreview { static constexpr ::std::uintptr_t rva = 0xF07C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBlockPreview"; using Fn = Fn_SetBlockPreview; };
    ::System::Void SetBlockPreview(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_SETBLOCKPREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_SETBLOCKPREVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBlockFilled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBlockFilled { static constexpr ::std::uintptr_t rva = 0xF07CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBlockFilled"; using Fn = Fn_SetBlockFilled; };
    ::System::Void SetBlockFilled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_SETBLOCKFILLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEITEM_SETBLOCKFILLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlockProjectionPuzzleItem) == 0x80, "BlockProjectionPuzzleItem size mismatch");
static_assert(offsetof(BlockProjectionPuzzleItem, z) == 0x28, "BlockProjectionPuzzleItem.z offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleItem, ItemState) == 0x2C, "BlockProjectionPuzzleItem.ItemState offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleItem, IsNewBlock) == 0x30, "BlockProjectionPuzzleItem.IsNewBlock offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleItem, m_AvailiableBlock) == 0x38, "BlockProjectionPuzzleItem.m_AvailiableBlock offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleItem, m_NormalBlock) == 0x40, "BlockProjectionPuzzleItem.m_NormalBlock offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleItem, m_NormalNewBlock) == 0x48, "BlockProjectionPuzzleItem.m_NormalNewBlock offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleItem, m_HoverRender) == 0x50, "BlockProjectionPuzzleItem.m_HoverRender offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleItem, m_HoverMeshFilter) == 0x58, "BlockProjectionPuzzleItem.m_HoverMeshFilter offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleItem, m_HoverMesh) == 0x60, "BlockProjectionPuzzleItem.m_HoverMesh offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleItem, m_HoverMeshPreview) == 0x68, "BlockProjectionPuzzleItem.m_HoverMeshPreview offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleItem, m_HoverMat) == 0x70, "BlockProjectionPuzzleItem.m_HoverMat offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleItem, IPCOIGONLKG) == 0x78, "BlockProjectionPuzzleItem.IPCOIGONLKG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
