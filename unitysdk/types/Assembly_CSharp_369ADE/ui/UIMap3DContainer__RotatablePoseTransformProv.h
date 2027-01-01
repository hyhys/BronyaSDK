#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIMAP3DCONTAINER_ROTATABLEPOSETRANSFORMPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0xF8329D0)
#define RPG_CLIENT_UIMAP3DCONTAINER_ROTATABLEPOSETRANSFORMPROVIDER_INIT_OFFSET UNITYSDK_OFFSET(0xF833E10)
#define RPG_CLIENT_UIMAP3DCONTAINER_ROTATABLEPOSETRANSFORMPROVIDER_INITMODELPOSEINFO_OFFSET UNITYSDK_OFFSET(0xF833E80)
#define RPG_CLIENT_UIMAP3DCONTAINER_ROTATABLEPOSETRANSFORMPROVIDER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF834260)
#define RPG_CLIENT_UIMAP3DCONTAINER_ROTATABLEPOSETRANSFORMPROVIDER_GET_POSETRANSFORMS_OFFSET UNITYSDK_OFFSET(0xF8342A0)

namespace RPG::Client {
namespace offsets {
struct UIMap3DContainer__RotatablePoseTransformProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72215u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PoseTransforms = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8329D0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF833E10u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_InitModelPoseInfo = 0xF833E80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF834260u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_get_PoseTransforms = 0xF8342A0u;
    static constexpr int kSlot_get_PoseTransforms = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIMap3DContainer__RotatablePoseTransformProvider_TypeDefinitionIndex = 72215u;
#pragma pack(push, 1)
class UIMap3DContainer__RotatablePoseTransformProvider : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Transform*>* m_PoseTransforms; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8329D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_ROTATABLEPOSETRANSFORMPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_ROTATABLEPOSETRANSFORMPROVIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Action*, ::RPG::Client::NavMap::ICartography3D*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF833E10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::UnityEngine::Transform* a1, ::System::Action* a2, ::RPG::Client::NavMap::ICartography3D* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_ROTATABLEPOSETRANSFORMPROVIDER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Action*, ::RPG::Client::NavMap::ICartography3D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_ROTATABLEPOSETRANSFORMPROVIDER_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::UnityEngine::Transform* a1, ::System::Action* a2, ::RPG::Client::NavMap::ICartography3D* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_m_InitModelPoseInfo = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_InitModelPoseInfo { static constexpr ::std::uintptr_t rva = 0xF833E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitModelPoseInfo"; using Fn = Fn_m_InitModelPoseInfo; };
    ::System::Void m_InitModelPoseInfo(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_ROTATABLEPOSETRANSFORMPROVIDER_INITMODELPOSEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_ROTATABLEPOSETRANSFORMPROVIDER_INITMODELPOSEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF834260u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_ROTATABLEPOSETRANSFORMPROVIDER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_ROTATABLEPOSETRANSFORMPROVIDER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_PoseTransforms = ::Il2CppArray<::UnityEngine::Transform*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PoseTransforms { static constexpr ::std::uintptr_t rva = 0xF8342A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_PoseTransforms"; using Fn = Fn_get_PoseTransforms; };
    ::Il2CppArray<::UnityEngine::Transform*>* get_PoseTransforms(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_ROTATABLEPOSETRANSFORMPROVIDER_GET_POSETRANSFORMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Transform*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_ROTATABLEPOSETRANSFORMPROVIDER_GET_POSETRANSFORMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::UnityEngine::Transform*>* CallVirtual_get_PoseTransforms() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::UnityEngine::Transform*>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIMap3DContainer__RotatablePoseTransformProvider) == 0x18, "UIMap3DContainer__RotatablePoseTransformProvider size mismatch");
static_assert(offsetof(UIMap3DContainer__RotatablePoseTransformProvider, m_PoseTransforms) == 0x10, "UIMap3DContainer__RotatablePoseTransformProvider.m_PoseTransforms offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
