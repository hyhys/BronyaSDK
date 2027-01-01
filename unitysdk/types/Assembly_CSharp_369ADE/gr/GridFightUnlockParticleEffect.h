#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLEEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE69B370)
#define RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLEEFFECT_CMADHBAPJMJ_OFFSET UNITYSDK_OFFSET(0xE69AC30)
#define RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLEEFFECT_ONCREATE_OFFSET UNITYSDK_OFFSET(0xE69AC70)
#define RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLEEFFECT_SPAWNED_OFFSET UNITYSDK_OFFSET(0xE69ADD0)
#define RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLEEFFECT_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xE69AE10)
#define RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLEEFFECT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE69AE60)
#define RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLEEFFECT_JDAGFHEPMHF_OFFSET UNITYSDK_OFFSET(0xE69AF00)
#define RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLEEFFECT_CIHFGJDCHIA_OFFSET UNITYSDK_OFFSET(0xE69B130)
#define RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLEEFFECT_EBBGNFPNGFE_OFFSET UNITYSDK_OFFSET(0xE69B200)
#define RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLEEFFECT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE69B260)
#define RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLEEFFECT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE69B320)

namespace RPG::Client {
namespace offsets {
struct GridFightUnlockParticleEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67130u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FCNHEMEPBMN = 0x18u;
    static constexpr ::std::size_t kField_MOECGMPCECP = 0x20u;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x28u;
    static constexpr ::std::size_t kField_MAHNABPLDIO = 0x30u;
    static constexpr ::std::size_t kField_DJOEDGEAPPP = 0x38u;
    static constexpr ::std::size_t kField_OPIFOLJBMDA = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE69B370u;
    static constexpr ::std::uintptr_t kRva_CMADHBAPJMJ = 0xE69AC30u;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xE69AC70u;
    static constexpr int kSlot_OnCreate = 4;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xE69ADD0u;
    static constexpr int kSlot_Spawned = 5;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xE69AE10u;
    static constexpr int kSlot_Despawned = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE69AE60u;
    static constexpr int kSlot_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_JDAGFHEPMHF = 0xE69AF00u;
    static constexpr ::std::uintptr_t kRva_CIHFGJDCHIA = 0xE69B130u;
    static constexpr ::std::uintptr_t kRva_EBBGNFPNGFE = 0xE69B200u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE69B260u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE69B320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightUnlockParticleEffect_TypeDefinitionIndex = 67130u;
#pragma pack(push, 1)
class GridFightUnlockParticleEffect : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppArray<::UnityEngine::ParticleSystem*>* FCNHEMEPBMN; // 0x18
    ::Il2CppArray<::UnityEngine::ParticleSystemRenderer*>* MOECGMPCECP; // 0x20
    ::RPG::Client::GridFightEffectController* CPIIOIPAAKK; // 0x28
    ::UnityEngine::Transform* MAHNABPLDIO; // 0x30
    ::System::Action* DJOEDGEAPPP; // 0x38
    ::System::Boolean OPIFOLJBMDA; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE69B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLEEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLEEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMADHBAPJMJ = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_CMADHBAPJMJ { static constexpr ::std::uintptr_t rva = 0xE69AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMADHBAPJMJ"; using Fn = Fn_CMADHBAPJMJ; };
    ::UnityEngine::Transform* CMADHBAPJMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLEEFFECT_CMADHBAPJMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLEEFFECT_CMADHBAPJMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xE69AC70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLEEFFECT_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLEEFFECT_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xE69ADD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLEEFFECT_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLEEFFECT_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xE69AE10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLEEFFECT_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLEEFFECT_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE69AE60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLEEFFECT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLEEFFECT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JDAGFHEPMHF = ::System::Void (*)(void*, ::RPG::Client::GridFightEffectController*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_JDAGFHEPMHF { static constexpr ::std::uintptr_t rva = 0xE69AF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAGFHEPMHF"; using Fn = Fn_JDAGFHEPMHF; };
    ::System::Void JDAGFHEPMHF(::RPG::Client::GridFightEffectController* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLEEFFECT_JDAGFHEPMHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEffectController*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLEEFFECT_JDAGFHEPMHF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CIHFGJDCHIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIHFGJDCHIA { static constexpr ::std::uintptr_t rva = 0xE69B130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIHFGJDCHIA"; using Fn = Fn_CIHFGJDCHIA; };
    ::System::Void CIHFGJDCHIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLEEFFECT_CIHFGJDCHIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLEEFFECT_CIHFGJDCHIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EBBGNFPNGFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EBBGNFPNGFE { static constexpr ::std::uintptr_t rva = 0xE69B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBBGNFPNGFE"; using Fn = Fn_EBBGNFPNGFE; };
    ::System::Void EBBGNFPNGFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLEEFFECT_EBBGNFPNGFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLEEFFECT_EBBGNFPNGFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE69B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLEEFFECT_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLEEFFECT_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE69B320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLEEFFECT_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLEEFFECT_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightUnlockParticleEffect) == 0x48, "GridFightUnlockParticleEffect size mismatch");
static_assert(offsetof(GridFightUnlockParticleEffect, FCNHEMEPBMN) == 0x18, "GridFightUnlockParticleEffect.FCNHEMEPBMN offset mismatch");
static_assert(offsetof(GridFightUnlockParticleEffect, MOECGMPCECP) == 0x20, "GridFightUnlockParticleEffect.MOECGMPCECP offset mismatch");
static_assert(offsetof(GridFightUnlockParticleEffect, CPIIOIPAAKK) == 0x28, "GridFightUnlockParticleEffect.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(GridFightUnlockParticleEffect, MAHNABPLDIO) == 0x30, "GridFightUnlockParticleEffect.MAHNABPLDIO offset mismatch");
static_assert(offsetof(GridFightUnlockParticleEffect, DJOEDGEAPPP) == 0x38, "GridFightUnlockParticleEffect.DJOEDGEAPPP offset mismatch");
static_assert(offsetof(GridFightUnlockParticleEffect, OPIFOLJBMDA) == 0x40, "GridFightUnlockParticleEffect.OPIFOLJBMDA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
