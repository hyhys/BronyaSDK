#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ra/RaycastResult.h"

#define RPG_CLIENT_GRIDFIGHTORBMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE535750)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xE535A10)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_AWAKE_OFFSET UNITYSDK_OFFSET(0xE530F20)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_START_OFFSET UNITYSDK_OFFSET(0xE5314E0)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE531520)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0xE5316E0)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_HANDLECLICKDETECTION_OFFSET UNITYSDK_OFFSET(0xE531730)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_HANDLEDRAGDETECTION_OFFSET UNITYSDK_OFFSET(0xE531C30)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_CHECKDRAGGEDSPHERES_OFFSET UNITYSDK_OFFSET(0xE5324C0)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_ADDSPHERE_OFFSET UNITYSDK_OFFSET(0xE532B10)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_CHECKCOLLIDERPRESENTSPHERE_OFFSET UNITYSDK_OFFSET(0xE533A80)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_REGENPENDINGSPHERES_OFFSET UNITYSDK_OFFSET(0xE5340F0)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_ADDPRESENT_OFFSET UNITYSDK_OFFSET(0xE5345B0)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_GENSPAWNPOS_OFFSET UNITYSDK_OFFSET(0xE5330B0)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_GETSPHERE_OFFSET UNITYSDK_OFFSET(0xE534F50)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_REMOVESPHERE_OFFSET UNITYSDK_OFFSET(0xE535040)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_ADDHANDLEDORBUID_OFFSET UNITYSDK_OFFSET(0xE532270)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_CHECKORBCANCLICK_OFFSET UNITYSDK_OFFSET(0xE532100)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_CLEARALLSPHERES_OFFSET UNITYSDK_OFFSET(0xE5352B0)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_CREATESPHERE_OFFSET UNITYSDK_OFFSET(0xE5337E0)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_CREATEPRESENT_OFFSET UNITYSDK_OFFSET(0xE5348A0)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_GETBOUNDS_OFFSET UNITYSDK_OFFSET(0xE534C70)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_SETBOUNDINGBOX_OFFSET UNITYSDK_OFFSET(0xE535420)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_SETRAYCASTLAYERMASK_OFFSET UNITYSDK_OFFSET(0xE535470)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_GETALLSPHERES_OFFSET UNITYSDK_OFFSET(0xE5354C0)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_GETCURRENTHOVEREDSPHERE_OFFSET UNITYSDK_OFFSET(0xE535550)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_ISDRAGGING_OFFSET UNITYSDK_OFFSET(0xE535590)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_GETPREFABPATHFROMCONFIG_OFFSET UNITYSDK_OFFSET(0xE532F80)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_CLEARALLORBS_OFFSET UNITYSDK_OFFSET(0xE531580)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_HASUIONBOARD_OFFSET UNITYSDK_OFFSET(0xE531E40)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_ISUIRESULT_OFFSET UNITYSDK_OFFSET(0xE5355D0)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_REGISTERONCLICKCALLBACK_OFFSET UNITYSDK_OFFSET(0xE5356B0)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_REGISTERONDRAGENTERCALLBACK_OFFSET UNITYSDK_OFFSET(0xE535700)

namespace RPG::Client {
namespace offsets {
struct GridFightOrbManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67135u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_boundingBox = 0x18u;
    static constexpr ::std::size_t kField_minDistance = 0x20u;
    static constexpr ::std::size_t kField_raycastLayerMask = 0x24u;
    static constexpr ::std::size_t kField_usePreGeneratedPositions = 0x28u;
    static constexpr ::std::size_t kField_autoRegenerateOnStart = 0x29u;
    static constexpr ::std::size_t kField_m_OrbNum = 0x2Cu;
    static constexpr ::std::size_t kField_m_PresentPos = 0x30u;
    static constexpr ::std::size_t kField_OnSphereClicked = 0x38u;
    static constexpr ::std::size_t kField_OnSphereDragEnter = 0x40u;
    static constexpr ::std::size_t kField__mainCamera = 0x48u;
    static constexpr ::std::size_t kField__generatedSpheres = 0x50u;
    static constexpr ::std::size_t kField__pendingRegenerateSpheres = 0x58u;
    static constexpr ::std::size_t kField__currentHoveredSphere = 0x60u;
    static constexpr ::std::size_t kField_m_Pointer = 0x68u;
    static constexpr ::std::size_t kField_m_UIRaycastResult = 0x70u;
    static constexpr ::std::size_t kField__isDragging = 0x78u;
    static constexpr ::std::size_t kField__draggedSpheres = 0x80u;
    static constexpr ::std::size_t kField__lastMousePosition = 0x88u;
    static constexpr ::std::size_t kField_m_HandledOrbUIDToTime = 0x98u;
    static constexpr ::std::size_t kField_m_PrefabLoader = 0xA0u;
    static constexpr ::std::uint32_t kStatic_m_PresentPrefab = 0x12530u;
    static constexpr ::std::uint32_t kStatic_orbSpawnConfigs = 0x12538u;
    static constexpr ::std::uint32_t kStatic_m_PresentRadius = 0x5DA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE535750u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE535A10u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE530F20u;
    static constexpr ::std::uintptr_t kRva_Start = 0xE5314E0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE531520u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE5316E0u;
    static constexpr ::std::uintptr_t kRva_HandleClickDetection = 0xE531730u;
    static constexpr ::std::uintptr_t kRva_HandleDragDetection = 0xE531C30u;
    static constexpr ::std::uintptr_t kRva_CheckDraggedSpheres = 0xE5324C0u;
    static constexpr ::std::uintptr_t kRva_AddSphere = 0xE532B10u;
    static constexpr ::std::uintptr_t kRva_m_CheckColliderPresentSphere = 0xE533A80u;
    static constexpr ::std::uintptr_t kRva_ReGenPendingSpheres = 0xE5340F0u;
    static constexpr ::std::uintptr_t kRva_AddPresent = 0xE5345B0u;
    static constexpr ::std::uintptr_t kRva_m_GenSpawnPos = 0xE5330B0u;
    static constexpr ::std::uintptr_t kRva_GetSphere = 0xE534F50u;
    static constexpr ::std::uintptr_t kRva_RemoveSphere = 0xE535040u;
    static constexpr ::std::uintptr_t kRva_AddHandledOrbUID = 0xE532270u;
    static constexpr ::std::uintptr_t kRva_CheckOrbCanClick = 0xE532100u;
    static constexpr ::std::uintptr_t kRva_ClearAllSpheres = 0xE5352B0u;
    static constexpr ::std::uintptr_t kRva_m_CreateSphere = 0xE5337E0u;
    static constexpr ::std::uintptr_t kRva_m_CreatePresent = 0xE5348A0u;
    static constexpr ::std::uintptr_t kRva_GetBounds = 0xE534C70u;
    static constexpr ::std::uintptr_t kRva_SetBoundingBox = 0xE535420u;
    static constexpr ::std::uintptr_t kRva_SetRaycastLayerMask = 0xE535470u;
    static constexpr ::std::uintptr_t kRva_GetAllSpheres = 0xE5354C0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentHoveredSphere = 0xE535550u;
    static constexpr ::std::uintptr_t kRva_IsDragging = 0xE535590u;
    static constexpr ::std::uintptr_t kRva_GetPrefabPathFromConfig = 0xE532F80u;
    static constexpr ::std::uintptr_t kRva_ClearAllOrbs = 0xE531580u;
    static constexpr ::std::uintptr_t kRva_HasUIOnBoard = 0xE531E40u;
    static constexpr ::std::uintptr_t kRva_m_IsUIResult = 0xE5355D0u;
    static constexpr ::std::uintptr_t kRva_RegisterOnClickCallback = 0xE5356B0u;
    static constexpr ::std::uintptr_t kRva_RegisterOnDragEnterCallback = 0xE535700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightOrbManager_TypeDefinitionIndex = 67135u;
#pragma pack(push, 1)
class GridFightOrbManager : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::RPG::Client::GridFightOrbManager__u_u_c;
    using u_u_c_u_DisplayClass29_0 = ::RPG::Client::GridFightOrbManager__u_u_c_u_DisplayClass29_0;
    using u_u_c_u_DisplayClass31_0 = ::RPG::Client::GridFightOrbManager__u_u_c_u_DisplayClass31_0;
    using u_u_c_u_DisplayClass32_0 = ::RPG::Client::GridFightOrbManager__u_u_c_u_DisplayClass32_0;
    using u_u_c_u_DisplayClass34_0 = ::RPG::Client::GridFightOrbManager__u_u_c_u_DisplayClass34_0;
    using u_u_c_u_DisplayClass35_0 = ::RPG::Client::GridFightOrbManager__u_u_c_u_DisplayClass35_0;
    ::UnityEngine::BoxCollider* boundingBox; // 0x18
    ::System::Single minDistance; // 0x20
    ::UnityEngine::LayerMask raycastLayerMask; // 0x24
    ::System::Boolean usePreGeneratedPositions; // 0x28
    ::System::Boolean autoRegenerateOnStart; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::UInt32 m_OrbNum; // 0x2C
    ::Il2CppList<::DJECDMCCEBM*>* m_PresentPos; // 0x30
    ::Il2CppObject* OnSphereClicked; // 0x38
    ::Il2CppObject* OnSphereDragEnter; // 0x40
    ::UnityEngine::Camera* _mainCamera; // 0x48
    ::Il2CppList<::UnityEngine::GameObject*>* _generatedSpheres; // 0x50
    ::Il2CppList<::UnityEngine::GameObject*>* _pendingRegenerateSpheres; // 0x58
    ::UnityEngine::GameObject* _currentHoveredSphere; // 0x60
    ::UnityEngine::EventSystems::PointerEventData* m_Pointer; // 0x68
    ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>* m_UIRaycastResult; // 0x70
    ::System::Boolean _isDragging; // 0x78
    ::std::uint8_t _pad_0x79[0x7];
    ::Il2CppList<::UnityEngine::GameObject*>* _draggedSpheres; // 0x80
    ::UnityEngine::Vector3 _lastMousePosition; // 0x88
    ::std::uint8_t _pad_0x94[0x4];
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_HandledOrbUIDToTime; // 0x98
    ::RPG::Client::UIPrefabLoader* m_PrefabLoader; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_m_PresentPrefab() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightOrbManager_TypeDefinitionIndex, 0x12530u));
    }
    [[nodiscard]] static ::Il2CppArray<::RPG::Client::OrbSpawnConfig*>** StaticGet_orbSpawnConfigs() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::Client::OrbSpawnConfig*>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightOrbManager_TypeDefinitionIndex, 0x12538u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_m_PresentRadius() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightOrbManager_TypeDefinitionIndex, 0x5DA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE535750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE535A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE530F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xE5314E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE531520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE5316E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleClickDetection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HandleClickDetection { static constexpr ::std::uintptr_t rva = 0xE531730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleClickDetection"; using Fn = Fn_HandleClickDetection; };
    ::System::Void HandleClickDetection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_HANDLECLICKDETECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_HANDLECLICKDETECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleDragDetection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HandleDragDetection { static constexpr ::std::uintptr_t rva = 0xE531C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleDragDetection"; using Fn = Fn_HandleDragDetection; };
    ::System::Void HandleDragDetection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_HANDLEDRAGDETECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_HANDLEDRAGDETECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckDraggedSpheres = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CheckDraggedSpheres { static constexpr ::std::uintptr_t rva = 0xE5324C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckDraggedSpheres"; using Fn = Fn_CheckDraggedSpheres; };
    ::System::Void CheckDraggedSpheres(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_CHECKDRAGGEDSPHERES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_CHECKDRAGGEDSPHERES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddSphere = ::UnityEngine::GameObject* (*)(void*, ::RPG::Client::GridFightOrbEntityData*, const ::MethodInfo*);
    struct Hook_AddSphere { static constexpr ::std::uintptr_t rva = 0xE532B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSphere"; using Fn = Fn_AddSphere; };
    ::UnityEngine::GameObject* AddSphere(::RPG::Client::GridFightOrbEntityData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_ADDSPHERE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::RPG::Client::GridFightOrbEntityData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_ADDSPHERE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckColliderPresentSphere = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckColliderPresentSphere { static constexpr ::std::uintptr_t rva = 0xE533A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckColliderPresentSphere"; using Fn = Fn_m_CheckColliderPresentSphere; };
    ::System::Void m_CheckColliderPresentSphere(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_CHECKCOLLIDERPRESENTSPHERE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_CHECKCOLLIDERPRESENTSPHERE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReGenPendingSpheres = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReGenPendingSpheres { static constexpr ::std::uintptr_t rva = 0xE5340F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReGenPendingSpheres"; using Fn = Fn_ReGenPendingSpheres; };
    ::System::Void ReGenPendingSpheres(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_REGENPENDINGSPHERES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_REGENPENDINGSPHERES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddPresent = ::UnityEngine::GameObject* (*)(void*, ::RPG::Client::GridFightPresentEntity*, const ::MethodInfo*);
    struct Hook_AddPresent { static constexpr ::std::uintptr_t rva = 0xE5345B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPresent"; using Fn = Fn_AddPresent; };
    ::UnityEngine::GameObject* AddPresent(::RPG::Client::GridFightPresentEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_ADDPRESENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::RPG::Client::GridFightPresentEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_ADDPRESENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GenSpawnPos = ::UnityEngine::Vector3 (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_m_GenSpawnPos { static constexpr ::std::uintptr_t rva = 0xE5330B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenSpawnPos"; using Fn = Fn_m_GenSpawnPos; };
    ::UnityEngine::Vector3 m_GenSpawnPos(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_GENSPAWNPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_GENSPAWNPOS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSphere = ::UnityEngine::GameObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSphere { static constexpr ::std::uintptr_t rva = 0xE534F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSphere"; using Fn = Fn_GetSphere; };
    ::UnityEngine::GameObject* GetSphere(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_GETSPHERE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_GETSPHERE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveSphere = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveSphere { static constexpr ::std::uintptr_t rva = 0xE535040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveSphere"; using Fn = Fn_RemoveSphere; };
    ::System::Void RemoveSphere(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_REMOVESPHERE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_REMOVESPHERE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddHandledOrbUID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddHandledOrbUID { static constexpr ::std::uintptr_t rva = 0xE532270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddHandledOrbUID"; using Fn = Fn_AddHandledOrbUID; };
    ::System::Void AddHandledOrbUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_ADDHANDLEDORBUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_ADDHANDLEDORBUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckOrbCanClick = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckOrbCanClick { static constexpr ::std::uintptr_t rva = 0xE532100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckOrbCanClick"; using Fn = Fn_CheckOrbCanClick; };
    ::System::Boolean CheckOrbCanClick(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_CHECKORBCANCLICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_CHECKORBCANCLICK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearAllSpheres = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllSpheres { static constexpr ::std::uintptr_t rva = 0xE5352B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllSpheres"; using Fn = Fn_ClearAllSpheres; };
    ::System::Void ClearAllSpheres(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_CLEARALLSPHERES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_CLEARALLSPHERES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateSphere = ::UnityEngine::GameObject* (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::RPG::Client::GridFightOrbEntityData*, const ::MethodInfo*);
    struct Hook_m_CreateSphere { static constexpr ::std::uintptr_t rva = 0xE5337E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateSphere"; using Fn = Fn_m_CreateSphere; };
    ::UnityEngine::GameObject* m_CreateSphere(::System::String* a1, ::UnityEngine::Vector3 a2, ::RPG::Client::GridFightOrbEntityData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_CREATESPHERE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::RPG::Client::GridFightOrbEntityData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_CREATESPHERE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CreatePresent = ::UnityEngine::GameObject* (*)(void*, ::System::String*, ::DJECDMCCEBM*, ::RPG::Client::GridFightPresentEntity*, const ::MethodInfo*);
    struct Hook_m_CreatePresent { static constexpr ::std::uintptr_t rva = 0xE5348A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreatePresent"; using Fn = Fn_m_CreatePresent; };
    ::UnityEngine::GameObject* m_CreatePresent(::System::String* a1, ::DJECDMCCEBM* a2, ::RPG::Client::GridFightPresentEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_CREATEPRESENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, ::DJECDMCCEBM*, ::RPG::Client::GridFightPresentEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_CREATEPRESENT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetBounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_GetBounds { static constexpr ::std::uintptr_t rva = 0xE534C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBounds"; using Fn = Fn_GetBounds; };
    ::UnityEngine::Bounds GetBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_GETBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_GETBOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetBoundingBox = ::System::Void (*)(void*, ::UnityEngine::BoxCollider*, const ::MethodInfo*);
    struct Hook_SetBoundingBox { static constexpr ::std::uintptr_t rva = 0xE535420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBoundingBox"; using Fn = Fn_SetBoundingBox; };
    ::System::Void SetBoundingBox(::UnityEngine::BoxCollider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_SETBOUNDINGBOX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::BoxCollider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_SETBOUNDINGBOX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRaycastLayerMask = ::System::Void (*)(void*, ::UnityEngine::LayerMask, const ::MethodInfo*);
    struct Hook_SetRaycastLayerMask { static constexpr ::std::uintptr_t rva = 0xE535470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRaycastLayerMask"; using Fn = Fn_SetRaycastLayerMask; };
    ::System::Void SetRaycastLayerMask(::UnityEngine::LayerMask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_SETRAYCASTLAYERMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LayerMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_SETRAYCASTLAYERMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllSpheres = ::Il2CppList<::UnityEngine::GameObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllSpheres { static constexpr ::std::uintptr_t rva = 0xE5354C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllSpheres"; using Fn = Fn_GetAllSpheres; };
    ::Il2CppList<::UnityEngine::GameObject*>* GetAllSpheres(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_GETALLSPHERES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::GameObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_GETALLSPHERES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentHoveredSphere = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentHoveredSphere { static constexpr ::std::uintptr_t rva = 0xE535550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentHoveredSphere"; using Fn = Fn_GetCurrentHoveredSphere; };
    ::UnityEngine::GameObject* GetCurrentHoveredSphere(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_GETCURRENTHOVEREDSPHERE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_GETCURRENTHOVEREDSPHERE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsDragging = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDragging { static constexpr ::std::uintptr_t rva = 0xE535590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDragging"; using Fn = Fn_IsDragging; };
    ::System::Boolean IsDragging(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_ISDRAGGING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_ISDRAGGING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPrefabPathFromConfig = ::System::String* (*)(void*, ::RPG::GameCore::GridFightOrbType, const ::MethodInfo*);
    struct Hook_GetPrefabPathFromConfig { static constexpr ::std::uintptr_t rva = 0xE532F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrefabPathFromConfig"; using Fn = Fn_GetPrefabPathFromConfig; };
    ::System::String* GetPrefabPathFromConfig(::RPG::GameCore::GridFightOrbType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_GETPREFABPATHFROMCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::GridFightOrbType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_GETPREFABPATHFROMCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearAllOrbs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllOrbs { static constexpr ::std::uintptr_t rva = 0xE531580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllOrbs"; using Fn = Fn_ClearAllOrbs; };
    ::System::Void ClearAllOrbs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_CLEARALLORBS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_CLEARALLORBS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasUIOnBoard = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_HasUIOnBoard { static constexpr ::std::uintptr_t rva = 0xE531E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasUIOnBoard"; using Fn = Fn_HasUIOnBoard; };
    ::System::Boolean HasUIOnBoard(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_HASUIONBOARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_HASUIONBOARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsUIResult = ::System::Boolean (*)(::UnityEngine::EventSystems::RaycastResult, const ::MethodInfo*);
    struct Hook_m_IsUIResult { static constexpr ::std::uintptr_t rva = 0xE5355D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsUIResult"; using Fn = Fn_m_IsUIResult; };
    static ::System::Boolean m_IsUIResult(::UnityEngine::EventSystems::RaycastResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_ISUIRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::EventSystems::RaycastResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_ISUIRESULT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterOnClickCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterOnClickCallback { static constexpr ::std::uintptr_t rva = 0xE5356B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterOnClickCallback"; using Fn = Fn_RegisterOnClickCallback; };
    ::System::Void RegisterOnClickCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_REGISTERONCLICKCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_REGISTERONCLICKCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterOnDragEnterCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterOnDragEnterCallback { static constexpr ::std::uintptr_t rva = 0xE535700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterOnDragEnterCallback"; using Fn = Fn_RegisterOnDragEnterCallback; };
    ::System::Void RegisterOnDragEnterCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_REGISTERONDRAGENTERCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_REGISTERONDRAGENTERCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightOrbManager) == 0xA8, "GridFightOrbManager size mismatch");
static_assert(offsetof(GridFightOrbManager, boundingBox) == 0x18, "GridFightOrbManager.boundingBox offset mismatch");
static_assert(offsetof(GridFightOrbManager, minDistance) == 0x20, "GridFightOrbManager.minDistance offset mismatch");
static_assert(offsetof(GridFightOrbManager, raycastLayerMask) == 0x24, "GridFightOrbManager.raycastLayerMask offset mismatch");
static_assert(offsetof(GridFightOrbManager, usePreGeneratedPositions) == 0x28, "GridFightOrbManager.usePreGeneratedPositions offset mismatch");
static_assert(offsetof(GridFightOrbManager, autoRegenerateOnStart) == 0x29, "GridFightOrbManager.autoRegenerateOnStart offset mismatch");
static_assert(offsetof(GridFightOrbManager, m_OrbNum) == 0x2C, "GridFightOrbManager.m_OrbNum offset mismatch");
static_assert(offsetof(GridFightOrbManager, m_PresentPos) == 0x30, "GridFightOrbManager.m_PresentPos offset mismatch");
static_assert(offsetof(GridFightOrbManager, OnSphereClicked) == 0x38, "GridFightOrbManager.OnSphereClicked offset mismatch");
static_assert(offsetof(GridFightOrbManager, OnSphereDragEnter) == 0x40, "GridFightOrbManager.OnSphereDragEnter offset mismatch");
static_assert(offsetof(GridFightOrbManager, _mainCamera) == 0x48, "GridFightOrbManager._mainCamera offset mismatch");
static_assert(offsetof(GridFightOrbManager, _generatedSpheres) == 0x50, "GridFightOrbManager._generatedSpheres offset mismatch");
static_assert(offsetof(GridFightOrbManager, _pendingRegenerateSpheres) == 0x58, "GridFightOrbManager._pendingRegenerateSpheres offset mismatch");
static_assert(offsetof(GridFightOrbManager, _currentHoveredSphere) == 0x60, "GridFightOrbManager._currentHoveredSphere offset mismatch");
static_assert(offsetof(GridFightOrbManager, m_Pointer) == 0x68, "GridFightOrbManager.m_Pointer offset mismatch");
static_assert(offsetof(GridFightOrbManager, m_UIRaycastResult) == 0x70, "GridFightOrbManager.m_UIRaycastResult offset mismatch");
static_assert(offsetof(GridFightOrbManager, _isDragging) == 0x78, "GridFightOrbManager._isDragging offset mismatch");
static_assert(offsetof(GridFightOrbManager, _draggedSpheres) == 0x80, "GridFightOrbManager._draggedSpheres offset mismatch");
static_assert(offsetof(GridFightOrbManager, _lastMousePosition) == 0x88, "GridFightOrbManager._lastMousePosition offset mismatch");
static_assert(offsetof(GridFightOrbManager, m_HandledOrbUIDToTime) == 0x98, "GridFightOrbManager.m_HandledOrbUIDToTime offset mismatch");
static_assert(offsetof(GridFightOrbManager, m_PrefabLoader) == 0xA0, "GridFightOrbManager.m_PrefabLoader offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
