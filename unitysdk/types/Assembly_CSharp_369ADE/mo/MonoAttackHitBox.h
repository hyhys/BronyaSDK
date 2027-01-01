#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOATTACKHITBOX_CTOR_OFFSET UNITYSDK_OFFSET(0xEB734E0)
#define RPG_CLIENT_MONOATTACKHITBOX_SPAWNED_OFFSET UNITYSDK_OFFSET(0xEB72B80)
#define RPG_CLIENT_MONOATTACKHITBOX_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xEB72BC0)
#define RPG_CLIENT_MONOATTACKHITBOX_UPDATE_OFFSET UNITYSDK_OFFSET(0xEB72C10)
#define RPG_CLIENT_MONOATTACKHITBOX_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0xEB72E00)
#define RPG_CLIENT_MONOATTACKHITBOX_RIGISTERHITDETECTRESULTFUNC_OFFSET UNITYSDK_OFFSET(0xEB72FD0)
#define RPG_CLIENT_MONOATTACKHITBOX_UNRIGISTERHITDETECTRESULTFUNC_OFFSET UNITYSDK_OFFSET(0xEB73020)
#define RPG_CLIENT_MONOATTACKHITBOX_BEHMOIBIIEL_OFFSET UNITYSDK_OFFSET(0xEB72D60)
#define RPG_CLIENT_MONOATTACKHITBOX_LIFFDIEINAN_OFFSET UNITYSDK_OFFSET(0xEB732A0)

namespace RPG::Client {
namespace offsets {
struct MonoAttackHitBox_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71679u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOEGAPJBABG = 0x18u;
    static constexpr ::std::size_t kField_PKHCMAKACLF = 0x20u;
    static constexpr ::std::size_t kField_PLIMJDDAMHM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB734E0u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xEB72B80u;
    static constexpr int kSlot_Spawned = 4;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xEB72BC0u;
    static constexpr int kSlot_Despawned = 5;
    static constexpr ::std::uintptr_t kRva_Update = 0xEB72C10u;
    static constexpr ::std::uintptr_t kRva_OnTriggerEnter = 0xEB72E00u;
    static constexpr ::std::uintptr_t kRva_RigisterHitDetectResultFunc = 0xEB72FD0u;
    static constexpr ::std::uintptr_t kRva_UnRigisterHitDetectResultFunc = 0xEB73020u;
    static constexpr ::std::uintptr_t kRva_BEHMOIBIIEL = 0xEB72D60u;
    static constexpr ::std::uintptr_t kRva_LIFFDIEINAN = 0xEB732A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoAttackHitBox_TypeDefinitionIndex = 71679u;
#pragma pack(push, 1)
class MonoAttackHitBox : public ::UnityEngine::MonoBehaviour {
public:
    using JHIPMDABILM = ::RPG::Client::MonoAttackHitBox__JHIPMDABILM;
    ::RPG::GameCore::GameEntity* HOEGAPJBABG; // 0x18
    ::UnityEngine::Transform* PKHCMAKACLF; // 0x20
    ::RPG::Client::MonoAttackHitBox__JHIPMDABILM* PLIMJDDAMHM; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB734E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOATTACKHITBOX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOATTACKHITBOX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xEB72B80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOATTACKHITBOX_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOATTACKHITBOX_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xEB72BC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOATTACKHITBOX_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOATTACKHITBOX_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEB72C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOATTACKHITBOX_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOATTACKHITBOX_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTriggerEnter = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerEnter { static constexpr ::std::uintptr_t rva = 0xEB72E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerEnter"; using Fn = Fn_OnTriggerEnter; };
    ::System::Void OnTriggerEnter(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOATTACKHITBOX_ONTRIGGERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOATTACKHITBOX_ONTRIGGERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RigisterHitDetectResultFunc = ::System::Void (*)(void*, ::RPG::Client::MonoAttackHitBox__JHIPMDABILM*, const ::MethodInfo*);
    struct Hook_RigisterHitDetectResultFunc { static constexpr ::std::uintptr_t rva = 0xEB72FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RigisterHitDetectResultFunc"; using Fn = Fn_RigisterHitDetectResultFunc; };
    ::System::Void RigisterHitDetectResultFunc(::RPG::Client::MonoAttackHitBox__JHIPMDABILM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOATTACKHITBOX_RIGISTERHITDETECTRESULTFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoAttackHitBox__JHIPMDABILM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOATTACKHITBOX_RIGISTERHITDETECTRESULTFUNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnRigisterHitDetectResultFunc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnRigisterHitDetectResultFunc { static constexpr ::std::uintptr_t rva = 0xEB73020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRigisterHitDetectResultFunc"; using Fn = Fn_UnRigisterHitDetectResultFunc; };
    ::System::Void UnRigisterHitDetectResultFunc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOATTACKHITBOX_UNRIGISTERHITDETECTRESULTFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOATTACKHITBOX_UNRIGISTERHITDETECTRESULTFUNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BEHMOIBIIEL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BEHMOIBIIEL { static constexpr ::std::uintptr_t rva = 0xEB72D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEHMOIBIIEL"; using Fn = Fn_BEHMOIBIIEL; };
    ::System::Boolean BEHMOIBIIEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOATTACKHITBOX_BEHMOIBIIEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOATTACKHITBOX_BEHMOIBIIEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LIFFDIEINAN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LIFFDIEINAN { static constexpr ::std::uintptr_t rva = 0xEB732A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIFFDIEINAN"; using Fn = Fn_LIFFDIEINAN; };
    ::System::Void LIFFDIEINAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOATTACKHITBOX_LIFFDIEINAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOATTACKHITBOX_LIFFDIEINAN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoAttackHitBox) == 0x30, "MonoAttackHitBox size mismatch");
static_assert(offsetof(MonoAttackHitBox, HOEGAPJBABG) == 0x18, "MonoAttackHitBox.HOEGAPJBABG offset mismatch");
static_assert(offsetof(MonoAttackHitBox, PKHCMAKACLF) == 0x20, "MonoAttackHitBox.PKHCMAKACLF offset mismatch");
static_assert(offsetof(MonoAttackHitBox, PLIMJDDAMHM) == 0x28, "MonoAttackHitBox.PLIMJDDAMHM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
