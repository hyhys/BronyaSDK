#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOUIANIMATORSTATESYNC_CTOR_OFFSET UNITYSDK_OFFSET(0xEC81FC0)
#define RPG_CLIENT_MONOUIANIMATORSTATESYNC_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC81B60)
#define RPG_CLIENT_MONOUIANIMATORSTATESYNC_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xEC81D80)

namespace RPG::Client {
namespace offsets {
struct MonoUIAnimatorStateSync_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72129u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Source = 0x18u;
    static constexpr ::std::size_t kField_Target = 0x20u;
    static constexpr ::std::size_t kField_SyncStates = 0x28u;
    static constexpr ::std::size_t kField_m_SyncStateDict = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC81FC0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC81B60u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xEC81D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoUIAnimatorStateSync_TypeDefinitionIndex = 72129u;
#pragma pack(push, 1)
class MonoUIAnimatorStateSync : public ::UnityEngine::MonoBehaviour {
public:
    using StatePair = ::RPG::Client::MonoUIAnimatorStateSync__StatePair;
    ::UnityEngine::Animator* Source; // 0x18
    ::UnityEngine::Animator* Target; // 0x20
    ::Il2CppList<::RPG::Client::MonoUIAnimatorStateSync__StatePair>* SyncStates; // 0x28
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* m_SyncStateDict; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC81FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIANIMATORSTATESYNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIANIMATORSTATESYNC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC81B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIANIMATORSTATESYNC_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIANIMATORSTATESYNC_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xEC81D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIANIMATORSTATESYNC_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIANIMATORSTATESYNC_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoUIAnimatorStateSync) == 0x38, "MonoUIAnimatorStateSync size mismatch");
static_assert(offsetof(MonoUIAnimatorStateSync, Source) == 0x18, "MonoUIAnimatorStateSync.Source offset mismatch");
static_assert(offsetof(MonoUIAnimatorStateSync, Target) == 0x20, "MonoUIAnimatorStateSync.Target offset mismatch");
static_assert(offsetof(MonoUIAnimatorStateSync, SyncStates) == 0x28, "MonoUIAnimatorStateSync.SyncStates offset mismatch");
static_assert(offsetof(MonoUIAnimatorStateSync, m_SyncStateDict) == 0x30, "MonoUIAnimatorStateSync.m_SyncStateDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
