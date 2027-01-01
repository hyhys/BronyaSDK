#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tu/TutorialGuideConfigType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tu/TutorialGuideConfigWrapper.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TutorialGuideDirectionType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0xF79E2B0)
#define RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_CREATEGUIDETEXT_OFFSET UNITYSDK_OFFSET(0xF79E2F0)
#define RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_CREATECUSTOMDIRECTIONGUIDETEXT_OFFSET UNITYSDK_OFFSET(0xF79E7A0)
#define RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_CREATEWEAKGUIDETEXT_OFFSET UNITYSDK_OFFSET(0xF79E9C0)
#define RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_CREATECUSTOMWEAKDIRECTIONGUIDETEXT_OFFSET UNITYSDK_OFFSET(0xF79EC60)
#define RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GETTEXTCONTENT_OFFSET UNITYSDK_OFFSET(0xF79ED90)
#define RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GETACTIONNAME_OFFSET UNITYSDK_OFFSET(0xF79EDF0)
#define RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GETGUIDETALKDATAROW_OFFSET UNITYSDK_OFFSET(0xF79EE30)
#define RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GETTEXTPATH_OFFSET UNITYSDK_OFFSET(0xF79EE70)
#define RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GETKEYMAPPATH_OFFSET UNITYSDK_OFFSET(0xF79EF40)
#define RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GETCONTENTPATH_OFFSET UNITYSDK_OFFSET(0xF79F010)
#define RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_REFRESHADAPTION_OFFSET UNITYSDK_OFFSET(0xF79F0B0)
#define RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_REFRESHADAPTION_OFFSET_2 UNITYSDK_OFFSET(0xF79F1F0)
#define RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_SETTEXT_OFFSET UNITYSDK_OFFSET(0xF79F280)
#define RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_SETACTIONNAME_OFFSET UNITYSDK_OFFSET(0xF79F600)
#define RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_SETGUIDETALKID_OFFSET UNITYSDK_OFFSET(0xF79F650)
#define RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_ONSETSHOWCONFIG_OFFSET UNITYSDK_OFFSET(0xF79F7C0)
#define RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GETPREFABPATH_OFFSET UNITYSDK_OFFSET(0xF79E910)
#define RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GETPREFABPATH_OFFSET_2 UNITYSDK_OFFSET(0xF79E620)
#define RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GETWEAKPREFABPATH_OFFSET UNITYSDK_OFFSET(0xF79EB60)
#define RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GETADAPTIONCONFIG_OFFSET UNITYSDK_OFFSET(0xF79E490)
#define RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GET_CONFIGTYPE_OFFSET UNITYSDK_OFFSET(0xF79F940)
#define RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GET_ISSHOWKEYMAP_OFFSET UNITYSDK_OFFSET(0xF79F980)
#define RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GET_NEEDSYNC_OFFSET UNITYSDK_OFFSET(0xF79F9E0)

namespace RPG::Client {
namespace offsets {
struct TutorialGuideTextConfigWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71356u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActionName = 0x38u;
    static constexpr ::std::size_t kField_m_GuideTalkRow = 0x40u;
    static constexpr ::std::size_t kField_m_AdaptionConfig = 0x48u;
    static constexpr ::std::size_t kField_m_DirectionType = 0x50u;
    static constexpr ::std::size_t kField_m_ConfigType = 0x54u;
    static constexpr ::std::size_t kField_m_TextContent = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF79E2B0u;
    static constexpr ::std::uintptr_t kRva_CreateGuideText = 0xF79E2F0u;
    static constexpr ::std::uintptr_t kRva_CreateCustomDirectionGuideText = 0xF79E7A0u;
    static constexpr ::std::uintptr_t kRva_CreateWeakGuideText = 0xF79E9C0u;
    static constexpr ::std::uintptr_t kRva_CreateCustomWeakDirectionGuideText = 0xF79EC60u;
    static constexpr ::std::uintptr_t kRva_GetTextContent = 0xF79ED90u;
    static constexpr ::std::uintptr_t kRva_GetActionName = 0xF79EDF0u;
    static constexpr ::std::uintptr_t kRva_GetGuideTalkDataRow = 0xF79EE30u;
    static constexpr ::std::uintptr_t kRva_GetTextPath = 0xF79EE70u;
    static constexpr ::std::uintptr_t kRva_GetKeyMapPath = 0xF79EF40u;
    static constexpr ::std::uintptr_t kRva_GetContentPath = 0xF79F010u;
    static constexpr ::std::uintptr_t kRva_RefreshAdaption = 0xF79F0B0u;
    static constexpr ::std::uintptr_t kRva_RefreshAdaption_2 = 0xF79F1F0u;
    static constexpr ::std::uintptr_t kRva_SetText = 0xF79F280u;
    static constexpr ::std::uintptr_t kRva_SetActionName = 0xF79F600u;
    static constexpr ::std::uintptr_t kRva_SetGuideTalkID = 0xF79F650u;
    static constexpr ::std::uintptr_t kRva_m_OnSetShowConfig = 0xF79F7C0u;
    static constexpr int kSlot_m_OnSetShowConfig = 4;
    static constexpr ::std::uintptr_t kRva_m_GetPrefabPath = 0xF79E910u;
    static constexpr ::std::uintptr_t kRva_m_GetPrefabPath_2 = 0xF79E620u;
    static constexpr ::std::uintptr_t kRva_m_GetWeakPrefabPath = 0xF79EB60u;
    static constexpr ::std::uintptr_t kRva_m_GetAdaptionConfig = 0xF79E490u;
    static constexpr ::std::uintptr_t kRva_get_ConfigType = 0xF79F940u;
    static constexpr int kSlot_get_ConfigType = 9;
    static constexpr ::std::uintptr_t kRva_get_IsShowKeyMap = 0xF79F980u;
    static constexpr ::std::uintptr_t kRva_get_u_NeedSync = 0xF79F9E0u;
    static constexpr int kSlot_get_u_NeedSync = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialGuideTextConfigWrapper_TypeDefinitionIndex = 71356u;
#pragma pack(push, 1)
class TutorialGuideTextConfigWrapper : public ::RPG::Client::TutorialGuideConfigWrapper {
public:
    ::System::String* m_ActionName; // 0x38
    ::RPG::GameCore::TutorialGuideTalkDataRow* m_GuideTalkRow; // 0x40
    ::RPG::GameCore::TutorialGuideTextAdaptConfig* m_AdaptionConfig; // 0x48
    ::RPG::GameCore::TutorialGuideDirectionType m_DirectionType; // 0x50
    ::RPG::Client::TutorialGuideConfigType m_ConfigType; // 0x54
    ::RPG::Client::TextID m_TextContent; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF79E2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateGuideText = ::RPG::Client::TutorialGuideTextConfigWrapper* (*)(::RPG::GameCore::TutorialGuideTextType, ::Il2CppObject*, ::System::Boolean, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_CreateGuideText { static constexpr ::std::uintptr_t rva = 0xF79E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateGuideText"; using Fn = Fn_CreateGuideText; };
    static ::RPG::Client::TutorialGuideTextConfigWrapper* CreateGuideText(::RPG::GameCore::TutorialGuideTextType a1, ::Il2CppObject* a2, ::System::Boolean a3, ::UnityEngine::Rect a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_CREATEGUIDETEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TutorialGuideTextConfigWrapper* (*)(::RPG::GameCore::TutorialGuideTextType, ::Il2CppObject*, ::System::Boolean, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_CREATEGUIDETEXT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateCustomDirectionGuideText = ::RPG::Client::TutorialGuideTextConfigWrapper* (*)(::RPG::GameCore::TutorialGuideTextType, ::Il2CppObject*, ::RPG::GameCore::TutorialGuideDirectionType, const ::MethodInfo*);
    struct Hook_CreateCustomDirectionGuideText { static constexpr ::std::uintptr_t rva = 0xF79E7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCustomDirectionGuideText"; using Fn = Fn_CreateCustomDirectionGuideText; };
    static ::RPG::Client::TutorialGuideTextConfigWrapper* CreateCustomDirectionGuideText(::RPG::GameCore::TutorialGuideTextType a1, ::Il2CppObject* a2, ::RPG::GameCore::TutorialGuideDirectionType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_CREATECUSTOMDIRECTIONGUIDETEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TutorialGuideTextConfigWrapper* (*)(::RPG::GameCore::TutorialGuideTextType, ::Il2CppObject*, ::RPG::GameCore::TutorialGuideDirectionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_CREATECUSTOMDIRECTIONGUIDETEXT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateWeakGuideText = ::RPG::Client::TutorialGuideWeakConfigWrapper* (*)(::Il2CppObject*, ::UnityEngine::Rect, ::System::Single, const ::MethodInfo*);
    struct Hook_CreateWeakGuideText { static constexpr ::std::uintptr_t rva = 0xF79E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateWeakGuideText"; using Fn = Fn_CreateWeakGuideText; };
    static ::RPG::Client::TutorialGuideWeakConfigWrapper* CreateWeakGuideText(::Il2CppObject* a1, ::UnityEngine::Rect a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_CREATEWEAKGUIDETEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TutorialGuideWeakConfigWrapper* (*)(::Il2CppObject*, ::UnityEngine::Rect, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_CREATEWEAKGUIDETEXT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateCustomWeakDirectionGuideText = ::RPG::Client::TutorialGuideWeakConfigWrapper* (*)(::Il2CppObject*, ::RPG::GameCore::TutorialGuideDirectionType, ::System::Single, const ::MethodInfo*);
    struct Hook_CreateCustomWeakDirectionGuideText { static constexpr ::std::uintptr_t rva = 0xF79EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCustomWeakDirectionGuideText"; using Fn = Fn_CreateCustomWeakDirectionGuideText; };
    static ::RPG::Client::TutorialGuideWeakConfigWrapper* CreateCustomWeakDirectionGuideText(::Il2CppObject* a1, ::RPG::GameCore::TutorialGuideDirectionType a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_CREATECUSTOMWEAKDIRECTIONGUIDETEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TutorialGuideWeakConfigWrapper* (*)(::Il2CppObject*, ::RPG::GameCore::TutorialGuideDirectionType, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_CREATECUSTOMWEAKDIRECTIONGUIDETEXT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetTextContent = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetTextContent { static constexpr ::std::uintptr_t rva = 0xF79ED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextContent"; using Fn = Fn_GetTextContent; };
    ::RPG::Client::TextID GetTextContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GETTEXTCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GETTEXTCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActionName { static constexpr ::std::uintptr_t rva = 0xF79EDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActionName"; using Fn = Fn_GetActionName; };
    ::System::String* GetActionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GETACTIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GETACTIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGuideTalkDataRow = ::RPG::GameCore::TutorialGuideTalkDataRow* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGuideTalkDataRow { static constexpr ::std::uintptr_t rva = 0xF79EE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuideTalkDataRow"; using Fn = Fn_GetGuideTalkDataRow; };
    ::RPG::GameCore::TutorialGuideTalkDataRow* GetGuideTalkDataRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GETGUIDETALKDATAROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TutorialGuideTalkDataRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GETGUIDETALKDATAROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTextPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTextPath { static constexpr ::std::uintptr_t rva = 0xF79EE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextPath"; using Fn = Fn_GetTextPath; };
    ::System::String* GetTextPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GETTEXTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GETTEXTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetKeyMapPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetKeyMapPath { static constexpr ::std::uintptr_t rva = 0xF79EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyMapPath"; using Fn = Fn_GetKeyMapPath; };
    ::System::String* GetKeyMapPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GETKEYMAPPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GETKEYMAPPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetContentPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetContentPath { static constexpr ::std::uintptr_t rva = 0xF79F010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContentPath"; using Fn = Fn_GetContentPath; };
    ::System::String* GetContentPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GETCONTENTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GETCONTENTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshAdaption = ::System::Void (*)(void*, ::RPG::Client::RuntimeTutorialNode*, const ::MethodInfo*);
    struct Hook_RefreshAdaption { static constexpr ::std::uintptr_t rva = 0xF79F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAdaption"; using Fn = Fn_RefreshAdaption; };
    ::System::Void RefreshAdaption(::RPG::Client::RuntimeTutorialNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_REFRESHADAPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RuntimeTutorialNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_REFRESHADAPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshAdaption_2 = ::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_RefreshAdaption_2 { static constexpr ::std::uintptr_t rva = 0xF79F1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAdaption"; using Fn = Fn_RefreshAdaption_2; };
    ::System::Void RefreshAdaption_2(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_REFRESHADAPTION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_REFRESHADAPTION_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetText = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetText { static constexpr ::std::uintptr_t rva = 0xF79F280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetText"; using Fn = Fn_SetText; };
    ::System::Void SetText(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_SETTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_SETTEXT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetActionName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetActionName { static constexpr ::std::uintptr_t rva = 0xF79F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetActionName"; using Fn = Fn_SetActionName; };
    ::System::Void SetActionName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_SETACTIONNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_SETACTIONNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGuideTalkID = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetGuideTalkID { static constexpr ::std::uintptr_t rva = 0xF79F650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGuideTalkID"; using Fn = Fn_SetGuideTalkID; };
    ::System::Void SetGuideTalkID(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_SETGUIDETALKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_SETGUIDETALKID_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnSetShowConfig = ::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_m_OnSetShowConfig { static constexpr ::std::uintptr_t rva = 0xF79F7C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "_OnSetShowConfig"; using Fn = Fn_m_OnSetShowConfig; };
    ::System::Void m_OnSetShowConfig(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_ONSETSHOWCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_ONSETSHOWCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnSetShowConfig(::UnityEngine::Rect a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_m_GetPrefabPath = ::System::String* (*)(void*, ::RPG::GameCore::TutorialGuideDirectionType, const ::MethodInfo*);
    struct Hook_m_GetPrefabPath { static constexpr ::std::uintptr_t rva = 0xF79E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPrefabPath"; using Fn = Fn_m_GetPrefabPath; };
    ::System::String* m_GetPrefabPath(::RPG::GameCore::TutorialGuideDirectionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GETPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::TutorialGuideDirectionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GETPREFABPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPrefabPath_2 = ::System::String* (*)(void*, ::System::Boolean, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_m_GetPrefabPath_2 { static constexpr ::std::uintptr_t rva = 0xF79E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPrefabPath"; using Fn = Fn_m_GetPrefabPath_2; };
    ::System::String* m_GetPrefabPath_2(::System::Boolean a1, ::UnityEngine::Rect a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GETPREFABPATH_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GETPREFABPATH_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetWeakPrefabPath = ::System::String* (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_m_GetWeakPrefabPath { static constexpr ::std::uintptr_t rva = 0xF79EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetWeakPrefabPath"; using Fn = Fn_m_GetWeakPrefabPath; };
    ::System::String* m_GetWeakPrefabPath(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GETWEAKPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GETWEAKPREFABPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAdaptionConfig = ::RPG::GameCore::TutorialGuideTextAdaptConfig* (*)(::RPG::GameCore::TutorialGuideTextType, const ::MethodInfo*);
    struct Hook_m_GetAdaptionConfig { static constexpr ::std::uintptr_t rva = 0xF79E490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAdaptionConfig"; using Fn = Fn_m_GetAdaptionConfig; };
    static ::RPG::GameCore::TutorialGuideTextAdaptConfig* m_GetAdaptionConfig(::RPG::GameCore::TutorialGuideTextType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GETADAPTIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TutorialGuideTextAdaptConfig* (*)(::RPG::GameCore::TutorialGuideTextType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GETADAPTIONCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ConfigType = ::RPG::Client::TutorialGuideConfigType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigType { static constexpr ::std::uintptr_t rva = 0xF79F940u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ConfigType"; using Fn = Fn_get_ConfigType; };
    ::RPG::Client::TutorialGuideConfigType get_ConfigType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GET_CONFIGTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TutorialGuideConfigType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GET_CONFIGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TutorialGuideConfigType CallVirtual_get_ConfigType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TutorialGuideConfigType>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IsShowKeyMap = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowKeyMap { static constexpr ::std::uintptr_t rva = 0xF79F980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowKeyMap"; using Fn = Fn_get_IsShowKeyMap; };
    ::System::Boolean get_IsShowKeyMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GET_ISSHOWKEYMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GET_ISSHOWKEYMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_NeedSync = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_NeedSync { static constexpr ::std::uintptr_t rva = 0xF79F9E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get__NeedSync"; using Fn = Fn_get_u_NeedSync; };
    ::System::Boolean get_u_NeedSync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GET_NEEDSYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETEXTCONFIGWRAPPER_GET_NEEDSYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_u_NeedSync() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialGuideTextConfigWrapper) == 0x68, "TutorialGuideTextConfigWrapper size mismatch");
static_assert(offsetof(TutorialGuideTextConfigWrapper, m_ActionName) == 0x38, "TutorialGuideTextConfigWrapper.m_ActionName offset mismatch");
static_assert(offsetof(TutorialGuideTextConfigWrapper, m_GuideTalkRow) == 0x40, "TutorialGuideTextConfigWrapper.m_GuideTalkRow offset mismatch");
static_assert(offsetof(TutorialGuideTextConfigWrapper, m_AdaptionConfig) == 0x48, "TutorialGuideTextConfigWrapper.m_AdaptionConfig offset mismatch");
static_assert(offsetof(TutorialGuideTextConfigWrapper, m_DirectionType) == 0x50, "TutorialGuideTextConfigWrapper.m_DirectionType offset mismatch");
static_assert(offsetof(TutorialGuideTextConfigWrapper, m_ConfigType) == 0x54, "TutorialGuideTextConfigWrapper.m_ConfigType offset mismatch");
static_assert(offsetof(TutorialGuideTextConfigWrapper, m_TextContent) == 0x58, "TutorialGuideTextConfigWrapper.m_TextContent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
