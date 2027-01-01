#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/PropInstanceManageBehavior__RenderType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/PropInstanceManageBehavior__UpdateType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

#define RPG_CLIENT_PROPINSTANCEMANAGEMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF212300)
#define RPG_CLIENT_PROPINSTANCEMANAGEMONOPLUGIN_SETINSTANCEMATRIX_OFFSET UNITYSDK_OFFSET(0xF212280)
#define RPG_CLIENT_PROPINSTANCEMANAGEMONOPLUGIN_GET_IFUSECUSTOMDATA_OFFSET UNITYSDK_OFFSET(0xF2122F0)

namespace RPG::Client {
namespace offsets {
struct PropInstanceManageMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73948u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InstanceAmount = 0x30u;
    static constexpr ::std::size_t kField_RenderType = 0x34u;
    static constexpr ::std::size_t kField_UpdateMode = 0x38u;
    static constexpr ::std::size_t kField_BaseMaterial = 0x40u;
    static constexpr ::std::size_t kField_BaseMesh = 0x48u;
    static constexpr ::std::size_t kField_SubMeshIndex = 0x50u;
    static constexpr ::std::size_t kField_ItemBounds = 0x54u;
    static constexpr ::std::size_t kField_IfUseRelativeTransform = 0x6Cu;
    static constexpr ::std::size_t kField_RelativeTransform = 0x70u;
    static constexpr ::std::size_t kField_UsePosition = 0x78u;
    static constexpr ::std::size_t kField_UseRotation = 0x79u;
    static constexpr ::std::size_t kField_UseScale = 0x7Au;
    static constexpr ::std::size_t kField_TransformVarients = 0x80u;
    static constexpr ::std::size_t kField_PropInstanceMatConfigs = 0x88u;
    static constexpr ::std::size_t kField_CustomDatas = 0x90u;
    static constexpr ::std::size_t kField_ObjectGroupForCollect = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF212300u;
    static constexpr ::std::uintptr_t kRva_SetInstanceMatrix = 0xF212280u;
    static constexpr ::std::uintptr_t kRva_get_IfUseCustomData = 0xF2122F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropInstanceManageMonoPlugin_TypeDefinitionIndex = 73948u;
#pragma pack(push, 1)
class PropInstanceManageMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Int32 InstanceAmount; // 0x30
    ::RPG::Client::PropInstanceManageBehavior__RenderType RenderType; // 0x34
    ::RPG::Client::PropInstanceManageBehavior__UpdateType UpdateMode; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::Material* BaseMaterial; // 0x40
    ::UnityEngine::Mesh* BaseMesh; // 0x48
    ::System::Int32 SubMeshIndex; // 0x50
    ::UnityEngine::Bounds ItemBounds; // 0x54
    ::System::Boolean IfUseRelativeTransform; // 0x6C
    ::std::uint8_t _pad_0x6D[0x3];
    ::UnityEngine::Transform* RelativeTransform; // 0x70
    ::System::Boolean UsePosition; // 0x78
    ::System::Boolean UseRotation; // 0x79
    ::System::Boolean UseScale; // 0x7A
    ::std::uint8_t _pad_0x7B[0x5];
    ::Il2CppList<::RPG::Client::PropInstanceTransform*>* TransformVarients; // 0x80
    ::Il2CppArray<::RPG::Client::PropInstanceMatConfigBase*>* PropInstanceMatConfigs; // 0x88
    ::Il2CppArray<::UnityEngine::Vector4>* CustomDatas; // 0x90
    ::UnityEngine::GameObject* ObjectGroupForCollect; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF212300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPINSTANCEMANAGEMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPINSTANCEMANAGEMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetInstanceMatrix = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Matrix4x4>*, const ::MethodInfo*);
    struct Hook_SetInstanceMatrix { static constexpr ::std::uintptr_t rva = 0xF212280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInstanceMatrix"; using Fn = Fn_SetInstanceMatrix; };
    ::System::Void SetInstanceMatrix(::Il2CppList<::UnityEngine::Matrix4x4>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPINSTANCEMANAGEMONOPLUGIN_SETINSTANCEMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Matrix4x4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPINSTANCEMANAGEMONOPLUGIN_SETINSTANCEMATRIX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IfUseCustomData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IfUseCustomData { static constexpr ::std::uintptr_t rva = 0xF2122F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IfUseCustomData"; using Fn = Fn_get_IfUseCustomData; };
    ::System::Boolean get_IfUseCustomData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPINSTANCEMANAGEMONOPLUGIN_GET_IFUSECUSTOMDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPINSTANCEMANAGEMONOPLUGIN_GET_IFUSECUSTOMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropInstanceManageMonoPlugin) == 0xA0, "PropInstanceManageMonoPlugin size mismatch");
static_assert(offsetof(PropInstanceManageMonoPlugin, InstanceAmount) == 0x30, "PropInstanceManageMonoPlugin.InstanceAmount offset mismatch");
static_assert(offsetof(PropInstanceManageMonoPlugin, RenderType) == 0x34, "PropInstanceManageMonoPlugin.RenderType offset mismatch");
static_assert(offsetof(PropInstanceManageMonoPlugin, UpdateMode) == 0x38, "PropInstanceManageMonoPlugin.UpdateMode offset mismatch");
static_assert(offsetof(PropInstanceManageMonoPlugin, BaseMaterial) == 0x40, "PropInstanceManageMonoPlugin.BaseMaterial offset mismatch");
static_assert(offsetof(PropInstanceManageMonoPlugin, BaseMesh) == 0x48, "PropInstanceManageMonoPlugin.BaseMesh offset mismatch");
static_assert(offsetof(PropInstanceManageMonoPlugin, SubMeshIndex) == 0x50, "PropInstanceManageMonoPlugin.SubMeshIndex offset mismatch");
static_assert(offsetof(PropInstanceManageMonoPlugin, ItemBounds) == 0x54, "PropInstanceManageMonoPlugin.ItemBounds offset mismatch");
static_assert(offsetof(PropInstanceManageMonoPlugin, IfUseRelativeTransform) == 0x6C, "PropInstanceManageMonoPlugin.IfUseRelativeTransform offset mismatch");
static_assert(offsetof(PropInstanceManageMonoPlugin, RelativeTransform) == 0x70, "PropInstanceManageMonoPlugin.RelativeTransform offset mismatch");
static_assert(offsetof(PropInstanceManageMonoPlugin, UsePosition) == 0x78, "PropInstanceManageMonoPlugin.UsePosition offset mismatch");
static_assert(offsetof(PropInstanceManageMonoPlugin, UseRotation) == 0x79, "PropInstanceManageMonoPlugin.UseRotation offset mismatch");
static_assert(offsetof(PropInstanceManageMonoPlugin, UseScale) == 0x7A, "PropInstanceManageMonoPlugin.UseScale offset mismatch");
static_assert(offsetof(PropInstanceManageMonoPlugin, TransformVarients) == 0x80, "PropInstanceManageMonoPlugin.TransformVarients offset mismatch");
static_assert(offsetof(PropInstanceManageMonoPlugin, PropInstanceMatConfigs) == 0x88, "PropInstanceManageMonoPlugin.PropInstanceMatConfigs offset mismatch");
static_assert(offsetof(PropInstanceManageMonoPlugin, CustomDatas) == 0x90, "PropInstanceManageMonoPlugin.CustomDatas offset mismatch");
static_assert(offsetof(PropInstanceManageMonoPlugin, ObjectGroupForCollect) == 0x98, "PropInstanceManageMonoPlugin.ObjectGroupForCollect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
