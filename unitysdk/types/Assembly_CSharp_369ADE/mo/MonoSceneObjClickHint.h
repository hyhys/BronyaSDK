#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOSCENEOBJCLICKHINT_CTOR_OFFSET UNITYSDK_OFFSET(0xEC69BE0)
#define RPG_CLIENT_MONOSCENEOBJCLICKHINT_GET_ENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xEC69590)
#define RPG_CLIENT_MONOSCENEOBJCLICKHINT_SET_ENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xEC695A0)
#define RPG_CLIENT_MONOSCENEOBJCLICKHINT_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xEC695B0)
#define RPG_CLIENT_MONOSCENEOBJCLICKHINT_SET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xEC695C0)
#define RPG_CLIENT_MONOSCENEOBJCLICKHINT_GET_ISHOVERED_OFFSET UNITYSDK_OFFSET(0xEC695D0)
#define RPG_CLIENT_MONOSCENEOBJCLICKHINT_SET_ISHOVERED_OFFSET UNITYSDK_OFFSET(0xEC695E0)
#define RPG_CLIENT_MONOSCENEOBJCLICKHINT_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xEC695F0)
#define RPG_CLIENT_MONOSCENEOBJCLICKHINT_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xEC69600)
#define RPG_CLIENT_MONOSCENEOBJCLICKHINT_GET_CURATTACHPOINTINDEX_OFFSET UNITYSDK_OFFSET(0xEC69610)
#define RPG_CLIENT_MONOSCENEOBJCLICKHINT_SET_CURATTACHPOINTINDEX_OFFSET UNITYSDK_OFFSET(0xEC69620)
#define RPG_CLIENT_MONOSCENEOBJCLICKHINT_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC69630)
#define RPG_CLIENT_MONOSCENEOBJCLICKHINT_SETSHOWRUNTIME_OFFSET UNITYSDK_OFFSET(0xEC69680)
#define RPG_CLIENT_MONOSCENEOBJCLICKHINT_SETATTACHPOINTINDEXRUNTIME_OFFSET UNITYSDK_OFFSET(0xEC696E0)
#define RPG_CLIENT_MONOSCENEOBJCLICKHINT_RESETRUNTIME_OFFSET UNITYSDK_OFFSET(0xEC69950)
#define RPG_CLIENT_MONOSCENEOBJCLICKHINT_GETCURATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xEC699C0)
#define RPG_CLIENT_MONOSCENEOBJCLICKHINT_ONENTERHOVER_OFFSET UNITYSDK_OFFSET(0xEC69AA0)
#define RPG_CLIENT_MONOSCENEOBJCLICKHINT_ONEXITHOVER_OFFSET UNITYSDK_OFFSET(0xEC69AF0)
#define RPG_CLIENT_MONOSCENEOBJCLICKHINT_ONSELECT_OFFSET UNITYSDK_OFFSET(0xEC69B40)
#define RPG_CLIENT_MONOSCENEOBJCLICKHINT_ONUNSELECT_OFFSET UNITYSDK_OFFSET(0xEC69B90)
#define RPG_CLIENT_MONOSCENEOBJCLICKHINT_ISATTACHPOINTINDEXVALID_OFFSET UNITYSDK_OFFSET(0xEC698E0)

namespace RPG::Client {
namespace offsets {
struct MonoSceneObjClickHint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72123u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttachPointList = 0x18u;
    static constexpr ::std::size_t kField_DefaultAttachPointIndex = 0x20u;
    static constexpr ::std::size_t kField_m_EntityRuntimeID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_IsShow_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsHovered_k_u_BackingField = 0x29u;
    static constexpr ::std::size_t kField_m_IsSelected_k_u_BackingField = 0x2Au;
    static constexpr ::std::size_t kField_m_CurAttachPointIndex_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC69BE0u;
    static constexpr ::std::uintptr_t kRva_get_EntityRuntimeID = 0xEC69590u;
    static constexpr ::std::uintptr_t kRva_set_EntityRuntimeID = 0xEC695A0u;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xEC695B0u;
    static constexpr ::std::uintptr_t kRva_set_IsShow = 0xEC695C0u;
    static constexpr ::std::uintptr_t kRva_get_IsHovered = 0xEC695D0u;
    static constexpr ::std::uintptr_t kRva_set_IsHovered = 0xEC695E0u;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0xEC695F0u;
    static constexpr ::std::uintptr_t kRva_set_IsSelected = 0xEC69600u;
    static constexpr ::std::uintptr_t kRva_get_CurAttachPointIndex = 0xEC69610u;
    static constexpr ::std::uintptr_t kRva_set_CurAttachPointIndex = 0xEC69620u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC69630u;
    static constexpr ::std::uintptr_t kRva_SetShowRuntime = 0xEC69680u;
    static constexpr ::std::uintptr_t kRva_SetAttachPointIndexRuntime = 0xEC696E0u;
    static constexpr ::std::uintptr_t kRva_ResetRuntime = 0xEC69950u;
    static constexpr ::std::uintptr_t kRva_GetCurAttachPoint = 0xEC699C0u;
    static constexpr ::std::uintptr_t kRva_OnEnterHover = 0xEC69AA0u;
    static constexpr ::std::uintptr_t kRva_OnExitHover = 0xEC69AF0u;
    static constexpr ::std::uintptr_t kRva_OnSelect = 0xEC69B40u;
    static constexpr ::std::uintptr_t kRva_OnUnselect = 0xEC69B90u;
    static constexpr ::std::uintptr_t kRva_m_IsAttachPointIndexValid = 0xEC698E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoSceneObjClickHint_TypeDefinitionIndex = 72123u;
#pragma pack(push, 1)
class MonoSceneObjClickHint : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::UnityEngine::Transform*>* AttachPointList; // 0x18
    ::System::UInt32 DefaultAttachPointIndex; // 0x20
    ::System::UInt32 m_EntityRuntimeID_k_u_BackingField; // 0x24
    ::System::Boolean m_IsShow_k_u_BackingField; // 0x28
    ::System::Boolean m_IsHovered_k_u_BackingField; // 0x29
    ::System::Boolean m_IsSelected_k_u_BackingField; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::System::UInt32 m_CurAttachPointIndex_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC69BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCENEOBJCLICKHINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCENEOBJCLICKHINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EntityRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityRuntimeID { static constexpr ::std::uintptr_t rva = 0xEC69590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityRuntimeID"; using Fn = Fn_get_EntityRuntimeID; };
    ::System::UInt32 get_EntityRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCENEOBJCLICKHINT_GET_ENTITYRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCENEOBJCLICKHINT_GET_ENTITYRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EntityRuntimeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EntityRuntimeID { static constexpr ::std::uintptr_t rva = 0xEC695A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntityRuntimeID"; using Fn = Fn_set_EntityRuntimeID; };
    ::System::Void set_EntityRuntimeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCENEOBJCLICKHINT_SET_ENTITYRUNTIMEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCENEOBJCLICKHINT_SET_ENTITYRUNTIMEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xEC695B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCENEOBJCLICKHINT_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCENEOBJCLICKHINT_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShow { static constexpr ::std::uintptr_t rva = 0xEC695C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShow"; using Fn = Fn_set_IsShow; };
    ::System::Void set_IsShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCENEOBJCLICKHINT_SET_ISSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCENEOBJCLICKHINT_SET_ISSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsHovered = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHovered { static constexpr ::std::uintptr_t rva = 0xEC695D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHovered"; using Fn = Fn_get_IsHovered; };
    ::System::Boolean get_IsHovered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCENEOBJCLICKHINT_GET_ISHOVERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCENEOBJCLICKHINT_GET_ISHOVERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsHovered = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsHovered { static constexpr ::std::uintptr_t rva = 0xEC695E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsHovered"; using Fn = Fn_set_IsHovered; };
    ::System::Void set_IsHovered(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCENEOBJCLICKHINT_SET_ISHOVERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCENEOBJCLICKHINT_SET_ISHOVERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0xEC695F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::System::Boolean get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCENEOBJCLICKHINT_GET_ISSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCENEOBJCLICKHINT_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSelected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSelected { static constexpr ::std::uintptr_t rva = 0xEC69600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelected"; using Fn = Fn_set_IsSelected; };
    ::System::Void set_IsSelected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCENEOBJCLICKHINT_SET_ISSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCENEOBJCLICKHINT_SET_ISSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurAttachPointIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurAttachPointIndex { static constexpr ::std::uintptr_t rva = 0xEC69610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurAttachPointIndex"; using Fn = Fn_get_CurAttachPointIndex; };
    ::System::UInt32 get_CurAttachPointIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCENEOBJCLICKHINT_GET_CURATTACHPOINTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCENEOBJCLICKHINT_GET_CURATTACHPOINTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurAttachPointIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurAttachPointIndex { static constexpr ::std::uintptr_t rva = 0xEC69620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurAttachPointIndex"; using Fn = Fn_set_CurAttachPointIndex; };
    ::System::Void set_CurAttachPointIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCENEOBJCLICKHINT_SET_CURATTACHPOINTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCENEOBJCLICKHINT_SET_CURATTACHPOINTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC69630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCENEOBJCLICKHINT_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCENEOBJCLICKHINT_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetShowRuntime = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetShowRuntime { static constexpr ::std::uintptr_t rva = 0xEC69680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShowRuntime"; using Fn = Fn_SetShowRuntime; };
    ::System::Void SetShowRuntime(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCENEOBJCLICKHINT_SETSHOWRUNTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCENEOBJCLICKHINT_SETSHOWRUNTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAttachPointIndexRuntime = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetAttachPointIndexRuntime { static constexpr ::std::uintptr_t rva = 0xEC696E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAttachPointIndexRuntime"; using Fn = Fn_SetAttachPointIndexRuntime; };
    ::System::Void SetAttachPointIndexRuntime(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCENEOBJCLICKHINT_SETATTACHPOINTINDEXRUNTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCENEOBJCLICKHINT_SETATTACHPOINTINDEXRUNTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetRuntime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetRuntime { static constexpr ::std::uintptr_t rva = 0xEC69950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetRuntime"; using Fn = Fn_ResetRuntime; };
    ::System::Void ResetRuntime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCENEOBJCLICKHINT_RESETRUNTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCENEOBJCLICKHINT_RESETRUNTIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurAttachPoint = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurAttachPoint { static constexpr ::std::uintptr_t rva = 0xEC699C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurAttachPoint"; using Fn = Fn_GetCurAttachPoint; };
    ::UnityEngine::Transform* GetCurAttachPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCENEOBJCLICKHINT_GETCURATTACHPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCENEOBJCLICKHINT_GETCURATTACHPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnterHover = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnterHover { static constexpr ::std::uintptr_t rva = 0xEC69AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnterHover"; using Fn = Fn_OnEnterHover; };
    ::System::Void OnEnterHover(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCENEOBJCLICKHINT_ONENTERHOVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCENEOBJCLICKHINT_ONENTERHOVER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnExitHover = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExitHover { static constexpr ::std::uintptr_t rva = 0xEC69AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnExitHover"; using Fn = Fn_OnExitHover; };
    ::System::Void OnExitHover(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCENEOBJCLICKHINT_ONEXITHOVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCENEOBJCLICKHINT_ONEXITHOVER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSelect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSelect { static constexpr ::std::uintptr_t rva = 0xEC69B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSelect"; using Fn = Fn_OnSelect; };
    ::System::Void OnSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCENEOBJCLICKHINT_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCENEOBJCLICKHINT_ONSELECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnUnselect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUnselect { static constexpr ::std::uintptr_t rva = 0xEC69B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUnselect"; using Fn = Fn_OnUnselect; };
    ::System::Void OnUnselect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCENEOBJCLICKHINT_ONUNSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCENEOBJCLICKHINT_ONUNSELECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsAttachPointIndexValid = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsAttachPointIndexValid { static constexpr ::std::uintptr_t rva = 0xEC698E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAttachPointIndexValid"; using Fn = Fn_m_IsAttachPointIndexValid; };
    ::System::Boolean m_IsAttachPointIndexValid(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCENEOBJCLICKHINT_ISATTACHPOINTINDEXVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCENEOBJCLICKHINT_ISATTACHPOINTINDEXVALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoSceneObjClickHint) == 0x30, "MonoSceneObjClickHint size mismatch");
static_assert(offsetof(MonoSceneObjClickHint, AttachPointList) == 0x18, "MonoSceneObjClickHint.AttachPointList offset mismatch");
static_assert(offsetof(MonoSceneObjClickHint, DefaultAttachPointIndex) == 0x20, "MonoSceneObjClickHint.DefaultAttachPointIndex offset mismatch");
static_assert(offsetof(MonoSceneObjClickHint, m_EntityRuntimeID_k_u_BackingField) == 0x24, "MonoSceneObjClickHint.m_EntityRuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoSceneObjClickHint, m_IsShow_k_u_BackingField) == 0x28, "MonoSceneObjClickHint.m_IsShow_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoSceneObjClickHint, m_IsHovered_k_u_BackingField) == 0x29, "MonoSceneObjClickHint.m_IsHovered_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoSceneObjClickHint, m_IsSelected_k_u_BackingField) == 0x2A, "MonoSceneObjClickHint.m_IsSelected_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoSceneObjClickHint, m_CurAttachPointIndex_k_u_BackingField) == 0x2C, "MonoSceneObjClickHint.m_CurAttachPointIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
