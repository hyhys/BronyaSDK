#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_GAMECORE_UI3DMODELROTATECOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFCFF250)
#define RPG_GAMECORE_UI3DMODELROTATECOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFCFE650)
#define RPG_GAMECORE_UI3DMODELROTATECOMPONENT_INITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFCFE6A0)
#define RPG_GAMECORE_UI3DMODELROTATECOMPONENT_ONMODELARTLOADED_OFFSET UNITYSDK_OFFSET(0xFCFE7D0)
#define RPG_GAMECORE_UI3DMODELROTATECOMPONENT_ONMODELARTUNLOADED_OFFSET UNITYSDK_OFFSET(0xFCFEA10)
#define RPG_GAMECORE_UI3DMODELROTATECOMPONENT_SETROTATETARGET_OFFSET UNITYSDK_OFFSET(0xFCFEAB0)
#define RPG_GAMECORE_UI3DMODELROTATECOMPONENT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFCFEB00)
#define RPG_GAMECORE_UI3DMODELROTATECOMPONENT_RESETTOORIGIN_OFFSET UNITYSDK_OFFSET(0xFCFEEB0)
#define RPG_GAMECORE_UI3DMODELROTATECOMPONENT_BLENDTOORIGIN_OFFSET UNITYSDK_OFFSET(0xFCFEF60)
#define RPG_GAMECORE_UI3DMODELROTATECOMPONENT_SETCAMERATRANS_OFFSET UNITYSDK_OFFSET(0xFCFF070)
#define RPG_GAMECORE_UI3DMODELROTATECOMPONENT_GET_ENABLEDRAGROTATE_OFFSET UNITYSDK_OFFSET(0xFCFF0C0)
#define RPG_GAMECORE_UI3DMODELROTATECOMPONENT_SET_ENABLEDRAGROTATE_OFFSET UNITYSDK_OFFSET(0xFCFF0D0)
#define RPG_GAMECORE_UI3DMODELROTATECOMPONENT_UPDATEROTATION_OFFSET UNITYSDK_OFFSET(0xFCFF0E0)
#define RPG_GAMECORE_UI3DMODELROTATECOMPONENT_TICKBLEND_OFFSET UNITYSDK_OFFSET(0xFCFEB70)
#define RPG_GAMECORE_UI3DMODELROTATECOMPONENT_TICKDRAG_OFFSET UNITYSDK_OFFSET(0xFCFECB0)
#define RPG_GAMECORE_UI3DMODELROTATECOMPONENT_TICKMODELCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0xFCFEDF0)

namespace RPG::GameCore {
namespace offsets {
struct UI3DModelRotateComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59908u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RotateTarget = 0x18u;
    static constexpr ::std::size_t kField_m_InputDataRef = 0x20u;
    static constexpr ::std::size_t kField__modelUI3DModeConstraints = 0x28u;
    static constexpr ::std::size_t kField_m_CameraTrans = 0x30u;
    static constexpr ::std::size_t kField_m_CacheEuler = 0x38u;
    static constexpr ::std::size_t kField_m_EnableDragRotate_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_BeginBlendStamp = 0x48u;
    static constexpr ::std::size_t kField_m_BeginBlendEular = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFCFF250u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFCFE650u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_InitComponent = 0xFCFE6A0u;
    static constexpr ::std::uintptr_t kRva_OnModelArtLoaded = 0xFCFE7D0u;
    static constexpr int kSlot_OnModelArtLoaded = 10;
    static constexpr ::std::uintptr_t kRva_OnModelArtUnloaded = 0xFCFEA10u;
    static constexpr int kSlot_OnModelArtUnloaded = 11;
    static constexpr ::std::uintptr_t kRva_SetRotateTarget = 0xFCFEAB0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xFCFEB00u;
    static constexpr int kSlot_LateUpdate = 7;
    static constexpr ::std::uintptr_t kRva_ResetToOrigin = 0xFCFEEB0u;
    static constexpr ::std::uintptr_t kRva_BlendToOrigin = 0xFCFEF60u;
    static constexpr ::std::uintptr_t kRva_SetCameraTrans = 0xFCFF070u;
    static constexpr ::std::uintptr_t kRva_get_EnableDragRotate = 0xFCFF0C0u;
    static constexpr ::std::uintptr_t kRva_set_EnableDragRotate = 0xFCFF0D0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRotation = 0xFCFF0E0u;
    static constexpr ::std::uintptr_t kRva_m_TickBlend = 0xFCFEB70u;
    static constexpr ::std::uintptr_t kRva_m_TickDrag = 0xFCFECB0u;
    static constexpr ::std::uintptr_t kRva_m_TickModelConstraints = 0xFCFEDF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DModelRotateComponent_TypeDefinitionIndex = 59908u;
#pragma pack(push, 1)
class UI3DModelRotateComponent : public ::RPG::GameCore::GameComponentBase {
public:
    ::UnityEngine::Transform* m_RotateTarget; // 0x18
    ::RPG::Client::ClientInputData* m_InputDataRef; // 0x20
    ::Il2CppList<::RPG::Client::ModelUI3DModeConstraint*>* _modelUI3DModeConstraints; // 0x28
    ::UnityEngine::Transform* m_CameraTrans; // 0x30
    ::UnityEngine::Vector3 m_CacheEuler; // 0x38
    ::System::Boolean m_EnableDragRotate_k_u_BackingField; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::Single m_BeginBlendStamp; // 0x48
    ::System::Single m_BeginBlendEular; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFCFF250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMODELROTATECOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMODELROTATECOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFCFE650u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMODELROTATECOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMODELROTATECOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_InitComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitComponent { static constexpr ::std::uintptr_t rva = 0xFCFE6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent; };
    ::System::Void InitComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMODELROTATECOMPONENT_INITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMODELROTATECOMPONENT_INITCOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnModelArtLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtLoaded { static constexpr ::std::uintptr_t rva = 0xFCFE7D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnModelArtLoaded"; using Fn = Fn_OnModelArtLoaded; };
    ::System::Void OnModelArtLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMODELROTATECOMPONENT_ONMODELARTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMODELROTATECOMPONENT_ONMODELARTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnModelArtUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtUnloaded { static constexpr ::std::uintptr_t rva = 0xFCFEA10u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnModelArtUnloaded"; using Fn = Fn_OnModelArtUnloaded; };
    ::System::Void OnModelArtUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMODELROTATECOMPONENT_ONMODELARTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMODELROTATECOMPONENT_ONMODELARTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_SetRotateTarget = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetRotateTarget { static constexpr ::std::uintptr_t rva = 0xFCFEAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRotateTarget"; using Fn = Fn_SetRotateTarget; };
    ::System::Void SetRotateTarget(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMODELROTATECOMPONENT_SETROTATETARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMODELROTATECOMPONENT_SETROTATETARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xFCFEB00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMODELROTATECOMPONENT_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMODELROTATECOMPONENT_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_ResetToOrigin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetToOrigin { static constexpr ::std::uintptr_t rva = 0xFCFEEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetToOrigin"; using Fn = Fn_ResetToOrigin; };
    ::System::Void ResetToOrigin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMODELROTATECOMPONENT_RESETTOORIGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMODELROTATECOMPONENT_RESETTOORIGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BlendToOrigin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BlendToOrigin { static constexpr ::std::uintptr_t rva = 0xFCFEF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlendToOrigin"; using Fn = Fn_BlendToOrigin; };
    ::System::Void BlendToOrigin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMODELROTATECOMPONENT_BLENDTOORIGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMODELROTATECOMPONENT_BLENDTOORIGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCameraTrans = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetCameraTrans { static constexpr ::std::uintptr_t rva = 0xFCFF070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCameraTrans"; using Fn = Fn_SetCameraTrans; };
    ::System::Void SetCameraTrans(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMODELROTATECOMPONENT_SETCAMERATRANS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMODELROTATECOMPONENT_SETCAMERATRANS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableDragRotate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableDragRotate { static constexpr ::std::uintptr_t rva = 0xFCFF0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableDragRotate"; using Fn = Fn_get_EnableDragRotate; };
    ::System::Boolean get_EnableDragRotate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMODELROTATECOMPONENT_GET_ENABLEDRAGROTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMODELROTATECOMPONENT_GET_ENABLEDRAGROTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableDragRotate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableDragRotate { static constexpr ::std::uintptr_t rva = 0xFCFF0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableDragRotate"; using Fn = Fn_set_EnableDragRotate; };
    ::System::Void set_EnableDragRotate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMODELROTATECOMPONENT_SET_ENABLEDRAGROTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMODELROTATECOMPONENT_SET_ENABLEDRAGROTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateRotation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateRotation { static constexpr ::std::uintptr_t rva = 0xFCFF0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRotation"; using Fn = Fn_m_UpdateRotation; };
    ::System::Void m_UpdateRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMODELROTATECOMPONENT_UPDATEROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMODELROTATECOMPONENT_UPDATEROTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickBlend = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickBlend { static constexpr ::std::uintptr_t rva = 0xFCFEB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickBlend"; using Fn = Fn_m_TickBlend; };
    ::System::Void m_TickBlend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMODELROTATECOMPONENT_TICKBLEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMODELROTATECOMPONENT_TICKBLEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickDrag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickDrag { static constexpr ::std::uintptr_t rva = 0xFCFECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickDrag"; using Fn = Fn_m_TickDrag; };
    ::System::Void m_TickDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMODELROTATECOMPONENT_TICKDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMODELROTATECOMPONENT_TICKDRAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickModelConstraints = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickModelConstraints { static constexpr ::std::uintptr_t rva = 0xFCFEDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickModelConstraints"; using Fn = Fn_m_TickModelConstraints; };
    ::System::Void m_TickModelConstraints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMODELROTATECOMPONENT_TICKMODELCONSTRAINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMODELROTATECOMPONENT_TICKMODELCONSTRAINTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DModelRotateComponent) == 0x50, "UI3DModelRotateComponent size mismatch");
static_assert(offsetof(UI3DModelRotateComponent, m_RotateTarget) == 0x18, "UI3DModelRotateComponent.m_RotateTarget offset mismatch");
static_assert(offsetof(UI3DModelRotateComponent, m_InputDataRef) == 0x20, "UI3DModelRotateComponent.m_InputDataRef offset mismatch");
static_assert(offsetof(UI3DModelRotateComponent, _modelUI3DModeConstraints) == 0x28, "UI3DModelRotateComponent._modelUI3DModeConstraints offset mismatch");
static_assert(offsetof(UI3DModelRotateComponent, m_CameraTrans) == 0x30, "UI3DModelRotateComponent.m_CameraTrans offset mismatch");
static_assert(offsetof(UI3DModelRotateComponent, m_CacheEuler) == 0x38, "UI3DModelRotateComponent.m_CacheEuler offset mismatch");
static_assert(offsetof(UI3DModelRotateComponent, m_EnableDragRotate_k_u_BackingField) == 0x44, "UI3DModelRotateComponent.m_EnableDragRotate_k_u_BackingField offset mismatch");
static_assert(offsetof(UI3DModelRotateComponent, m_BeginBlendStamp) == 0x48, "UI3DModelRotateComponent.m_BeginBlendStamp offset mismatch");
static_assert(offsetof(UI3DModelRotateComponent, m_BeginBlendEular) == 0x4C, "UI3DModelRotateComponent.m_BeginBlendEular offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
