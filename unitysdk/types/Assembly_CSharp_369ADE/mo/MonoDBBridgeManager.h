#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONODBBRIDGEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xEB8D580)
#define RPG_CLIENT_MONODBBRIDGEMANAGER_UPDATEREFERENCEPOS_OFFSET UNITYSDK_OFFSET(0xEB8D1D0)
#define RPG_CLIENT_MONODBBRIDGEMANAGER_AWAKE_OFFSET UNITYSDK_OFFSET(0xEB8D380)
#define RPG_CLIENT_MONODBBRIDGEMANAGER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEB8D3F0)
#define RPG_CLIENT_MONODBBRIDGEMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0xEB8D450)
#define RPG_CLIENT_MONODBBRIDGEMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEB8D4C0)

namespace RPG::Client {
namespace offsets {
struct MonoDBBridgeManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73923u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StandingBy = 0x18u;
    static constexpr ::std::size_t kField_Reference = 0x20u;
    static constexpr ::std::size_t kField_Bridge = 0x28u;
    static constexpr ::std::size_t kField_BridgeController = 0x30u;
    static constexpr ::std::size_t kField_BridgeType = 0x38u;
    static constexpr ::std::size_t kField_Reversed = 0x40u;
    static constexpr ::std::size_t kField_switchOn = 0x41u;
    static constexpr ::std::size_t kField_switchOff = 0x42u;
    static constexpr ::std::size_t kField_isMoving = 0x43u;
    static constexpr ::std::size_t kField_isMovingBack = 0x44u;
    static constexpr ::std::size_t kField_isLooping = 0x45u;
    static constexpr ::std::size_t kField_isStopping = 0x46u;
    static constexpr ::std::size_t kField_notCompletelyUseable = 0x47u;
    static constexpr ::std::size_t kField_GatheringPos = 0x48u;
    static constexpr ::std::size_t kField_GotoBridge = 0x50u;
    static constexpr ::std::size_t kField_FallbacktoStandby = 0x51u;
    static constexpr ::std::size_t kField_bridgeProgress = 0x54u;
    static constexpr ::std::size_t kField_m_Behavior = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB8D580u;
    static constexpr ::std::uintptr_t kRva_UpdateReferencePos = 0xEB8D1D0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEB8D380u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEB8D3F0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEB8D450u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEB8D4C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDBBridgeManager_TypeDefinitionIndex = 73923u;
#pragma pack(push, 1)
class MonoDBBridgeManager : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean StandingBy; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppArray<::UnityEngine::GameObject*>* Reference; // 0x20
    ::Il2CppArray<::UnityEngine::GameObject*>* Bridge; // 0x28
    ::Il2CppArray<::RPG::Client::MonoDBBridgeControl*>* BridgeController; // 0x30
    ::Il2CppArray<::System::Int32>* BridgeType; // 0x38
    ::System::Boolean Reversed; // 0x40
    ::System::Boolean switchOn; // 0x41
    ::System::Boolean switchOff; // 0x42
    ::System::Boolean isMoving; // 0x43
    ::System::Boolean isMovingBack; // 0x44
    ::System::Boolean isLooping; // 0x45
    ::System::Boolean isStopping; // 0x46
    ::System::Boolean notCompletelyUseable; // 0x47
    ::UnityEngine::GameObject* GatheringPos; // 0x48
    ::System::Boolean GotoBridge; // 0x50
    ::System::Boolean FallbacktoStandby; // 0x51
    ::std::uint8_t _pad_0x52[0x2];
    ::System::Single bridgeProgress; // 0x54
    ::IGDJOPOJKDO* m_Behavior; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB8D580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODBBRIDGEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODBBRIDGEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateReferencePos = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_UpdateReferencePos { static constexpr ::std::uintptr_t rva = 0xEB8D1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateReferencePos"; using Fn = Fn_UpdateReferencePos; };
    ::System::Void UpdateReferencePos(::System::Int32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODBBRIDGEMANAGER_UPDATEREFERENCEPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODBBRIDGEMANAGER_UPDATEREFERENCEPOS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEB8D380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODBBRIDGEMANAGER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODBBRIDGEMANAGER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEB8D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODBBRIDGEMANAGER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODBBRIDGEMANAGER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEB8D450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODBBRIDGEMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODBBRIDGEMANAGER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEB8D4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODBBRIDGEMANAGER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODBBRIDGEMANAGER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDBBridgeManager) == 0x60, "MonoDBBridgeManager size mismatch");
static_assert(offsetof(MonoDBBridgeManager, StandingBy) == 0x18, "MonoDBBridgeManager.StandingBy offset mismatch");
static_assert(offsetof(MonoDBBridgeManager, Reference) == 0x20, "MonoDBBridgeManager.Reference offset mismatch");
static_assert(offsetof(MonoDBBridgeManager, Bridge) == 0x28, "MonoDBBridgeManager.Bridge offset mismatch");
static_assert(offsetof(MonoDBBridgeManager, BridgeController) == 0x30, "MonoDBBridgeManager.BridgeController offset mismatch");
static_assert(offsetof(MonoDBBridgeManager, BridgeType) == 0x38, "MonoDBBridgeManager.BridgeType offset mismatch");
static_assert(offsetof(MonoDBBridgeManager, Reversed) == 0x40, "MonoDBBridgeManager.Reversed offset mismatch");
static_assert(offsetof(MonoDBBridgeManager, switchOn) == 0x41, "MonoDBBridgeManager.switchOn offset mismatch");
static_assert(offsetof(MonoDBBridgeManager, switchOff) == 0x42, "MonoDBBridgeManager.switchOff offset mismatch");
static_assert(offsetof(MonoDBBridgeManager, isMoving) == 0x43, "MonoDBBridgeManager.isMoving offset mismatch");
static_assert(offsetof(MonoDBBridgeManager, isMovingBack) == 0x44, "MonoDBBridgeManager.isMovingBack offset mismatch");
static_assert(offsetof(MonoDBBridgeManager, isLooping) == 0x45, "MonoDBBridgeManager.isLooping offset mismatch");
static_assert(offsetof(MonoDBBridgeManager, isStopping) == 0x46, "MonoDBBridgeManager.isStopping offset mismatch");
static_assert(offsetof(MonoDBBridgeManager, notCompletelyUseable) == 0x47, "MonoDBBridgeManager.notCompletelyUseable offset mismatch");
static_assert(offsetof(MonoDBBridgeManager, GatheringPos) == 0x48, "MonoDBBridgeManager.GatheringPos offset mismatch");
static_assert(offsetof(MonoDBBridgeManager, GotoBridge) == 0x50, "MonoDBBridgeManager.GotoBridge offset mismatch");
static_assert(offsetof(MonoDBBridgeManager, FallbacktoStandby) == 0x51, "MonoDBBridgeManager.FallbacktoStandby offset mismatch");
static_assert(offsetof(MonoDBBridgeManager, bridgeProgress) == 0x54, "MonoDBBridgeManager.bridgeProgress offset mismatch");
static_assert(offsetof(MonoDBBridgeManager, m_Behavior) == 0x58, "MonoDBBridgeManager.m_Behavior offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
