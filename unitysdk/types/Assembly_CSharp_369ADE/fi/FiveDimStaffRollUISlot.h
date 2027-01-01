#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/kj/KJFIKOKBCCA.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ui/UIBehaviour.h"

#define RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_CTOR_OFFSET UNITYSDK_OFFSET(0xE349B30)
#define RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE348070)
#define RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE348610)
#define RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_TRIGGERIN_OFFSET UNITYSDK_OFFSET(0xE346D20)
#define RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_RESOLVESPAWNSOURCE_OFFSET UNITYSDK_OFFSET(0xE347A70)
#define RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_BINDSPAWNEDUI_OFFSET UNITYSDK_OFFSET(0xE348710)
#define RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_UNBINDSPAWNEDUI_OFFSET UNITYSDK_OFFSET(0xE347710)
#define RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_SETOWNER_OFFSET UNITYSDK_OFFSET(0xE347FD0)
#define RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_ONFOLLOWERPRETICK_OFFSET UNITYSDK_OFFSET(0xE348B90)
#define RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_ONFOLLOWERPOSTTICK_OFFSET UNITYSDK_OFFSET(0xE349520)
#define RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_SYNCTRIGGERSIZE_OFFSET UNITYSDK_OFFSET(0xE349570)
#define RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_APPLYFOLLOWROTATION_OFFSET UNITYSDK_OFFSET(0xE348C10)
#define RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_FLATTENTOBILLBOARDPLANE_OFFSET UNITYSDK_OFFSET(0xE349640)
#define RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_APPLYPERSPECTIVESCALE_OFFSET UNITYSDK_OFFSET(0xE348F20)
#define RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_ENSUREINITIALIZED_OFFSET UNITYSDK_OFFSET(0xE348120)
#define RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_CONSUMEEDITSOURCE_OFFSET UNITYSDK_OFFSET(0xE347EE0)
#define RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_RELEASE_OFFSET UNITYSDK_OFFSET(0xE3486A0)
#define RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_TRYBINDENTITY_OFFSET UNITYSDK_OFFSET(0xE3482C0)
#define RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_UNBINDENTITY_OFFSET UNITYSDK_OFFSET(0xE349940)
#define RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_ONRENDERVISIBLECHANGED_OFFSET UNITYSDK_OFFSET(0xE349A90)
#define RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_SYNCSPAWNEDACTIVE_OFFSET UNITYSDK_OFFSET(0xE3484A0)
#define RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_GET_EDITSOURCE_OFFSET UNITYSDK_OFFSET(0xE349AF0)
#define RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_SET_EDITSOURCE_OFFSET UNITYSDK_OFFSET(0xE349B00)
#define RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_GET_SPAWNEDUI_OFFSET UNITYSDK_OFFSET(0xE349B10)
#define RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_GET_SPAWNEDSTAFFENTRY_OFFSET UNITYSDK_OFFSET(0xE349B20)

namespace RPG::Client {
namespace offsets {
struct FiveDimStaffRollUISlot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62840u;
    static constexpr ::std::size_t kSize = 0x118u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EditSource = 0x18u;
    static constexpr ::std::size_t kField_m_Owner = 0x20u;
    static constexpr ::std::size_t kField_m_SpawnedUI = 0x28u;
    static constexpr ::std::size_t kField_m_SpawnedRect = 0x30u;
    static constexpr ::std::size_t kField_m_SpawnedParentRect = 0x38u;
    static constexpr ::std::size_t kField_m_SpawnedStaffEntry = 0x40u;
    static constexpr ::std::size_t kField_m_EntryTrigger = 0x48u;
    static constexpr ::std::size_t kField_m_Follower = 0x50u;
    static constexpr ::std::size_t kField_m_FollowerPreTickHandler = 0x58u;
    static constexpr ::std::size_t kField_m_FollowerPostTickHandler = 0x60u;
    static constexpr ::std::size_t kField_m_FollowerPostProcessHandler = 0x68u;
    static constexpr ::std::size_t kField_m_RenderVisibleChangedHandler = 0x70u;
    static constexpr ::std::size_t kField_m_FiveDimView = 0x100u;
    static constexpr ::std::size_t kField_m_Entity = 0x108u;
    static constexpr ::std::size_t kField_m_IsInitialized = 0x110u;
    static constexpr ::std::size_t kField_m_IsEntityRenderVisible = 0x111u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE349B30u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE348070u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE348610u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_TriggerIn = 0xE346D20u;
    static constexpr ::std::uintptr_t kRva_ResolveSpawnSource = 0xE347A70u;
    static constexpr ::std::uintptr_t kRva_BindSpawnedUI = 0xE348710u;
    static constexpr ::std::uintptr_t kRva_UnbindSpawnedUI = 0xE347710u;
    static constexpr ::std::uintptr_t kRva_SetOwner = 0xE347FD0u;
    static constexpr ::std::uintptr_t kRva_m_OnFollowerPreTick = 0xE348B90u;
    static constexpr ::std::uintptr_t kRva_m_OnFollowerPostTick = 0xE349520u;
    static constexpr ::std::uintptr_t kRva_m_SyncTriggerSize = 0xE349570u;
    static constexpr ::std::uintptr_t kRva_m_ApplyFollowRotation = 0xE348C10u;
    static constexpr ::std::uintptr_t kRva_m_FlattenToBillboardPlane = 0xE349640u;
    static constexpr ::std::uintptr_t kRva_m_ApplyPerspectiveScale = 0xE348F20u;
    static constexpr ::std::uintptr_t kRva_m_EnsureInitialized = 0xE348120u;
    static constexpr ::std::uintptr_t kRva_ConsumeEditSource = 0xE347EE0u;
    static constexpr ::std::uintptr_t kRva_m_Release = 0xE3486A0u;
    static constexpr ::std::uintptr_t kRva_m_TryBindEntity = 0xE3482C0u;
    static constexpr ::std::uintptr_t kRva_m_UnbindEntity = 0xE349940u;
    static constexpr ::std::uintptr_t kRva_m_OnRenderVisibleChanged = 0xE349A90u;
    static constexpr ::std::uintptr_t kRva_m_SyncSpawnedActive = 0xE3484A0u;
    static constexpr ::std::uintptr_t kRva_get_EditSource = 0xE349AF0u;
    static constexpr ::std::uintptr_t kRva_set_EditSource = 0xE349B00u;
    static constexpr ::std::uintptr_t kRva_get_SpawnedUI = 0xE349B10u;
    static constexpr ::std::uintptr_t kRva_get_SpawnedStaffEntry = 0xE349B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimStaffRollUISlot_TypeDefinitionIndex = 62840u;
#pragma pack(push, 1)
class FiveDimStaffRollUISlot : public ::UnityEngine::EventSystems::UIBehaviour {
public:
    using u_u_c = ::RPG::Client::FiveDimStaffRollUISlot__u_u_c;
    ::UnityEngine::RectTransform* m_EditSource; // 0x18
    ::JCGNPHFJJIG* m_Owner; // 0x20
    ::UnityEngine::GameObject* m_SpawnedUI; // 0x28
    ::UnityEngine::RectTransform* m_SpawnedRect; // 0x30
    ::UnityEngine::RectTransform* m_SpawnedParentRect; // 0x38
    ::RPG::Client::FiveDimStaffEntry* m_SpawnedStaffEntry; // 0x40
    ::RPG::Client::FiveDimStaffEntryTrigger* m_EntryTrigger; // 0x48
    ::RPG::Client::UIFollow3DTarget* m_Follower; // 0x50
    ::Il2CppObject* m_FollowerPreTickHandler; // 0x58
    ::Il2CppObject* m_FollowerPostTickHandler; // 0x60
    ::RPG::Client::UIFollow3DTarget__PostProcessDelegate* m_FollowerPostProcessHandler; // 0x68
    ::KJFIKOKBCCA m_RenderVisibleChangedHandler; // 0x70
    ::RPG::Client::LittleGame::FiveDim::FiveDimView* m_FiveDimView; // 0x100
    ::HIOEAKHGILF* m_Entity; // 0x108
    ::System::Boolean m_IsInitialized; // 0x110
    ::System::Boolean m_IsEntityRenderVisible; // 0x111
    ::std::uint8_t _tail_pad_0x112[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE349B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE348070u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE348610u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_TriggerIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerIn { static constexpr ::std::uintptr_t rva = 0xE346D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerIn"; using Fn = Fn_TriggerIn; };
    ::System::Void TriggerIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_TRIGGERIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_TRIGGERIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResolveSpawnSource = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ResolveSpawnSource { static constexpr ::std::uintptr_t rva = 0xE347A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResolveSpawnSource"; using Fn = Fn_ResolveSpawnSource; };
    ::UnityEngine::GameObject* ResolveSpawnSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_RESOLVESPAWNSOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_RESOLVESPAWNSOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BindSpawnedUI = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_BindSpawnedUI { static constexpr ::std::uintptr_t rva = 0xE348710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindSpawnedUI"; using Fn = Fn_BindSpawnedUI; };
    ::System::Void BindSpawnedUI(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_BINDSPAWNEDUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_BINDSPAWNEDUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnbindSpawnedUI = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_UnbindSpawnedUI { static constexpr ::std::uintptr_t rva = 0xE347710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnbindSpawnedUI"; using Fn = Fn_UnbindSpawnedUI; };
    ::UnityEngine::GameObject* UnbindSpawnedUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_UNBINDSPAWNEDUI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_UNBINDSPAWNEDUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetOwner = ::System::Void (*)(void*, ::JCGNPHFJJIG*, const ::MethodInfo*);
    struct Hook_SetOwner { static constexpr ::std::uintptr_t rva = 0xE347FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOwner"; using Fn = Fn_SetOwner; };
    ::System::Void SetOwner(::JCGNPHFJJIG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_SETOWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JCGNPHFJJIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_SETOWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFollowerPreTick = ::System::Void (*)(void*, ::RPG::Client::UIFollow3DTarget*, const ::MethodInfo*);
    struct Hook_m_OnFollowerPreTick { static constexpr ::std::uintptr_t rva = 0xE348B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFollowerPreTick"; using Fn = Fn_m_OnFollowerPreTick; };
    ::System::Void m_OnFollowerPreTick(::RPG::Client::UIFollow3DTarget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_ONFOLLOWERPRETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIFollow3DTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_ONFOLLOWERPRETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFollowerPostTick = ::System::Void (*)(void*, ::RPG::Client::UIFollow3DTarget*, const ::MethodInfo*);
    struct Hook_m_OnFollowerPostTick { static constexpr ::std::uintptr_t rva = 0xE349520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFollowerPostTick"; using Fn = Fn_m_OnFollowerPostTick; };
    ::System::Void m_OnFollowerPostTick(::RPG::Client::UIFollow3DTarget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_ONFOLLOWERPOSTTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIFollow3DTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_ONFOLLOWERPOSTTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncTriggerSize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SyncTriggerSize { static constexpr ::std::uintptr_t rva = 0xE349570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncTriggerSize"; using Fn = Fn_m_SyncTriggerSize; };
    ::System::Void m_SyncTriggerSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_SYNCTRIGGERSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_SYNCTRIGGERSIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyFollowRotation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyFollowRotation { static constexpr ::std::uintptr_t rva = 0xE348C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyFollowRotation"; using Fn = Fn_m_ApplyFollowRotation; };
    ::System::Void m_ApplyFollowRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_APPLYFOLLOWROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_APPLYFOLLOWROTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FlattenToBillboardPlane = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_FlattenToBillboardPlane { static constexpr ::std::uintptr_t rva = 0xE349640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FlattenToBillboardPlane"; using Fn = Fn_m_FlattenToBillboardPlane; };
    ::UnityEngine::Vector3 m_FlattenToBillboardPlane(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_FLATTENTOBILLBOARDPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_FLATTENTOBILLBOARDPLANE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplyPerspectiveScale = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyPerspectiveScale { static constexpr ::std::uintptr_t rva = 0xE348F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyPerspectiveScale"; using Fn = Fn_m_ApplyPerspectiveScale; };
    ::System::Void m_ApplyPerspectiveScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_APPLYPERSPECTIVESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_APPLYPERSPECTIVESCALE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnsureInitialized = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnsureInitialized { static constexpr ::std::uintptr_t rva = 0xE348120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureInitialized"; using Fn = Fn_m_EnsureInitialized; };
    ::System::Void m_EnsureInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_ENSUREINITIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_ENSUREINITIALIZED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConsumeEditSource = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConsumeEditSource { static constexpr ::std::uintptr_t rva = 0xE347EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConsumeEditSource"; using Fn = Fn_ConsumeEditSource; };
    ::System::Void ConsumeEditSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_CONSUMEEDITSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_CONSUMEEDITSOURCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Release = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Release { static constexpr ::std::uintptr_t rva = 0xE3486A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Release"; using Fn = Fn_m_Release; };
    ::System::Void m_Release(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_RELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryBindEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryBindEntity { static constexpr ::std::uintptr_t rva = 0xE3482C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryBindEntity"; using Fn = Fn_m_TryBindEntity; };
    ::System::Void m_TryBindEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_TRYBINDENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_TRYBINDENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnbindEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnbindEntity { static constexpr ::std::uintptr_t rva = 0xE349940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnbindEntity"; using Fn = Fn_m_UnbindEntity; };
    ::System::Void m_UnbindEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_UNBINDENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_UNBINDENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnRenderVisibleChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnRenderVisibleChanged { static constexpr ::std::uintptr_t rva = 0xE349A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRenderVisibleChanged"; using Fn = Fn_m_OnRenderVisibleChanged; };
    ::System::Void m_OnRenderVisibleChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_ONRENDERVISIBLECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_ONRENDERVISIBLECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncSpawnedActive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SyncSpawnedActive { static constexpr ::std::uintptr_t rva = 0xE3484A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncSpawnedActive"; using Fn = Fn_m_SyncSpawnedActive; };
    ::System::Void m_SyncSpawnedActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_SYNCSPAWNEDACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_SYNCSPAWNEDACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EditSource = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EditSource { static constexpr ::std::uintptr_t rva = 0xE349AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EditSource"; using Fn = Fn_get_EditSource; };
    ::UnityEngine::RectTransform* get_EditSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_GET_EDITSOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_GET_EDITSOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EditSource = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_set_EditSource { static constexpr ::std::uintptr_t rva = 0xE349B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EditSource"; using Fn = Fn_set_EditSource; };
    ::System::Void set_EditSource(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_SET_EDITSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_SET_EDITSOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpawnedUI = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpawnedUI { static constexpr ::std::uintptr_t rva = 0xE349B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpawnedUI"; using Fn = Fn_get_SpawnedUI; };
    ::UnityEngine::GameObject* get_SpawnedUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_GET_SPAWNEDUI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_GET_SPAWNEDUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpawnedStaffEntry = ::RPG::Client::FiveDimStaffEntry* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpawnedStaffEntry { static constexpr ::std::uintptr_t rva = 0xE349B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpawnedStaffEntry"; using Fn = Fn_get_SpawnedStaffEntry; };
    ::RPG::Client::FiveDimStaffEntry* get_SpawnedStaffEntry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_GET_SPAWNEDSTAFFENTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FiveDimStaffEntry* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_GET_SPAWNEDSTAFFENTRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimStaffRollUISlot) == 0x118, "FiveDimStaffRollUISlot size mismatch");
static_assert(offsetof(FiveDimStaffRollUISlot, m_EditSource) == 0x18, "FiveDimStaffRollUISlot.m_EditSource offset mismatch");
static_assert(offsetof(FiveDimStaffRollUISlot, m_Owner) == 0x20, "FiveDimStaffRollUISlot.m_Owner offset mismatch");
static_assert(offsetof(FiveDimStaffRollUISlot, m_SpawnedUI) == 0x28, "FiveDimStaffRollUISlot.m_SpawnedUI offset mismatch");
static_assert(offsetof(FiveDimStaffRollUISlot, m_SpawnedRect) == 0x30, "FiveDimStaffRollUISlot.m_SpawnedRect offset mismatch");
static_assert(offsetof(FiveDimStaffRollUISlot, m_SpawnedParentRect) == 0x38, "FiveDimStaffRollUISlot.m_SpawnedParentRect offset mismatch");
static_assert(offsetof(FiveDimStaffRollUISlot, m_SpawnedStaffEntry) == 0x40, "FiveDimStaffRollUISlot.m_SpawnedStaffEntry offset mismatch");
static_assert(offsetof(FiveDimStaffRollUISlot, m_EntryTrigger) == 0x48, "FiveDimStaffRollUISlot.m_EntryTrigger offset mismatch");
static_assert(offsetof(FiveDimStaffRollUISlot, m_Follower) == 0x50, "FiveDimStaffRollUISlot.m_Follower offset mismatch");
static_assert(offsetof(FiveDimStaffRollUISlot, m_FollowerPreTickHandler) == 0x58, "FiveDimStaffRollUISlot.m_FollowerPreTickHandler offset mismatch");
static_assert(offsetof(FiveDimStaffRollUISlot, m_FollowerPostTickHandler) == 0x60, "FiveDimStaffRollUISlot.m_FollowerPostTickHandler offset mismatch");
static_assert(offsetof(FiveDimStaffRollUISlot, m_FollowerPostProcessHandler) == 0x68, "FiveDimStaffRollUISlot.m_FollowerPostProcessHandler offset mismatch");
static_assert(offsetof(FiveDimStaffRollUISlot, m_RenderVisibleChangedHandler) == 0x70, "FiveDimStaffRollUISlot.m_RenderVisibleChangedHandler offset mismatch");
static_assert(offsetof(FiveDimStaffRollUISlot, m_FiveDimView) == 0x100, "FiveDimStaffRollUISlot.m_FiveDimView offset mismatch");
static_assert(offsetof(FiveDimStaffRollUISlot, m_Entity) == 0x108, "FiveDimStaffRollUISlot.m_Entity offset mismatch");
static_assert(offsetof(FiveDimStaffRollUISlot, m_IsInitialized) == 0x110, "FiveDimStaffRollUISlot.m_IsInitialized offset mismatch");
static_assert(offsetof(FiveDimStaffRollUISlot, m_IsEntityRenderVisible) == 0x111, "FiveDimStaffRollUISlot.m_IsEntityRenderVisible offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
