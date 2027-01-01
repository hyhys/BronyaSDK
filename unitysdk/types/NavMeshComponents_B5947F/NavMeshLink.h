#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AIModule_37EF34/NavMeshLinkInstance.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_AI_NAVMESHLINK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E338210)
#define UNITYENGINE_AI_NAVMESHLINK_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E338260)
#define UNITYENGINE_AI_NAVMESHLINK_GET_AGENTTYPEID_OFFSET UNITYSDK_OFFSET(0x1E336E20)
#define UNITYENGINE_AI_NAVMESHLINK_SET_AGENTTYPEID_OFFSET UNITYSDK_OFFSET(0x1E336E30)
#define UNITYENGINE_AI_NAVMESHLINK_GET_STARTPOINT_OFFSET UNITYSDK_OFFSET(0x1E336EA0)
#define UNITYENGINE_AI_NAVMESHLINK_SET_STARTPOINT_OFFSET UNITYSDK_OFFSET(0x1E336EC0)
#define UNITYENGINE_AI_NAVMESHLINK_GET_ENDPOINT_OFFSET UNITYSDK_OFFSET(0x1E336F00)
#define UNITYENGINE_AI_NAVMESHLINK_SET_ENDPOINT_OFFSET UNITYSDK_OFFSET(0x1E336F20)
#define UNITYENGINE_AI_NAVMESHLINK_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x1E336F60)
#define UNITYENGINE_AI_NAVMESHLINK_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0x1E336F70)
#define UNITYENGINE_AI_NAVMESHLINK_GET_COSTMODIFIER_OFFSET UNITYSDK_OFFSET(0x1E336FB0)
#define UNITYENGINE_AI_NAVMESHLINK_SET_COSTMODIFIER_OFFSET UNITYSDK_OFFSET(0x1E336FC0)
#define UNITYENGINE_AI_NAVMESHLINK_GET_BIDIRECTIONAL_OFFSET UNITYSDK_OFFSET(0x1E337000)
#define UNITYENGINE_AI_NAVMESHLINK_SET_BIDIRECTIONAL_OFFSET UNITYSDK_OFFSET(0x1E337010)
#define UNITYENGINE_AI_NAVMESHLINK_GET_AUTOUPDATE_OFFSET UNITYSDK_OFFSET(0x1E337050)
#define UNITYENGINE_AI_NAVMESHLINK_SET_AUTOUPDATE_OFFSET UNITYSDK_OFFSET(0x1E337060)
#define UNITYENGINE_AI_NAVMESHLINK_GET_AREA_OFFSET UNITYSDK_OFFSET(0x1E337140)
#define UNITYENGINE_AI_NAVMESHLINK_SET_AREA_OFFSET UNITYSDK_OFFSET(0x1E337150)
#define UNITYENGINE_AI_NAVMESHLINK_GET_NAVMESHLINKINSTANCEATTACHED_OFFSET UNITYSDK_OFFSET(0x1E337190)
#define UNITYENGINE_AI_NAVMESHLINK_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1E3371A0)
#define UNITYENGINE_AI_NAVMESHLINK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1E3375B0)
#define UNITYENGINE_AI_NAVMESHLINK_UPDATELINK_OFFSET UNITYSDK_OFFSET(0x1E336E70)
#define UNITYENGINE_AI_NAVMESHLINK_GETALLTRACKEDLINKS_OFFSET UNITYSDK_OFFSET(0x1E337730)
#define UNITYENGINE_AI_NAVMESHLINK_ADDTRACKING_OFFSET UNITYSDK_OFFSET(0x1E337400)
#define UNITYENGINE_AI_NAVMESHLINK_REMOVETRACKING_OFFSET UNITYSDK_OFFSET(0x1E3375F0)
#define UNITYENGINE_AI_NAVMESHLINK_SETAUTOUPDATE_OFFSET UNITYSDK_OFFSET(0x1E3370D0)
#define UNITYENGINE_AI_NAVMESHLINK_ADDLINK_OFFSET UNITYSDK_OFFSET(0x1E3371F0)
#define UNITYENGINE_AI_NAVMESHLINK_HASTRANSFORMCHANGED_OFFSET UNITYSDK_OFFSET(0x1E337760)
#define UNITYENGINE_AI_NAVMESHLINK_UNSCALEDLOCALTOWORLDMATRIX_OFFSET UNITYSDK_OFFSET(0x1E337880)
#define UNITYENGINE_AI_NAVMESHLINK_ALIGNTRANSFORMTOENDPOINTS_OFFSET UNITYSDK_OFFSET(0x1E3379A0)
#define UNITYENGINE_AI_NAVMESHLINK_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E3380B0)
#define UNITYENGINE_AI_NAVMESHLINK_UPDATETRACKEDINSTANCES_OFFSET UNITYSDK_OFFSET(0x1E3380E0)

namespace UnityEngine::AI {
namespace offsets {
struct NavMeshLink_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42981u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AgentTypeID = 0x18u;
    static constexpr ::std::size_t kField_m_StartPoint = 0x1Cu;
    static constexpr ::std::size_t kField_m_EndPoint = 0x28u;
    static constexpr ::std::size_t kField_m_Width = 0x34u;
    static constexpr ::std::size_t kField_m_CostModifier = 0x38u;
    static constexpr ::std::size_t kField_m_Bidirectional = 0x3Cu;
    static constexpr ::std::size_t kField_m_AutoUpdatePosition = 0x3Du;
    static constexpr ::std::size_t kField_m_Area = 0x40u;
    static constexpr ::std::size_t kField_m_LinkInstance = 0x44u;
    static constexpr ::std::size_t kField_m_LastPosition = 0x48u;
    static constexpr ::std::size_t kField_m_LastRotation = 0x54u;
    static constexpr ::std::uint32_t kStatic_s_Tracked = 0xCF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E338210u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E338260u;
    static constexpr ::std::uintptr_t kRva_get_agentTypeID = 0x1E336E20u;
    static constexpr ::std::uintptr_t kRva_set_agentTypeID = 0x1E336E30u;
    static constexpr ::std::uintptr_t kRva_get_startPoint = 0x1E336EA0u;
    static constexpr ::std::uintptr_t kRva_set_startPoint = 0x1E336EC0u;
    static constexpr ::std::uintptr_t kRva_get_endPoint = 0x1E336F00u;
    static constexpr ::std::uintptr_t kRva_set_endPoint = 0x1E336F20u;
    static constexpr ::std::uintptr_t kRva_get_width = 0x1E336F60u;
    static constexpr ::std::uintptr_t kRva_set_width = 0x1E336F70u;
    static constexpr ::std::uintptr_t kRva_get_costModifier = 0x1E336FB0u;
    static constexpr ::std::uintptr_t kRva_set_costModifier = 0x1E336FC0u;
    static constexpr ::std::uintptr_t kRva_get_bidirectional = 0x1E337000u;
    static constexpr ::std::uintptr_t kRva_set_bidirectional = 0x1E337010u;
    static constexpr ::std::uintptr_t kRva_get_autoUpdate = 0x1E337050u;
    static constexpr ::std::uintptr_t kRva_set_autoUpdate = 0x1E337060u;
    static constexpr ::std::uintptr_t kRva_get_area = 0x1E337140u;
    static constexpr ::std::uintptr_t kRva_set_area = 0x1E337150u;
    static constexpr ::std::uintptr_t kRva_get_navMeshLinkInstanceAttached = 0x1E337190u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1E3371A0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x1E3375B0u;
    static constexpr ::std::uintptr_t kRva_UpdateLink = 0x1E336E70u;
    static constexpr ::std::uintptr_t kRva_GetAllTrackedLinks = 0x1E337730u;
    static constexpr ::std::uintptr_t kRva_AddTracking = 0x1E337400u;
    static constexpr ::std::uintptr_t kRva_RemoveTracking = 0x1E3375F0u;
    static constexpr ::std::uintptr_t kRva_SetAutoUpdate = 0x1E3370D0u;
    static constexpr ::std::uintptr_t kRva_AddLink = 0x1E3371F0u;
    static constexpr ::std::uintptr_t kRva_HasTransformChanged = 0x1E337760u;
    static constexpr ::std::uintptr_t kRva_m_UnscaledLocalToWorldMatrix = 0x1E337880u;
    static constexpr ::std::uintptr_t kRva_AlignTransformToEndPoints = 0x1E3379A0u;
    static constexpr ::std::uintptr_t kRva_OnDidApplyAnimationProperties = 0x1E3380B0u;
    static constexpr ::std::uintptr_t kRva_UpdateTrackedInstances = 0x1E3380E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NavMeshLink_TypeDefinitionIndex = 42981u;
#pragma pack(push, 1)
class NavMeshLink : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_O = ::UnityEngine::AI::NavMeshLink__u_u_O;
    ::System::Int32 m_AgentTypeID; // 0x18
    ::UnityEngine::Vector3 m_StartPoint; // 0x1C
    ::UnityEngine::Vector3 m_EndPoint; // 0x28
    ::System::Single m_Width; // 0x34
    ::System::Int32 m_CostModifier; // 0x38
    ::System::Boolean m_Bidirectional; // 0x3C
    ::System::Boolean m_AutoUpdatePosition; // 0x3D
    ::std::uint8_t _pad_0x3E[0x2];
    ::System::Int32 m_Area; // 0x40
    ::UnityEngine::AI::NavMeshLinkInstance m_LinkInstance; // 0x44
    ::UnityEngine::Vector3 m_LastPosition; // 0x48
    ::UnityEngine::Quaternion m_LastRotation; // 0x54
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::AI::NavMeshLink*>** StaticGet_s_Tracked() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::AI::NavMeshLink*>**>(::Il2CppClass::GetStaticFieldFromIndex(NavMeshLink_TypeDefinitionIndex, 0xCF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E338210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E338260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_agentTypeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_agentTypeID { static constexpr ::std::uintptr_t rva = 0x1E336E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_agentTypeID"; using Fn = Fn_get_agentTypeID; };
    ::System::Int32 get_agentTypeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINK_GET_AGENTTYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINK_GET_AGENTTYPEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_agentTypeID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_agentTypeID { static constexpr ::std::uintptr_t rva = 0x1E336E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_agentTypeID"; using Fn = Fn_set_agentTypeID; };
    ::System::Void set_agentTypeID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINK_SET_AGENTTYPEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINK_SET_AGENTTYPEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_startPoint = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_startPoint { static constexpr ::std::uintptr_t rva = 0x1E336EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_startPoint"; using Fn = Fn_get_startPoint; };
    ::UnityEngine::Vector3 get_startPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINK_GET_STARTPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINK_GET_STARTPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_startPoint = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_startPoint { static constexpr ::std::uintptr_t rva = 0x1E336EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_startPoint"; using Fn = Fn_set_startPoint; };
    ::System::Void set_startPoint(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINK_SET_STARTPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINK_SET_STARTPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_endPoint = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_endPoint { static constexpr ::std::uintptr_t rva = 0x1E336F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_endPoint"; using Fn = Fn_get_endPoint; };
    ::UnityEngine::Vector3 get_endPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINK_GET_ENDPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINK_GET_ENDPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_endPoint = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_endPoint { static constexpr ::std::uintptr_t rva = 0x1E336F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_endPoint"; using Fn = Fn_set_endPoint; };
    ::System::Void set_endPoint(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINK_SET_ENDPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINK_SET_ENDPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_width = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_width { static constexpr ::std::uintptr_t rva = 0x1E336F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_width"; using Fn = Fn_get_width; };
    ::System::Single get_width(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINK_GET_WIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINK_GET_WIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_width = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_width { static constexpr ::std::uintptr_t rva = 0x1E336F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_width"; using Fn = Fn_set_width; };
    ::System::Void set_width(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINK_SET_WIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINK_SET_WIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_costModifier = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_costModifier { static constexpr ::std::uintptr_t rva = 0x1E336FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_costModifier"; using Fn = Fn_get_costModifier; };
    ::System::Int32 get_costModifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINK_GET_COSTMODIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINK_GET_COSTMODIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_costModifier = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_costModifier { static constexpr ::std::uintptr_t rva = 0x1E336FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_costModifier"; using Fn = Fn_set_costModifier; };
    ::System::Void set_costModifier(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINK_SET_COSTMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINK_SET_COSTMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bidirectional = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_bidirectional { static constexpr ::std::uintptr_t rva = 0x1E337000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bidirectional"; using Fn = Fn_get_bidirectional; };
    ::System::Boolean get_bidirectional(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINK_GET_BIDIRECTIONAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINK_GET_BIDIRECTIONAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bidirectional = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_bidirectional { static constexpr ::std::uintptr_t rva = 0x1E337010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bidirectional"; using Fn = Fn_set_bidirectional; };
    ::System::Void set_bidirectional(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINK_SET_BIDIRECTIONAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINK_SET_BIDIRECTIONAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_autoUpdate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_autoUpdate { static constexpr ::std::uintptr_t rva = 0x1E337050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_autoUpdate"; using Fn = Fn_get_autoUpdate; };
    ::System::Boolean get_autoUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINK_GET_AUTOUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINK_GET_AUTOUPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_autoUpdate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_autoUpdate { static constexpr ::std::uintptr_t rva = 0x1E337060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_autoUpdate"; using Fn = Fn_set_autoUpdate; };
    ::System::Void set_autoUpdate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINK_SET_AUTOUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINK_SET_AUTOUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_area = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_area { static constexpr ::std::uintptr_t rva = 0x1E337140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_area"; using Fn = Fn_get_area; };
    ::System::Int32 get_area(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINK_GET_AREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINK_GET_AREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_area = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_area { static constexpr ::std::uintptr_t rva = 0x1E337150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_area"; using Fn = Fn_set_area; };
    ::System::Void set_area(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINK_SET_AREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINK_SET_AREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_navMeshLinkInstanceAttached = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_navMeshLinkInstanceAttached { static constexpr ::std::uintptr_t rva = 0x1E337190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_navMeshLinkInstanceAttached"; using Fn = Fn_get_navMeshLinkInstanceAttached; };
    ::System::Boolean get_navMeshLinkInstanceAttached(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINK_GET_NAVMESHLINKINSTANCEATTACHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINK_GET_NAVMESHLINKINSTANCEATTACHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1E3371A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINK_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINK_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x1E3375B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINK_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINK_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateLink = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateLink { static constexpr ::std::uintptr_t rva = 0x1E336E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLink"; using Fn = Fn_UpdateLink; };
    ::System::Void UpdateLink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINK_UPDATELINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINK_UPDATELINK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllTrackedLinks = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetAllTrackedLinks { static constexpr ::std::uintptr_t rva = 0x1E337730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllTrackedLinks"; using Fn = Fn_GetAllTrackedLinks; };
    static ::Il2CppObject* GetAllTrackedLinks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINK_GETALLTRACKEDLINKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINK_GETALLTRACKEDLINKS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AddTracking = ::System::Void (*)(::UnityEngine::AI::NavMeshLink*, const ::MethodInfo*);
    struct Hook_AddTracking { static constexpr ::std::uintptr_t rva = 0x1E337400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTracking"; using Fn = Fn_AddTracking; };
    static ::System::Void AddTracking(::UnityEngine::AI::NavMeshLink* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINK_ADDTRACKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::AI::NavMeshLink*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINK_ADDTRACKING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemoveTracking = ::System::Void (*)(::UnityEngine::AI::NavMeshLink*, const ::MethodInfo*);
    struct Hook_RemoveTracking { static constexpr ::std::uintptr_t rva = 0x1E3375F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTracking"; using Fn = Fn_RemoveTracking; };
    static ::System::Void RemoveTracking(::UnityEngine::AI::NavMeshLink* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINK_REMOVETRACKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::AI::NavMeshLink*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINK_REMOVETRACKING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetAutoUpdate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAutoUpdate { static constexpr ::std::uintptr_t rva = 0x1E3370D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAutoUpdate"; using Fn = Fn_SetAutoUpdate; };
    ::System::Void SetAutoUpdate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINK_SETAUTOUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINK_SETAUTOUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddLink = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddLink { static constexpr ::std::uintptr_t rva = 0x1E3371F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLink"; using Fn = Fn_AddLink; };
    ::System::Void AddLink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINK_ADDLINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINK_ADDLINK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasTransformChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasTransformChanged { static constexpr ::std::uintptr_t rva = 0x1E337760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasTransformChanged"; using Fn = Fn_HasTransformChanged; };
    ::System::Boolean HasTransformChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINK_HASTRANSFORMCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINK_HASTRANSFORMCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnscaledLocalToWorldMatrix = ::UnityEngine::Matrix4x4 (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_UnscaledLocalToWorldMatrix { static constexpr ::std::uintptr_t rva = 0x1E337880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnscaledLocalToWorldMatrix"; using Fn = Fn_m_UnscaledLocalToWorldMatrix; };
    static ::UnityEngine::Matrix4x4 m_UnscaledLocalToWorldMatrix(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINK_UNSCALEDLOCALTOWORLDMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINK_UNSCALEDLOCALTOWORLDMATRIX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AlignTransformToEndPoints = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AlignTransformToEndPoints { static constexpr ::std::uintptr_t rva = 0x1E3379A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AlignTransformToEndPoints"; using Fn = Fn_AlignTransformToEndPoints; };
    ::System::Void AlignTransformToEndPoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINK_ALIGNTRANSFORMTOENDPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINK_ALIGNTRANSFORMTOENDPOINTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDidApplyAnimationProperties = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDidApplyAnimationProperties { static constexpr ::std::uintptr_t rva = 0x1E3380B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDidApplyAnimationProperties"; using Fn = Fn_OnDidApplyAnimationProperties; };
    ::System::Void OnDidApplyAnimationProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINK_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINK_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateTrackedInstances = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UpdateTrackedInstances { static constexpr ::std::uintptr_t rva = 0x1E3380E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTrackedInstances"; using Fn = Fn_UpdateTrackedInstances; };
    static ::System::Void UpdateTrackedInstances(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINK_UPDATETRACKEDINSTANCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINK_UPDATETRACKEDINSTANCES_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NavMeshLink) == 0x68, "NavMeshLink size mismatch");
static_assert(offsetof(NavMeshLink, m_AgentTypeID) == 0x18, "NavMeshLink.m_AgentTypeID offset mismatch");
static_assert(offsetof(NavMeshLink, m_StartPoint) == 0x1C, "NavMeshLink.m_StartPoint offset mismatch");
static_assert(offsetof(NavMeshLink, m_EndPoint) == 0x28, "NavMeshLink.m_EndPoint offset mismatch");
static_assert(offsetof(NavMeshLink, m_Width) == 0x34, "NavMeshLink.m_Width offset mismatch");
static_assert(offsetof(NavMeshLink, m_CostModifier) == 0x38, "NavMeshLink.m_CostModifier offset mismatch");
static_assert(offsetof(NavMeshLink, m_Bidirectional) == 0x3C, "NavMeshLink.m_Bidirectional offset mismatch");
static_assert(offsetof(NavMeshLink, m_AutoUpdatePosition) == 0x3D, "NavMeshLink.m_AutoUpdatePosition offset mismatch");
static_assert(offsetof(NavMeshLink, m_Area) == 0x40, "NavMeshLink.m_Area offset mismatch");
static_assert(offsetof(NavMeshLink, m_LinkInstance) == 0x44, "NavMeshLink.m_LinkInstance offset mismatch");
static_assert(offsetof(NavMeshLink, m_LastPosition) == 0x48, "NavMeshLink.m_LastPosition offset mismatch");
static_assert(offsetof(NavMeshLink, m_LastRotation) == 0x54, "NavMeshLink.m_LastRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::AI
