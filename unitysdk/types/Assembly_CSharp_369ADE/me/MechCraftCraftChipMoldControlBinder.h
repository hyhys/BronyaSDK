#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA1CDC0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_EVENTTRIGGERLISTENER_OFFSET UNITYSDK_OFFSET(0xEA1B130)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_BTNROOT_OFFSET UNITYSDK_OFFSET(0xEA1A890)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_CHIPIMAGE_OFFSET UNITYSDK_OFFSET(0xEA1B390)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_NODEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xEA1C470)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_ICONATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xEA1C520)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_STATECTRLATTRIBUTERECOMMEND_OFFSET UNITYSDK_OFFSET(0xEA1C5D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_NODETRAIT_OFFSET UNITYSDK_OFFSET(0xEA1C680)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_TEXTTRAIT_OFFSET UNITYSDK_OFFSET(0xEA1C730)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_STATECTRLTRAITRECOMMEND_OFFSET UNITYSDK_OFFSET(0xEA1C910)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_TEXTRARITY_OFFSET UNITYSDK_OFFSET(0xEA1C9C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_STATECTRLRARITY_OFFSET UNITYSDK_OFFSET(0xEA1CA70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_NODEDRAGGABLE_OFFSET UNITYSDK_OFFSET(0xEA1A2B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_HINTCONSTRAINTRECOMMEND_OFFSET UNITYSDK_OFFSET(0xEA1C200)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_HINTASSISTANTRECOMMEND_OFFSET UNITYSDK_OFFSET(0xEA1C3C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_TUTORIALNODE_OFFSET UNITYSDK_OFFSET(0xEA1CB20)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_ANCHORSTARTDRAG_OFFSET UNITYSDK_OFFSET(0xEA1A500)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_BTNOPENVIRTUALCURSOR_OFFSET UNITYSDK_OFFSET(0xEA1A940)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_ANCHOROPENVIRTUALCURSOR_OFFSET UNITYSDK_OFFSET(0xEA1A750)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftChipMoldControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84545u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA1CDC0u;
    static constexpr ::std::uintptr_t kRva_get_EventTriggerListener = 0xEA1B130u;
    static constexpr ::std::uintptr_t kRva_get_BtnRoot = 0xEA1A890u;
    static constexpr ::std::uintptr_t kRva_get_ChipImage = 0xEA1B390u;
    static constexpr ::std::uintptr_t kRva_get_NodeAttribute = 0xEA1C470u;
    static constexpr ::std::uintptr_t kRva_get_IconAttribute = 0xEA1C520u;
    static constexpr ::std::uintptr_t kRva_get_StateCtrlAttributeRecommend = 0xEA1C5D0u;
    static constexpr ::std::uintptr_t kRva_get_NodeTrait = 0xEA1C680u;
    static constexpr ::std::uintptr_t kRva_get_TextTrait = 0xEA1C730u;
    static constexpr ::std::uintptr_t kRva_get_StateCtrlTraitRecommend = 0xEA1C910u;
    static constexpr ::std::uintptr_t kRva_get_TextRarity = 0xEA1C9C0u;
    static constexpr ::std::uintptr_t kRva_get_StateCtrlRarity = 0xEA1CA70u;
    static constexpr ::std::uintptr_t kRva_get_NodeDraggable = 0xEA1A2B0u;
    static constexpr ::std::uintptr_t kRva_get_HintConstraintRecommend = 0xEA1C200u;
    static constexpr ::std::uintptr_t kRva_get_HintAssistantRecommend = 0xEA1C3C0u;
    static constexpr ::std::uintptr_t kRva_get_TutorialNode = 0xEA1CB20u;
    static constexpr ::std::uintptr_t kRva_get_AnchorStartDrag = 0xEA1A500u;
    static constexpr ::std::uintptr_t kRva_get_BtnOpenVirtualCursor = 0xEA1A940u;
    static constexpr ::std::uintptr_t kRva_get_AnchorOpenVirtualCursor = 0xEA1A750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftChipMoldControlBinder_TypeDefinitionIndex = 84545u;
#pragma pack(push, 1)
class MechCraftCraftChipMoldControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA1CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventTriggerListener = ::RPG::Client::MechCraft::View::MechCraftCraftChipMoldEventTriggerListener* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventTriggerListener { static constexpr ::std::uintptr_t rva = 0xEA1B130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventTriggerListener"; using Fn = Fn_get_EventTriggerListener; };
    ::RPG::Client::MechCraft::View::MechCraftCraftChipMoldEventTriggerListener* get_EventTriggerListener(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_EVENTTRIGGERLISTENER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftChipMoldEventTriggerListener* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_EVENTTRIGGERLISTENER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnRoot = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnRoot { static constexpr ::std::uintptr_t rva = 0xEA1A890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnRoot"; using Fn = Fn_get_BtnRoot; };
    ::RPG::Client::AnimatorButton* get_BtnRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_BTNROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_BTNROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChipImage = ::RPG::Client::MechCraft::View::MechCraftChipImageControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChipImage { static constexpr ::std::uintptr_t rva = 0xEA1B390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChipImage"; using Fn = Fn_get_ChipImage; };
    ::RPG::Client::MechCraft::View::MechCraftChipImageControl* get_ChipImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_CHIPIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftChipImageControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_CHIPIMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeAttribute = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeAttribute { static constexpr ::std::uintptr_t rva = 0xEA1C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeAttribute"; using Fn = Fn_get_NodeAttribute; };
    ::UnityEngine::RectTransform* get_NodeAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_NODEATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_NODEATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconAttribute = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconAttribute { static constexpr ::std::uintptr_t rva = 0xEA1C520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconAttribute"; using Fn = Fn_get_IconAttribute; };
    ::UnityEngine::UI::Image* get_IconAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_ICONATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_ICONATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateCtrlAttributeRecommend = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateCtrlAttributeRecommend { static constexpr ::std::uintptr_t rva = 0xEA1C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateCtrlAttributeRecommend"; using Fn = Fn_get_StateCtrlAttributeRecommend; };
    ::RPG::Client::UIStateCtrl* get_StateCtrlAttributeRecommend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_STATECTRLATTRIBUTERECOMMEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_STATECTRLATTRIBUTERECOMMEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeTrait = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeTrait { static constexpr ::std::uintptr_t rva = 0xEA1C680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeTrait"; using Fn = Fn_get_NodeTrait; };
    ::UnityEngine::RectTransform* get_NodeTrait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_NODETRAIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_NODETRAIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextTrait = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextTrait { static constexpr ::std::uintptr_t rva = 0xEA1C730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextTrait"; using Fn = Fn_get_TextTrait; };
    ::RPG::Client::LocalizedText* get_TextTrait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_TEXTTRAIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_TEXTTRAIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateCtrlTraitRecommend = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateCtrlTraitRecommend { static constexpr ::std::uintptr_t rva = 0xEA1C910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateCtrlTraitRecommend"; using Fn = Fn_get_StateCtrlTraitRecommend; };
    ::RPG::Client::UIStateCtrl* get_StateCtrlTraitRecommend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_STATECTRLTRAITRECOMMEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_STATECTRLTRAITRECOMMEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextRarity = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextRarity { static constexpr ::std::uintptr_t rva = 0xEA1C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextRarity"; using Fn = Fn_get_TextRarity; };
    ::RPG::Client::LocalizedText* get_TextRarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_TEXTRARITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_TEXTRARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateCtrlRarity = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateCtrlRarity { static constexpr ::std::uintptr_t rva = 0xEA1CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateCtrlRarity"; using Fn = Fn_get_StateCtrlRarity; };
    ::RPG::Client::UIStateCtrl* get_StateCtrlRarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_STATECTRLRARITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_STATECTRLRARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeDraggable = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeDraggable { static constexpr ::std::uintptr_t rva = 0xEA1A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeDraggable"; using Fn = Fn_get_NodeDraggable; };
    ::UnityEngine::RectTransform* get_NodeDraggable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_NODEDRAGGABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_NODEDRAGGABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintConstraintRecommend = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintConstraintRecommend { static constexpr ::std::uintptr_t rva = 0xEA1C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintConstraintRecommend"; using Fn = Fn_get_HintConstraintRecommend; };
    ::UnityEngine::RectTransform* get_HintConstraintRecommend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_HINTCONSTRAINTRECOMMEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_HINTCONSTRAINTRECOMMEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintAssistantRecommend = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintAssistantRecommend { static constexpr ::std::uintptr_t rva = 0xEA1C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintAssistantRecommend"; using Fn = Fn_get_HintAssistantRecommend; };
    ::UnityEngine::RectTransform* get_HintAssistantRecommend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_HINTASSISTANTRECOMMEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_HINTASSISTANTRECOMMEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TutorialNode = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TutorialNode { static constexpr ::std::uintptr_t rva = 0xEA1CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TutorialNode"; using Fn = Fn_get_TutorialNode; };
    ::UnityEngine::RectTransform* get_TutorialNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_TUTORIALNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_TUTORIALNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnchorStartDrag = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnchorStartDrag { static constexpr ::std::uintptr_t rva = 0xEA1A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnchorStartDrag"; using Fn = Fn_get_AnchorStartDrag; };
    ::UnityEngine::RectTransform* get_AnchorStartDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_ANCHORSTARTDRAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_ANCHORSTARTDRAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnOpenVirtualCursor = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnOpenVirtualCursor { static constexpr ::std::uintptr_t rva = 0xEA1A940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnOpenVirtualCursor"; using Fn = Fn_get_BtnOpenVirtualCursor; };
    ::RPG::Client::AnimatorButton* get_BtnOpenVirtualCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_BTNOPENVIRTUALCURSOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_BTNOPENVIRTUALCURSOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnchorOpenVirtualCursor = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnchorOpenVirtualCursor { static constexpr ::std::uintptr_t rva = 0xEA1A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnchorOpenVirtualCursor"; using Fn = Fn_get_AnchorOpenVirtualCursor; };
    ::UnityEngine::RectTransform* get_AnchorOpenVirtualCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_ANCHOROPENVIRTUALCURSOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDCONTROLBINDER_GET_ANCHOROPENVIRTUALCURSOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftChipMoldControlBinder) == 0x20, "MechCraftCraftChipMoldControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
