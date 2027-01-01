#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_GRIDFIGHTMEMBEREFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE4EE610)
#define RPG_CLIENT_GRIDFIGHTMEMBEREFFECT_GET_FOLLOWPATH_OFFSET UNITYSDK_OFFSET(0xE4FE3F0)
#define RPG_CLIENT_GRIDFIGHTMEMBEREFFECT_INIT_OFFSET UNITYSDK_OFFSET(0xE4FE440)
#define RPG_CLIENT_GRIDFIGHTMEMBEREFFECT_SETUID_OFFSET UNITYSDK_OFFSET(0xE4FE490)
#define RPG_CLIENT_GRIDFIGHTMEMBEREFFECT_SPAWNED_OFFSET UNITYSDK_OFFSET(0xE4FEB30)
#define RPG_CLIENT_GRIDFIGHTMEMBEREFFECT_UPDATE_OFFSET UNITYSDK_OFFSET(0xE4FEB70)
#define RPG_CLIENT_GRIDFIGHTMEMBEREFFECT_LNFNOJGMIDF_OFFSET UNITYSDK_OFFSET(0xE4FE8B0)
#define RPG_CLIENT_GRIDFIGHTMEMBEREFFECT_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xE4FECC0)
#define RPG_CLIENT_GRIDFIGHTMEMBEREFFECT_ONCREATE_OFFSET UNITYSDK_OFFSET(0xE4EE3D0)
#define RPG_CLIENT_GRIDFIGHTMEMBEREFFECT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE4FED10)
#define RPG_CLIENT_GRIDFIGHTMEMBEREFFECT_DFPGHKBGLBO_OFFSET UNITYSDK_OFFSET(0xE4FEDD0)

namespace RPG::Client {
namespace offsets {
struct GridFightMemberEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67205u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJCIMGEICHG = 0x18u;
    static constexpr ::std::size_t kField_MPIMEEAIELI = 0x20u;
    static constexpr ::std::size_t kField_HNIPMNNODNP = 0x28u;
    static constexpr ::std::size_t kField_m_EffectController = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4EE610u;
    static constexpr ::std::uintptr_t kRva_get_FollowPath = 0xE4FE3F0u;
    static constexpr int kSlot_get_FollowPath = 7;
    static constexpr ::std::uintptr_t kRva_Init = 0xE4FE440u;
    static constexpr ::std::uintptr_t kRva_SetUID = 0xE4FE490u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xE4FEB30u;
    static constexpr int kSlot_Spawned = 8;
    static constexpr ::std::uintptr_t kRva_Update = 0xE4FEB70u;
    static constexpr ::std::uintptr_t kRva_LNFNOJGMIDF = 0xE4FE8B0u;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xE4FECC0u;
    static constexpr int kSlot_Despawned = 9;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xE4EE3D0u;
    static constexpr int kSlot_OnCreate = 10;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE4FED10u;
    static constexpr int kSlot_OnDestroy = 11;
    static constexpr ::std::uintptr_t kRva_DFPGHKBGLBO = 0xE4FEDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightMemberEffect_TypeDefinitionIndex = 67205u;
#pragma pack(push, 1)
class GridFightMemberEffect : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* EJCIMGEICHG; // 0x18
    ::System::UInt32 MPIMEEAIELI; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::UnityEngine::ParticleSystemRenderer*>* HNIPMNNODNP; // 0x28
    ::RPG::Client::GridFightEffectController* m_EffectController; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4EE610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBEREFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBEREFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FollowPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FollowPath { static constexpr ::std::uintptr_t rva = 0xE4FE3F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_FollowPath"; using Fn = Fn_get_FollowPath; };
    ::System::String* get_FollowPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBEREFFECT_GET_FOLLOWPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBEREFFECT_GET_FOLLOWPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_FollowPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::GridFightEffectController*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE4FE440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::GridFightEffectController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBEREFFECT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEffectController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBEREFFECT_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetUID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetUID { static constexpr ::std::uintptr_t rva = 0xE4FE490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUID"; using Fn = Fn_SetUID; };
    ::System::Void SetUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBEREFFECT_SETUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBEREFFECT_SETUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xE4FEB30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBEREFFECT_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBEREFFECT_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE4FEB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBEREFFECT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBEREFFECT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNFNOJGMIDF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNFNOJGMIDF { static constexpr ::std::uintptr_t rva = 0xE4FE8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNFNOJGMIDF"; using Fn = Fn_LNFNOJGMIDF; };
    ::System::Void LNFNOJGMIDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBEREFFECT_LNFNOJGMIDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBEREFFECT_LNFNOJGMIDF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xE4FECC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBEREFFECT_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBEREFFECT_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xE4EE3D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBEREFFECT_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBEREFFECT_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE4FED10u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBEREFFECT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBEREFFECT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_DFPGHKBGLBO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DFPGHKBGLBO { static constexpr ::std::uintptr_t rva = 0xE4FEDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFPGHKBGLBO"; using Fn = Fn_DFPGHKBGLBO; };
    ::System::Void DFPGHKBGLBO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBEREFFECT_DFPGHKBGLBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBEREFFECT_DFPGHKBGLBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightMemberEffect) == 0x38, "GridFightMemberEffect size mismatch");
static_assert(offsetof(GridFightMemberEffect, EJCIMGEICHG) == 0x18, "GridFightMemberEffect.EJCIMGEICHG offset mismatch");
static_assert(offsetof(GridFightMemberEffect, MPIMEEAIELI) == 0x20, "GridFightMemberEffect.MPIMEEAIELI offset mismatch");
static_assert(offsetof(GridFightMemberEffect, HNIPMNNODNP) == 0x28, "GridFightMemberEffect.HNIPMNNODNP offset mismatch");
static_assert(offsetof(GridFightMemberEffect, m_EffectController) == 0x30, "GridFightMemberEffect.m_EffectController offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
