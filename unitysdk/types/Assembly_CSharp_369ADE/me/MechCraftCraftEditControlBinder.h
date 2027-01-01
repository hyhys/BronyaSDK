#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA2DEA0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_DRAGGABLEMANAGER_OFFSET UNITYSDK_OFFSET(0xEA28C40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_NODEBOARD_OFFSET UNITYSDK_OFFSET(0xEA297B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_EDITINGCHIP_OFFSET UNITYSDK_OFFSET(0xEA295F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_EDITINGCHIPDETAIL_OFFSET UNITYSDK_OFFSET(0xEA29920)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_PREVIEWCHIP_OFFSET UNITYSDK_OFFSET(0xEA29B00)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_BTNBACK1_OFFSET UNITYSDK_OFFSET(0xEA29280)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_BTNBACK2_OFFSET UNITYSDK_OFFSET(0xEA29330)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_BTNREMOVE_OFFSET UNITYSDK_OFFSET(0xEA293E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_HINTCANREMOVE_OFFSET UNITYSDK_OFFSET(0xEA2CC40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_BTNROTATE_OFFSET UNITYSDK_OFFSET(0xEA29490)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_HINTCANROTATE_OFFSET UNITYSDK_OFFSET(0xEA2CCF0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_BTNCLEAR_OFFSET UNITYSDK_OFFSET(0xEA29540)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_HINTCANCLEAR_OFFSET UNITYSDK_OFFSET(0xEA2CDA0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_BTNCANCELDRAG_OFFSET UNITYSDK_OFFSET(0xEA29700)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_NODEBTNSOVERLAY_OFFSET UNITYSDK_OFFSET(0xEA2C720)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_ERRORHINT_OFFSET UNITYSDK_OFFSET(0xEA29C70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_TUTORIALDRAGTARGET_OFFSET UNITYSDK_OFFSET(0xEA29DA0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_SCROLLRECTMOLDS_OFFSET UNITYSDK_OFFSET(0xEA2DDF0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_GAMEPAD_OFFSET UNITYSDK_OFFSET(0xEA28340)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftEditControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84564u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA2DEA0u;
    static constexpr ::std::uintptr_t kRva_get_DraggableManager = 0xEA28C40u;
    static constexpr ::std::uintptr_t kRva_get_NodeBoard = 0xEA297B0u;
    static constexpr ::std::uintptr_t kRva_get_EditingChip = 0xEA295F0u;
    static constexpr ::std::uintptr_t kRva_get_EditingChipDetail = 0xEA29920u;
    static constexpr ::std::uintptr_t kRva_get_PreviewChip = 0xEA29B00u;
    static constexpr ::std::uintptr_t kRva_get_BtnBack1 = 0xEA29280u;
    static constexpr ::std::uintptr_t kRva_get_BtnBack2 = 0xEA29330u;
    static constexpr ::std::uintptr_t kRva_get_BtnRemove = 0xEA293E0u;
    static constexpr ::std::uintptr_t kRva_get_HintCanRemove = 0xEA2CC40u;
    static constexpr ::std::uintptr_t kRva_get_BtnRotate = 0xEA29490u;
    static constexpr ::std::uintptr_t kRva_get_HintCanRotate = 0xEA2CCF0u;
    static constexpr ::std::uintptr_t kRva_get_BtnClear = 0xEA29540u;
    static constexpr ::std::uintptr_t kRva_get_HintCanClear = 0xEA2CDA0u;
    static constexpr ::std::uintptr_t kRva_get_BtnCancelDrag = 0xEA29700u;
    static constexpr ::std::uintptr_t kRva_get_NodeBtnsOverlay = 0xEA2C720u;
    static constexpr ::std::uintptr_t kRva_get_ErrorHint = 0xEA29C70u;
    static constexpr ::std::uintptr_t kRva_get_TutorialDragTarget = 0xEA29DA0u;
    static constexpr ::std::uintptr_t kRva_get_ScrollRectMolds = 0xEA2DDF0u;
    static constexpr ::std::uintptr_t kRva_get_Gamepad = 0xEA28340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftEditControlBinder_TypeDefinitionIndex = 84564u;
#pragma pack(push, 1)
class MechCraftCraftEditControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA2DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DraggableManager = ::RPG::Client::UIDraggableManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DraggableManager { static constexpr ::std::uintptr_t rva = 0xEA28C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DraggableManager"; using Fn = Fn_get_DraggableManager; };
    ::RPG::Client::UIDraggableManager* get_DraggableManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_DRAGGABLEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIDraggableManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_DRAGGABLEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeBoard = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeBoard { static constexpr ::std::uintptr_t rva = 0xEA297B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeBoard"; using Fn = Fn_get_NodeBoard; };
    ::UnityEngine::RectTransform* get_NodeBoard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_NODEBOARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_NODEBOARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EditingChip = ::RPG::Client::MechCraft::View::MechCraftCraftEditingChipPieceControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EditingChip { static constexpr ::std::uintptr_t rva = 0xEA295F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EditingChip"; using Fn = Fn_get_EditingChip; };
    ::RPG::Client::MechCraft::View::MechCraftCraftEditingChipPieceControl* get_EditingChip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_EDITINGCHIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftEditingChipPieceControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_EDITINGCHIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EditingChipDetail = ::RPG::Client::MechCraft::View::MechCraftCraftEditingChipDetailControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EditingChipDetail { static constexpr ::std::uintptr_t rva = 0xEA29920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EditingChipDetail"; using Fn = Fn_get_EditingChipDetail; };
    ::RPG::Client::MechCraft::View::MechCraftCraftEditingChipDetailControl* get_EditingChipDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_EDITINGCHIPDETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftEditingChipDetailControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_EDITINGCHIPDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreviewChip = ::RPG::Client::MechCraft::View::MechCraftCraftPreviewChipPieceControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviewChip { static constexpr ::std::uintptr_t rva = 0xEA29B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviewChip"; using Fn = Fn_get_PreviewChip; };
    ::RPG::Client::MechCraft::View::MechCraftCraftPreviewChipPieceControl* get_PreviewChip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_PREVIEWCHIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftPreviewChipPieceControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_PREVIEWCHIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnBack1 = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnBack1 { static constexpr ::std::uintptr_t rva = 0xEA29280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnBack1"; using Fn = Fn_get_BtnBack1; };
    ::RPG::Client::AnimatorButton* get_BtnBack1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_BTNBACK1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_BTNBACK1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnBack2 = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnBack2 { static constexpr ::std::uintptr_t rva = 0xEA29330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnBack2"; using Fn = Fn_get_BtnBack2; };
    ::RPG::Client::AnimatorButton* get_BtnBack2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_BTNBACK2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_BTNBACK2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnRemove = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnRemove { static constexpr ::std::uintptr_t rva = 0xEA293E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnRemove"; using Fn = Fn_get_BtnRemove; };
    ::RPG::Client::AnimatorButton* get_BtnRemove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_BTNREMOVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_BTNREMOVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintCanRemove = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintCanRemove { static constexpr ::std::uintptr_t rva = 0xEA2CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintCanRemove"; using Fn = Fn_get_HintCanRemove; };
    ::UnityEngine::RectTransform* get_HintCanRemove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_HINTCANREMOVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_HINTCANREMOVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnRotate = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnRotate { static constexpr ::std::uintptr_t rva = 0xEA29490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnRotate"; using Fn = Fn_get_BtnRotate; };
    ::RPG::Client::AnimatorButton* get_BtnRotate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_BTNROTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_BTNROTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintCanRotate = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintCanRotate { static constexpr ::std::uintptr_t rva = 0xEA2CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintCanRotate"; using Fn = Fn_get_HintCanRotate; };
    ::UnityEngine::RectTransform* get_HintCanRotate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_HINTCANROTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_HINTCANROTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnClear = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnClear { static constexpr ::std::uintptr_t rva = 0xEA29540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnClear"; using Fn = Fn_get_BtnClear; };
    ::RPG::Client::AnimatorButton* get_BtnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_BTNCLEAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_BTNCLEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintCanClear = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintCanClear { static constexpr ::std::uintptr_t rva = 0xEA2CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintCanClear"; using Fn = Fn_get_HintCanClear; };
    ::UnityEngine::RectTransform* get_HintCanClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_HINTCANCLEAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_HINTCANCLEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnCancelDrag = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnCancelDrag { static constexpr ::std::uintptr_t rva = 0xEA29700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnCancelDrag"; using Fn = Fn_get_BtnCancelDrag; };
    ::RPG::Client::AnimatorButton* get_BtnCancelDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_BTNCANCELDRAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_BTNCANCELDRAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeBtnsOverlay = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeBtnsOverlay { static constexpr ::std::uintptr_t rva = 0xEA2C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeBtnsOverlay"; using Fn = Fn_get_NodeBtnsOverlay; };
    ::UnityEngine::RectTransform* get_NodeBtnsOverlay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_NODEBTNSOVERLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_NODEBTNSOVERLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ErrorHint = ::RPG::Client::MechCraft::View::MechCraftCraftEditErrorHintControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ErrorHint { static constexpr ::std::uintptr_t rva = 0xEA29C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ErrorHint"; using Fn = Fn_get_ErrorHint; };
    ::RPG::Client::MechCraft::View::MechCraftCraftEditErrorHintControl* get_ErrorHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_ERRORHINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftEditErrorHintControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_ERRORHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TutorialDragTarget = ::RPG::Client::MechCraft::View::MechCraftCraftEditTutorialDragTargetControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TutorialDragTarget { static constexpr ::std::uintptr_t rva = 0xEA29DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TutorialDragTarget"; using Fn = Fn_get_TutorialDragTarget; };
    ::RPG::Client::MechCraft::View::MechCraftCraftEditTutorialDragTargetControl* get_TutorialDragTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_TUTORIALDRAGTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftEditTutorialDragTargetControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_TUTORIALDRAGTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScrollRectMolds = ::UnityEngine::UI::ScrollRect* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScrollRectMolds { static constexpr ::std::uintptr_t rva = 0xEA2DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScrollRectMolds"; using Fn = Fn_get_ScrollRectMolds; };
    ::UnityEngine::UI::ScrollRect* get_ScrollRectMolds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_SCROLLRECTMOLDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::ScrollRect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_SCROLLRECTMOLDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Gamepad = ::RPG::Client::MechCraft::View::MechCraftCraftEditGamepadControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Gamepad { static constexpr ::std::uintptr_t rva = 0xEA28340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Gamepad"; using Fn = Fn_get_Gamepad; };
    ::RPG::Client::MechCraft::View::MechCraftCraftEditGamepadControl* get_Gamepad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_GAMEPAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftEditGamepadControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROLBINDER_GET_GAMEPAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftEditControlBinder) == 0x20, "MechCraftCraftEditControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
