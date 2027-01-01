#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/be/Behaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"

#define UNITYENGINE_RPGINSTANCEDITEMBLOCK_REMOVEVOLUMEUSEVOLUMEKEY_OFFSET UNITYSDK_OFFSET(0x215BA3D0)
#define UNITYENGINE_RPGINSTANCEDITEMBLOCK_ADDVOLUME_OFFSET UNITYSDK_OFFSET(0x215BA3E0)
#define UNITYENGINE_RPGINSTANCEDITEMBLOCK_ADDVOLUMEREUSED_OFFSET UNITYSDK_OFFSET(0x215BA510)
#define UNITYENGINE_RPGINSTANCEDITEMBLOCK_ADDVOLUMEBYMESHANDMATERIAL_OFFSET UNITYSDK_OFFSET(0x215BA500)
#define UNITYENGINE_RPGINSTANCEDITEMBLOCK_SETVOLUMEVISIBLE_OFFSET UNITYSDK_OFFSET(0x215BA650)
#define UNITYENGINE_RPGINSTANCEDITEMBLOCK_TRANSFORMCHANGED_OFFSET UNITYSDK_OFFSET(0x215BA660)
#define UNITYENGINE_RPGINSTANCEDITEMBLOCK_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x215BA670)
#define UNITYENGINE_RPGINSTANCEDITEMBLOCK_SET_VOLUMEREUSED_OFFSET UNITYSDK_OFFSET(0x215BA680)
#define UNITYENGINE_RPGINSTANCEDITEMBLOCK_VOLUMETRANSFORMCHANGED_OFFSET UNITYSDK_OFFSET(0x215BA690)
#define UNITYENGINE_RPGINSTANCEDITEMBLOCK_ADDVOLUMEBYMESHANDMATERIAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BA640)
#define UNITYENGINE_RPGINSTANCEDITEMBLOCK_VOLUMETRANSFORMCHANGED_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BA6A0)

namespace UnityEngine {
namespace offsets {
struct RPGInstancedItemBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4289u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_RemoveVolumeUseVolumeKey = 0x215BA3D0u;
    static constexpr ::std::uintptr_t kRva_AddVolume = 0x215BA3E0u;
    static constexpr ::std::uintptr_t kRva_AddVolumeReused = 0x215BA510u;
    static constexpr ::std::uintptr_t kRva_AddVolumeByMeshAndMaterial = 0x215BA500u;
    static constexpr ::std::uintptr_t kRva_SetVolumeVisible = 0x215BA650u;
    static constexpr ::std::uintptr_t kRva_TransformChanged = 0x215BA660u;
    static constexpr ::std::uintptr_t kRva_set_SceneID = 0x215BA670u;
    static constexpr ::std::uintptr_t kRva_set_VolumeReused = 0x215BA680u;
    static constexpr ::std::uintptr_t kRva_VolumeTransformChanged = 0x215BA690u;
    static constexpr ::std::uintptr_t kRva_AddVolumeByMeshAndMaterial_Injected = 0x215BA640u;
    static constexpr ::std::uintptr_t kRva_VolumeTransformChanged_Injected = 0x215BA6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGInstancedItemBlock_TypeDefinitionIndex = 4289u;
#pragma pack(push, 1)
class RPGInstancedItemBlock : public ::UnityEngine::Behaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_RemoveVolumeUseVolumeKey = ::System::Boolean (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_RemoveVolumeUseVolumeKey { static constexpr ::std::uintptr_t rva = 0x215BA3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveVolumeUseVolumeKey"; using Fn = Fn_RemoveVolumeUseVolumeKey; };
    ::System::Boolean RemoveVolumeUseVolumeKey(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGINSTANCEDITEMBLOCK_REMOVEVOLUMEUSEVOLUMEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGINSTANCEDITEMBLOCK_REMOVEVOLUMEUSEVOLUMEKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddVolume = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::UnityEngine::Mesh*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppObject*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppObject*, ::UnityEngine::Bounds, ::System::UInt64*, ::Il2CppList<::System::Boolean>*, ::Il2CppList<::System::Int64>*, ::System::Boolean, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_AddVolume { static constexpr ::std::uintptr_t rva = 0x215BA3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddVolume"; using Fn = Fn_AddVolume; };
    ::System::Void AddVolume(::Il2CppList<::System::UInt32>* a1, ::Il2CppList<::System::UInt32>* a2, ::Il2CppList<::UnityEngine::Mesh*>* a3, ::Il2CppList<::UnityEngine::Material*>* a4, ::Il2CppObject* a5, ::Il2CppList<::System::UInt32>* a6, ::Il2CppList<::System::UInt32>* a7, ::Il2CppObject* a8, ::UnityEngine::Bounds a9, ::System::UInt64* a10, ::Il2CppList<::System::Boolean>* a11, ::Il2CppList<::System::Int64>* a12, ::System::Boolean a13, ::Il2CppList<::System::UInt32>* a14, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGINSTANCEDITEMBLOCK_ADDVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::UnityEngine::Mesh*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppObject*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppObject*, ::UnityEngine::Bounds, ::System::UInt64*, ::Il2CppList<::System::Boolean>*, ::Il2CppList<::System::Int64>*, ::System::Boolean, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGINSTANCEDITEMBLOCK_ADDVOLUME_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, sdk_method_info);
    }
    using Fn_AddVolumeReused = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::UnityEngine::Mesh*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppObject*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppObject*, ::UnityEngine::Bounds, ::System::UInt64*, ::UnityEngine::Matrix4x4, ::System::Int64, ::Il2CppList<::System::Boolean>*, ::Il2CppList<::System::Int64>*, ::System::Boolean, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_AddVolumeReused { static constexpr ::std::uintptr_t rva = 0x215BA510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddVolumeReused"; using Fn = Fn_AddVolumeReused; };
    ::System::Void AddVolumeReused(::Il2CppList<::System::UInt32>* a1, ::Il2CppList<::System::UInt32>* a2, ::Il2CppList<::UnityEngine::Mesh*>* a3, ::Il2CppList<::UnityEngine::Material*>* a4, ::Il2CppObject* a5, ::Il2CppList<::System::UInt32>* a6, ::Il2CppList<::System::UInt32>* a7, ::Il2CppObject* a8, ::UnityEngine::Bounds a9, ::System::UInt64* a10, ::UnityEngine::Matrix4x4 a11, ::System::Int64 a12, ::Il2CppList<::System::Boolean>* a13, ::Il2CppList<::System::Int64>* a14, ::System::Boolean a15, ::Il2CppList<::System::UInt32>* a16, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGINSTANCEDITEMBLOCK_ADDVOLUMEREUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::UnityEngine::Mesh*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppObject*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppObject*, ::UnityEngine::Bounds, ::System::UInt64*, ::UnityEngine::Matrix4x4, ::System::Int64, ::Il2CppList<::System::Boolean>*, ::Il2CppList<::System::Int64>*, ::System::Boolean, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGINSTANCEDITEMBLOCK_ADDVOLUMEREUSED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, sdk_method_info);
    }
    using Fn_AddVolumeByMeshAndMaterial = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, void*, ::Il2CppObject*, ::Il2CppObject*, void*, ::UnityEngine::Bounds, ::System::UInt64*, ::Il2CppObject*, ::Il2CppObject*, ::UnityEngine::Matrix4x4, ::System::Int64, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddVolumeByMeshAndMaterial { static constexpr ::std::uintptr_t rva = 0x215BA500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddVolumeByMeshAndMaterial"; using Fn = Fn_AddVolumeByMeshAndMaterial; };
    ::System::Void AddVolumeByMeshAndMaterial(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, void* a5, ::Il2CppObject* a6, ::Il2CppObject* a7, void* a8, ::UnityEngine::Bounds a9, ::System::UInt64* a10, ::Il2CppObject* a11, ::Il2CppObject* a12, ::UnityEngine::Matrix4x4 a13, ::System::Int64 a14, ::System::Boolean a15, ::Il2CppObject* a16, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGINSTANCEDITEMBLOCK_ADDVOLUMEBYMESHANDMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, void*, ::Il2CppObject*, ::Il2CppObject*, void*, ::UnityEngine::Bounds, ::System::UInt64*, ::Il2CppObject*, ::Il2CppObject*, ::UnityEngine::Matrix4x4, ::System::Int64, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGINSTANCEDITEMBLOCK_ADDVOLUMEBYMESHANDMATERIAL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, sdk_method_info);
    }
    using Fn_SetVolumeVisible = ::System::Void (*)(void*, ::System::UInt64, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVolumeVisible { static constexpr ::std::uintptr_t rva = 0x215BA650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVolumeVisible"; using Fn = Fn_SetVolumeVisible; };
    ::System::Void SetVolumeVisible(::System::UInt64 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGINSTANCEDITEMBLOCK_SETVOLUMEVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGINSTANCEDITEMBLOCK_SETVOLUMEVISIBLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TransformChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TransformChanged { static constexpr ::std::uintptr_t rva = 0x215BA660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransformChanged"; using Fn = Fn_TransformChanged; };
    ::System::Void TransformChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGINSTANCEDITEMBLOCK_TRANSFORMCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGINSTANCEDITEMBLOCK_TRANSFORMCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SceneID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SceneID { static constexpr ::std::uintptr_t rva = 0x215BA670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SceneID"; using Fn = Fn_set_SceneID; };
    ::System::Void set_SceneID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGINSTANCEDITEMBLOCK_SET_SCENEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGINSTANCEDITEMBLOCK_SET_SCENEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_VolumeReused = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_VolumeReused { static constexpr ::std::uintptr_t rva = 0x215BA680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VolumeReused"; using Fn = Fn_set_VolumeReused; };
    ::System::Void set_VolumeReused(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGINSTANCEDITEMBLOCK_SET_VOLUMEREUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGINSTANCEDITEMBLOCK_SET_VOLUMEREUSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_VolumeTransformChanged = ::System::Void (*)(void*, ::System::UInt64, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_VolumeTransformChanged { static constexpr ::std::uintptr_t rva = 0x215BA690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VolumeTransformChanged"; using Fn = Fn_VolumeTransformChanged; };
    ::System::Void VolumeTransformChanged(::System::UInt64 a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGINSTANCEDITEMBLOCK_VOLUMETRANSFORMCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGINSTANCEDITEMBLOCK_VOLUMETRANSFORMCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddVolumeByMeshAndMaterial_Injected = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, void*, ::Il2CppObject*, ::Il2CppObject*, void*, ::UnityEngine::Bounds*, ::System::UInt64*, ::Il2CppObject*, ::Il2CppObject*, ::UnityEngine::Matrix4x4*, ::System::Int64, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddVolumeByMeshAndMaterial_Injected { static constexpr ::std::uintptr_t rva = 0x215BA640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddVolumeByMeshAndMaterial_Injected"; using Fn = Fn_AddVolumeByMeshAndMaterial_Injected; };
    ::System::Void AddVolumeByMeshAndMaterial_Injected(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, void* a5, ::Il2CppObject* a6, ::Il2CppObject* a7, void* a8, ::UnityEngine::Bounds* a9, ::System::UInt64* a10, ::Il2CppObject* a11, ::Il2CppObject* a12, ::UnityEngine::Matrix4x4* a13, ::System::Int64 a14, ::System::Boolean a15, ::Il2CppObject* a16, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGINSTANCEDITEMBLOCK_ADDVOLUMEBYMESHANDMATERIAL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, void*, ::Il2CppObject*, ::Il2CppObject*, void*, ::UnityEngine::Bounds*, ::System::UInt64*, ::Il2CppObject*, ::Il2CppObject*, ::UnityEngine::Matrix4x4*, ::System::Int64, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGINSTANCEDITEMBLOCK_ADDVOLUMEBYMESHANDMATERIAL_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, sdk_method_info);
    }
    using Fn_VolumeTransformChanged_Injected = ::System::Void (*)(void*, ::System::UInt64, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_VolumeTransformChanged_Injected { static constexpr ::std::uintptr_t rva = 0x215BA6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VolumeTransformChanged_Injected"; using Fn = Fn_VolumeTransformChanged_Injected; };
    ::System::Void VolumeTransformChanged_Injected(::System::UInt64 a1, ::UnityEngine::Matrix4x4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGINSTANCEDITEMBLOCK_VOLUMETRANSFORMCHANGED_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGINSTANCEDITEMBLOCK_VOLUMETRANSFORMCHANGED_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGInstancedItemBlock) == 0x18, "RPGInstancedItemBlock size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
