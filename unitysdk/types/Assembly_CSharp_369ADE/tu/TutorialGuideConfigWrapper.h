#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0xF799900)
#define RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xF799A00)
#define RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_CREATEGUIDEHINT_OFFSET UNITYSDK_OFFSET(0xF799AB0)
#define RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_CREATEAUTOMATCHGUIDEHINT_OFFSET UNITYSDK_OFFSET(0xF799D20)
#define RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_SETGUIDESHOWCONFIG_OFFSET UNITYSDK_OFFSET(0xF79A4F0)
#define RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_OVERRIDEPREFABPATH_OFFSET UNITYSDK_OFFSET(0xF79A710)
#define RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_SETGUIDEUICONFIG_OFFSET UNITYSDK_OFFSET(0xF79A770)
#define RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GETRUNTIMETUTORIALNODE_OFFSET UNITYSDK_OFFSET(0xF79A7C0)
#define RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GETALLNODEID_OFFSET UNITYSDK_OFFSET(0xF79B700)
#define RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_SETCUSTOMPREFABPATH_OFFSET UNITYSDK_OFFSET(0xF799CD0)
#define RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GETPREFABPATH_OFFSET UNITYSDK_OFFSET(0xF79B740)
#define RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GETOFFSETX_OFFSET UNITYSDK_OFFSET(0xF79B780)
#define RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GETOFFSETY_OFFSET UNITYSDK_OFFSET(0xF79B7E0)
#define RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GETSCALEX_OFFSET UNITYSDK_OFFSET(0xF79B840)
#define RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GETSCALEY_OFFSET UNITYSDK_OFFSET(0xF79B8A0)
#define RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_SYNC_OFFSET UNITYSDK_OFFSET(0xF79B900)
#define RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_ONSETSHOWCONFIG_OFFSET UNITYSDK_OFFSET(0xF79C970)
#define RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GET_NEEDSYNC_OFFSET UNITYSDK_OFFSET(0xF79C9C0)
#define RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GET_COPYSIZE_OFFSET UNITYSDK_OFFSET(0xF79CA00)
#define RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_SET_COPYSIZE_OFFSET UNITYSDK_OFFSET(0xF79CA10)
#define RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GET_USEORIGINRATIO_OFFSET UNITYSDK_OFFSET(0xF79CA20)
#define RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GET_CONFIGTYPE_OFFSET UNITYSDK_OFFSET(0xF79CA60)
#define RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xF79CAA0)
#define RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_SET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xF79CAB0)
#define RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GET_NODEID_OFFSET UNITYSDK_OFFSET(0xF79A910)
#define RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GET_HASMULTINODE_OFFSET UNITYSDK_OFFSET(0xF79BFC0)

namespace RPG::Client {
namespace offsets {
struct TutorialGuideConfigWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71353u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PrefabPath = 0x10u;
    static constexpr ::std::size_t kField_m_GuideUIConfig = 0x18u;
    static constexpr ::std::size_t kField_m_NodeIDList = 0x20u;
    static constexpr ::std::size_t kField_m_ShowConfig = 0x28u;
    static constexpr ::std::size_t kField_u_u_CopySize_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_InstanceID_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF799900u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xF799A00u;
    static constexpr ::std::uintptr_t kRva_CreateGuideHint = 0xF799AB0u;
    static constexpr ::std::uintptr_t kRva_CreateAutoMatchGuideHint = 0xF799D20u;
    static constexpr ::std::uintptr_t kRva_SetGuideShowConfig = 0xF79A4F0u;
    static constexpr ::std::uintptr_t kRva_OverridePrefabPath = 0xF79A710u;
    static constexpr ::std::uintptr_t kRva_SetGuideUIConfig = 0xF79A770u;
    static constexpr ::std::uintptr_t kRva_GetRuntimeTutorialNode = 0xF79A7C0u;
    static constexpr ::std::uintptr_t kRva_GetAllNodeID = 0xF79B700u;
    static constexpr ::std::uintptr_t kRva_SetCustomPrefabPath = 0xF799CD0u;
    static constexpr ::std::uintptr_t kRva_GetPrefabPath = 0xF79B740u;
    static constexpr ::std::uintptr_t kRva_GetOffsetX = 0xF79B780u;
    static constexpr ::std::uintptr_t kRva_GetOffsetY = 0xF79B7E0u;
    static constexpr ::std::uintptr_t kRva_GetScaleX = 0xF79B840u;
    static constexpr ::std::uintptr_t kRva_GetScaleY = 0xF79B8A0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF79B900u;
    static constexpr ::std::uintptr_t kRva_m_OnSetShowConfig = 0xF79C970u;
    static constexpr int kSlot_m_OnSetShowConfig = 4;
    static constexpr ::std::uintptr_t kRva_get_u_NeedSync = 0xF79C9C0u;
    static constexpr int kSlot_get_u_NeedSync = 5;
    static constexpr ::std::uintptr_t kRva_get_u_CopySize = 0xF79CA00u;
    static constexpr int kSlot_get_u_CopySize = 6;
    static constexpr ::std::uintptr_t kRva_set_u_CopySize = 0xF79CA10u;
    static constexpr int kSlot_set_u_CopySize = 7;
    static constexpr ::std::uintptr_t kRva_get_u_UseOriginRatio = 0xF79CA20u;
    static constexpr int kSlot_get_u_UseOriginRatio = 8;
    static constexpr ::std::uintptr_t kRva_get_ConfigType = 0xF79CA60u;
    static constexpr int kSlot_get_ConfigType = 9;
    static constexpr ::std::uintptr_t kRva_get_InstanceID = 0xF79CAA0u;
    static constexpr ::std::uintptr_t kRva_set_InstanceID = 0xF79CAB0u;
    static constexpr ::std::uintptr_t kRva_get_NodeID = 0xF79A910u;
    static constexpr ::std::uintptr_t kRva_get_u_HasMultiNode = 0xF79BFC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialGuideConfigWrapper_TypeDefinitionIndex = 71353u;
#pragma pack(push, 1)
class TutorialGuideConfigWrapper : public ::Il2CppObject {
public:
    ::System::String* m_PrefabPath; // 0x10
    ::RPG::GameCore::TutorialGuideUIContextConfig* m_GuideUIConfig; // 0x18
    ::Il2CppObject* m_NodeIDList; // 0x20
    ::RPG::GameCore::TutorialGuideShowConfig* m_ShowConfig; // 0x28
    ::System::Boolean u_u_CopySize_k_u_BackingField; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 m_InstanceID_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF799900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xF799A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateGuideHint = ::RPG::Client::TutorialGuideConfigWrapper* (*)(::RPG::GameCore::TutorialGuideHintType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateGuideHint { static constexpr ::std::uintptr_t rva = 0xF799AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateGuideHint"; using Fn = Fn_CreateGuideHint; };
    static ::RPG::Client::TutorialGuideConfigWrapper* CreateGuideHint(::RPG::GameCore::TutorialGuideHintType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_CREATEGUIDEHINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TutorialGuideConfigWrapper* (*)(::RPG::GameCore::TutorialGuideHintType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_CREATEGUIDEHINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateAutoMatchGuideHint = ::RPG::Client::TutorialGuideConfigWrapper* (*)(::Il2CppObject*, ::System::Boolean, ::UnityEngine::Rect, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateAutoMatchGuideHint { static constexpr ::std::uintptr_t rva = 0xF799D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAutoMatchGuideHint"; using Fn = Fn_CreateAutoMatchGuideHint; };
    static ::RPG::Client::TutorialGuideConfigWrapper* CreateAutoMatchGuideHint(::Il2CppObject* a1, ::System::Boolean a2, ::UnityEngine::Rect a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_CREATEAUTOMATCHGUIDEHINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TutorialGuideConfigWrapper* (*)(::Il2CppObject*, ::System::Boolean, ::UnityEngine::Rect, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_CREATEAUTOMATCHGUIDEHINT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetGuideShowConfig = ::System::Void (*)(void*, ::RPG::GameCore::TutorialGuideShowConfig*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_SetGuideShowConfig { static constexpr ::std::uintptr_t rva = 0xF79A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGuideShowConfig"; using Fn = Fn_SetGuideShowConfig; };
    ::System::Void SetGuideShowConfig(::RPG::GameCore::TutorialGuideShowConfig* a1, ::UnityEngine::Rect a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_SETGUIDESHOWCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TutorialGuideShowConfig*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_SETGUIDESHOWCONFIG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OverridePrefabPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OverridePrefabPath { static constexpr ::std::uintptr_t rva = 0xF79A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverridePrefabPath"; using Fn = Fn_OverridePrefabPath; };
    ::System::Void OverridePrefabPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_OVERRIDEPREFABPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_OVERRIDEPREFABPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGuideUIConfig = ::System::Void (*)(void*, ::RPG::GameCore::TutorialGuideUIContextConfig*, const ::MethodInfo*);
    struct Hook_SetGuideUIConfig { static constexpr ::std::uintptr_t rva = 0xF79A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGuideUIConfig"; using Fn = Fn_SetGuideUIConfig; };
    ::System::Void SetGuideUIConfig(::RPG::GameCore::TutorialGuideUIContextConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_SETGUIDEUICONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TutorialGuideUIContextConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_SETGUIDEUICONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRuntimeTutorialNode = ::RPG::Client::RuntimeTutorialNode* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRuntimeTutorialNode { static constexpr ::std::uintptr_t rva = 0xF79A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRuntimeTutorialNode"; using Fn = Fn_GetRuntimeTutorialNode; };
    ::RPG::Client::RuntimeTutorialNode* GetRuntimeTutorialNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GETRUNTIMETUTORIALNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RuntimeTutorialNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GETRUNTIMETUTORIALNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllNodeID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllNodeID { static constexpr ::std::uintptr_t rva = 0xF79B700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllNodeID"; using Fn = Fn_GetAllNodeID; };
    ::Il2CppObject* GetAllNodeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GETALLNODEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GETALLNODEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCustomPrefabPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetCustomPrefabPath { static constexpr ::std::uintptr_t rva = 0xF799CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCustomPrefabPath"; using Fn = Fn_SetCustomPrefabPath; };
    ::System::Void SetCustomPrefabPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_SETCUSTOMPREFABPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_SETCUSTOMPREFABPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPrefabPath { static constexpr ::std::uintptr_t rva = 0xF79B740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrefabPath"; using Fn = Fn_GetPrefabPath; };
    ::System::String* GetPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GETPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GETPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOffsetX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetOffsetX { static constexpr ::std::uintptr_t rva = 0xF79B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOffsetX"; using Fn = Fn_GetOffsetX; };
    ::System::Single GetOffsetX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GETOFFSETX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GETOFFSETX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOffsetY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetOffsetY { static constexpr ::std::uintptr_t rva = 0xF79B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOffsetY"; using Fn = Fn_GetOffsetY; };
    ::System::Single GetOffsetY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GETOFFSETY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GETOFFSETY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetScaleX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetScaleX { static constexpr ::std::uintptr_t rva = 0xF79B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScaleX"; using Fn = Fn_GetScaleX; };
    ::System::Single GetScaleX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GETSCALEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GETSCALEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetScaleY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetScaleY { static constexpr ::std::uintptr_t rva = 0xF79B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScaleY"; using Fn = Fn_GetScaleY; };
    ::System::Single GetScaleY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GETSCALEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GETSCALEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::RPG::Client::RuntimeTutorialNode*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF79B900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::UnityEngine::RectTransform* a1, ::RPG::Client::RuntimeTutorialNode* a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::RPG::Client::RuntimeTutorialNode*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_SYNC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_OnSetShowConfig = ::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_m_OnSetShowConfig { static constexpr ::std::uintptr_t rva = 0xF79C970u; static constexpr int slot = 4; static constexpr ::std::string_view name = "_OnSetShowConfig"; using Fn = Fn_m_OnSetShowConfig; };
    ::System::Void m_OnSetShowConfig(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_ONSETSHOWCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_ONSETSHOWCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnSetShowConfig(::UnityEngine::Rect a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_u_NeedSync = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_NeedSync { static constexpr ::std::uintptr_t rva = 0xF79C9C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get__NeedSync"; using Fn = Fn_get_u_NeedSync; };
    ::System::Boolean get_u_NeedSync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GET_NEEDSYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GET_NEEDSYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_u_NeedSync() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_u_CopySize = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CopySize { static constexpr ::std::uintptr_t rva = 0xF79CA00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get__CopySize"; using Fn = Fn_get_u_CopySize; };
    ::System::Boolean get_u_CopySize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GET_COPYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GET_COPYSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_u_CopySize() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_u_CopySize = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_u_CopySize { static constexpr ::std::uintptr_t rva = 0xF79CA10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set__CopySize"; using Fn = Fn_set_u_CopySize; };
    ::System::Void set_u_CopySize(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_SET_COPYSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_SET_COPYSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_u_CopySize(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_u_UseOriginRatio = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_UseOriginRatio { static constexpr ::std::uintptr_t rva = 0xF79CA20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get__UseOriginRatio"; using Fn = Fn_get_u_UseOriginRatio; };
    ::System::Boolean get_u_UseOriginRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GET_USEORIGINRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GET_USEORIGINRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_u_UseOriginRatio() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ConfigType = ::RPG::Client::TutorialGuideConfigType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigType { static constexpr ::std::uintptr_t rva = 0xF79CA60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ConfigType"; using Fn = Fn_get_ConfigType; };
    ::RPG::Client::TutorialGuideConfigType get_ConfigType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GET_CONFIGTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TutorialGuideConfigType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GET_CONFIGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TutorialGuideConfigType CallVirtual_get_ConfigType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TutorialGuideConfigType>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_InstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceID { static constexpr ::std::uintptr_t rva = 0xF79CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceID"; using Fn = Fn_get_InstanceID; };
    ::System::UInt32 get_InstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InstanceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InstanceID { static constexpr ::std::uintptr_t rva = 0xF79CAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstanceID"; using Fn = Fn_set_InstanceID; };
    ::System::Void set_InstanceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_SET_INSTANCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_SET_INSTANCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NodeID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeID { static constexpr ::std::uintptr_t rva = 0xF79A910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeID"; using Fn = Fn_get_NodeID; };
    ::System::String* get_NodeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GET_NODEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GET_NODEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_HasMultiNode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_HasMultiNode { static constexpr ::std::uintptr_t rva = 0xF79BFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__HasMultiNode"; using Fn = Fn_get_u_HasMultiNode; };
    ::System::Boolean get_u_HasMultiNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GET_HASMULTINODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDECONFIGWRAPPER_GET_HASMULTINODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialGuideConfigWrapper) == 0x38, "TutorialGuideConfigWrapper size mismatch");
static_assert(offsetof(TutorialGuideConfigWrapper, m_PrefabPath) == 0x10, "TutorialGuideConfigWrapper.m_PrefabPath offset mismatch");
static_assert(offsetof(TutorialGuideConfigWrapper, m_GuideUIConfig) == 0x18, "TutorialGuideConfigWrapper.m_GuideUIConfig offset mismatch");
static_assert(offsetof(TutorialGuideConfigWrapper, m_NodeIDList) == 0x20, "TutorialGuideConfigWrapper.m_NodeIDList offset mismatch");
static_assert(offsetof(TutorialGuideConfigWrapper, m_ShowConfig) == 0x28, "TutorialGuideConfigWrapper.m_ShowConfig offset mismatch");
static_assert(offsetof(TutorialGuideConfigWrapper, u_u_CopySize_k_u_BackingField) == 0x30, "TutorialGuideConfigWrapper.u_u_CopySize_k_u_BackingField offset mismatch");
static_assert(offsetof(TutorialGuideConfigWrapper, m_InstanceID_k_u_BackingField) == 0x34, "TutorialGuideConfigWrapper.m_InstanceID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
