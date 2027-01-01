#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/be/Behaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define UNITYENGINE_RENDERING_BATCHANIMATION_CTOR_OFFSET UNITYSDK_OFFSET(0x215C3DE0)
#define UNITYENGINE_RENDERING_BATCHANIMATION_ADDINSTANCE_OFFSET UNITYSDK_OFFSET(0x215C3C40)
#define UNITYENGINE_RENDERING_BATCHANIMATION_SETPOSROT_OFFSET UNITYSDK_OFFSET(0x215C3C50)
#define UNITYENGINE_RENDERING_BATCHANIMATION_DESTORYINSTANCE_OFFSET UNITYSDK_OFFSET(0x215C3C60)
#define UNITYENGINE_RENDERING_BATCHANIMATION_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0x215C3C70)
#define UNITYENGINE_RENDERING_BATCHANIMATION_GETINSTANCECOUNT_OFFSET UNITYSDK_OFFSET(0x215C3C80)
#define UNITYENGINE_RENDERING_BATCHANIMATION_SET_LODSIZE_OFFSET UNITYSDK_OFFSET(0x215C3C90)
#define UNITYENGINE_RENDERING_BATCHANIMATION_GETLODPARTCOUNT_OFFSET UNITYSDK_OFFSET(0x215C3CC0)
#define UNITYENGINE_RENDERING_BATCHANIMATION_GETLODPARTMAT_OFFSET UNITYSDK_OFFSET(0x215C3CD0)
#define UNITYENGINE_RENDERING_BATCHANIMATION_FINDVARIANTINDEX_OFFSET UNITYSDK_OFFSET(0x215C3CE0)
#define UNITYENGINE_RENDERING_BATCHANIMATION_INTERNALUPDATEINSTANCESHAREDMAT_OFFSET UNITYSDK_OFFSET(0x215C3CF0)
#define UNITYENGINE_RENDERING_BATCHANIMATION_UPDATEINSTANCESHAREDMAT_OFFSET UNITYSDK_OFFSET(0x215C3D00)
#define UNITYENGINE_RENDERING_BATCHANIMATION_UPDATEINSTANCESHAREDMAT_OFFSET_2 UNITYSDK_OFFSET(0x215C3D30)
#define UNITYENGINE_RENDERING_BATCHANIMATION_SETINSTANCESHADERMATPROP_OFFSET UNITYSDK_OFFSET(0x215C3D40)
#define UNITYENGINE_RENDERING_BATCHANIMATION_ALLOCANIMINSTANCEGROUP_OFFSET UNITYSDK_OFFSET(0x215C3D50)
#define UNITYENGINE_RENDERING_BATCHANIMATION_RESETANIMINSTANCEGROUP_OFFSET UNITYSDK_OFFSET(0x215C3D60)
#define UNITYENGINE_RENDERING_BATCHANIMATION_PLAY_OFFSET UNITYSDK_OFFSET(0x215C3D80)
#define UNITYENGINE_RENDERING_BATCHANIMATION_RESETANIMATION_OFFSET UNITYSDK_OFFSET(0x215C3D90)
#define UNITYENGINE_RENDERING_BATCHANIMATION_RESETRESREF_OFFSET UNITYSDK_OFFSET(0x215C3D70)
#define UNITYENGINE_RENDERING_BATCHANIMATION_GET_EVENTEXECUTE_OFFSET UNITYSDK_OFFSET(0x215C3B00)
#define UNITYENGINE_RENDERING_BATCHANIMATION_SET_EVENTEXECUTE_OFFSET UNITYSDK_OFFSET(0x215C3DA0)
#define UNITYENGINE_RENDERING_BATCHANIMATION_ISENABLEGRAPH_OFFSET UNITYSDK_OFFSET(0x215C3DB0)
#define UNITYENGINE_RENDERING_BATCHANIMATION_SETPAUSED_OFFSET UNITYSDK_OFFSET(0x215C3DC0)
#define UNITYENGINE_RENDERING_BATCHANIMATION_ENABLEINSTANCELAYER_OFFSET UNITYSDK_OFFSET(0x215C3DD0)
#define UNITYENGINE_RENDERING_BATCHANIMATION_SET_LODSIZE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C3CB0)

namespace UnityEngine::Rendering {
namespace offsets {
struct BatchAnimation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4786u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215C3DE0u;
    static constexpr ::std::uintptr_t kRva_AddInstance = 0x215C3C40u;
    static constexpr ::std::uintptr_t kRva_SetPosRot = 0x215C3C50u;
    static constexpr ::std::uintptr_t kRva_DestoryInstance = 0x215C3C60u;
    static constexpr ::std::uintptr_t kRva_GetInstance = 0x215C3C70u;
    static constexpr ::std::uintptr_t kRva_GetInstanceCount = 0x215C3C80u;
    static constexpr ::std::uintptr_t kRva_set_lodSize = 0x215C3C90u;
    static constexpr ::std::uintptr_t kRva_GetLodPartCount = 0x215C3CC0u;
    static constexpr ::std::uintptr_t kRva_GetLodPartMat = 0x215C3CD0u;
    static constexpr ::std::uintptr_t kRva_FindVariantIndex = 0x215C3CE0u;
    static constexpr ::std::uintptr_t kRva_InternalUpdateInstanceSharedMat = 0x215C3CF0u;
    static constexpr ::std::uintptr_t kRva_UpdateInstanceSharedMat = 0x215C3D00u;
    static constexpr ::std::uintptr_t kRva_UpdateInstanceSharedMat_2 = 0x215C3D30u;
    static constexpr ::std::uintptr_t kRva_SetInstanceShaderMatProp = 0x215C3D40u;
    static constexpr ::std::uintptr_t kRva_AllocAnimInstanceGroup = 0x215C3D50u;
    static constexpr ::std::uintptr_t kRva_ResetAnimInstanceGroup = 0x215C3D60u;
    static constexpr ::std::uintptr_t kRva_Play = 0x215C3D80u;
    static constexpr ::std::uintptr_t kRva_ResetAnimation = 0x215C3D90u;
    static constexpr ::std::uintptr_t kRva_ResetResRef = 0x215C3D70u;
    static constexpr ::std::uintptr_t kRva_get_eventExecute = 0x215C3B00u;
    static constexpr ::std::uintptr_t kRva_set_eventExecute = 0x215C3DA0u;
    static constexpr ::std::uintptr_t kRva_IsEnableGraph = 0x215C3DB0u;
    static constexpr ::std::uintptr_t kRva_SetPaused = 0x215C3DC0u;
    static constexpr ::std::uintptr_t kRva_EnableInstanceLayer = 0x215C3DD0u;
    static constexpr ::std::uintptr_t kRva_set_lodSize_Injected = 0x215C3CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchAnimation_TypeDefinitionIndex = 4786u;
#pragma pack(push, 1)
class BatchAnimation : public ::UnityEngine::Behaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215C3DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddInstance = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_AddInstance { static constexpr ::std::uintptr_t rva = 0x215C3C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddInstance"; using Fn = Fn_AddInstance; };
    ::System::Void AddInstance(::System::Int32 a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATION_ADDINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATION_ADDINSTANCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetPosRot = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::UnityEngine::Quaternion>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetPosRot { static constexpr ::std::uintptr_t rva = 0x215C3C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPosRot"; using Fn = Fn_SetPosRot; };
    ::System::Void SetPosRot(::Il2CppArray<::UnityEngine::Vector3>* a1, ::Il2CppArray<::UnityEngine::Quaternion>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATION_SETPOSROT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::UnityEngine::Quaternion>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATION_SETPOSROT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DestoryInstance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestoryInstance { static constexpr ::std::uintptr_t rva = 0x215C3C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestoryInstance"; using Fn = Fn_DestoryInstance; };
    ::System::Void DestoryInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATION_DESTORYINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATION_DESTORYINSTANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInstance = ::UnityEngine::Rendering::BatchAnimationInstance* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetInstance { static constexpr ::std::uintptr_t rva = 0x215C3C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInstance"; using Fn = Fn_GetInstance; };
    ::UnityEngine::Rendering::BatchAnimationInstance* GetInstance(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATION_GETINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::BatchAnimationInstance* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATION_GETINSTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetInstanceCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetInstanceCount { static constexpr ::std::uintptr_t rva = 0x215C3C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInstanceCount"; using Fn = Fn_GetInstanceCount; };
    ::System::Int32 GetInstanceCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATION_GETINSTANCECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATION_GETINSTANCECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_lodSize = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_lodSize { static constexpr ::std::uintptr_t rva = 0x215C3C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_lodSize"; using Fn = Fn_set_lodSize; };
    ::System::Void set_lodSize(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATION_SET_LODSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATION_SET_LODSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLodPartCount = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLodPartCount { static constexpr ::std::uintptr_t rva = 0x215C3CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLodPartCount"; using Fn = Fn_GetLodPartCount; };
    ::System::Int32 GetLodPartCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATION_GETLODPARTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATION_GETLODPARTCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLodPartMat = ::UnityEngine::Material* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLodPartMat { static constexpr ::std::uintptr_t rva = 0x215C3CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLodPartMat"; using Fn = Fn_GetLodPartMat; };
    ::UnityEngine::Material* GetLodPartMat(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATION_GETLODPARTMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATION_GETLODPARTMAT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FindVariantIndex = ::System::Int32 (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FindVariantIndex { static constexpr ::std::uintptr_t rva = 0x215C3CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindVariantIndex"; using Fn = Fn_FindVariantIndex; };
    ::System::Int32 FindVariantIndex(::System::Int32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATION_FINDVARIANTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATION_FINDVARIANTINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InternalUpdateInstanceSharedMat = ::System::Void (*)(void*, ::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_InternalUpdateInstanceSharedMat { static constexpr ::std::uintptr_t rva = 0x215C3CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalUpdateInstanceSharedMat"; using Fn = Fn_InternalUpdateInstanceSharedMat; };
    ::System::Void InternalUpdateInstanceSharedMat(::System::IntPtr a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATION_INTERNALUPDATEINSTANCESHAREDMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATION_INTERNALUPDATEINSTANCESHAREDMAT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_UpdateInstanceSharedMat = ::System::Void (*)(void*, ::Il2CppObject**, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_UpdateInstanceSharedMat { static constexpr ::std::uintptr_t rva = 0x215C3D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateInstanceSharedMat"; using Fn = Fn_UpdateInstanceSharedMat; };
    ::System::Void UpdateInstanceSharedMat(::Il2CppObject** a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATION_UPDATEINSTANCESHAREDMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject**, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATION_UPDATEINSTANCESHAREDMAT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_UpdateInstanceSharedMat_2 = ::System::Void (*)(void*, ::Il2CppObject**, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_UpdateInstanceSharedMat_2 { static constexpr ::std::uintptr_t rva = 0x215C3D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateInstanceSharedMat"; using Fn = Fn_UpdateInstanceSharedMat_2; };
    ::System::Void UpdateInstanceSharedMat_2(::Il2CppObject** a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATION_UPDATEINSTANCESHAREDMAT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject**, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATION_UPDATEINSTANCESHAREDMAT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetInstanceShaderMatProp = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetInstanceShaderMatProp { static constexpr ::std::uintptr_t rva = 0x215C3D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInstanceShaderMatProp"; using Fn = Fn_SetInstanceShaderMatProp; };
    ::System::Void SetInstanceShaderMatProp(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATION_SETINSTANCESHADERMATPROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATION_SETINSTANCESHADERMATPROP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AllocAnimInstanceGroup = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AllocAnimInstanceGroup { static constexpr ::std::uintptr_t rva = 0x215C3D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllocAnimInstanceGroup"; using Fn = Fn_AllocAnimInstanceGroup; };
    ::System::Void AllocAnimInstanceGroup(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATION_ALLOCANIMINSTANCEGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATION_ALLOCANIMINSTANCEGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetAnimInstanceGroup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetAnimInstanceGroup { static constexpr ::std::uintptr_t rva = 0x215C3D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetAnimInstanceGroup"; using Fn = Fn_ResetAnimInstanceGroup; };
    ::System::Void ResetAnimInstanceGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATION_RESETANIMINSTANCEGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATION_RESETANIMINSTANCEGROUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0x215C3D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATION_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATION_PLAY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ResetAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetAnimation { static constexpr ::std::uintptr_t rva = 0x215C3D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetAnimation"; using Fn = Fn_ResetAnimation; };
    ::System::Void ResetAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATION_RESETANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATION_RESETANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetResRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetResRef { static constexpr ::std::uintptr_t rva = 0x215C3D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetResRef"; using Fn = Fn_ResetResRef; };
    ::System::Void ResetResRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATION_RESETRESREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATION_RESETRESREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_eventExecute = ::UnityEngine::MonoBehaviour* (*)(void*, const ::MethodInfo*);
    struct Hook_get_eventExecute { static constexpr ::std::uintptr_t rva = 0x215C3B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_eventExecute"; using Fn = Fn_get_eventExecute; };
    ::UnityEngine::MonoBehaviour* get_eventExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATION_GET_EVENTEXECUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MonoBehaviour* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATION_GET_EVENTEXECUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_eventExecute = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_set_eventExecute { static constexpr ::std::uintptr_t rva = 0x215C3DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_eventExecute"; using Fn = Fn_set_eventExecute; };
    ::System::Void set_eventExecute(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATION_SET_EVENTEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATION_SET_EVENTEXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEnableGraph = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEnableGraph { static constexpr ::std::uintptr_t rva = 0x215C3DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnableGraph"; using Fn = Fn_IsEnableGraph; };
    ::System::Boolean IsEnableGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATION_ISENABLEGRAPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATION_ISENABLEGRAPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPaused = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetPaused { static constexpr ::std::uintptr_t rva = 0x215C3DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPaused"; using Fn = Fn_SetPaused; };
    static ::System::Void SetPaused(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATION_SETPAUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATION_SETPAUSED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EnableInstanceLayer = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableInstanceLayer { static constexpr ::std::uintptr_t rva = 0x215C3DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableInstanceLayer"; using Fn = Fn_EnableInstanceLayer; };
    ::System::Void EnableInstanceLayer(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATION_ENABLEINSTANCELAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATION_ENABLEINSTANCELAYER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_set_lodSize_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_set_lodSize_Injected { static constexpr ::std::uintptr_t rva = 0x215C3CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_lodSize_Injected"; using Fn = Fn_set_lodSize_Injected; };
    ::System::Void set_lodSize_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATION_SET_LODSIZE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATION_SET_LODSIZE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchAnimation) == 0x18, "BatchAnimation size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
