#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA0BE70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROLBINDER_GET_NODETALK_OFFSET UNITYSDK_OFFSET(0xEA0B160)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROLBINDER_GET_IMAGEACTOR_OFFSET UNITYSDK_OFFSET(0xEA0AE90)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROLBINDER_GET_TEXTTALKCONTENT_OFFSET UNITYSDK_OFFSET(0xEA0BB70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROLBINDER_GET_BTNTALK_OFFSET UNITYSDK_OFFSET(0xEA0ADE0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROLBINDER_GET_ANIMTALK_OFFSET UNITYSDK_OFFSET(0xEA0BC20)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROLBINDER_GET_CANVASGROUPTALK_OFFSET UNITYSDK_OFFSET(0xEA0B210)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROLBINDER_GET_HINTCANCLICK1_OFFSET UNITYSDK_OFFSET(0xEA0B580)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROLBINDER_GET_HINTCANCLICK2_OFFSET UNITYSDK_OFFSET(0xEA0B630)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftAssistantControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84527u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA0BE70u;
    static constexpr ::std::uintptr_t kRva_get_NodeTalk = 0xEA0B160u;
    static constexpr ::std::uintptr_t kRva_get_ImageActor = 0xEA0AE90u;
    static constexpr ::std::uintptr_t kRva_get_TextTalkContent = 0xEA0BB70u;
    static constexpr ::std::uintptr_t kRva_get_BtnTalk = 0xEA0ADE0u;
    static constexpr ::std::uintptr_t kRva_get_AnimTalk = 0xEA0BC20u;
    static constexpr ::std::uintptr_t kRva_get_CanvasGroupTalk = 0xEA0B210u;
    static constexpr ::std::uintptr_t kRva_get_HintCanClick1 = 0xEA0B580u;
    static constexpr ::std::uintptr_t kRva_get_HintCanClick2 = 0xEA0B630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftAssistantControlBinder_TypeDefinitionIndex = 84527u;
#pragma pack(push, 1)
class MechCraftCraftAssistantControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA0BE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeTalk = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeTalk { static constexpr ::std::uintptr_t rva = 0xEA0B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeTalk"; using Fn = Fn_get_NodeTalk; };
    ::UnityEngine::RectTransform* get_NodeTalk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROLBINDER_GET_NODETALK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROLBINDER_GET_NODETALK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImageActor = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImageActor { static constexpr ::std::uintptr_t rva = 0xEA0AE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImageActor"; using Fn = Fn_get_ImageActor; };
    ::UnityEngine::UI::Image* get_ImageActor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROLBINDER_GET_IMAGEACTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROLBINDER_GET_IMAGEACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextTalkContent = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextTalkContent { static constexpr ::std::uintptr_t rva = 0xEA0BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextTalkContent"; using Fn = Fn_get_TextTalkContent; };
    ::RPG::Client::LocalizedText* get_TextTalkContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROLBINDER_GET_TEXTTALKCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROLBINDER_GET_TEXTTALKCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnTalk = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnTalk { static constexpr ::std::uintptr_t rva = 0xEA0ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnTalk"; using Fn = Fn_get_BtnTalk; };
    ::RPG::Client::AnimatorButton* get_BtnTalk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROLBINDER_GET_BTNTALK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROLBINDER_GET_BTNTALK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnimTalk = ::UnityEngine::Animation* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimTalk { static constexpr ::std::uintptr_t rva = 0xEA0BC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimTalk"; using Fn = Fn_get_AnimTalk; };
    ::UnityEngine::Animation* get_AnimTalk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROLBINDER_GET_ANIMTALK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROLBINDER_GET_ANIMTALK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanvasGroupTalk = ::UnityEngine::CanvasGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanvasGroupTalk { static constexpr ::std::uintptr_t rva = 0xEA0B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanvasGroupTalk"; using Fn = Fn_get_CanvasGroupTalk; };
    ::UnityEngine::CanvasGroup* get_CanvasGroupTalk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROLBINDER_GET_CANVASGROUPTALK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::CanvasGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROLBINDER_GET_CANVASGROUPTALK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintCanClick1 = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintCanClick1 { static constexpr ::std::uintptr_t rva = 0xEA0B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintCanClick1"; using Fn = Fn_get_HintCanClick1; };
    ::UnityEngine::RectTransform* get_HintCanClick1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROLBINDER_GET_HINTCANCLICK1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROLBINDER_GET_HINTCANCLICK1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintCanClick2 = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintCanClick2 { static constexpr ::std::uintptr_t rva = 0xEA0B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintCanClick2"; using Fn = Fn_get_HintCanClick2; };
    ::UnityEngine::RectTransform* get_HintCanClick2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROLBINDER_GET_HINTCANCLICK2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROLBINDER_GET_HINTCANCLICK2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftAssistantControlBinder) == 0x20, "MechCraftCraftAssistantControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
