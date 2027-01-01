#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlockProjectionItemState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEPROJECTIONITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF07EA20)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEPROJECTIONITEM_SETPREVIEWSTATE_OFFSET UNITYSDK_OFFSET(0xF07E810)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEPROJECTIONITEM_SETSTATE_OFFSET UNITYSDK_OFFSET(0xF07E920)

namespace RPG::Client::Prop {
namespace offsets {
struct BlockProjectionPuzzleProjectionItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82856u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemState = 0x18u;
    static constexpr ::std::size_t kField_x = 0x1Cu;
    static constexpr ::std::size_t kField_y = 0x20u;
    static constexpr ::std::size_t kField_m_NormalItem = 0x28u;
    static constexpr ::std::size_t kField_m_SuccessItem = 0x30u;
    static constexpr ::std::size_t kField_m_PointerItems = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF07EA20u;
    static constexpr ::std::uintptr_t kRva_SetPreviewState = 0xF07E810u;
    static constexpr ::std::uintptr_t kRva_SetState = 0xF07E920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlockProjectionPuzzleProjectionItem_TypeDefinitionIndex = 82856u;
#pragma pack(push, 1)
class BlockProjectionPuzzleProjectionItem : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::Prop::BlockProjectionItemState ItemState; // 0x18
    ::System::Int32 x; // 0x1C
    ::System::Int32 y; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::Transform* m_NormalItem; // 0x28
    ::UnityEngine::Transform* m_SuccessItem; // 0x30
    ::Il2CppArray<::UnityEngine::Transform*>* m_PointerItems; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF07EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEPROJECTIONITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEPROJECTIONITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPreviewState = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetPreviewState { static constexpr ::std::uintptr_t rva = 0xF07E810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPreviewState"; using Fn = Fn_SetPreviewState; };
    ::System::Void SetPreviewState(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEPROJECTIONITEM_SETPREVIEWSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEPROJECTIONITEM_SETPREVIEWSTATE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetState = ::System::Void (*)(void*, ::RPG::Client::Prop::BlockProjectionItemState, const ::MethodInfo*);
    struct Hook_SetState { static constexpr ::std::uintptr_t rva = 0xF07E920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetState"; using Fn = Fn_SetState; };
    ::System::Void SetState(::RPG::Client::Prop::BlockProjectionItemState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEPROJECTIONITEM_SETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::BlockProjectionItemState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLEPROJECTIONITEM_SETSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlockProjectionPuzzleProjectionItem) == 0x40, "BlockProjectionPuzzleProjectionItem size mismatch");
static_assert(offsetof(BlockProjectionPuzzleProjectionItem, ItemState) == 0x18, "BlockProjectionPuzzleProjectionItem.ItemState offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleProjectionItem, x) == 0x1C, "BlockProjectionPuzzleProjectionItem.x offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleProjectionItem, y) == 0x20, "BlockProjectionPuzzleProjectionItem.y offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleProjectionItem, m_NormalItem) == 0x28, "BlockProjectionPuzzleProjectionItem.m_NormalItem offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleProjectionItem, m_SuccessItem) == 0x30, "BlockProjectionPuzzleProjectionItem.m_SuccessItem offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleProjectionItem, m_PointerItems) == 0x38, "BlockProjectionPuzzleProjectionItem.m_PointerItems offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
