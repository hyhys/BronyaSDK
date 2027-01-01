#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_CTOR_OFFSET UNITYSDK_OFFSET(0xD6BB070)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_SETINTERACTIONPROVIDER_OFFSET UNITYSDK_OFFSET(0xD6B9B40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_PAUSEDANMU_OFFSET UNITYSDK_OFFSET(0xD6B9B90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_RESUMEDANMU_OFFSET UNITYSDK_OFFSET(0xD6B9CB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_AWAKE_OFFSET UNITYSDK_OFFSET(0xD6B9DD0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_ONLOAD_OFFSET UNITYSDK_OFFSET(0xD6B9E20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_UPDATE_OFFSET UNITYSDK_OFFSET(0xD6B9F10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_ISPAUSED_OFFSET UNITYSDK_OFFSET(0xD6BA180)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD6BA5E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_CANSHOWNEWDANMU_OFFSET UNITYSDK_OFFSET(0xD6BA220)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_TRYFETCHGIFTTOSHOW_OFFSET UNITYSDK_OFFSET(0xD6BA370)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_SPAWNDANMU_OFFSET UNITYSDK_OFFSET(0xD6BAB00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_CLEANENDEDDANMUS_OFFSET UNITYSDK_OFFSET(0xD6BA6C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_CLEARDANMU_OFFSET UNITYSDK_OFFSET(0xD6BAD60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_ISSHOWINGDANMU_OFFSET UNITYSDK_OFFSET(0xD6BAFC0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD6BB020)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveGiftDanmuSpawner_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78752u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LoaderDanmu = 0x18u;
    static constexpr ::std::size_t kField_m_InteractionProvider = 0x20u;
    static constexpr ::std::size_t kField_m_IsManualPaused = 0x28u;
    static constexpr ::std::size_t kField_m_CreatedDanmus = 0x30u;
    static constexpr ::std::size_t kField_m_UiObjectPoolManager = 0x38u;
    static constexpr ::std::size_t kField_m_GiftProtectTimer = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6BB070u;
    static constexpr ::std::uintptr_t kRva_SetInteractionProvider = 0xD6B9B40u;
    static constexpr ::std::uintptr_t kRva_PauseDanmu = 0xD6B9B90u;
    static constexpr ::std::uintptr_t kRva_ResumeDanmu = 0xD6B9CB0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xD6B9DD0u;
    static constexpr ::std::uintptr_t kRva_m_OnLoad = 0xD6B9E20u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD6B9F10u;
    static constexpr ::std::uintptr_t kRva_m_IsPaused = 0xD6BA180u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xD6BA5E0u;
    static constexpr ::std::uintptr_t kRva_m_CanShowNewDanmu = 0xD6BA220u;
    static constexpr ::std::uintptr_t kRva_m_TryFetchGiftToShow = 0xD6BA370u;
    static constexpr ::std::uintptr_t kRva_m_SpawnDanmu = 0xD6BAB00u;
    static constexpr ::std::uintptr_t kRva_m_CleanEndedDanmus = 0xD6BA6C0u;
    static constexpr ::std::uintptr_t kRva_ClearDanmu = 0xD6BAD60u;
    static constexpr ::std::uintptr_t kRva_IsShowingDanmu = 0xD6BAFC0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD6BB020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveGiftDanmuSpawner_TypeDefinitionIndex = 78752u;
#pragma pack(push, 1)
class IdleLiveGiftDanmuSpawner : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::RPG::Client::ActivityIdleLive::IdleLiveGiftDanmuSpawner__u_u_c;
    ::RPG::Client::PrefabLoadMeta* m_LoaderDanmu; // 0x18
    ::RPG::Client::ActivityIdleLive::IInteractionProvider* m_InteractionProvider; // 0x20
    ::System::Boolean m_IsManualPaused; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveGiftDanmu*>* m_CreatedDanmus; // 0x30
    ::IONGFDBBCIF* m_UiObjectPoolManager; // 0x38
    ::System::Single m_GiftProtectTimer; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6BB070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetInteractionProvider = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IInteractionProvider*, const ::MethodInfo*);
    struct Hook_SetInteractionProvider { static constexpr ::std::uintptr_t rva = 0xD6B9B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInteractionProvider"; using Fn = Fn_SetInteractionProvider; };
    ::System::Void SetInteractionProvider(::RPG::Client::ActivityIdleLive::IInteractionProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_SETINTERACTIONPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IInteractionProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_SETINTERACTIONPROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PauseDanmu = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PauseDanmu { static constexpr ::std::uintptr_t rva = 0xD6B9B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseDanmu"; using Fn = Fn_PauseDanmu; };
    ::System::Void PauseDanmu(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_PAUSEDANMU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_PAUSEDANMU_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResumeDanmu = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResumeDanmu { static constexpr ::std::uintptr_t rva = 0xD6B9CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResumeDanmu"; using Fn = Fn_ResumeDanmu; };
    ::System::Void ResumeDanmu(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_RESUMEDANMU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_RESUMEDANMU_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xD6B9DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnLoad = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnLoad { static constexpr ::std::uintptr_t rva = 0xD6B9E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLoad"; using Fn = Fn_m_OnLoad; };
    ::System::Void m_OnLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_ONLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_ONLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD6B9F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsPaused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsPaused { static constexpr ::std::uintptr_t rva = 0xD6BA180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsPaused"; using Fn = Fn_m_IsPaused; };
    ::System::Boolean m_IsPaused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_ISPAUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_ISPAUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xD6BA5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CanShowNewDanmu = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CanShowNewDanmu { static constexpr ::std::uintptr_t rva = 0xD6BA220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanShowNewDanmu"; using Fn = Fn_m_CanShowNewDanmu; };
    ::System::Boolean m_CanShowNewDanmu(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_CANSHOWNEWDANMU_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_CANSHOWNEWDANMU_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryFetchGiftToShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryFetchGiftToShow { static constexpr ::std::uintptr_t rva = 0xD6BA370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryFetchGiftToShow"; using Fn = Fn_m_TryFetchGiftToShow; };
    ::System::Void m_TryFetchGiftToShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_TRYFETCHGIFTTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_TRYFETCHGIFTTOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SpawnDanmu = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveGiftUiData*, const ::MethodInfo*);
    struct Hook_m_SpawnDanmu { static constexpr ::std::uintptr_t rva = 0xD6BAB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SpawnDanmu"; using Fn = Fn_m_SpawnDanmu; };
    ::System::Void m_SpawnDanmu(::RPG::Client::ActivityIdleLive::IdleLiveGiftUiData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_SPAWNDANMU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveGiftUiData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_SPAWNDANMU_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CleanEndedDanmus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CleanEndedDanmus { static constexpr ::std::uintptr_t rva = 0xD6BA6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CleanEndedDanmus"; using Fn = Fn_m_CleanEndedDanmus; };
    ::System::Void m_CleanEndedDanmus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_CLEANENDEDDANMUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_CLEANENDEDDANMUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearDanmu = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearDanmu { static constexpr ::std::uintptr_t rva = 0xD6BAD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearDanmu"; using Fn = Fn_ClearDanmu; };
    ::System::Void ClearDanmu(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_CLEARDANMU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_CLEARDANMU_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowingDanmu = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowingDanmu { static constexpr ::std::uintptr_t rva = 0xD6BAFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowingDanmu"; using Fn = Fn_IsShowingDanmu; };
    ::System::Boolean IsShowingDanmu(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_ISSHOWINGDANMU_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_ISSHOWINGDANMU_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD6BB020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMUSPAWNER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveGiftDanmuSpawner) == 0x48, "IdleLiveGiftDanmuSpawner size mismatch");
static_assert(offsetof(IdleLiveGiftDanmuSpawner, m_LoaderDanmu) == 0x18, "IdleLiveGiftDanmuSpawner.m_LoaderDanmu offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmuSpawner, m_InteractionProvider) == 0x20, "IdleLiveGiftDanmuSpawner.m_InteractionProvider offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmuSpawner, m_IsManualPaused) == 0x28, "IdleLiveGiftDanmuSpawner.m_IsManualPaused offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmuSpawner, m_CreatedDanmus) == 0x30, "IdleLiveGiftDanmuSpawner.m_CreatedDanmus offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmuSpawner, m_UiObjectPoolManager) == 0x38, "IdleLiveGiftDanmuSpawner.m_UiObjectPoolManager offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmuSpawner, m_GiftProtectTimer) == 0x40, "IdleLiveGiftDanmuSpawner.m_GiftProtectTimer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
