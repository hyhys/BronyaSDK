#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF0A7B00)
#define RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_GET_REFERENCESCREENHEIGHT_OFFSET UNITYSDK_OFFSET(0xF0A6A70)
#define RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_GET_WRAPPER_OFFSET UNITYSDK_OFFSET(0xF0A6AF0)
#define RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_SET_WRAPPER_OFFSET UNITYSDK_OFFSET(0xF0A6B00)
#define RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_CREATE_OFFSET UNITYSDK_OFFSET(0xF0A6B10)
#define RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xF0A6CE0)
#define RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF0A6E60)
#define RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_TICK_OFFSET UNITYSDK_OFFSET(0xF0A6EB0)
#define RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF0A7800)
#define RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_SETTARGET_OFFSET UNITYSDK_OFFSET(0xF0A7870)
#define RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_SETTARGETPOSITION_OFFSET UNITYSDK_OFFSET(0xF0A7950)
#define RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_SETTARGETPOSITION_OFFSET_2 UNITYSDK_OFFSET(0xF0A79B0)
#define RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_SETTICKACTIVE_OFFSET UNITYSDK_OFFSET(0xF0A7AB0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraBillboardController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83108u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsTickActive = 0x18u;
    static constexpr ::std::size_t kField_m_Target = 0x20u;
    static constexpr ::std::size_t kField_m_Offset = 0x28u;
    static constexpr ::std::size_t kField_m_Scale = 0x34u;
    static constexpr ::std::size_t kField_m_UseCanvasLayer = 0x38u;
    static constexpr ::std::size_t kField_m_WorldCamera = 0x40u;
    static constexpr ::std::size_t kField_m_Wrapper_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_TargetPositionSetter = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0A7B00u;
    static constexpr ::std::uintptr_t kRva_get_u_ReferenceScreenHeight = 0xF0A6A70u;
    static constexpr ::std::uintptr_t kRva_get_Wrapper = 0xF0A6AF0u;
    static constexpr ::std::uintptr_t kRva_set_Wrapper = 0xF0A6B00u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF0A6B10u;
    static constexpr ::std::uintptr_t kRva_m_Initialize = 0xF0A6CE0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF0A6E60u;
    static constexpr ::std::uintptr_t kRva_m_Tick = 0xF0A6EB0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF0A7800u;
    static constexpr ::std::uintptr_t kRva_SetTarget = 0xF0A7870u;
    static constexpr ::std::uintptr_t kRva_SetTargetPosition = 0xF0A7950u;
    static constexpr ::std::uintptr_t kRva_SetTargetPosition_2 = 0xF0A79B0u;
    static constexpr ::std::uintptr_t kRva_SetTickActive = 0xF0A7AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraBillboardController_TypeDefinitionIndex = 83108u;
#pragma pack(push, 1)
class ChimeraBillboardController : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass18_0 = ::RPG::Client::Prop::ChimeraBillboardController__u_u_c_u_DisplayClass18_0;
    using u_u_c_u_DisplayClass20_0 = ::RPG::Client::Prop::ChimeraBillboardController__u_u_c_u_DisplayClass20_0;
    ::System::Boolean m_IsTickActive; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::UnityEngine::Transform* m_Target; // 0x20
    ::UnityEngine::Vector3 m_Offset; // 0x28
    ::System::Single m_Scale; // 0x34
    ::System::Boolean m_UseCanvasLayer; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::UnityEngine::Camera* m_WorldCamera; // 0x40
    ::UnityEngine::Transform* m_Wrapper_k_u_BackingField; // 0x48
    ::Il2CppObject* m_TargetPositionSetter; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0A7B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ReferenceScreenHeight = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_u_ReferenceScreenHeight { static constexpr ::std::uintptr_t rva = 0xF0A6A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ReferenceScreenHeight"; using Fn = Fn_get_u_ReferenceScreenHeight; };
    static ::System::Single get_u_ReferenceScreenHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_GET_REFERENCESCREENHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_GET_REFERENCESCREENHEIGHT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Wrapper = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Wrapper { static constexpr ::std::uintptr_t rva = 0xF0A6AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Wrapper"; using Fn = Fn_get_Wrapper; };
    ::UnityEngine::Transform* get_Wrapper(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_GET_WRAPPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_GET_WRAPPER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Wrapper = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_Wrapper { static constexpr ::std::uintptr_t rva = 0xF0A6B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Wrapper"; using Fn = Fn_set_Wrapper; };
    ::System::Void set_Wrapper(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_SET_WRAPPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_SET_WRAPPER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::Prop::ChimeraBillboardController* (*)(::UnityEngine::Canvas*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF0A6B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::Prop::ChimeraBillboardController* Create(::UnityEngine::Canvas* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraBillboardController* (*)(::UnityEngine::Canvas*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_Initialize = ::System::Void (*)(void*, ::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_m_Initialize { static constexpr ::std::uintptr_t rva = 0xF0A6CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Initialize"; using Fn = Fn_m_Initialize; };
    ::System::Void m_Initialize(::UnityEngine::Canvas* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_INITIALIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF0A6E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Tick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Tick { static constexpr ::std::uintptr_t rva = 0xF0A6EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Tick"; using Fn = Fn_m_Tick; };
    ::System::Void m_Tick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_TICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF0A7800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTarget = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetTarget { static constexpr ::std::uintptr_t rva = 0xF0A7870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTarget"; using Fn = Fn_SetTarget; };
    ::System::Void SetTarget(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_SETTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_SETTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTargetPosition = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetTargetPosition { static constexpr ::std::uintptr_t rva = 0xF0A7950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetPosition"; using Fn = Fn_SetTargetPosition; };
    ::System::Void SetTargetPosition(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_SETTARGETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_SETTARGETPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTargetPosition_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetTargetPosition_2 { static constexpr ::std::uintptr_t rva = 0xF0A79B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetPosition"; using Fn = Fn_SetTargetPosition_2; };
    ::System::Void SetTargetPosition_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_SETTARGETPOSITION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_SETTARGETPOSITION_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTickActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTickActive { static constexpr ::std::uintptr_t rva = 0xF0A7AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTickActive"; using Fn = Fn_SetTickActive; };
    ::System::Void SetTickActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_SETTICKACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_SETTICKACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraBillboardController) == 0x58, "ChimeraBillboardController size mismatch");
static_assert(offsetof(ChimeraBillboardController, m_IsTickActive) == 0x18, "ChimeraBillboardController.m_IsTickActive offset mismatch");
static_assert(offsetof(ChimeraBillboardController, m_Target) == 0x20, "ChimeraBillboardController.m_Target offset mismatch");
static_assert(offsetof(ChimeraBillboardController, m_Offset) == 0x28, "ChimeraBillboardController.m_Offset offset mismatch");
static_assert(offsetof(ChimeraBillboardController, m_Scale) == 0x34, "ChimeraBillboardController.m_Scale offset mismatch");
static_assert(offsetof(ChimeraBillboardController, m_UseCanvasLayer) == 0x38, "ChimeraBillboardController.m_UseCanvasLayer offset mismatch");
static_assert(offsetof(ChimeraBillboardController, m_WorldCamera) == 0x40, "ChimeraBillboardController.m_WorldCamera offset mismatch");
static_assert(offsetof(ChimeraBillboardController, m_Wrapper_k_u_BackingField) == 0x48, "ChimeraBillboardController.m_Wrapper_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraBillboardController, m_TargetPositionSetter) == 0x50, "ChimeraBillboardController.m_TargetPositionSetter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
