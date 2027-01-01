#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE7EF6E0)
#define RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_CCTOR_OFFSET UNITYSDK_OFFSET(0xE7F1130)
#define RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_GETTRANSFORM_OFFSET UNITYSDK_OFFSET(0xE7EFDE0)
#define RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_GETUNITYOBJECT_OFFSET UNITYSDK_OFFSET(0xE7EFE30)
#define RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_SETTRANSFORM_OFFSET UNITYSDK_OFFSET(0xE7EFE80)
#define RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_SAFESETACTIVE_OFFSET UNITYSDK_OFFSET(0xE7EFF90)
#define RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_INITATTACHPOINTS_OFFSET UNITYSDK_OFFSET(0xE7F00A0)
#define RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_REMOVEATTACHPOINTS_OFFSET UNITYSDK_OFFSET(0xE7F0690)
#define RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_GETATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xE7F08C0)
#define RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_ISDYNAMICATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xE7F0CF0)
#define RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_CREATESTATICATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xE7F0DB0)
#define RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_CREATEDYNAMICATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xE7F0F20)

namespace RPG::Client::LittleGame {
namespace offsets {
struct BaseMonoGenericView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80085u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AttachPoints = 0x18u;
    static constexpr ::std::uint32_t kStatic_NoNameAttachPointConfig = 0x26780u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7EF6E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE7F1130u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr int kSlot_Release = 6;
    static constexpr int kSlot_GetEntity = 4;
    static constexpr ::std::uintptr_t kRva_GetTransform = 0xE7EFDE0u;
    static constexpr int kSlot_GetTransform = 17;
    static constexpr ::std::uintptr_t kRva_GetUnityObject = 0xE7EFE30u;
    static constexpr int kSlot_GetUnityObject = 18;
    static constexpr ::std::uintptr_t kRva_SetTransform = 0xE7EFE80u;
    static constexpr int kSlot_SetTransform = 19;
    static constexpr ::std::uintptr_t kRva_SafeSetActive = 0xE7EFF90u;
    static constexpr int kSlot_SafeSetActive = 20;
    static constexpr ::std::uintptr_t kRva_InitAttachPoints = 0xE7F00A0u;
    static constexpr int kSlot_InitAttachPoints = 21;
    static constexpr ::std::uintptr_t kRva_RemoveAttachPoints = 0xE7F0690u;
    static constexpr int kSlot_RemoveAttachPoints = 22;
    static constexpr ::std::uintptr_t kRva_GetAttachPoint = 0xE7F08C0u;
    static constexpr int kSlot_GetAttachPoint = 23;
    static constexpr ::std::uintptr_t kRva_IsDynamicAttachPoint = 0xE7F0CF0u;
    static constexpr ::std::uintptr_t kRva_m_CreateStaticAttachPoint = 0xE7F0DB0u;
    static constexpr int kSlot_m_CreateStaticAttachPoint = 24;
    static constexpr ::std::uintptr_t kRva_m_CreateDynamicAttachPoint = 0xE7F0F20u;
    static constexpr int kSlot_m_CreateDynamicAttachPoint = 25;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseMonoGenericView_TypeDefinitionIndex = 80085u;
#pragma pack(push, 1)
class BaseMonoGenericView : public ::UnityEngine::MonoBehaviour {
public:
    using AttachPointInfo = ::RPG::Client::LittleGame::BaseMonoGenericView__AttachPointInfo;
    ::Il2CppObject* m_AttachPoints; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::LittleGameAttachPointInfo** StaticGet_NoNameAttachPointConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::LittleGameAttachPointInfo**>(::Il2CppClass::GetStaticFieldFromIndex(BaseMonoGenericView_TypeDefinitionIndex, 0x26780u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7EF6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE7F1130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize(::Entitas::IContext* a1, ::EMJIDLCDFMI* a2, ::Entitas::IEntity* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    ::System::Void CallVirtual_Release(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    ::Entitas::IEntity* CallVirtual_GetEntity() {
        return ::unitysdk::invoke_virtual<::Entitas::IEntity*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTransform { static constexpr ::std::uintptr_t rva = 0xE7EFDE0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "GetTransform"; using Fn = Fn_GetTransform; };
    ::UnityEngine::Transform* GetTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_GETTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_GETTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_GetTransform() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_GetUnityObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnityObject { static constexpr ::std::uintptr_t rva = 0xE7EFE30u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetUnityObject"; using Fn = Fn_GetUnityObject; };
    ::UnityEngine::GameObject* GetUnityObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_GETUNITYOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_GETUNITYOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_GetUnityObject() {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_SetTransform = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetTransform { static constexpr ::std::uintptr_t rva = 0xE7EFE80u; static constexpr int slot = 19; static constexpr ::std::string_view name = "SetTransform"; using Fn = Fn_SetTransform; };
    ::System::Void SetTransform(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_SETTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_SETTRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetTransform(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Vector3 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2, a3);
    }
    using Fn_SafeSetActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeSetActive { static constexpr ::std::uintptr_t rva = 0xE7EFF90u; static constexpr int slot = 20; static constexpr ::std::string_view name = "SafeSetActive"; using Fn = Fn_SafeSetActive; };
    ::System::Void SafeSetActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_SAFESETACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_SAFESETACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SafeSetActive(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_InitAttachPoints = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitAttachPoints { static constexpr ::std::uintptr_t rva = 0xE7F00A0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "InitAttachPoints"; using Fn = Fn_InitAttachPoints; };
    ::System::Void InitAttachPoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_INITATTACHPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_INITATTACHPOINTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitAttachPoints() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_RemoveAttachPoints = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveAttachPoints { static constexpr ::std::uintptr_t rva = 0xE7F0690u; static constexpr int slot = 22; static constexpr ::std::string_view name = "RemoveAttachPoints"; using Fn = Fn_RemoveAttachPoints; };
    ::System::Void RemoveAttachPoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_REMOVEATTACHPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_REMOVEATTACHPOINTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveAttachPoints() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_GetAttachPoint = ::UnityEngine::Transform* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAttachPoint { static constexpr ::std::uintptr_t rva = 0xE7F08C0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "GetAttachPoint"; using Fn = Fn_GetAttachPoint; };
    ::UnityEngine::Transform* GetAttachPoint(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_GETATTACHPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_GETATTACHPOINT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_GetAttachPoint(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2);
    }
    using Fn_IsDynamicAttachPoint = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsDynamicAttachPoint { static constexpr ::std::uintptr_t rva = 0xE7F0CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDynamicAttachPoint"; using Fn = Fn_IsDynamicAttachPoint; };
    ::System::Boolean IsDynamicAttachPoint(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_ISDYNAMICATTACHPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_ISDYNAMICATTACHPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateStaticAttachPoint = ::System::Void (*)(void*, ::RPG::Client::LittleGame::BaseMonoGenericView__AttachPointInfo*, const ::MethodInfo*);
    struct Hook_m_CreateStaticAttachPoint { static constexpr ::std::uintptr_t rva = 0xE7F0DB0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "_CreateStaticAttachPoint"; using Fn = Fn_m_CreateStaticAttachPoint; };
    ::System::Void m_CreateStaticAttachPoint(::RPG::Client::LittleGame::BaseMonoGenericView__AttachPointInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_CREATESTATICATTACHPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::BaseMonoGenericView__AttachPointInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_CREATESTATICATTACHPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CreateStaticAttachPoint(::RPG::Client::LittleGame::BaseMonoGenericView__AttachPointInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_m_CreateDynamicAttachPoint = ::System::Void (*)(void*, ::RPG::Client::LittleGame::BaseMonoGenericView__AttachPointInfo*, const ::MethodInfo*);
    struct Hook_m_CreateDynamicAttachPoint { static constexpr ::std::uintptr_t rva = 0xE7F0F20u; static constexpr int slot = 25; static constexpr ::std::string_view name = "_CreateDynamicAttachPoint"; using Fn = Fn_m_CreateDynamicAttachPoint; };
    ::System::Void m_CreateDynamicAttachPoint(::RPG::Client::LittleGame::BaseMonoGenericView__AttachPointInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_CREATEDYNAMICATTACHPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::BaseMonoGenericView__AttachPointInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BASEMONOGENERICVIEW_CREATEDYNAMICATTACHPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CreateDynamicAttachPoint(::RPG::Client::LittleGame::BaseMonoGenericView__AttachPointInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseMonoGenericView) == 0x20, "BaseMonoGenericView size mismatch");
static_assert(offsetof(BaseMonoGenericView, m_AttachPoints) == 0x18, "BaseMonoGenericView.m_AttachPoints offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
