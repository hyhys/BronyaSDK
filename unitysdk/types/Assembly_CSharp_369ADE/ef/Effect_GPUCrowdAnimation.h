#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_GPUCrowdAnimation__PathAxia.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_EFFECT_GPUCROWDANIMATION_CTOR_OFFSET UNITYSDK_OFFSET(0xE08B120)
#define RPG_CLIENT_EFFECT_GPUCROWDANIMATION_AWAKE_OFFSET UNITYSDK_OFFSET(0xE08AB00)
#define RPG_CLIENT_EFFECT_GPUCROWDANIMATION_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE08ABD0)
#define RPG_CLIENT_EFFECT_GPUCROWDANIMATION_ONVISIBLE_OFFSET UNITYSDK_OFFSET(0xE08AC60)
#define RPG_CLIENT_EFFECT_GPUCROWDANIMATION_ONINVISIBLE_OFFSET UNITYSDK_OFFSET(0xE08ACC0)
#define RPG_CLIENT_EFFECT_GPUCROWDANIMATION_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE08AD20)
#define RPG_CLIENT_EFFECT_GPUCROWDANIMATION_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE08ADB0)
#define RPG_CLIENT_EFFECT_GPUCROWDANIMATION_LATETICK_OFFSET UNITYSDK_OFFSET(0xE08AE40)
#define RPG_CLIENT_EFFECT_GPUCROWDANIMATION_GETMESHLIST_OFFSET UNITYSDK_OFFSET(0xE08AEF0)
#define RPG_CLIENT_EFFECT_GPUCROWDANIMATION_GETMPBLIST_OFFSET UNITYSDK_OFFSET(0xE08AF50)
#define RPG_CLIENT_EFFECT_GPUCROWDANIMATION_GETWORLDMATRIX_OFFSET UNITYSDK_OFFSET(0xE08AFB0)
#define RPG_CLIENT_EFFECT_GPUCROWDANIMATION_GET_HASBEBATCHED_OFFSET UNITYSDK_OFFSET(0xE08B010)
#define RPG_CLIENT_EFFECT_GPUCROWDANIMATION_SET_HASBEBATCHED_OFFSET UNITYSDK_OFFSET(0xE08B020)
#define RPG_CLIENT_EFFECT_GPUCROWDANIMATION_GET_INSTANCEINIT_OFFSET UNITYSDK_OFFSET(0xE08B030)
#define RPG_CLIENT_EFFECT_GPUCROWDANIMATION_SET_INSTANCEINIT_OFFSET UNITYSDK_OFFSET(0xE08B050)
#define RPG_CLIENT_EFFECT_GPUCROWDANIMATION_GET_PROXYNODE_OFFSET UNITYSDK_OFFSET(0xE08B070)
#define RPG_CLIENT_EFFECT_GPUCROWDANIMATION_SET_PROXYNODE_OFFSET UNITYSDK_OFFSET(0xE08B080)
#define RPG_CLIENT_EFFECT_GPUCROWDANIMATION_GET_CURVEPOINTS_OFFSET UNITYSDK_OFFSET(0xE08B090)
#define RPG_CLIENT_EFFECT_GPUCROWDANIMATION_SET_CURVEPOINTS_OFFSET UNITYSDK_OFFSET(0xE08B0A0)
#define RPG_CLIENT_EFFECT_GPUCROWDANIMATION_GET_TOWARDVECTOR_OFFSET UNITYSDK_OFFSET(0xE08B0B0)
#define RPG_CLIENT_EFFECT_GPUCROWDANIMATION_SET_TOWARDVECTOR_OFFSET UNITYSDK_OFFSET(0xE08B0D0)
#define RPG_CLIENT_EFFECT_GPUCROWDANIMATION_GET_CURVECONTROLPOINTS_OFFSET UNITYSDK_OFFSET(0xE08B0F0)
#define RPG_CLIENT_EFFECT_GPUCROWDANIMATION_SET_CURVECONTROLPOINTS_OFFSET UNITYSDK_OFFSET(0xE08B100)
#define RPG_CLIENT_EFFECT_GPUCROWDANIMATION_GET_BEHAVIOR_OFFSET UNITYSDK_OFFSET(0xE08B110)

namespace RPG::Client {
namespace offsets {
struct Effect_GPUCrowdAnimation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73669u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CrowdGoGroups = 0x18u;
    static constexpr ::std::size_t kField_CrowdMaterial = 0x20u;
    static constexpr ::std::size_t kField_NeedUpdateWorldMatrices = 0x28u;
    static constexpr ::std::size_t kField_CrowdList = 0x30u;
    static constexpr ::std::size_t kField_AnimationTime = 0x38u;
    static constexpr ::std::size_t kField_UsePath = 0x3Cu;
    static constexpr ::std::size_t kField_TowardAxia = 0x40u;
    static constexpr ::std::size_t kField_UpAxia = 0x44u;
    static constexpr ::std::size_t kField_PCCGPBPNHEF = 0x50u;
    static constexpr ::std::size_t kField_PathValue = 0x54u;
    static constexpr ::std::size_t kField_CurveSampleNum = 0x58u;
    static constexpr ::std::size_t kField_Curve = 0x60u;
    static constexpr ::std::size_t kField_m_ProxyNode = 0x68u;
    static constexpr ::std::size_t kField_m_CurvePoints = 0x70u;
    static constexpr ::std::size_t kField_m_TowardVector = 0x78u;
    static constexpr ::std::size_t kField_m_UpVector = 0x84u;
    static constexpr ::std::size_t kField_m_CurveControlPoints = 0x90u;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE08B120u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE08AB00u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE08ABD0u;
    static constexpr ::std::uintptr_t kRva_OnVisible = 0xE08AC60u;
    static constexpr int kSlot_OnVisible = 5;
    static constexpr ::std::uintptr_t kRva_OnInVisible = 0xE08ACC0u;
    static constexpr int kSlot_OnInVisible = 6;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE08AD20u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE08ADB0u;
    static constexpr ::std::uintptr_t kRva_LateTick = 0xE08AE40u;
    static constexpr int kSlot_LateTick = 4;
    static constexpr ::std::uintptr_t kRva_GetMeshList = 0xE08AEF0u;
    static constexpr ::std::uintptr_t kRva_GetMPBList = 0xE08AF50u;
    static constexpr ::std::uintptr_t kRva_GetWorldMatrix = 0xE08AFB0u;
    static constexpr ::std::uintptr_t kRva_get_HasBeBatched = 0xE08B010u;
    static constexpr ::std::uintptr_t kRva_set_HasBeBatched = 0xE08B020u;
    static constexpr ::std::uintptr_t kRva_get_InstanceInit = 0xE08B030u;
    static constexpr ::std::uintptr_t kRva_set_InstanceInit = 0xE08B050u;
    static constexpr ::std::uintptr_t kRva_get_ProxyNode = 0xE08B070u;
    static constexpr ::std::uintptr_t kRva_set_ProxyNode = 0xE08B080u;
    static constexpr ::std::uintptr_t kRva_get_CurvePoints = 0xE08B090u;
    static constexpr ::std::uintptr_t kRva_set_CurvePoints = 0xE08B0A0u;
    static constexpr ::std::uintptr_t kRva_get_TowardVector = 0xE08B0B0u;
    static constexpr ::std::uintptr_t kRva_set_TowardVector = 0xE08B0D0u;
    static constexpr ::std::uintptr_t kRva_get_CurveControlPoints = 0xE08B0F0u;
    static constexpr ::std::uintptr_t kRva_set_CurveControlPoints = 0xE08B100u;
    static constexpr ::std::uintptr_t kRva_get_Behavior = 0xE08B110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_GPUCrowdAnimation_TypeDefinitionIndex = 73669u;
#pragma pack(push, 1)
class Effect_GPUCrowdAnimation : public ::UnityEngine::MonoBehaviour {
public:
    using PathAxia = ::RPG::Client::Effect_GPUCrowdAnimation__PathAxia;
    ::Il2CppList<::UnityEngine::GameObject*>* CrowdGoGroups; // 0x18
    ::UnityEngine::Material* CrowdMaterial; // 0x20
    ::System::Boolean NeedUpdateWorldMatrices; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::Il2CppList<::RPG::Client::CrowdUnit*>* CrowdList; // 0x30
    ::System::Single AnimationTime; // 0x38
    ::System::Boolean UsePath; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::RPG::Client::Effect_GPUCrowdAnimation__PathAxia TowardAxia; // 0x40
    ::UnityEngine::Vector3 UpAxia; // 0x44
    ::System::Boolean PCCGPBPNHEF; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Single PathValue; // 0x54
    ::System::Int32 CurveSampleNum; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::RPG::Client::BezierCurve* Curve; // 0x60
    ::UnityEngine::GameObject* m_ProxyNode; // 0x68
    ::Il2CppArray<::UnityEngine::Vector3>* m_CurvePoints; // 0x70
    ::UnityEngine::Vector3 m_TowardVector; // 0x78
    ::UnityEngine::Vector3 m_UpVector; // 0x84
    ::Il2CppArray<::RPG::Client::BezierPointData>* m_CurveControlPoints; // 0x90
    ::AAMNMKFFMBO* KADDKEGNCHE; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE08B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUCROWDANIMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUCROWDANIMATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE08AB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUCROWDANIMATION_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUCROWDANIMATION_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE08ABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUCROWDANIMATION_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUCROWDANIMATION_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnVisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnVisible { static constexpr ::std::uintptr_t rva = 0xE08AC60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnVisible"; using Fn = Fn_OnVisible; };
    ::System::Void OnVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUCROWDANIMATION_ONVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUCROWDANIMATION_ONVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnVisible() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnInVisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInVisible { static constexpr ::std::uintptr_t rva = 0xE08ACC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnInVisible"; using Fn = Fn_OnInVisible; };
    ::System::Void OnInVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUCROWDANIMATION_ONINVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUCROWDANIMATION_ONINVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInVisible() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE08AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUCROWDANIMATION_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUCROWDANIMATION_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE08ADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUCROWDANIMATION_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUCROWDANIMATION_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0xE08AE40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUCROWDANIMATION_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUCROWDANIMATION_LATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetMeshList = ::Il2CppList<::UnityEngine::Mesh*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMeshList { static constexpr ::std::uintptr_t rva = 0xE08AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMeshList"; using Fn = Fn_GetMeshList; };
    ::Il2CppList<::UnityEngine::Mesh*>* GetMeshList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUCROWDANIMATION_GETMESHLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Mesh*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUCROWDANIMATION_GETMESHLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMPBList = ::Il2CppList<::UnityEngine::MaterialPropertyBlock*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMPBList { static constexpr ::std::uintptr_t rva = 0xE08AF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMPBList"; using Fn = Fn_GetMPBList; };
    ::Il2CppList<::UnityEngine::MaterialPropertyBlock*>* GetMPBList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUCROWDANIMATION_GETMPBLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::MaterialPropertyBlock*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUCROWDANIMATION_GETMPBLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWorldMatrix = ::Il2CppList<::Il2CppList<::UnityEngine::Matrix4x4>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetWorldMatrix { static constexpr ::std::uintptr_t rva = 0xE08AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldMatrix"; using Fn = Fn_GetWorldMatrix; };
    ::Il2CppList<::Il2CppList<::UnityEngine::Matrix4x4>*>* GetWorldMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUCROWDANIMATION_GETWORLDMATRIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppList<::UnityEngine::Matrix4x4>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUCROWDANIMATION_GETWORLDMATRIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasBeBatched = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasBeBatched { static constexpr ::std::uintptr_t rva = 0xE08B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasBeBatched"; using Fn = Fn_get_HasBeBatched; };
    ::System::Boolean get_HasBeBatched(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUCROWDANIMATION_GET_HASBEBATCHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUCROWDANIMATION_GET_HASBEBATCHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasBeBatched = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasBeBatched { static constexpr ::std::uintptr_t rva = 0xE08B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasBeBatched"; using Fn = Fn_set_HasBeBatched; };
    ::System::Void set_HasBeBatched(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUCROWDANIMATION_SET_HASBEBATCHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUCROWDANIMATION_SET_HASBEBATCHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InstanceInit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceInit { static constexpr ::std::uintptr_t rva = 0xE08B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceInit"; using Fn = Fn_get_InstanceInit; };
    ::System::Boolean get_InstanceInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUCROWDANIMATION_GET_INSTANCEINIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUCROWDANIMATION_GET_INSTANCEINIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InstanceInit = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_InstanceInit { static constexpr ::std::uintptr_t rva = 0xE08B050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstanceInit"; using Fn = Fn_set_InstanceInit; };
    ::System::Void set_InstanceInit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUCROWDANIMATION_SET_INSTANCEINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUCROWDANIMATION_SET_INSTANCEINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProxyNode = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProxyNode { static constexpr ::std::uintptr_t rva = 0xE08B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProxyNode"; using Fn = Fn_get_ProxyNode; };
    ::UnityEngine::GameObject* get_ProxyNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUCROWDANIMATION_GET_PROXYNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUCROWDANIMATION_GET_PROXYNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProxyNode = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_ProxyNode { static constexpr ::std::uintptr_t rva = 0xE08B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProxyNode"; using Fn = Fn_set_ProxyNode; };
    ::System::Void set_ProxyNode(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUCROWDANIMATION_SET_PROXYNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUCROWDANIMATION_SET_PROXYNODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurvePoints = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurvePoints { static constexpr ::std::uintptr_t rva = 0xE08B090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurvePoints"; using Fn = Fn_get_CurvePoints; };
    ::Il2CppArray<::UnityEngine::Vector3>* get_CurvePoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUCROWDANIMATION_GET_CURVEPOINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUCROWDANIMATION_GET_CURVEPOINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurvePoints = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_set_CurvePoints { static constexpr ::std::uintptr_t rva = 0xE08B0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurvePoints"; using Fn = Fn_set_CurvePoints; };
    ::System::Void set_CurvePoints(::Il2CppArray<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUCROWDANIMATION_SET_CURVEPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUCROWDANIMATION_SET_CURVEPOINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TowardVector = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TowardVector { static constexpr ::std::uintptr_t rva = 0xE08B0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TowardVector"; using Fn = Fn_get_TowardVector; };
    ::UnityEngine::Vector3 get_TowardVector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUCROWDANIMATION_GET_TOWARDVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUCROWDANIMATION_GET_TOWARDVECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TowardVector = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_TowardVector { static constexpr ::std::uintptr_t rva = 0xE08B0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TowardVector"; using Fn = Fn_set_TowardVector; };
    ::System::Void set_TowardVector(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUCROWDANIMATION_SET_TOWARDVECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUCROWDANIMATION_SET_TOWARDVECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurveControlPoints = ::Il2CppArray<::RPG::Client::BezierPointData>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurveControlPoints { static constexpr ::std::uintptr_t rva = 0xE08B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurveControlPoints"; using Fn = Fn_get_CurveControlPoints; };
    ::Il2CppArray<::RPG::Client::BezierPointData>* get_CurveControlPoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUCROWDANIMATION_GET_CURVECONTROLPOINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::BezierPointData>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUCROWDANIMATION_GET_CURVECONTROLPOINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurveControlPoints = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::BezierPointData>*, const ::MethodInfo*);
    struct Hook_set_CurveControlPoints { static constexpr ::std::uintptr_t rva = 0xE08B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurveControlPoints"; using Fn = Fn_set_CurveControlPoints; };
    ::System::Void set_CurveControlPoints(::Il2CppArray<::RPG::Client::BezierPointData>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUCROWDANIMATION_SET_CURVECONTROLPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::BezierPointData>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUCROWDANIMATION_SET_CURVECONTROLPOINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Behavior = ::AAMNMKFFMBO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Behavior { static constexpr ::std::uintptr_t rva = 0xE08B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Behavior"; using Fn = Fn_get_Behavior; };
    ::AAMNMKFFMBO* get_Behavior(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUCROWDANIMATION_GET_BEHAVIOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AAMNMKFFMBO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUCROWDANIMATION_GET_BEHAVIOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_GPUCrowdAnimation) == 0xA0, "Effect_GPUCrowdAnimation size mismatch");
static_assert(offsetof(Effect_GPUCrowdAnimation, CrowdGoGroups) == 0x18, "Effect_GPUCrowdAnimation.CrowdGoGroups offset mismatch");
static_assert(offsetof(Effect_GPUCrowdAnimation, CrowdMaterial) == 0x20, "Effect_GPUCrowdAnimation.CrowdMaterial offset mismatch");
static_assert(offsetof(Effect_GPUCrowdAnimation, NeedUpdateWorldMatrices) == 0x28, "Effect_GPUCrowdAnimation.NeedUpdateWorldMatrices offset mismatch");
static_assert(offsetof(Effect_GPUCrowdAnimation, CrowdList) == 0x30, "Effect_GPUCrowdAnimation.CrowdList offset mismatch");
static_assert(offsetof(Effect_GPUCrowdAnimation, AnimationTime) == 0x38, "Effect_GPUCrowdAnimation.AnimationTime offset mismatch");
static_assert(offsetof(Effect_GPUCrowdAnimation, UsePath) == 0x3C, "Effect_GPUCrowdAnimation.UsePath offset mismatch");
static_assert(offsetof(Effect_GPUCrowdAnimation, TowardAxia) == 0x40, "Effect_GPUCrowdAnimation.TowardAxia offset mismatch");
static_assert(offsetof(Effect_GPUCrowdAnimation, UpAxia) == 0x44, "Effect_GPUCrowdAnimation.UpAxia offset mismatch");
static_assert(offsetof(Effect_GPUCrowdAnimation, PCCGPBPNHEF) == 0x50, "Effect_GPUCrowdAnimation.PCCGPBPNHEF offset mismatch");
static_assert(offsetof(Effect_GPUCrowdAnimation, PathValue) == 0x54, "Effect_GPUCrowdAnimation.PathValue offset mismatch");
static_assert(offsetof(Effect_GPUCrowdAnimation, CurveSampleNum) == 0x58, "Effect_GPUCrowdAnimation.CurveSampleNum offset mismatch");
static_assert(offsetof(Effect_GPUCrowdAnimation, Curve) == 0x60, "Effect_GPUCrowdAnimation.Curve offset mismatch");
static_assert(offsetof(Effect_GPUCrowdAnimation, m_ProxyNode) == 0x68, "Effect_GPUCrowdAnimation.m_ProxyNode offset mismatch");
static_assert(offsetof(Effect_GPUCrowdAnimation, m_CurvePoints) == 0x70, "Effect_GPUCrowdAnimation.m_CurvePoints offset mismatch");
static_assert(offsetof(Effect_GPUCrowdAnimation, m_TowardVector) == 0x78, "Effect_GPUCrowdAnimation.m_TowardVector offset mismatch");
static_assert(offsetof(Effect_GPUCrowdAnimation, m_UpVector) == 0x84, "Effect_GPUCrowdAnimation.m_UpVector offset mismatch");
static_assert(offsetof(Effect_GPUCrowdAnimation, m_CurveControlPoints) == 0x90, "Effect_GPUCrowdAnimation.m_CurveControlPoints offset mismatch");
static_assert(offsetof(Effect_GPUCrowdAnimation, KADDKEGNCHE) == 0x98, "Effect_GPUCrowdAnimation.KADDKEGNCHE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
