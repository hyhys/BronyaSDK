#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIMAP3DCONTAINER_ERAFLIPPERPOSETRANSFORMPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0xF8329E0)
#define RPG_CLIENT_UIMAP3DCONTAINER_ERAFLIPPERPOSETRANSFORMPROVIDER_INIT_OFFSET UNITYSDK_OFFSET(0xF833510)
#define RPG_CLIENT_UIMAP3DCONTAINER_ERAFLIPPERPOSETRANSFORMPROVIDER_INITMODELPOSEINFO_OFFSET UNITYSDK_OFFSET(0xF833640)
#define RPG_CLIENT_UIMAP3DCONTAINER_ERAFLIPPERPOSETRANSFORMPROVIDER_REFRESHMODEL_OFFSET UNITYSDK_OFFSET(0xF833B50)
#define RPG_CLIENT_UIMAP3DCONTAINER_ERAFLIPPERPOSETRANSFORMPROVIDER_ONMAPERAFLIPSTATECHANGE_OFFSET UNITYSDK_OFFSET(0xF833C60)
#define RPG_CLIENT_UIMAP3DCONTAINER_ERAFLIPPERPOSETRANSFORMPROVIDER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF833CE0)
#define RPG_CLIENT_UIMAP3DCONTAINER_ERAFLIPPERPOSETRANSFORMPROVIDER_GET_POSETRANSFORMS_OFFSET UNITYSDK_OFFSET(0xF833DA0)
#define RPG_CLIENT_UIMAP3DCONTAINER_ERAFLIPPERPOSETRANSFORMPROVIDER_GET_STATE_OFFSET UNITYSDK_OFFSET(0xF833C40)

namespace RPG::Client {
namespace offsets {
struct UIMap3DContainer__EraFlipperPoseTransformProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72216u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NightPoseTransforms = 0x10u;
    static constexpr ::std::size_t kField_m_DayPoseTransforms = 0x18u;
    static constexpr ::std::size_t kField_m_Cartography = 0x20u;
    static constexpr ::std::size_t kField_m_OnTransChanged = 0x28u;
    static constexpr ::std::size_t kField_m_Model = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8329E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF833510u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_InitModelPoseInfo = 0xF833640u;
    static constexpr ::std::uintptr_t kRva_m_RefreshModel = 0xF833B50u;
    static constexpr ::std::uintptr_t kRva_m_OnMapEraFlipStateChange = 0xF833C60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF833CE0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_get_PoseTransforms = 0xF833DA0u;
    static constexpr int kSlot_get_PoseTransforms = 4;
    static constexpr ::std::uintptr_t kRva_get_State = 0xF833C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIMap3DContainer__EraFlipperPoseTransformProvider_TypeDefinitionIndex = 72216u;
#pragma pack(push, 1)
class UIMap3DContainer__EraFlipperPoseTransformProvider : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Transform*>* m_NightPoseTransforms; // 0x10
    ::Il2CppArray<::UnityEngine::Transform*>* m_DayPoseTransforms; // 0x18
    ::RPG::Client::NavMap::Cartography3DEraFlip* m_Cartography; // 0x20
    ::System::Action* m_OnTransChanged; // 0x28
    ::UnityEngine::Transform* m_Model; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8329E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_ERAFLIPPERPOSETRANSFORMPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_ERAFLIPPERPOSETRANSFORMPROVIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Action*, ::RPG::Client::NavMap::ICartography3D*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF833510u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::UnityEngine::Transform* a1, ::System::Action* a2, ::RPG::Client::NavMap::ICartography3D* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_ERAFLIPPERPOSETRANSFORMPROVIDER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Action*, ::RPG::Client::NavMap::ICartography3D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_ERAFLIPPERPOSETRANSFORMPROVIDER_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::UnityEngine::Transform* a1, ::System::Action* a2, ::RPG::Client::NavMap::ICartography3D* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_m_InitModelPoseInfo = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_InitModelPoseInfo { static constexpr ::std::uintptr_t rva = 0xF833640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitModelPoseInfo"; using Fn = Fn_m_InitModelPoseInfo; };
    ::System::Void m_InitModelPoseInfo(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_ERAFLIPPERPOSETRANSFORMPROVIDER_INITMODELPOSEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_ERAFLIPPERPOSETRANSFORMPROVIDER_INITMODELPOSEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshModel { static constexpr ::std::uintptr_t rva = 0xF833B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshModel"; using Fn = Fn_m_RefreshModel; };
    ::System::Void m_RefreshModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_ERAFLIPPERPOSETRANSFORMPROVIDER_REFRESHMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_ERAFLIPPERPOSETRANSFORMPROVIDER_REFRESHMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnMapEraFlipStateChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMapEraFlipStateChange { static constexpr ::std::uintptr_t rva = 0xF833C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMapEraFlipStateChange"; using Fn = Fn_m_OnMapEraFlipStateChange; };
    ::System::Void m_OnMapEraFlipStateChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_ERAFLIPPERPOSETRANSFORMPROVIDER_ONMAPERAFLIPSTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_ERAFLIPPERPOSETRANSFORMPROVIDER_ONMAPERAFLIPSTATECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF833CE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_ERAFLIPPERPOSETRANSFORMPROVIDER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_ERAFLIPPERPOSETRANSFORMPROVIDER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_PoseTransforms = ::Il2CppArray<::UnityEngine::Transform*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PoseTransforms { static constexpr ::std::uintptr_t rva = 0xF833DA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_PoseTransforms"; using Fn = Fn_get_PoseTransforms; };
    ::Il2CppArray<::UnityEngine::Transform*>* get_PoseTransforms(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_ERAFLIPPERPOSETRANSFORMPROVIDER_GET_POSETRANSFORMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Transform*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_ERAFLIPPERPOSETRANSFORMPROVIDER_GET_POSETRANSFORMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::UnityEngine::Transform*>* CallVirtual_get_PoseTransforms() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::UnityEngine::Transform*>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_State = ::RPG::GameCore::EraStateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xF833C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::GameCore::EraStateType get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_ERAFLIPPERPOSETRANSFORMPROVIDER_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EraStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_ERAFLIPPERPOSETRANSFORMPROVIDER_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIMap3DContainer__EraFlipperPoseTransformProvider) == 0x38, "UIMap3DContainer__EraFlipperPoseTransformProvider size mismatch");
static_assert(offsetof(UIMap3DContainer__EraFlipperPoseTransformProvider, m_NightPoseTransforms) == 0x10, "UIMap3DContainer__EraFlipperPoseTransformProvider.m_NightPoseTransforms offset mismatch");
static_assert(offsetof(UIMap3DContainer__EraFlipperPoseTransformProvider, m_DayPoseTransforms) == 0x18, "UIMap3DContainer__EraFlipperPoseTransformProvider.m_DayPoseTransforms offset mismatch");
static_assert(offsetof(UIMap3DContainer__EraFlipperPoseTransformProvider, m_Cartography) == 0x20, "UIMap3DContainer__EraFlipperPoseTransformProvider.m_Cartography offset mismatch");
static_assert(offsetof(UIMap3DContainer__EraFlipperPoseTransformProvider, m_OnTransChanged) == 0x28, "UIMap3DContainer__EraFlipperPoseTransformProvider.m_OnTransChanged offset mismatch");
static_assert(offsetof(UIMap3DContainer__EraFlipperPoseTransformProvider, m_Model) == 0x30, "UIMap3DContainer__EraFlipperPoseTransformProvider.m_Model offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
