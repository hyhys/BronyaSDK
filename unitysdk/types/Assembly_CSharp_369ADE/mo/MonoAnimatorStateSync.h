#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOANIMATORSTATESYNC_CTOR_OFFSET UNITYSDK_OFFSET(0xEB72B60)
#define RPG_CLIENT_MONOANIMATORSTATESYNC_AWAKE_OFFSET UNITYSDK_OFFSET(0xEB72570)
#define RPG_CLIENT_MONOANIMATORSTATESYNC_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xEB72700)
#define RPG_CLIENT_MONOANIMATORSTATESYNC_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEB72770)
#define RPG_CLIENT_MONOANIMATORSTATESYNC_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEB727E0)
#define RPG_CLIENT_MONOANIMATORSTATESYNC_AEPKOLKKPAI_OFFSET UNITYSDK_OFFSET(0xEB72840)
#define RPG_CLIENT_MONOANIMATORSTATESYNC_CIFDOCJNMHK_OFFSET UNITYSDK_OFFSET(0xEB728F0)
#define RPG_CLIENT_MONOANIMATORSTATESYNC_BHCCNFIJMHM_OFFSET UNITYSDK_OFFSET(0xEB72900)
#define RPG_CLIENT_MONOANIMATORSTATESYNC_NJIMMONGKLE_OFFSET UNITYSDK_OFFSET(0xEB72910)

namespace RPG::Client {
namespace offsets {
struct MonoAnimatorStateSync_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71676u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_source = 0x18u;
    static constexpr ::std::size_t kField_stateSyncs = 0x20u;
    static constexpr ::std::size_t kField_SyncAnimator = 0x28u;
    static constexpr ::std::size_t kField_EEJHLPPFAII = 0x30u;
    static constexpr ::std::size_t kField_FNFBEKPGHLF = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB72B60u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEB72570u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xEB72700u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEB72770u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEB727E0u;
    static constexpr ::std::uintptr_t kRva_AEPKOLKKPAI = 0xEB72840u;
    static constexpr ::std::uintptr_t kRva_CIFDOCJNMHK = 0xEB728F0u;
    static constexpr int kSlot_CIFDOCJNMHK = 4;
    static constexpr ::std::uintptr_t kRva_BHCCNFIJMHM = 0xEB72900u;
    static constexpr int kSlot_BHCCNFIJMHM = 5;
    static constexpr ::std::uintptr_t kRva_NJIMMONGKLE = 0xEB72910u;
    static constexpr int kSlot_NJIMMONGKLE = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoAnimatorStateSync_TypeDefinitionIndex = 71676u;
#pragma pack(push, 1)
class MonoAnimatorStateSync : public ::UnityEngine::MonoBehaviour {
public:
    using AnimatorStateSync = ::RPG::Client::MonoAnimatorStateSync__AnimatorStateSync;
    ::RPG::Client::RootMotionHandler* source; // 0x18
    ::Il2CppArray<::RPG::Client::MonoAnimatorStateSync__AnimatorStateSync>* stateSyncs; // 0x20
    ::UnityEngine::Animator* SyncAnimator; // 0x28
    ::System::Int32 EEJHLPPFAII; // 0x30
    ::System::Boolean FNFBEKPGHLF; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB72B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORSTATESYNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORSTATESYNC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEB72570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORSTATESYNC_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORSTATESYNC_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xEB72700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORSTATESYNC_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORSTATESYNC_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEB72770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORSTATESYNC_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORSTATESYNC_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEB727E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORSTATESYNC_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORSTATESYNC_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AEPKOLKKPAI = ::System::Boolean (*)(void*, ::System::Int32, ::RPG::Client::MonoAnimatorStateSync__AnimatorStateSync*, const ::MethodInfo*);
    struct Hook_AEPKOLKKPAI { static constexpr ::std::uintptr_t rva = 0xEB72840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEPKOLKKPAI"; using Fn = Fn_AEPKOLKKPAI; };
    ::System::Boolean AEPKOLKKPAI(::System::Int32 a1, ::RPG::Client::MonoAnimatorStateSync__AnimatorStateSync* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORSTATESYNC_AEPKOLKKPAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::RPG::Client::MonoAnimatorStateSync__AnimatorStateSync*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORSTATESYNC_AEPKOLKKPAI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CIFDOCJNMHK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CIFDOCJNMHK { static constexpr ::std::uintptr_t rva = 0xEB728F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CIFDOCJNMHK"; using Fn = Fn_CIFDOCJNMHK; };
    ::System::Int32 CIFDOCJNMHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORSTATESYNC_CIFDOCJNMHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORSTATESYNC_CIFDOCJNMHK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CIFDOCJNMHK() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BHCCNFIJMHM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BHCCNFIJMHM { static constexpr ::std::uintptr_t rva = 0xEB72900u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BHCCNFIJMHM"; using Fn = Fn_BHCCNFIJMHM; };
    ::System::Boolean BHCCNFIJMHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORSTATESYNC_BHCCNFIJMHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORSTATESYNC_BHCCNFIJMHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BHCCNFIJMHM() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NJIMMONGKLE = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_NJIMMONGKLE { static constexpr ::std::uintptr_t rva = 0xEB72910u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NJIMMONGKLE"; using Fn = Fn_NJIMMONGKLE; };
    ::System::Void NJIMMONGKLE(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORSTATESYNC_NJIMMONGKLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORSTATESYNC_NJIMMONGKLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NJIMMONGKLE(::UnityEngine::Animator* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoAnimatorStateSync) == 0x38, "MonoAnimatorStateSync size mismatch");
static_assert(offsetof(MonoAnimatorStateSync, source) == 0x18, "MonoAnimatorStateSync.source offset mismatch");
static_assert(offsetof(MonoAnimatorStateSync, stateSyncs) == 0x20, "MonoAnimatorStateSync.stateSyncs offset mismatch");
static_assert(offsetof(MonoAnimatorStateSync, SyncAnimator) == 0x28, "MonoAnimatorStateSync.SyncAnimator offset mismatch");
static_assert(offsetof(MonoAnimatorStateSync, EEJHLPPFAII) == 0x30, "MonoAnimatorStateSync.EEJHLPPFAII offset mismatch");
static_assert(offsetof(MonoAnimatorStateSync, FNFBEKPGHLF) == 0x34, "MonoAnimatorStateSync.FNFBEKPGHLF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
