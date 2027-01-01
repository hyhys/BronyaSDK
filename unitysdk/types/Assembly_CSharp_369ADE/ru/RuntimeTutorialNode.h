#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tu/TutorialNodeType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_RUNTIMETUTORIALNODE_CTOR_OFFSET UNITYSDK_OFFSET(0xF4ACAE0)
#define RPG_CLIENT_RUNTIMETUTORIALNODE_CREATEBYNODEID_OFFSET UNITYSDK_OFFSET(0xF4ACAF0)
#define RPG_CLIENT_RUNTIMETUTORIALNODE_CREATEBYGUIDEUICONFIG_OFFSET UNITYSDK_OFFSET(0xF4ACB60)
#define RPG_CLIENT_RUNTIMETUTORIALNODE_REFRESH_OFFSET UNITYSDK_OFFSET(0xF4ACC60)
#define RPG_CLIENT_RUNTIMETUTORIALNODE_SETGUIDEUICONFIG_OFFSET UNITYSDK_OFFSET(0xF4ACC10)
#define RPG_CLIENT_RUNTIMETUTORIALNODE_GETGUIDEUICONFIG_OFFSET UNITYSDK_OFFSET(0xF4AD3A0)
#define RPG_CLIENT_RUNTIMETUTORIALNODE_BIND_OFFSET UNITYSDK_OFFSET(0xF4AD3E0)
#define RPG_CLIENT_RUNTIMETUTORIALNODE_UNBIND_OFFSET UNITYSDK_OFFSET(0xF4AD520)
#define RPG_CLIENT_RUNTIMETUTORIALNODE_TICK_OFFSET UNITYSDK_OFFSET(0xF4AD5B0)
#define RPG_CLIENT_RUNTIMETUTORIALNODE_GETNODETRANSFORM_OFFSET UNITYSDK_OFFSET(0xF4AD6B0)
#define RPG_CLIENT_RUNTIMETUTORIALNODE_GETSCREENRECT_OFFSET UNITYSDK_OFFSET(0xF4AD700)
#define RPG_CLIENT_RUNTIMETUTORIALNODE_ISNODEINSCREEN_OFFSET UNITYSDK_OFFSET(0xF4AD790)
#define RPG_CLIENT_RUNTIMETUTORIALNODE_ISFOCUSED_OFFSET UNITYSDK_OFFSET(0xF4AD9C0)
#define RPG_CLIENT_RUNTIMETUTORIALNODE_CANSHOW_OFFSET UNITYSDK_OFFSET(0xF4ADA20)
#define RPG_CLIENT_RUNTIMETUTORIALNODE_SETNODEVISIBILITY_OFFSET UNITYSDK_OFFSET(0xF4AD340)
#define RPG_CLIENT_RUNTIMETUTORIALNODE_ONNODECHANGED_OFFSET UNITYSDK_OFFSET(0xF4ACDD0)
#define RPG_CLIENT_RUNTIMETUTORIALNODE_INITBYNODE_OFFSET UNITYSDK_OFFSET(0xF4ACFA0)
#define RPG_CLIENT_RUNTIMETUTORIALNODE_CHECKNODEVISIBILITY_OFFSET UNITYSDK_OFFSET(0xF4AD170)
#define RPG_CLIENT_RUNTIMETUTORIALNODE_CHECKACTIVE_OFFSET UNITYSDK_OFFSET(0xF4ADAF0)
#define RPG_CLIENT_RUNTIMETUTORIALNODE_CHECKRECYCLE_OFFSET UNITYSDK_OFFSET(0xF4ADB90)
#define RPG_CLIENT_RUNTIMETUTORIALNODE_CHECKNODETRANSFORM_OFFSET UNITYSDK_OFFSET(0xF4AD220)
#define RPG_CLIENT_RUNTIMETUTORIALNODE_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0xF4ADCB0)
#define RPG_CLIENT_RUNTIMETUTORIALNODE_GET_NODEID_OFFSET UNITYSDK_OFFSET(0xF4ADCF0)
#define RPG_CLIENT_RUNTIMETUTORIALNODE_SET_NODEID_OFFSET UNITYSDK_OFFSET(0xF4ADD00)
#define RPG_CLIENT_RUNTIMETUTORIALNODE_GET_BINDCOUNT_OFFSET UNITYSDK_OFFSET(0xF4ADD10)
#define RPG_CLIENT_RUNTIMETUTORIALNODE_GET_NEEDTICK_OFFSET UNITYSDK_OFFSET(0xF4AD620)
#define RPG_CLIENT_RUNTIMETUTORIALNODE_GET_MOVECHECKTHRESHOLD_OFFSET UNITYSDK_OFFSET(0xF4ADC10)

namespace RPG::Client {
namespace offsets {
struct RuntimeTutorialNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71351u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GuideUIConfig = 0x10u;
    static constexpr ::std::size_t kField_m_CacheLoopGridViewItem = 0x18u;
    static constexpr ::std::size_t kField_m_EventListeners = 0x20u;
    static constexpr ::std::size_t kField_m_CacheLoopListViewItem = 0x28u;
    static constexpr ::std::size_t kField_m_NodeID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_TargetTransform = 0x38u;
    static constexpr ::std::size_t kField_m_CachePosition = 0x40u;
    static constexpr ::std::size_t kField_m_CurrentScreenRect = 0x4Cu;
    static constexpr ::std::size_t kField_m_IsNodeShow = 0x60u;
    static constexpr ::std::size_t kField_m_NodeType = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4ACAE0u;
    static constexpr ::std::uintptr_t kRva_CreateByNodeID = 0xF4ACAF0u;
    static constexpr ::std::uintptr_t kRva_CreateByGuideUIConfig = 0xF4ACB60u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xF4ACC60u;
    static constexpr ::std::uintptr_t kRva_SetGuideUIConfig = 0xF4ACC10u;
    static constexpr ::std::uintptr_t kRva_GetGuideUIConfig = 0xF4AD3A0u;
    static constexpr ::std::uintptr_t kRva_Bind = 0xF4AD3E0u;
    static constexpr ::std::uintptr_t kRva_Unbind = 0xF4AD520u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF4AD5B0u;
    static constexpr ::std::uintptr_t kRva_GetNodeTransform = 0xF4AD6B0u;
    static constexpr ::std::uintptr_t kRva_GetScreenRect = 0xF4AD700u;
    static constexpr ::std::uintptr_t kRva_IsNodeInScreen = 0xF4AD790u;
    static constexpr ::std::uintptr_t kRva_IsFocused = 0xF4AD9C0u;
    static constexpr ::std::uintptr_t kRva_CanShow = 0xF4ADA20u;
    static constexpr ::std::uintptr_t kRva_m_SetNodeVisibility = 0xF4AD340u;
    static constexpr ::std::uintptr_t kRva_m_OnNodeChanged = 0xF4ACDD0u;
    static constexpr ::std::uintptr_t kRva_m_InitByNode = 0xF4ACFA0u;
    static constexpr ::std::uintptr_t kRva_m_CheckNodeVisibility = 0xF4AD170u;
    static constexpr ::std::uintptr_t kRva_m_CheckActive = 0xF4ADAF0u;
    static constexpr ::std::uintptr_t kRva_m_CheckRecycle = 0xF4ADB90u;
    static constexpr ::std::uintptr_t kRva_m_CheckNodeTransform = 0xF4AD220u;
    static constexpr ::std::uintptr_t kRva_get_NodeType = 0xF4ADCB0u;
    static constexpr ::std::uintptr_t kRva_get_NodeID = 0xF4ADCF0u;
    static constexpr ::std::uintptr_t kRva_set_NodeID = 0xF4ADD00u;
    static constexpr ::std::uintptr_t kRva_get_u_BindCount = 0xF4ADD10u;
    static constexpr ::std::uintptr_t kRva_get_u_NeedTick = 0xF4AD620u;
    static constexpr ::std::uintptr_t kRva_get_u_MoveCheckThreshold = 0xF4ADC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeTutorialNode_TypeDefinitionIndex = 71351u;
#pragma pack(push, 1)
class RuntimeTutorialNode : public ::Il2CppObject {
public:
    ::RPG::GameCore::TutorialGuideUIContextConfig* m_GuideUIConfig; // 0x10
    ::SuperScrollView::LoopGridViewItem* m_CacheLoopGridViewItem; // 0x18
    ::Il2CppList<::XLua::LuaTable*>* m_EventListeners; // 0x20
    ::SuperScrollView::LoopListViewItem2* m_CacheLoopListViewItem; // 0x28
    ::System::String* m_NodeID_k_u_BackingField; // 0x30
    ::UnityEngine::Transform* m_TargetTransform; // 0x38
    ::UnityEngine::Vector3 m_CachePosition; // 0x40
    ::std::uint8_t m_CurrentScreenRect[0x14]; // 0x4C (opaque: System.Nullable<UnityEngine.Rect>)
    ::System::Boolean m_IsNodeShow; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::RPG::Client::TutorialNodeType m_NodeType; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4ACAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMETUTORIALNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMETUTORIALNODE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateByNodeID = ::RPG::Client::RuntimeTutorialNode* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CreateByNodeID { static constexpr ::std::uintptr_t rva = 0xF4ACAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByNodeID"; using Fn = Fn_CreateByNodeID; };
    static ::RPG::Client::RuntimeTutorialNode* CreateByNodeID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMETUTORIALNODE_CREATEBYNODEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RuntimeTutorialNode* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMETUTORIALNODE_CREATEBYNODEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateByGuideUIConfig = ::RPG::Client::RuntimeTutorialNode* (*)(::RPG::GameCore::TutorialGuideUIContextConfig*, const ::MethodInfo*);
    struct Hook_CreateByGuideUIConfig { static constexpr ::std::uintptr_t rva = 0xF4ACB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByGuideUIConfig"; using Fn = Fn_CreateByGuideUIConfig; };
    static ::RPG::Client::RuntimeTutorialNode* CreateByGuideUIConfig(::RPG::GameCore::TutorialGuideUIContextConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMETUTORIALNODE_CREATEBYGUIDEUICONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RuntimeTutorialNode* (*)(::RPG::GameCore::TutorialGuideUIContextConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMETUTORIALNODE_CREATEBYGUIDEUICONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xF4ACC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMETUTORIALNODE_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMETUTORIALNODE_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetGuideUIConfig = ::System::Void (*)(void*, ::RPG::GameCore::TutorialGuideUIContextConfig*, const ::MethodInfo*);
    struct Hook_SetGuideUIConfig { static constexpr ::std::uintptr_t rva = 0xF4ACC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGuideUIConfig"; using Fn = Fn_SetGuideUIConfig; };
    ::System::Void SetGuideUIConfig(::RPG::GameCore::TutorialGuideUIContextConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMETUTORIALNODE_SETGUIDEUICONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TutorialGuideUIContextConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMETUTORIALNODE_SETGUIDEUICONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGuideUIConfig = ::RPG::GameCore::TutorialGuideUIContextConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGuideUIConfig { static constexpr ::std::uintptr_t rva = 0xF4AD3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuideUIConfig"; using Fn = Fn_GetGuideUIConfig; };
    ::RPG::GameCore::TutorialGuideUIContextConfig* GetGuideUIConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMETUTORIALNODE_GETGUIDEUICONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TutorialGuideUIContextConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMETUTORIALNODE_GETGUIDEUICONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Bind = ::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_Bind { static constexpr ::std::uintptr_t rva = 0xF4AD3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bind"; using Fn = Fn_Bind; };
    ::System::Void Bind(::XLua::LuaTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMETUTORIALNODE_BIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMETUTORIALNODE_BIND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Unbind = ::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_Unbind { static constexpr ::std::uintptr_t rva = 0xF4AD520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unbind"; using Fn = Fn_Unbind; };
    ::System::Void Unbind(::XLua::LuaTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMETUTORIALNODE_UNBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMETUTORIALNODE_UNBIND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF4AD5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMETUTORIALNODE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMETUTORIALNODE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNodeTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNodeTransform { static constexpr ::std::uintptr_t rva = 0xF4AD6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNodeTransform"; using Fn = Fn_GetNodeTransform; };
    ::UnityEngine::Transform* GetNodeTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMETUTORIALNODE_GETNODETRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMETUTORIALNODE_GETNODETRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetScreenRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_GetScreenRect { static constexpr ::std::uintptr_t rva = 0xF4AD700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScreenRect"; using Fn = Fn_GetScreenRect; };
    ::UnityEngine::Rect GetScreenRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMETUTORIALNODE_GETSCREENRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMETUTORIALNODE_GETSCREENRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNodeInScreen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNodeInScreen { static constexpr ::std::uintptr_t rva = 0xF4AD790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNodeInScreen"; using Fn = Fn_IsNodeInScreen; };
    ::System::Boolean IsNodeInScreen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMETUTORIALNODE_ISNODEINSCREEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMETUTORIALNODE_ISNODEINSCREEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFocused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFocused { static constexpr ::std::uintptr_t rva = 0xF4AD9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFocused"; using Fn = Fn_IsFocused; };
    ::System::Boolean IsFocused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMETUTORIALNODE_ISFOCUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMETUTORIALNODE_ISFOCUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanShow { static constexpr ::std::uintptr_t rva = 0xF4ADA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanShow"; using Fn = Fn_CanShow; };
    ::System::Boolean CanShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMETUTORIALNODE_CANSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMETUTORIALNODE_CANSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetNodeVisibility = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetNodeVisibility { static constexpr ::std::uintptr_t rva = 0xF4AD340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetNodeVisibility"; using Fn = Fn_m_SetNodeVisibility; };
    ::System::Void m_SetNodeVisibility(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMETUTORIALNODE_SETNODEVISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMETUTORIALNODE_SETNODEVISIBILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNodeChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnNodeChanged { static constexpr ::std::uintptr_t rva = 0xF4ACDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNodeChanged"; using Fn = Fn_m_OnNodeChanged; };
    ::System::Void m_OnNodeChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMETUTORIALNODE_ONNODECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMETUTORIALNODE_ONNODECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitByNode = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_InitByNode { static constexpr ::std::uintptr_t rva = 0xF4ACFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitByNode"; using Fn = Fn_m_InitByNode; };
    ::System::Void m_InitByNode(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMETUTORIALNODE_INITBYNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMETUTORIALNODE_INITBYNODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckNodeVisibility = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckNodeVisibility { static constexpr ::std::uintptr_t rva = 0xF4AD170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckNodeVisibility"; using Fn = Fn_m_CheckNodeVisibility; };
    ::System::Boolean m_CheckNodeVisibility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMETUTORIALNODE_CHECKNODEVISIBILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMETUTORIALNODE_CHECKNODEVISIBILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckActive { static constexpr ::std::uintptr_t rva = 0xF4ADAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckActive"; using Fn = Fn_m_CheckActive; };
    ::System::Boolean m_CheckActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMETUTORIALNODE_CHECKACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMETUTORIALNODE_CHECKACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckRecycle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckRecycle { static constexpr ::std::uintptr_t rva = 0xF4ADB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckRecycle"; using Fn = Fn_m_CheckRecycle; };
    ::System::Boolean m_CheckRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMETUTORIALNODE_CHECKRECYCLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMETUTORIALNODE_CHECKRECYCLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckNodeTransform = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckNodeTransform { static constexpr ::std::uintptr_t rva = 0xF4AD220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckNodeTransform"; using Fn = Fn_m_CheckNodeTransform; };
    ::System::Boolean m_CheckNodeTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMETUTORIALNODE_CHECKNODETRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMETUTORIALNODE_CHECKNODETRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeType = ::RPG::Client::TutorialNodeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeType { static constexpr ::std::uintptr_t rva = 0xF4ADCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeType"; using Fn = Fn_get_NodeType; };
    ::RPG::Client::TutorialNodeType get_NodeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMETUTORIALNODE_GET_NODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TutorialNodeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMETUTORIALNODE_GET_NODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeID { static constexpr ::std::uintptr_t rva = 0xF4ADCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeID"; using Fn = Fn_get_NodeID; };
    ::System::String* get_NodeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMETUTORIALNODE_GET_NODEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMETUTORIALNODE_GET_NODEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NodeID = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_NodeID { static constexpr ::std::uintptr_t rva = 0xF4ADD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NodeID"; using Fn = Fn_set_NodeID; };
    ::System::Void set_NodeID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMETUTORIALNODE_SET_NODEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMETUTORIALNODE_SET_NODEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_BindCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_BindCount { static constexpr ::std::uintptr_t rva = 0xF4ADD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__BindCount"; using Fn = Fn_get_u_BindCount; };
    ::System::Int32 get_u_BindCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMETUTORIALNODE_GET_BINDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMETUTORIALNODE_GET_BINDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_NeedTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_NeedTick { static constexpr ::std::uintptr_t rva = 0xF4AD620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__NeedTick"; using Fn = Fn_get_u_NeedTick; };
    ::System::Boolean get_u_NeedTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMETUTORIALNODE_GET_NEEDTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMETUTORIALNODE_GET_NEEDTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_MoveCheckThreshold = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MoveCheckThreshold { static constexpr ::std::uintptr_t rva = 0xF4ADC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MoveCheckThreshold"; using Fn = Fn_get_u_MoveCheckThreshold; };
    ::System::Single get_u_MoveCheckThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMETUTORIALNODE_GET_MOVECHECKTHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMETUTORIALNODE_GET_MOVECHECKTHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeTutorialNode) == 0x68, "RuntimeTutorialNode size mismatch");
static_assert(offsetof(RuntimeTutorialNode, m_GuideUIConfig) == 0x10, "RuntimeTutorialNode.m_GuideUIConfig offset mismatch");
static_assert(offsetof(RuntimeTutorialNode, m_CacheLoopGridViewItem) == 0x18, "RuntimeTutorialNode.m_CacheLoopGridViewItem offset mismatch");
static_assert(offsetof(RuntimeTutorialNode, m_EventListeners) == 0x20, "RuntimeTutorialNode.m_EventListeners offset mismatch");
static_assert(offsetof(RuntimeTutorialNode, m_CacheLoopListViewItem) == 0x28, "RuntimeTutorialNode.m_CacheLoopListViewItem offset mismatch");
static_assert(offsetof(RuntimeTutorialNode, m_NodeID_k_u_BackingField) == 0x30, "RuntimeTutorialNode.m_NodeID_k_u_BackingField offset mismatch");
static_assert(offsetof(RuntimeTutorialNode, m_TargetTransform) == 0x38, "RuntimeTutorialNode.m_TargetTransform offset mismatch");
static_assert(offsetof(RuntimeTutorialNode, m_CachePosition) == 0x40, "RuntimeTutorialNode.m_CachePosition offset mismatch");
static_assert(offsetof(RuntimeTutorialNode, m_CurrentScreenRect) == 0x4C, "RuntimeTutorialNode.m_CurrentScreenRect offset mismatch");
static_assert(offsetof(RuntimeTutorialNode, m_IsNodeShow) == 0x60, "RuntimeTutorialNode.m_IsNodeShow offset mismatch");
static_assert(offsetof(RuntimeTutorialNode, m_NodeType) == 0x64, "RuntimeTutorialNode.m_NodeType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
