#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/hp/HPKDNHLINPC.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FJKLPJPAHBM_LGMBCMJPNNB_CTOR_OFFSET UNITYSDK_OFFSET(0x1722ADF0)
#define FJKLPJPAHBM_LGMBCMJPNNB_GETENTITYBYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x17230680)
#define FJKLPJPAHBM_LGMBCMJPNNB_CREATEEMPTYENTITY_OFFSET UNITYSDK_OFFSET(0x172306E0)
#define FJKLPJPAHBM_LGMBCMJPNNB_DESTROYENTITY_OFFSET UNITYSDK_OFFSET(0x17230740)
#define FJKLPJPAHBM_LGMBCMJPNNB_GETENTITYBYCONFIGID_OFFSET UNITYSDK_OFFSET(0x172307A0)
#define FJKLPJPAHBM_LGMBCMJPNNB_GETPARENT_OFFSET UNITYSDK_OFFSET(0x17230840)
#define FJKLPJPAHBM_LGMBCMJPNNB_GETCAMERABOUNDSENTITY_OFFSET UNITYSDK_OFFSET(0x172308A0)
#define FJKLPJPAHBM_LGMBCMJPNNB_GETFIRSTCHILD_OFFSET UNITYSDK_OFFSET(0x17230AE0)
#define FJKLPJPAHBM_LGMBCMJPNNB_SETPARENT_OFFSET UNITYSDK_OFFSET(0x17230B40)
#define FJKLPJPAHBM_LGMBCMJPNNB_SETLOCALTRANSFORM_OFFSET UNITYSDK_OFFSET(0x17230BA0)
#define FJKLPJPAHBM_LGMBCMJPNNB_GETCAMERAGROUP_OFFSET UNITYSDK_OFFSET(0x17230C70)
#define FJKLPJPAHBM_LGMBCMJPNNB_GETCAMERATRIGGERGROUP_OFFSET UNITYSDK_OFFSET(0x17230D30)
#define FJKLPJPAHBM_LGMBCMJPNNB_CREATECAMERATRIGGERCOLLECTOR_OFFSET UNITYSDK_OFFSET(0x17230DF0)
#define FJKLPJPAHBM_LGMBCMJPNNB_GETENTITIESWITHCAMERAPRIORITY_OFFSET UNITYSDK_OFFSET(0x17230EE0)
#define FJKLPJPAHBM_LGMBCMJPNNB_CREATECAMERAVIEW_OFFSET UNITYSDK_OFFSET(0x17230F40)
#define FJKLPJPAHBM_LGMBCMJPNNB_CREATECAMERATRIGGER_OFFSET UNITYSDK_OFFSET(0x17230FC0)
#define FJKLPJPAHBM_LGMBCMJPNNB_GET_PLAYERENTITY_OFFSET UNITYSDK_OFFSET(0x17231050)
#define FJKLPJPAHBM_LGMBCMJPNNB_GETPLAYERMOVEBLACKBOARD_OFFSET UNITYSDK_OFFSET(0x17231070)
#define FJKLPJPAHBM_LGMBCMJPNNB_ISPLAYERGRAVITYOPPOSITETOCAMERA_OFFSET UNITYSDK_OFFSET(0x172310B0)
#define FJKLPJPAHBM_LGMBCMJPNNB_CANPLAYERUSECAMERAOBSERVE_OFFSET UNITYSDK_OFFSET(0x17231100)
#define FJKLPJPAHBM_LGMBCMJPNNB_GET_TIMESERVICE_OFFSET UNITYSDK_OFFSET(0x17231170)
#define FJKLPJPAHBM_LGMBCMJPNNB_GET_TOPCAMERARUNTIMEID_OFFSET UNITYSDK_OFFSET(0x17231190)
#define FJKLPJPAHBM_LGMBCMJPNNB_SET_TOPCAMERARUNTIMEID_OFFSET UNITYSDK_OFFSET(0x17231200)
#define FJKLPJPAHBM_LGMBCMJPNNB_GET_GLOBALCAMERACONFIG_OFFSET UNITYSDK_OFFSET(0x17231280)
#define FJKLPJPAHBM_LGMBCMJPNNB_GET_MOVECONFIG_OFFSET UNITYSDK_OFFSET(0x17231300)
#define FJKLPJPAHBM_LGMBCMJPNNB_GET_MOVEBAKEDCONFIG_OFFSET UNITYSDK_OFFSET(0x17231390)
#define FJKLPJPAHBM_LGMBCMJPNNB_GET_LEVELUNITLENGTH_OFFSET UNITYSDK_OFFSET(0x17231430)
#define FJKLPJPAHBM_LGMBCMJPNNB_GET_ROOTENTITY_OFFSET UNITYSDK_OFFSET(0x172314D0)
#define FJKLPJPAHBM_LGMBCMJPNNB_GET_OWNERGAMEENTITY_OFFSET UNITYSDK_OFFSET(0x172314F0)
#define FJKLPJPAHBM_LGMBCMJPNNB_HASGAMEPLAYMODE_OFFSET UNITYSDK_OFFSET(0x17231560)
#define FJKLPJPAHBM_LGMBCMJPNNB_GETCAMERAGRAVITYDIRECTION_OFFSET UNITYSDK_OFFSET(0x17231610)
#define FJKLPJPAHBM_LGMBCMJPNNB_LOGERROR_OFFSET UNITYSDK_OFFSET(0x172316A0)

namespace offsets {
struct FJKLPJPAHBM__LGMBCMJPNNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80495u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1722ADF0u;
    static constexpr ::std::uintptr_t kRva_GetEntityByRuntimeID = 0x17230680u;
    static constexpr int kSlot_GetEntityByRuntimeID = 4;
    static constexpr ::std::uintptr_t kRva_CreateEmptyEntity = 0x172306E0u;
    static constexpr int kSlot_CreateEmptyEntity = 5;
    static constexpr ::std::uintptr_t kRva_DestroyEntity = 0x17230740u;
    static constexpr int kSlot_DestroyEntity = 6;
    static constexpr ::std::uintptr_t kRva_GetEntityByConfigID = 0x172307A0u;
    static constexpr int kSlot_GetEntityByConfigID = 7;
    static constexpr ::std::uintptr_t kRva_GetParent = 0x17230840u;
    static constexpr int kSlot_GetParent = 8;
    static constexpr ::std::uintptr_t kRva_GetCameraBoundsEntity = 0x172308A0u;
    static constexpr int kSlot_GetCameraBoundsEntity = 9;
    static constexpr ::std::uintptr_t kRva_GetFirstChild = 0x17230AE0u;
    static constexpr int kSlot_GetFirstChild = 10;
    static constexpr ::std::uintptr_t kRva_SetParent = 0x17230B40u;
    static constexpr int kSlot_SetParent = 11;
    static constexpr ::std::uintptr_t kRva_SetLocalTransform = 0x17230BA0u;
    static constexpr int kSlot_SetLocalTransform = 12;
    static constexpr ::std::uintptr_t kRva_GetCameraGroup = 0x17230C70u;
    static constexpr int kSlot_GetCameraGroup = 13;
    static constexpr ::std::uintptr_t kRva_GetCameraTriggerGroup = 0x17230D30u;
    static constexpr int kSlot_GetCameraTriggerGroup = 14;
    static constexpr ::std::uintptr_t kRva_CreateCameraTriggerCollector = 0x17230DF0u;
    static constexpr int kSlot_CreateCameraTriggerCollector = 15;
    static constexpr ::std::uintptr_t kRva_GetEntitiesWithCameraPriority = 0x17230EE0u;
    static constexpr int kSlot_GetEntitiesWithCameraPriority = 16;
    static constexpr ::std::uintptr_t kRva_CreateCameraView = 0x17230F40u;
    static constexpr int kSlot_CreateCameraView = 17;
    static constexpr ::std::uintptr_t kRva_CreateCameraTrigger = 0x17230FC0u;
    static constexpr int kSlot_CreateCameraTrigger = 18;
    static constexpr ::std::uintptr_t kRva_get_PlayerEntity = 0x17231050u;
    static constexpr int kSlot_get_PlayerEntity = 19;
    static constexpr ::std::uintptr_t kRva_GetPlayerMoveBlackBoard = 0x17231070u;
    static constexpr int kSlot_GetPlayerMoveBlackBoard = 20;
    static constexpr ::std::uintptr_t kRva_IsPlayerGravityOppositeToCamera = 0x172310B0u;
    static constexpr int kSlot_IsPlayerGravityOppositeToCamera = 21;
    static constexpr ::std::uintptr_t kRva_CanPlayerUseCameraObserve = 0x17231100u;
    static constexpr int kSlot_CanPlayerUseCameraObserve = 22;
    static constexpr ::std::uintptr_t kRva_get_TimeService = 0x17231170u;
    static constexpr int kSlot_get_TimeService = 23;
    static constexpr ::std::uintptr_t kRva_get_TopCameraRuntimeID = 0x17231190u;
    static constexpr int kSlot_get_TopCameraRuntimeID = 24;
    static constexpr ::std::uintptr_t kRva_set_TopCameraRuntimeID = 0x17231200u;
    static constexpr int kSlot_set_TopCameraRuntimeID = 25;
    static constexpr ::std::uintptr_t kRva_get_GlobalCameraConfig = 0x17231280u;
    static constexpr int kSlot_get_GlobalCameraConfig = 26;
    static constexpr ::std::uintptr_t kRva_get_MoveConfig = 0x17231300u;
    static constexpr int kSlot_get_MoveConfig = 27;
    static constexpr ::std::uintptr_t kRva_get_MoveBakedConfig = 0x17231390u;
    static constexpr int kSlot_get_MoveBakedConfig = 28;
    static constexpr ::std::uintptr_t kRva_get_LevelUnitLength = 0x17231430u;
    static constexpr int kSlot_get_LevelUnitLength = 29;
    static constexpr ::std::uintptr_t kRva_get_RootEntity = 0x172314D0u;
    static constexpr int kSlot_get_RootEntity = 30;
    static constexpr ::std::uintptr_t kRva_get_OwnerGameEntity = 0x172314F0u;
    static constexpr int kSlot_get_OwnerGameEntity = 31;
    static constexpr ::std::uintptr_t kRva_HasGameplayMode = 0x17231560u;
    static constexpr int kSlot_HasGameplayMode = 32;
    static constexpr ::std::uintptr_t kRva_GetCameraGravityDirection = 0x17231610u;
    static constexpr int kSlot_GetCameraGravityDirection = 33;
    static constexpr ::std::uintptr_t kRva_LogError = 0x172316A0u;
    static constexpr int kSlot_LogError = 34;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJKLPJPAHBM__LGMBCMJPNNB_TypeDefinitionIndex = 80495u;
#pragma pack(push, 1)
class FJKLPJPAHBM__LGMBCMJPNNB : public ::Il2CppObject {
public:
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x10
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1722ADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LGMBCMJPNNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LGMBCMJPNNB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetEntityByRuntimeID = ::HIOEAKHGILF* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetEntityByRuntimeID { static constexpr ::std::uintptr_t rva = 0x17230680u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetEntityByRuntimeID"; using Fn = Fn_GetEntityByRuntimeID; };
    ::HIOEAKHGILF* GetEntityByRuntimeID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LGMBCMJPNNB_GETENTITYBYRUNTIMEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIOEAKHGILF* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LGMBCMJPNNB_GETENTITYBYRUNTIMEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HIOEAKHGILF* CallVirtual_GetEntityByRuntimeID(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::HIOEAKHGILF*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CreateEmptyEntity = ::HIOEAKHGILF* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateEmptyEntity { static constexpr ::std::uintptr_t rva = 0x172306E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CreateEmptyEntity"; using Fn = Fn_CreateEmptyEntity; };
    ::HIOEAKHGILF* CreateEmptyEntity(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LGMBCMJPNNB_CREATEEMPTYENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIOEAKHGILF* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LGMBCMJPNNB_CREATEEMPTYENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HIOEAKHGILF* CallVirtual_CreateEmptyEntity(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::HIOEAKHGILF*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_DestroyEntity = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_DestroyEntity { static constexpr ::std::uintptr_t rva = 0x17230740u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DestroyEntity"; using Fn = Fn_DestroyEntity; };
    ::System::Void DestroyEntity(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LGMBCMJPNNB_DESTROYENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LGMBCMJPNNB_DESTROYENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyEntity(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetEntityByConfigID = ::HIOEAKHGILF* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEntityByConfigID { static constexpr ::std::uintptr_t rva = 0x172307A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEntityByConfigID"; using Fn = Fn_GetEntityByConfigID; };
    ::HIOEAKHGILF* GetEntityByConfigID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LGMBCMJPNNB_GETENTITYBYCONFIGID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIOEAKHGILF* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LGMBCMJPNNB_GETENTITYBYCONFIGID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HIOEAKHGILF* CallVirtual_GetEntityByConfigID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::HIOEAKHGILF*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GetParent = ::HIOEAKHGILF* (*)(void*, ::HFDDNMNGKNC*, const ::MethodInfo*);
    struct Hook_GetParent { static constexpr ::std::uintptr_t rva = 0x17230840u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetParent"; using Fn = Fn_GetParent; };
    ::HIOEAKHGILF* GetParent(::HFDDNMNGKNC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LGMBCMJPNNB_GETPARENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIOEAKHGILF* (*)(void*, ::HFDDNMNGKNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LGMBCMJPNNB_GETPARENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HIOEAKHGILF* CallVirtual_GetParent(::HFDDNMNGKNC* a1) {
        return ::unitysdk::invoke_virtual<::HIOEAKHGILF*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetCameraBoundsEntity = ::HIOEAKHGILF* (*)(void*, ::HFDDNMNGKNC*, const ::MethodInfo*);
    struct Hook_GetCameraBoundsEntity { static constexpr ::std::uintptr_t rva = 0x172308A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetCameraBoundsEntity"; using Fn = Fn_GetCameraBoundsEntity; };
    ::HIOEAKHGILF* GetCameraBoundsEntity(::HFDDNMNGKNC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LGMBCMJPNNB_GETCAMERABOUNDSENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIOEAKHGILF* (*)(void*, ::HFDDNMNGKNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LGMBCMJPNNB_GETCAMERABOUNDSENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HIOEAKHGILF* CallVirtual_GetCameraBoundsEntity(::HFDDNMNGKNC* a1) {
        return ::unitysdk::invoke_virtual<::HIOEAKHGILF*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetFirstChild = ::HIOEAKHGILF* (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_GetFirstChild { static constexpr ::std::uintptr_t rva = 0x17230AE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetFirstChild"; using Fn = Fn_GetFirstChild; };
    ::HIOEAKHGILF* GetFirstChild(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LGMBCMJPNNB_GETFIRSTCHILD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIOEAKHGILF* (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LGMBCMJPNNB_GETFIRSTCHILD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HIOEAKHGILF* CallVirtual_GetFirstChild(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::HIOEAKHGILF*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_SetParent = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_SetParent { static constexpr ::std::uintptr_t rva = 0x17230B40u; static constexpr int slot = 11; static constexpr ::std::string_view name = "SetParent"; using Fn = Fn_SetParent; };
    ::System::Void SetParent(::HIOEAKHGILF* a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LGMBCMJPNNB_SETPARENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LGMBCMJPNNB_SETPARENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetParent(::HIOEAKHGILF* a1, ::HIOEAKHGILF* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_SetLocalTransform = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_SetLocalTransform { static constexpr ::std::uintptr_t rva = 0x17230BA0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "SetLocalTransform"; using Fn = Fn_SetLocalTransform; };
    ::System::Void SetLocalTransform(::HIOEAKHGILF* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LGMBCMJPNNB_SETLOCALTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LGMBCMJPNNB_SETLOCALTRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLocalTransform(::HIOEAKHGILF* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3);
    }
    using Fn_GetCameraGroup = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCameraGroup { static constexpr ::std::uintptr_t rva = 0x17230C70u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetCameraGroup"; using Fn = Fn_GetCameraGroup; };
    ::Il2CppObject* GetCameraGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LGMBCMJPNNB_GETCAMERAGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LGMBCMJPNNB_GETCAMERAGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetCameraGroup() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_GetCameraTriggerGroup = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCameraTriggerGroup { static constexpr ::std::uintptr_t rva = 0x17230D30u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetCameraTriggerGroup"; using Fn = Fn_GetCameraTriggerGroup; };
    ::Il2CppObject* GetCameraTriggerGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LGMBCMJPNNB_GETCAMERATRIGGERGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LGMBCMJPNNB_GETCAMERATRIGGERGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetCameraTriggerGroup() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_CreateCameraTriggerCollector = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateCameraTriggerCollector { static constexpr ::std::uintptr_t rva = 0x17230DF0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "CreateCameraTriggerCollector"; using Fn = Fn_CreateCameraTriggerCollector; };
    ::Il2CppObject* CreateCameraTriggerCollector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LGMBCMJPNNB_CREATECAMERATRIGGERCOLLECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LGMBCMJPNNB_CREATECAMERATRIGGERCOLLECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CreateCameraTriggerCollector() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_GetEntitiesWithCameraPriority = ::Il2CppObject* (*)(void*, ::RPG::GameCore::FiveDimCameraPriority, const ::MethodInfo*);
    struct Hook_GetEntitiesWithCameraPriority { static constexpr ::std::uintptr_t rva = 0x17230EE0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "GetEntitiesWithCameraPriority"; using Fn = Fn_GetEntitiesWithCameraPriority; };
    ::Il2CppObject* GetEntitiesWithCameraPriority(::RPG::GameCore::FiveDimCameraPriority a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LGMBCMJPNNB_GETENTITIESWITHCAMERAPRIORITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::FiveDimCameraPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LGMBCMJPNNB_GETENTITIESWITHCAMERAPRIORITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetEntitiesWithCameraPriority(::RPG::GameCore::FiveDimCameraPriority a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_CreateCameraView = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateCameraView { static constexpr ::std::uintptr_t rva = 0x17230F40u; static constexpr int slot = 17; static constexpr ::std::string_view name = "CreateCameraView"; using Fn = Fn_CreateCameraView; };
    ::System::Void CreateCameraView(::HIOEAKHGILF* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LGMBCMJPNNB_CREATECAMERAVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LGMBCMJPNNB_CREATECAMERAVIEW_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_CreateCameraView(::HIOEAKHGILF* a1, ::System::String* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2, a3);
    }
    using Fn_CreateCameraTrigger = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::HPKDNHLINPC, const ::MethodInfo*);
    struct Hook_CreateCameraTrigger { static constexpr ::std::uintptr_t rva = 0x17230FC0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "CreateCameraTrigger"; using Fn = Fn_CreateCameraTrigger; };
    ::System::Void CreateCameraTrigger(::HIOEAKHGILF* a1, ::HPKDNHLINPC a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LGMBCMJPNNB_CREATECAMERATRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::HPKDNHLINPC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LGMBCMJPNNB_CREATECAMERATRIGGER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CreateCameraTrigger(::HIOEAKHGILF* a1, ::HPKDNHLINPC a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_get_PlayerEntity = ::HIOEAKHGILF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerEntity { static constexpr ::std::uintptr_t rva = 0x17231050u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_PlayerEntity"; using Fn = Fn_get_PlayerEntity; };
    ::HIOEAKHGILF* get_PlayerEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LGMBCMJPNNB_GET_PLAYERENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIOEAKHGILF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LGMBCMJPNNB_GET_PLAYERENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HIOEAKHGILF* CallVirtual_get_PlayerEntity() {
        return ::unitysdk::invoke_virtual<::HIOEAKHGILF*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_GetPlayerMoveBlackBoard = ::HGBCMFANCOE* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlayerMoveBlackBoard { static constexpr ::std::uintptr_t rva = 0x17231070u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GetPlayerMoveBlackBoard"; using Fn = Fn_GetPlayerMoveBlackBoard; };
    ::HGBCMFANCOE* GetPlayerMoveBlackBoard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LGMBCMJPNNB_GETPLAYERMOVEBLACKBOARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGBCMFANCOE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LGMBCMJPNNB_GETPLAYERMOVEBLACKBOARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HGBCMFANCOE* CallVirtual_GetPlayerMoveBlackBoard() {
        return ::unitysdk::invoke_virtual<::HGBCMFANCOE*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_IsPlayerGravityOppositeToCamera = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPlayerGravityOppositeToCamera { static constexpr ::std::uintptr_t rva = 0x172310B0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "IsPlayerGravityOppositeToCamera"; using Fn = Fn_IsPlayerGravityOppositeToCamera; };
    ::System::Boolean IsPlayerGravityOppositeToCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LGMBCMJPNNB_ISPLAYERGRAVITYOPPOSITETOCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LGMBCMJPNNB_ISPLAYERGRAVITYOPPOSITETOCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPlayerGravityOppositeToCamera() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_CanPlayerUseCameraObserve = ::System::Boolean (*)(void*, ::HGBCMFANCOE*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_CanPlayerUseCameraObserve { static constexpr ::std::uintptr_t rva = 0x17231100u; static constexpr int slot = 22; static constexpr ::std::string_view name = "CanPlayerUseCameraObserve"; using Fn = Fn_CanPlayerUseCameraObserve; };
    ::System::Boolean CanPlayerUseCameraObserve(::HGBCMFANCOE* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LGMBCMJPNNB_CANPLAYERUSECAMERAOBSERVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HGBCMFANCOE*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LGMBCMJPNNB_CANPLAYERUSECAMERAOBSERVE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanPlayerUseCameraObserve(::HGBCMFANCOE* a1, ::System::Boolean* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2);
    }
    using Fn_get_TimeService = ::KFJGDFIDKOI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeService { static constexpr ::std::uintptr_t rva = 0x17231170u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_TimeService"; using Fn = Fn_get_TimeService; };
    ::KFJGDFIDKOI* get_TimeService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LGMBCMJPNNB_GET_TIMESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFJGDFIDKOI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LGMBCMJPNNB_GET_TIMESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KFJGDFIDKOI* CallVirtual_get_TimeService() {
        return ::unitysdk::invoke_virtual<::KFJGDFIDKOI*>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_TopCameraRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TopCameraRuntimeID { static constexpr ::std::uintptr_t rva = 0x17231190u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_TopCameraRuntimeID"; using Fn = Fn_get_TopCameraRuntimeID; };
    ::System::Int32 get_TopCameraRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LGMBCMJPNNB_GET_TOPCAMERARUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LGMBCMJPNNB_GET_TOPCAMERARUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_TopCameraRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_set_TopCameraRuntimeID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TopCameraRuntimeID { static constexpr ::std::uintptr_t rva = 0x17231200u; static constexpr int slot = 25; static constexpr ::std::string_view name = "set_TopCameraRuntimeID"; using Fn = Fn_set_TopCameraRuntimeID; };
    ::System::Void set_TopCameraRuntimeID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LGMBCMJPNNB_SET_TOPCAMERARUNTIMEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LGMBCMJPNNB_SET_TOPCAMERARUNTIMEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_TopCameraRuntimeID(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_get_GlobalCameraConfig = ::RPG::GameCore::FiveDimGlobalCameraConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GlobalCameraConfig { static constexpr ::std::uintptr_t rva = 0x17231280u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_GlobalCameraConfig"; using Fn = Fn_get_GlobalCameraConfig; };
    ::RPG::GameCore::FiveDimGlobalCameraConfig* get_GlobalCameraConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LGMBCMJPNNB_GET_GLOBALCAMERACONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FiveDimGlobalCameraConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LGMBCMJPNNB_GET_GLOBALCAMERACONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FiveDimGlobalCameraConfig* CallVirtual_get_GlobalCameraConfig() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FiveDimGlobalCameraConfig*>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_get_MoveConfig = ::RPG::GameCore::FiveDimMoveConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoveConfig { static constexpr ::std::uintptr_t rva = 0x17231300u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_MoveConfig"; using Fn = Fn_get_MoveConfig; };
    ::RPG::GameCore::FiveDimMoveConfig* get_MoveConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LGMBCMJPNNB_GET_MOVECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FiveDimMoveConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LGMBCMJPNNB_GET_MOVECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FiveDimMoveConfig* CallVirtual_get_MoveConfig() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FiveDimMoveConfig*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_MoveBakedConfig = ::RPG::GameCore::FiveDimMoveBakedConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoveBakedConfig { static constexpr ::std::uintptr_t rva = 0x17231390u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_MoveBakedConfig"; using Fn = Fn_get_MoveBakedConfig; };
    ::RPG::GameCore::FiveDimMoveBakedConfig* get_MoveBakedConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LGMBCMJPNNB_GET_MOVEBAKEDCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FiveDimMoveBakedConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LGMBCMJPNNB_GET_MOVEBAKEDCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FiveDimMoveBakedConfig* CallVirtual_get_MoveBakedConfig() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FiveDimMoveBakedConfig*>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_get_LevelUnitLength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelUnitLength { static constexpr ::std::uintptr_t rva = 0x17231430u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_LevelUnitLength"; using Fn = Fn_get_LevelUnitLength; };
    ::System::Single get_LevelUnitLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LGMBCMJPNNB_GET_LEVELUNITLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LGMBCMJPNNB_GET_LEVELUNITLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_LevelUnitLength() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_get_RootEntity = ::HIOEAKHGILF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RootEntity { static constexpr ::std::uintptr_t rva = 0x172314D0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "get_RootEntity"; using Fn = Fn_get_RootEntity; };
    ::HIOEAKHGILF* get_RootEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LGMBCMJPNNB_GET_ROOTENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIOEAKHGILF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LGMBCMJPNNB_GET_ROOTENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HIOEAKHGILF* CallVirtual_get_RootEntity() {
        return ::unitysdk::invoke_virtual<::HIOEAKHGILF*>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_get_OwnerGameEntity = ::GLAKFODMCPH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerGameEntity { static constexpr ::std::uintptr_t rva = 0x172314F0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_OwnerGameEntity"; using Fn = Fn_get_OwnerGameEntity; };
    ::GLAKFODMCPH* get_OwnerGameEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LGMBCMJPNNB_GET_OWNERGAMEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLAKFODMCPH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LGMBCMJPNNB_GET_OWNERGAMEENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GLAKFODMCPH* CallVirtual_get_OwnerGameEntity() {
        return ::unitysdk::invoke_virtual<::GLAKFODMCPH*>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_HasGameplayMode = ::System::Boolean (*)(void*, ::RPG::GameCore::FiveDimGameplayMode, const ::MethodInfo*);
    struct Hook_HasGameplayMode { static constexpr ::std::uintptr_t rva = 0x17231560u; static constexpr int slot = 32; static constexpr ::std::string_view name = "HasGameplayMode"; using Fn = Fn_HasGameplayMode; };
    ::System::Boolean HasGameplayMode(::RPG::GameCore::FiveDimGameplayMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LGMBCMJPNNB_HASGAMEPLAYMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::FiveDimGameplayMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LGMBCMJPNNB_HASGAMEPLAYMODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HasGameplayMode(::RPG::GameCore::FiveDimGameplayMode a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_GetCameraGravityDirection = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_GetCameraGravityDirection { static constexpr ::std::uintptr_t rva = 0x17231610u; static constexpr int slot = 33; static constexpr ::std::string_view name = "GetCameraGravityDirection"; using Fn = Fn_GetCameraGravityDirection; };
    ::UnityEngine::Vector3 GetCameraGravityDirection(::System::Int32 a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LGMBCMJPNNB_GETCAMERAGRAVITYDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LGMBCMJPNNB_GETCAMERAGRAVITYDIRECTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetCameraGravityDirection(::System::Int32 a1, ::HIOEAKHGILF* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 33, a1, a2);
    }
    using Fn_LogError = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LogError { static constexpr ::std::uintptr_t rva = 0x172316A0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "LogError"; using Fn = Fn_LogError; };
    ::System::Void LogError(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LGMBCMJPNNB_LOGERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LGMBCMJPNNB_LOGERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LogError(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJKLPJPAHBM__LGMBCMJPNNB) == 0x20, "FJKLPJPAHBM__LGMBCMJPNNB size mismatch");
static_assert(offsetof(FJKLPJPAHBM__LGMBCMJPNNB, FKINCGODJEP) == 0x10, "FJKLPJPAHBM__LGMBCMJPNNB.FKINCGODJEP offset mismatch");
static_assert(offsetof(FJKLPJPAHBM__LGMBCMJPNNB, PDENFEFCAGN) == 0x18, "FJKLPJPAHBM__LGMBCMJPNNB.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
