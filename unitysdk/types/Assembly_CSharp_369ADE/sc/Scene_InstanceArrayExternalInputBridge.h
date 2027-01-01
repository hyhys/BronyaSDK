#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_SCENE_INSTANCEARRAYEXTERNALINPUTBRIDGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF4C3170)
#define RPG_CLIENT_SCENE_INSTANCEARRAYEXTERNALINPUTBRIDGE_CEFPFNBOAPL_OFFSET UNITYSDK_OFFSET(0xF4C1F40)
#define RPG_CLIENT_SCENE_INSTANCEARRAYEXTERNALINPUTBRIDGE_PUSHFROMTRANSFORM_OFFSET UNITYSDK_OFFSET(0xF4C1FF0)
#define RPG_CLIENT_SCENE_INSTANCEARRAYEXTERNALINPUTBRIDGE_PUSHTRANSFORM_OFFSET UNITYSDK_OFFSET(0xF4C2650)
#define RPG_CLIENT_SCENE_INSTANCEARRAYEXTERNALINPUTBRIDGE_REMOVETRANSFORM_OFFSET UNITYSDK_OFFSET(0xF4C2910)
#define RPG_CLIENT_SCENE_INSTANCEARRAYEXTERNALINPUTBRIDGE_CLEARALLFROMTHISBRIDGE_OFFSET UNITYSDK_OFFSET(0xF4C2C60)

namespace RPG::Client {
namespace offsets {
struct Scene_InstanceArrayExternalInputBridge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74047u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Priority = 0x30u;
    static constexpr ::std::size_t kField_SourceTag = 0x38u;
    static constexpr ::std::size_t kField_MIPMCEJIAMC = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4C3170u;
    static constexpr ::std::uintptr_t kRva_CEFPFNBOAPL = 0xF4C1F40u;
    static constexpr ::std::uintptr_t kRva_PushFromTransform = 0xF4C1FF0u;
    static constexpr ::std::uintptr_t kRva_PushTransform = 0xF4C2650u;
    static constexpr ::std::uintptr_t kRva_RemoveTransform = 0xF4C2910u;
    static constexpr ::std::uintptr_t kRva_ClearAllFromThisBridge = 0xF4C2C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Scene_InstanceArrayExternalInputBridge_TypeDefinitionIndex = 74047u;
#pragma pack(push, 1)
class Scene_InstanceArrayExternalInputBridge : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Int32 Priority; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* SourceTag; // 0x38
    ::RPG::Client::Scene_InstanceArrayMonoPlugin* MIPMCEJIAMC; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4C3170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYEXTERNALINPUTBRIDGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYEXTERNALINPUTBRIDGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CEFPFNBOAPL = ::RPG::Client::Scene_InstanceArrayMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_CEFPFNBOAPL { static constexpr ::std::uintptr_t rva = 0xF4C1F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEFPFNBOAPL"; using Fn = Fn_CEFPFNBOAPL; };
    ::RPG::Client::Scene_InstanceArrayMonoPlugin* CEFPFNBOAPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYEXTERNALINPUTBRIDGE_CEFPFNBOAPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Scene_InstanceArrayMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYEXTERNALINPUTBRIDGE_CEFPFNBOAPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PushFromTransform = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_PushFromTransform { static constexpr ::std::uintptr_t rva = 0xF4C1FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushFromTransform"; using Fn = Fn_PushFromTransform; };
    ::System::Void PushFromTransform(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYEXTERNALINPUTBRIDGE_PUSHFROMTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYEXTERNALINPUTBRIDGE_PUSHFROMTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PushTransform = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Matrix4x4, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PushTransform { static constexpr ::std::uintptr_t rva = 0xF4C2650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushTransform"; using Fn = Fn_PushTransform; };
    ::System::Void PushTransform(::UnityEngine::Transform* a1, ::UnityEngine::Matrix4x4 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYEXTERNALINPUTBRIDGE_PUSHTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Matrix4x4, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYEXTERNALINPUTBRIDGE_PUSHTRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveTransform = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_RemoveTransform { static constexpr ::std::uintptr_t rva = 0xF4C2910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTransform"; using Fn = Fn_RemoveTransform; };
    ::System::Void RemoveTransform(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYEXTERNALINPUTBRIDGE_REMOVETRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYEXTERNALINPUTBRIDGE_REMOVETRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearAllFromThisBridge = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllFromThisBridge { static constexpr ::std::uintptr_t rva = 0xF4C2C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllFromThisBridge"; using Fn = Fn_ClearAllFromThisBridge; };
    ::System::Void ClearAllFromThisBridge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYEXTERNALINPUTBRIDGE_CLEARALLFROMTHISBRIDGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYEXTERNALINPUTBRIDGE_CLEARALLFROMTHISBRIDGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Scene_InstanceArrayExternalInputBridge) == 0x48, "Scene_InstanceArrayExternalInputBridge size mismatch");
static_assert(offsetof(Scene_InstanceArrayExternalInputBridge, Priority) == 0x30, "Scene_InstanceArrayExternalInputBridge.Priority offset mismatch");
static_assert(offsetof(Scene_InstanceArrayExternalInputBridge, SourceTag) == 0x38, "Scene_InstanceArrayExternalInputBridge.SourceTag offset mismatch");
static_assert(offsetof(Scene_InstanceArrayExternalInputBridge, MIPMCEJIAMC) == 0x40, "Scene_InstanceArrayExternalInputBridge.MIPMCEJIAMC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
