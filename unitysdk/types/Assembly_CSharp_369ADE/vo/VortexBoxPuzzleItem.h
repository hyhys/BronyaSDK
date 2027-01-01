#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bo/BoxmanCoord.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sc/ScenePuzzleItemBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/vo/VortexBoxItemType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF1EA930)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_CCTOR_OFFSET UNITYSDK_OFFSET(0xF1EA950)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_INIT_OFFSET UNITYSDK_OFFSET(0xF1E6820)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_MOVE_OFFSET UNITYSDK_OFFSET(0xF1E8D40)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_ONSELECT_OFFSET UNITYSDK_OFFSET(0xF1EA560)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_SETBOXSELECT_OFFSET UNITYSDK_OFFSET(0xF1EA620)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_VORTEXEXPAND_OFFSET UNITYSDK_OFFSET(0xF1E8770)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_VORTEXDRAG_OFFSET UNITYSDK_OFFSET(0xF1E84F0)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_SETCANDRAG_OFFSET UNITYSDK_OFFSET(0xF1E6B60)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_HLDMOMAHOIH_OFFSET UNITYSDK_OFFSET(0xF1EA720)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_AAJGDIPMKKG_OFFSET UNITYSDK_OFFSET(0xF1EA4D0)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_AJGHKBPIEKC_OFFSET UNITYSDK_OFFSET(0xF1EA870)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_RESET_OFFSET UNITYSDK_OFFSET(0xF1E73E0)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_REFERSHPOSITION_OFFSET UNITYSDK_OFFSET(0xF1E66D0)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_SETFINISHSTATE_OFFSET UNITYSDK_OFFSET(0xF1E8640)

namespace RPG::Client::Prop {
namespace offsets {
struct VortexBoxPuzzleItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83536u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Board = 0x20u;
    static constexpr ::std::size_t kField_Coord = 0x28u;
    static constexpr ::std::size_t kField_OptionTextmapID = 0x30u;
    static constexpr ::std::size_t kField_ItemType = 0x38u;
    static constexpr ::std::size_t kField_YOffset = 0x3Cu;
    static constexpr ::std::size_t kField_ResetCoord = 0x40u;
    static constexpr ::std::size_t kField_BoxIndex = 0x48u;
    static constexpr ::std::size_t kField_OODFLGPMAKO = 0x4Cu;
    static constexpr ::std::size_t kField_PDAAPKHANNJ = 0x58u;
    static constexpr ::std::size_t kField_Speed = 0x5Cu;
    static constexpr ::std::size_t kField_MoveCurve = 0x60u;
    static constexpr ::std::uint32_t kStatic_EPLIAANMJLL = 0x13D20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1EA930u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF1EA950u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF1E6820u;
    static constexpr ::std::uintptr_t kRva_Move = 0xF1E8D40u;
    static constexpr ::std::uintptr_t kRva_OnSelect = 0xF1EA560u;
    static constexpr int kSlot_OnSelect = 4;
    static constexpr ::std::uintptr_t kRva_SetBoxSelect = 0xF1EA620u;
    static constexpr ::std::uintptr_t kRva_VortexExpand = 0xF1E8770u;
    static constexpr ::std::uintptr_t kRva_VortexDrag = 0xF1E84F0u;
    static constexpr ::std::uintptr_t kRva_SetCanDrag = 0xF1E6B60u;
    static constexpr ::std::uintptr_t kRva_HLDMOMAHOIH = 0xF1EA720u;
    static constexpr ::std::uintptr_t kRva_AAJGDIPMKKG = 0xF1EA4D0u;
    static constexpr ::std::uintptr_t kRva_AJGHKBPIEKC = 0xF1EA870u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF1E73E0u;
    static constexpr ::std::uintptr_t kRva_RefershPosition = 0xF1E66D0u;
    static constexpr ::std::uintptr_t kRva_SetFinishState = 0xF1E8640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VortexBoxPuzzleItem_TypeDefinitionIndex = 83536u;
#pragma pack(push, 1)
class VortexBoxPuzzleItem : public ::RPG::Client::Prop::ScenePuzzleItemBase {
public:
    using m_StartMoveAction_d_u_8 = ::RPG::Client::Prop::VortexBoxPuzzleItem__m_StartMoveAction_d_u_8;
    ::RPG::Client::Prop::VortexBoxPuzzleBoard* Board; // 0x20
    ::RPG::Client::Prop::BoxmanCoord Coord; // 0x28
    ::System::String* OptionTextmapID; // 0x30
    ::RPG::Client::Prop::VortexBoxItemType ItemType; // 0x38
    ::System::Single YOffset; // 0x3C
    ::RPG::Client::Prop::BoxmanCoord ResetCoord; // 0x40
    ::System::Int32 BoxIndex; // 0x48
    ::UnityEngine::Vector3 OODFLGPMAKO; // 0x4C
    ::std::uint8_t PDAAPKHANNJ[0x2]; // 0x58 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _pad_0x5A[0x2];
    ::System::Single Speed; // 0x5C
    ::UnityEngine::AnimationCurve* MoveCurve; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_EPLIAANMJLL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(VortexBoxPuzzleItem_TypeDefinitionIndex, 0x13D20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1EA930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF1EA950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF1E6820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Move = ::System::Void (*)(void*, ::RPG::Client::Prop::BoxmanDir, ::System::Single, const ::MethodInfo*);
    struct Hook_Move { static constexpr ::std::uintptr_t rva = 0xF1E8D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Move"; using Fn = Fn_Move; };
    ::System::Void Move(::RPG::Client::Prop::BoxmanDir a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_MOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::BoxmanDir, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_MOVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnSelect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSelect { static constexpr ::std::uintptr_t rva = 0xF1EA560u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnSelect"; using Fn = Fn_OnSelect; };
    ::System::Void OnSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_ONSELECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetBoxSelect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBoxSelect { static constexpr ::std::uintptr_t rva = 0xF1EA620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBoxSelect"; using Fn = Fn_SetBoxSelect; };
    ::System::Void SetBoxSelect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_SETBOXSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_SETBOXSELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_VortexExpand = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_VortexExpand { static constexpr ::std::uintptr_t rva = 0xF1E8770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VortexExpand"; using Fn = Fn_VortexExpand; };
    ::System::Void VortexExpand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_VORTEXEXPAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_VORTEXEXPAND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_VortexDrag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_VortexDrag { static constexpr ::std::uintptr_t rva = 0xF1E84F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VortexDrag"; using Fn = Fn_VortexDrag; };
    ::System::Void VortexDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_VORTEXDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_VORTEXDRAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCanDrag = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCanDrag { static constexpr ::std::uintptr_t rva = 0xF1E6B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCanDrag"; using Fn = Fn_SetCanDrag; };
    ::System::Void SetCanDrag(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_SETCANDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_SETCANDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLDMOMAHOIH = ::System::Boolean (*)(void*, ::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*);
    struct Hook_HLDMOMAHOIH { static constexpr ::std::uintptr_t rva = 0xF1EA720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLDMOMAHOIH"; using Fn = Fn_HLDMOMAHOIH; };
    ::System::Boolean HLDMOMAHOIH(::RPG::Client::Prop::BoxmanDir a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_HLDMOMAHOIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_HLDMOMAHOIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AAJGDIPMKKG = ::System::Collections::IEnumerator* (*)(void*, ::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*);
    struct Hook_AAJGDIPMKKG { static constexpr ::std::uintptr_t rva = 0xF1EA4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAJGDIPMKKG"; using Fn = Fn_AAJGDIPMKKG; };
    ::System::Collections::IEnumerator* AAJGDIPMKKG(::RPG::Client::Prop::BoxmanDir a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_AAJGDIPMKKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_AAJGDIPMKKG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJGHKBPIEKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJGHKBPIEKC { static constexpr ::std::uintptr_t rva = 0xF1EA870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJGHKBPIEKC"; using Fn = Fn_AJGHKBPIEKC; };
    ::System::Void AJGHKBPIEKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_AJGHKBPIEKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_AJGHKBPIEKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF1E73E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefershPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefershPosition { static constexpr ::std::uintptr_t rva = 0xF1E66D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefershPosition"; using Fn = Fn_RefershPosition; };
    ::System::Void RefershPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_REFERSHPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_REFERSHPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFinishState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFinishState { static constexpr ::std::uintptr_t rva = 0xF1E8640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFinishState"; using Fn = Fn_SetFinishState; };
    ::System::Void SetFinishState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_SETFINISHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEITEM_SETFINISHSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VortexBoxPuzzleItem) == 0x68, "VortexBoxPuzzleItem size mismatch");
static_assert(offsetof(VortexBoxPuzzleItem, Board) == 0x20, "VortexBoxPuzzleItem.Board offset mismatch");
static_assert(offsetof(VortexBoxPuzzleItem, Coord) == 0x28, "VortexBoxPuzzleItem.Coord offset mismatch");
static_assert(offsetof(VortexBoxPuzzleItem, OptionTextmapID) == 0x30, "VortexBoxPuzzleItem.OptionTextmapID offset mismatch");
static_assert(offsetof(VortexBoxPuzzleItem, ItemType) == 0x38, "VortexBoxPuzzleItem.ItemType offset mismatch");
static_assert(offsetof(VortexBoxPuzzleItem, YOffset) == 0x3C, "VortexBoxPuzzleItem.YOffset offset mismatch");
static_assert(offsetof(VortexBoxPuzzleItem, ResetCoord) == 0x40, "VortexBoxPuzzleItem.ResetCoord offset mismatch");
static_assert(offsetof(VortexBoxPuzzleItem, BoxIndex) == 0x48, "VortexBoxPuzzleItem.BoxIndex offset mismatch");
static_assert(offsetof(VortexBoxPuzzleItem, OODFLGPMAKO) == 0x4C, "VortexBoxPuzzleItem.OODFLGPMAKO offset mismatch");
static_assert(offsetof(VortexBoxPuzzleItem, PDAAPKHANNJ) == 0x58, "VortexBoxPuzzleItem.PDAAPKHANNJ offset mismatch");
static_assert(offsetof(VortexBoxPuzzleItem, Speed) == 0x5C, "VortexBoxPuzzleItem.Speed offset mismatch");
static_assert(offsetof(VortexBoxPuzzleItem, MoveCurve) == 0x60, "VortexBoxPuzzleItem.MoveCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
