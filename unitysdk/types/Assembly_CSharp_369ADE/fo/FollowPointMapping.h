#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FOLLOWPOINTMAPPING_CTOR_OFFSET UNITYSDK_OFFSET(0xE35CCC0)
#define RPG_CLIENT_FOLLOWPOINTMAPPING_CCTOR_OFFSET UNITYSDK_OFFSET(0xE35D780)
#define RPG_CLIENT_FOLLOWPOINTMAPPING_START_OFFSET UNITYSDK_OFFSET(0xE35C580)
#define RPG_CLIENT_FOLLOWPOINTMAPPING_INIT_OFFSET UNITYSDK_OFFSET(0xE35C610)
#define RPG_CLIENT_FOLLOWPOINTMAPPING_RESETORIGINY_OFFSET UNITYSDK_OFFSET(0xE35C890)
#define RPG_CLIENT_FOLLOWPOINTMAPPING_MANUALREFRESHFOLLOWPOINTS_OFFSET UNITYSDK_OFFSET(0xE35C960)
#define RPG_CLIENT_FOLLOWPOINTMAPPING_LATETICK_OFFSET UNITYSDK_OFFSET(0xE35CA70)
#define RPG_CLIENT_FOLLOWPOINTMAPPING_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE35CAC0)
#define RPG_CLIENT_FOLLOWPOINTMAPPING_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE35CB60)
#define RPG_CLIENT_FOLLOWPOINTMAPPING_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE35CBF0)
#define RPG_CLIENT_FOLLOWPOINTMAPPING_FINDFOLLOWPOINT_OFFSET UNITYSDK_OFFSET(0xE35CD00)
#define RPG_CLIENT_FOLLOWPOINTMAPPING_FORCEREFRESHTARGET_OFFSET UNITYSDK_OFFSET(0xE35CE90)
#define RPG_CLIENT_FOLLOWPOINTMAPPING_SETCAMERAROOTFOLLOW_OFFSET UNITYSDK_OFFSET(0xE35CFD0)
#define RPG_CLIENT_FOLLOWPOINTMAPPING_RESETCAMERAROOTFOLLOW_OFFSET UNITYSDK_OFFSET(0xE35D190)
#define RPG_CLIENT_FOLLOWPOINTMAPPING_BINDDYNAMICPOINTS_OFFSET UNITYSDK_OFFSET(0xE35D200)
#define RPG_CLIENT_FOLLOWPOINTMAPPING_UNBINDDYNAMICPOINTS_OFFSET UNITYSDK_OFFSET(0xE35D5D0)
#define RPG_CLIENT_FOLLOWPOINTMAPPING_SPAWNED_OFFSET UNITYSDK_OFFSET(0xE35D6A0)
#define RPG_CLIENT_FOLLOWPOINTMAPPING_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xE35D6F0)
#define RPG_CLIENT_FOLLOWPOINTMAPPING_JNCPKDKBJGP_OFFSET UNITYSDK_OFFSET(0xE35C9B0)
#define RPG_CLIENT_FOLLOWPOINTMAPPING_KHIECAEFAML_OFFSET UNITYSDK_OFFSET(0xE35D730)
#define RPG_CLIENT_FOLLOWPOINTMAPPING_GET_ENTITYROOTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xE35C830)

namespace RPG::Client {
namespace offsets {
struct FollowPointMapping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71574u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FollowPoints = 0x18u;
    static constexpr ::std::size_t kField_FEFIGDAEGGI = 0x20u;
    static constexpr ::std::size_t kField_GNBKNKJANOO = 0x28u;
    static constexpr ::std::size_t kField_OCCAIJCAIPC = 0x30u;
    static constexpr ::std::size_t kField_APDIFIILIBI = 0x38u;
    static constexpr ::std::size_t kField_IDBEBIDMHME = 0x40u;
    static constexpr ::std::uint32_t kStatic_EBLEHHHKBDM = 0x6B740u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE35CCC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE35D780u;
    static constexpr ::std::uintptr_t kRva_Start = 0xE35C580u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE35C610u;
    static constexpr ::std::uintptr_t kRva_ResetOriginY = 0xE35C890u;
    static constexpr ::std::uintptr_t kRva_ManualRefreshFollowPoints = 0xE35C960u;
    static constexpr ::std::uintptr_t kRva_LateTick = 0xE35CA70u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE35CAC0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE35CB60u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE35CBF0u;
    static constexpr ::std::uintptr_t kRva_FindFollowPoint = 0xE35CD00u;
    static constexpr ::std::uintptr_t kRva_ForceRefreshTarget = 0xE35CE90u;
    static constexpr ::std::uintptr_t kRva_SetCameraRootFollow = 0xE35CFD0u;
    static constexpr ::std::uintptr_t kRva_ReSetCameraRootFollow = 0xE35D190u;
    static constexpr ::std::uintptr_t kRva_BindDynamicPoints = 0xE35D200u;
    static constexpr ::std::uintptr_t kRva_UnbindDynamicPoints = 0xE35D5D0u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xE35D6A0u;
    static constexpr int kSlot_Spawned = 4;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xE35D6F0u;
    static constexpr int kSlot_Despawned = 5;
    static constexpr ::std::uintptr_t kRva_JNCPKDKBJGP = 0xE35C9B0u;
    static constexpr ::std::uintptr_t kRva_KHIECAEFAML = 0xE35D730u;
    static constexpr ::std::uintptr_t kRva_get_EntityRootTransform = 0xE35C830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FollowPointMapping_TypeDefinitionIndex = 71574u;
#pragma pack(push, 1)
class FollowPointMapping : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::RPG::Client::FollowPoint*>* FollowPoints; // 0x18
    ::RPG::Client::AttachPointMapping* FEFIGDAEGGI; // 0x20
    ::UnityEngine::Transform* GNBKNKJANOO; // 0x28
    ::System::Int32 OCCAIJCAIPC; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::Transform* APDIFIILIBI; // 0x38
    ::System::Boolean IDBEBIDMHME; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_EBLEHHHKBDM() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(FollowPointMapping_TypeDefinitionIndex, 0x6B740u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE35CCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWPOINTMAPPING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWPOINTMAPPING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE35D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWPOINTMAPPING_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWPOINTMAPPING_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xE35C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWPOINTMAPPING_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWPOINTMAPPING_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE35C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWPOINTMAPPING_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWPOINTMAPPING_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetOriginY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ResetOriginY { static constexpr ::std::uintptr_t rva = 0xE35C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetOriginY"; using Fn = Fn_ResetOriginY; };
    ::System::Void ResetOriginY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWPOINTMAPPING_RESETORIGINY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWPOINTMAPPING_RESETORIGINY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ManualRefreshFollowPoints = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ManualRefreshFollowPoints { static constexpr ::std::uintptr_t rva = 0xE35C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualRefreshFollowPoints"; using Fn = Fn_ManualRefreshFollowPoints; };
    ::System::Void ManualRefreshFollowPoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWPOINTMAPPING_MANUALREFRESHFOLLOWPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWPOINTMAPPING_MANUALREFRESHFOLLOWPOINTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateTick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0xE35CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWPOINTMAPPING_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWPOINTMAPPING_LATETICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE35CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWPOINTMAPPING_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWPOINTMAPPING_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE35CB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWPOINTMAPPING_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWPOINTMAPPING_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE35CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWPOINTMAPPING_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWPOINTMAPPING_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FindFollowPoint = ::RPG::Client::FollowPoint* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindFollowPoint { static constexpr ::std::uintptr_t rva = 0xE35CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindFollowPoint"; using Fn = Fn_FindFollowPoint; };
    ::RPG::Client::FollowPoint* FindFollowPoint(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWPOINTMAPPING_FINDFOLLOWPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FollowPoint* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWPOINTMAPPING_FINDFOLLOWPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForceRefreshTarget = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ForceRefreshTarget { static constexpr ::std::uintptr_t rva = 0xE35CE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceRefreshTarget"; using Fn = Fn_ForceRefreshTarget; };
    ::System::Void ForceRefreshTarget(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWPOINTMAPPING_FORCEREFRESHTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWPOINTMAPPING_FORCEREFRESHTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCameraRootFollow = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetCameraRootFollow { static constexpr ::std::uintptr_t rva = 0xE35CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCameraRootFollow"; using Fn = Fn_SetCameraRootFollow; };
    ::System::Void SetCameraRootFollow(::System::String* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWPOINTMAPPING_SETCAMERAROOTFOLLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWPOINTMAPPING_SETCAMERAROOTFOLLOW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReSetCameraRootFollow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReSetCameraRootFollow { static constexpr ::std::uintptr_t rva = 0xE35D190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReSetCameraRootFollow"; using Fn = Fn_ReSetCameraRootFollow; };
    ::System::Void ReSetCameraRootFollow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWPOINTMAPPING_RESETCAMERAROOTFOLLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWPOINTMAPPING_RESETCAMERAROOTFOLLOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BindDynamicPoints = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_BindDynamicPoints { static constexpr ::std::uintptr_t rva = 0xE35D200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindDynamicPoints"; using Fn = Fn_BindDynamicPoints; };
    ::System::Void BindDynamicPoints(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWPOINTMAPPING_BINDDYNAMICPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWPOINTMAPPING_BINDDYNAMICPOINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnbindDynamicPoints = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnbindDynamicPoints { static constexpr ::std::uintptr_t rva = 0xE35D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnbindDynamicPoints"; using Fn = Fn_UnbindDynamicPoints; };
    ::System::Void UnbindDynamicPoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWPOINTMAPPING_UNBINDDYNAMICPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWPOINTMAPPING_UNBINDDYNAMICPOINTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xE35D6A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWPOINTMAPPING_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWPOINTMAPPING_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xE35D6F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWPOINTMAPPING_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWPOINTMAPPING_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JNCPKDKBJGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNCPKDKBJGP { static constexpr ::std::uintptr_t rva = 0xE35C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNCPKDKBJGP"; using Fn = Fn_JNCPKDKBJGP; };
    ::System::Void JNCPKDKBJGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWPOINTMAPPING_JNCPKDKBJGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWPOINTMAPPING_JNCPKDKBJGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHIECAEFAML = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KHIECAEFAML { static constexpr ::std::uintptr_t rva = 0xE35D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHIECAEFAML"; using Fn = Fn_KHIECAEFAML; };
    ::System::Void KHIECAEFAML(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWPOINTMAPPING_KHIECAEFAML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWPOINTMAPPING_KHIECAEFAML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EntityRootTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityRootTransform { static constexpr ::std::uintptr_t rva = 0xE35C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityRootTransform"; using Fn = Fn_get_EntityRootTransform; };
    ::UnityEngine::Transform* get_EntityRootTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWPOINTMAPPING_GET_ENTITYROOTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWPOINTMAPPING_GET_ENTITYROOTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FollowPointMapping) == 0x48, "FollowPointMapping size mismatch");
static_assert(offsetof(FollowPointMapping, FollowPoints) == 0x18, "FollowPointMapping.FollowPoints offset mismatch");
static_assert(offsetof(FollowPointMapping, FEFIGDAEGGI) == 0x20, "FollowPointMapping.FEFIGDAEGGI offset mismatch");
static_assert(offsetof(FollowPointMapping, GNBKNKJANOO) == 0x28, "FollowPointMapping.GNBKNKJANOO offset mismatch");
static_assert(offsetof(FollowPointMapping, OCCAIJCAIPC) == 0x30, "FollowPointMapping.OCCAIJCAIPC offset mismatch");
static_assert(offsetof(FollowPointMapping, APDIFIILIBI) == 0x38, "FollowPointMapping.APDIFIILIBI offset mismatch");
static_assert(offsetof(FollowPointMapping, IDBEBIDMHME) == 0x40, "FollowPointMapping.IDBEBIDMHME offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
