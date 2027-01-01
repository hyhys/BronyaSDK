#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tu/TutorialGuideConfigWrapper.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TutorialGuideDirectionType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0xF79D280)
#define RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_CREATEAUTOGUIDETALKDIALOGCONFIG_OFFSET UNITYSDK_OFFSET(0xF79D290)
#define RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_CREATEGUIDETALKDIALOGCONFIG_OFFSET UNITYSDK_OFFSET(0xF79D690)
#define RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_CREATEGUIDETALKDIALOGCONFIGWITHOUTNODE_OFFSET UNITYSDK_OFFSET(0xF79D8C0)
#define RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_SETGUIDEIDLIST_OFFSET UNITYSDK_OFFSET(0xF79D980)
#define RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_GETGUIDEIDLIST_OFFSET UNITYSDK_OFFSET(0xF79D9D0)
#define RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_REFRESHADAPTION_OFFSET UNITYSDK_OFFSET(0xF79DA10)
#define RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_REFRESHADAPTION_OFFSET_2 UNITYSDK_OFFSET(0xF79DAF0)
#define RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_ONSETSHOWCONFIG_OFFSET UNITYSDK_OFFSET(0xF79DE20)
#define RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_INIT_OFFSET UNITYSDK_OFFSET(0xF79D780)
#define RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_INIT_OFFSET_2 UNITYSDK_OFFSET(0xF79D530)
#define RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_GETADAPTIONCONFIG_OFFSET UNITYSDK_OFFSET(0xF79D3A0)
#define RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_GET_CONFIGTYPE_OFFSET UNITYSDK_OFFSET(0xF79E210)
#define RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_GET_NEEDSYNC_OFFSET UNITYSDK_OFFSET(0xF79E260)

namespace RPG::Client {
namespace offsets {
struct TutorialGuideTalkDialogConfigWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71355u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AdaptionConfig = 0x38u;
    static constexpr ::std::size_t kField_m_GuideIDList = 0x40u;
    static constexpr ::std::size_t kField_m_DirectionType = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF79D280u;
    static constexpr ::std::uintptr_t kRva_CreateAutoGuideTalkDialogConfig = 0xF79D290u;
    static constexpr ::std::uintptr_t kRva_CreateGuideTalkDialogConfig = 0xF79D690u;
    static constexpr ::std::uintptr_t kRva_CreateGuideTalkDialogConfigWithoutNode = 0xF79D8C0u;
    static constexpr ::std::uintptr_t kRva_SetGuideIDList = 0xF79D980u;
    static constexpr ::std::uintptr_t kRva_GetGuideIDList = 0xF79D9D0u;
    static constexpr ::std::uintptr_t kRva_RefreshAdaption = 0xF79DA10u;
    static constexpr ::std::uintptr_t kRva_RefreshAdaption_2 = 0xF79DAF0u;
    static constexpr ::std::uintptr_t kRva_m_OnSetShowConfig = 0xF79DE20u;
    static constexpr int kSlot_m_OnSetShowConfig = 4;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xF79D780u;
    static constexpr ::std::uintptr_t kRva_m_Init_2 = 0xF79D530u;
    static constexpr ::std::uintptr_t kRva_m_GetAdaptionConfig = 0xF79D3A0u;
    static constexpr ::std::uintptr_t kRva_get_ConfigType = 0xF79E210u;
    static constexpr int kSlot_get_ConfigType = 9;
    static constexpr ::std::uintptr_t kRva_get_u_NeedSync = 0xF79E260u;
    static constexpr int kSlot_get_u_NeedSync = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialGuideTalkDialogConfigWrapper_TypeDefinitionIndex = 71355u;
#pragma pack(push, 1)
class TutorialGuideTalkDialogConfigWrapper : public ::RPG::Client::TutorialGuideConfigWrapper {
public:
    ::RPG::GameCore::TutorialGuideTalkListAdaptConfig* m_AdaptionConfig; // 0x38
    ::Il2CppObject* m_GuideIDList; // 0x40
    ::RPG::GameCore::TutorialGuideDirectionType m_DirectionType; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF79D280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateAutoGuideTalkDialogConfig = ::RPG::Client::TutorialGuideTalkDialogConfigWrapper* (*)(::System::String*, ::RPG::GameCore::TutorialGuideTalkListType, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_CreateAutoGuideTalkDialogConfig { static constexpr ::std::uintptr_t rva = 0xF79D290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAutoGuideTalkDialogConfig"; using Fn = Fn_CreateAutoGuideTalkDialogConfig; };
    static ::RPG::Client::TutorialGuideTalkDialogConfigWrapper* CreateAutoGuideTalkDialogConfig(::System::String* a1, ::RPG::GameCore::TutorialGuideTalkListType a2, ::UnityEngine::Rect a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_CREATEAUTOGUIDETALKDIALOGCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TutorialGuideTalkDialogConfigWrapper* (*)(::System::String*, ::RPG::GameCore::TutorialGuideTalkListType, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_CREATEAUTOGUIDETALKDIALOGCONFIG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateGuideTalkDialogConfig = ::RPG::Client::TutorialGuideTalkDialogConfigWrapper* (*)(::System::String*, ::RPG::GameCore::TutorialGuideTalkListType, ::RPG::GameCore::TutorialGuideDirectionType, const ::MethodInfo*);
    struct Hook_CreateGuideTalkDialogConfig { static constexpr ::std::uintptr_t rva = 0xF79D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateGuideTalkDialogConfig"; using Fn = Fn_CreateGuideTalkDialogConfig; };
    static ::RPG::Client::TutorialGuideTalkDialogConfigWrapper* CreateGuideTalkDialogConfig(::System::String* a1, ::RPG::GameCore::TutorialGuideTalkListType a2, ::RPG::GameCore::TutorialGuideDirectionType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_CREATEGUIDETALKDIALOGCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TutorialGuideTalkDialogConfigWrapper* (*)(::System::String*, ::RPG::GameCore::TutorialGuideTalkListType, ::RPG::GameCore::TutorialGuideDirectionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_CREATEGUIDETALKDIALOGCONFIG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateGuideTalkDialogConfigWithoutNode = ::RPG::Client::TutorialGuideTalkDialogConfigWrapper* (*)(::RPG::GameCore::TutorialGuideTalkListType, ::RPG::GameCore::TutorialGuideDirectionType, const ::MethodInfo*);
    struct Hook_CreateGuideTalkDialogConfigWithoutNode { static constexpr ::std::uintptr_t rva = 0xF79D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateGuideTalkDialogConfigWithoutNode"; using Fn = Fn_CreateGuideTalkDialogConfigWithoutNode; };
    static ::RPG::Client::TutorialGuideTalkDialogConfigWrapper* CreateGuideTalkDialogConfigWithoutNode(::RPG::GameCore::TutorialGuideTalkListType a1, ::RPG::GameCore::TutorialGuideDirectionType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_CREATEGUIDETALKDIALOGCONFIGWITHOUTNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TutorialGuideTalkDialogConfigWrapper* (*)(::RPG::GameCore::TutorialGuideTalkListType, ::RPG::GameCore::TutorialGuideDirectionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_CREATEGUIDETALKDIALOGCONFIGWITHOUTNODE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetGuideIDList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetGuideIDList { static constexpr ::std::uintptr_t rva = 0xF79D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGuideIDList"; using Fn = Fn_SetGuideIDList; };
    ::System::Void SetGuideIDList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_SETGUIDEIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_SETGUIDEIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGuideIDList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGuideIDList { static constexpr ::std::uintptr_t rva = 0xF79D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuideIDList"; using Fn = Fn_GetGuideIDList; };
    ::Il2CppObject* GetGuideIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_GETGUIDEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_GETGUIDEIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshAdaption = ::System::Void (*)(void*, ::RPG::Client::RuntimeTutorialNode*, const ::MethodInfo*);
    struct Hook_RefreshAdaption { static constexpr ::std::uintptr_t rva = 0xF79DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAdaption"; using Fn = Fn_RefreshAdaption; };
    ::System::Void RefreshAdaption(::RPG::Client::RuntimeTutorialNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_REFRESHADAPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RuntimeTutorialNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_REFRESHADAPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshAdaption_2 = ::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_RefreshAdaption_2 { static constexpr ::std::uintptr_t rva = 0xF79DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAdaption"; using Fn = Fn_RefreshAdaption_2; };
    ::System::Void RefreshAdaption_2(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_REFRESHADAPTION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_REFRESHADAPTION_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSetShowConfig = ::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_m_OnSetShowConfig { static constexpr ::std::uintptr_t rva = 0xF79DE20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "_OnSetShowConfig"; using Fn = Fn_m_OnSetShowConfig; };
    ::System::Void m_OnSetShowConfig(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_ONSETSHOWCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_ONSETSHOWCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnSetShowConfig(::UnityEngine::Rect a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_m_Init = ::System::Void (*)(void*, ::RPG::GameCore::TutorialGuideDirectionType, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xF79D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(::RPG::GameCore::TutorialGuideDirectionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TutorialGuideDirectionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_2 = ::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_m_Init_2 { static constexpr ::std::uintptr_t rva = 0xF79D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init_2; };
    ::System::Void m_Init_2(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_INIT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_INIT_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAdaptionConfig = ::RPG::GameCore::TutorialGuideTalkListAdaptConfig* (*)(::RPG::GameCore::TutorialGuideTalkListType, const ::MethodInfo*);
    struct Hook_m_GetAdaptionConfig { static constexpr ::std::uintptr_t rva = 0xF79D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAdaptionConfig"; using Fn = Fn_m_GetAdaptionConfig; };
    static ::RPG::GameCore::TutorialGuideTalkListAdaptConfig* m_GetAdaptionConfig(::RPG::GameCore::TutorialGuideTalkListType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_GETADAPTIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TutorialGuideTalkListAdaptConfig* (*)(::RPG::GameCore::TutorialGuideTalkListType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_GETADAPTIONCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ConfigType = ::RPG::Client::TutorialGuideConfigType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigType { static constexpr ::std::uintptr_t rva = 0xF79E210u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ConfigType"; using Fn = Fn_get_ConfigType; };
    ::RPG::Client::TutorialGuideConfigType get_ConfigType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_GET_CONFIGTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TutorialGuideConfigType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_GET_CONFIGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TutorialGuideConfigType CallVirtual_get_ConfigType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TutorialGuideConfigType>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_u_NeedSync = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_NeedSync { static constexpr ::std::uintptr_t rva = 0xF79E260u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get__NeedSync"; using Fn = Fn_get_u_NeedSync; };
    ::System::Boolean get_u_NeedSync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_GET_NEEDSYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDETALKDIALOGCONFIGWRAPPER_GET_NEEDSYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_u_NeedSync() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialGuideTalkDialogConfigWrapper) == 0x50, "TutorialGuideTalkDialogConfigWrapper size mismatch");
static_assert(offsetof(TutorialGuideTalkDialogConfigWrapper, m_AdaptionConfig) == 0x38, "TutorialGuideTalkDialogConfigWrapper.m_AdaptionConfig offset mismatch");
static_assert(offsetof(TutorialGuideTalkDialogConfigWrapper, m_GuideIDList) == 0x40, "TutorialGuideTalkDialogConfigWrapper.m_GuideIDList offset mismatch");
static_assert(offsetof(TutorialGuideTalkDialogConfigWrapper, m_DirectionType) == 0x48, "TutorialGuideTalkDialogConfigWrapper.m_DirectionType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
