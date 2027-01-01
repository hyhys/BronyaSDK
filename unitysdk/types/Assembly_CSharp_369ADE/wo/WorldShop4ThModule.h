#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_WORLDSHOP4THMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF9395A0)
#define RPG_CLIENT_WORLDSHOP4THMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF938000)
#define RPG_CLIENT_WORLDSHOP4THMODULE_SHOULDSHOWMAPSHORTCUTHINT_OFFSET UNITYSDK_OFFSET(0xF9380D0)
#define RPG_CLIENT_WORLDSHOP4THMODULE_SETFLOORCUSTOMVALUE_OFFSET UNITYSDK_OFFSET(0xF938250)
#define RPG_CLIENT_WORLDSHOP4THMODULE_SETFLOORSAVEDVALUE_OFFSET UNITYSDK_OFFSET(0xF938340)
#define RPG_CLIENT_WORLDSHOP4THMODULE_GETALLUNLOCKOFFERINGREWARDS_OFFSET UNITYSDK_OFFSET(0xF938410)
#define RPG_CLIENT_WORLDSHOP4THMODULE_GETSHOWUPGRADELEVEL_OFFSET UNITYSDK_OFFSET(0xF9385E0)
#define RPG_CLIENT_WORLDSHOP4THMODULE_GETSHOWNNEXTLEVELLIMITPASTLEVEL_OFFSET UNITYSDK_OFFSET(0xF938660)
#define RPG_CLIENT_WORLDSHOP4THMODULE_SETSHOWUPGRADELEVEL_OFFSET UNITYSDK_OFFSET(0xF9387E0)
#define RPG_CLIENT_WORLDSHOP4THMODULE_GETSUBMITANIMDELAYTIME_OFFSET UNITYSDK_OFFSET(0xF938950)
#define RPG_CLIENT_WORLDSHOP4THMODULE_FIREAUDIOEVENT_OFFSET UNITYSDK_OFFSET(0xF938A20)
#define RPG_CLIENT_WORLDSHOP4THMODULE_GETDEFAULTOFFERINGTYPEINDEX_OFFSET UNITYSDK_OFFSET(0xF938BC0)
#define RPG_CLIENT_WORLDSHOP4THMODULE_ONOFFERINGREWARDSINIT_OFFSET UNITYSDK_OFFSET(0xF938D60)
#define RPG_CLIENT_WORLDSHOP4THMODULE_FORCEREFRESHOFFERINGREWARDS_OFFSET UNITYSDK_OFFSET(0xF938E60)
#define RPG_CLIENT_WORLDSHOP4THMODULE_REFRESHUNLOCKNEWSTORE_OFFSET UNITYSDK_OFFSET(0xF939140)
#define RPG_CLIENT_WORLDSHOP4THMODULE_ISALLOFFERINGUNLOCKSHOWN_OFFSET UNITYSDK_OFFSET(0xF939020)
#define RPG_CLIENT_WORLDSHOP4THMODULE_ISOFFERINGUNLOCKSHOWN_OFFSET UNITYSDK_OFFSET(0xF939320)
#define RPG_CLIENT_WORLDSHOP4THMODULE_SETOFFERINGUNLOCKSHOWN_OFFSET UNITYSDK_OFFSET(0xF939450)

namespace RPG::Client {
namespace offsets {
struct WorldShop4ThModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69514u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OfferingRewards = 0x10u;
    static constexpr ::std::size_t kField_m_AllOfferingType = 0x18u;
    static constexpr ::std::uint32_t kStatic_Config = 0x4D260u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9395A0u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xF938000u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_ShouldShowMapShortCutHint = 0xF9380D0u;
    static constexpr ::std::uintptr_t kRva_SetFloorCustomValue = 0xF938250u;
    static constexpr ::std::uintptr_t kRva_SetFloorSavedValue = 0xF938340u;
    static constexpr ::std::uintptr_t kRva_GetAllUnlockOfferingRewards = 0xF938410u;
    static constexpr ::std::uintptr_t kRva_GetShowUpgradeLevel = 0xF9385E0u;
    static constexpr ::std::uintptr_t kRva_GetShownNextLevelLimitPastLevel = 0xF938660u;
    static constexpr ::std::uintptr_t kRva_SetShowUpgradeLevel = 0xF9387E0u;
    static constexpr ::std::uintptr_t kRva_GetSubmitAnimDelayTime = 0xF938950u;
    static constexpr ::std::uintptr_t kRva_FireAudioEvent = 0xF938A20u;
    static constexpr ::std::uintptr_t kRva_GetDefaultOfferingTypeIndex = 0xF938BC0u;
    static constexpr ::std::uintptr_t kRva_m_OnOfferingRewardsInit = 0xF938D60u;
    static constexpr ::std::uintptr_t kRva_m_ForceRefreshOfferingRewards = 0xF938E60u;
    static constexpr ::std::uintptr_t kRva_m_RefreshUnlockNewStore = 0xF939140u;
    static constexpr ::std::uintptr_t kRva_m_IsAllOfferingUnlockShown = 0xF939020u;
    static constexpr ::std::uintptr_t kRva_m_IsOfferingUnlockShown = 0xF939320u;
    static constexpr ::std::uintptr_t kRva_m_SetOfferingUnlockShown = 0xF939450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WorldShop4ThModule_TypeDefinitionIndex = 69514u;
#pragma pack(push, 1)
class WorldShop4ThModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppList<::RPG::Client::OfferingRewardData*>* m_OfferingRewards; // 0x10
    ::Il2CppArray<::System::UInt32>* m_AllOfferingType; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::KraterWorldShopUpgradeConfig** StaticGet_Config() noexcept {
        return reinterpret_cast<::RPG::GameCore::KraterWorldShopUpgradeConfig**>(::Il2CppClass::GetStaticFieldFromIndex(WorldShop4ThModule_TypeDefinitionIndex, 0x4D260u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9395A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDSHOP4THMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDSHOP4THMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF938000u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDSHOP4THMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDSHOP4THMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ShouldShowMapShortCutHint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldShowMapShortCutHint { static constexpr ::std::uintptr_t rva = 0xF9380D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldShowMapShortCutHint"; using Fn = Fn_ShouldShowMapShortCutHint; };
    ::System::Boolean ShouldShowMapShortCutHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDSHOP4THMODULE_SHOULDSHOWMAPSHORTCUTHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDSHOP4THMODULE_SHOULDSHOWMAPSHORTCUTHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFloorCustomValue = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_SetFloorCustomValue { static constexpr ::std::uintptr_t rva = 0xF938250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloorCustomValue"; using Fn = Fn_SetFloorCustomValue; };
    ::System::Void SetFloorCustomValue(::System::String* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDSHOP4THMODULE_SETFLOORCUSTOMVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDSHOP4THMODULE_SETFLOORCUSTOMVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFloorSavedValue = ::System::Void (*)(void*, ::System::String*, ::System::Int16, const ::MethodInfo*);
    struct Hook_SetFloorSavedValue { static constexpr ::std::uintptr_t rva = 0xF938340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloorSavedValue"; using Fn = Fn_SetFloorSavedValue; };
    ::System::Void SetFloorSavedValue(::System::String* a1, ::System::Int16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDSHOP4THMODULE_SETFLOORSAVEDVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDSHOP4THMODULE_SETFLOORSAVEDVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAllUnlockOfferingRewards = ::Il2CppList<::RPG::Client::OfferingRewardData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllUnlockOfferingRewards { static constexpr ::std::uintptr_t rva = 0xF938410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllUnlockOfferingRewards"; using Fn = Fn_GetAllUnlockOfferingRewards; };
    ::Il2CppList<::RPG::Client::OfferingRewardData*>* GetAllUnlockOfferingRewards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDSHOP4THMODULE_GETALLUNLOCKOFFERINGREWARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::OfferingRewardData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDSHOP4THMODULE_GETALLUNLOCKOFFERINGREWARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShowUpgradeLevel = ::System::UInt32 (*)(void*, ::RPG::Client::OfferingRewardData*, const ::MethodInfo*);
    struct Hook_GetShowUpgradeLevel { static constexpr ::std::uintptr_t rva = 0xF9385E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowUpgradeLevel"; using Fn = Fn_GetShowUpgradeLevel; };
    ::System::UInt32 GetShowUpgradeLevel(::RPG::Client::OfferingRewardData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDSHOP4THMODULE_GETSHOWUPGRADELEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::OfferingRewardData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDSHOP4THMODULE_GETSHOWUPGRADELEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetShownNextLevelLimitPastLevel = ::System::UInt32 (*)(void*, ::RPG::Client::OfferingRewardData*, const ::MethodInfo*);
    struct Hook_GetShownNextLevelLimitPastLevel { static constexpr ::std::uintptr_t rva = 0xF938660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShownNextLevelLimitPastLevel"; using Fn = Fn_GetShownNextLevelLimitPastLevel; };
    ::System::UInt32 GetShownNextLevelLimitPastLevel(::RPG::Client::OfferingRewardData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDSHOP4THMODULE_GETSHOWNNEXTLEVELLIMITPASTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::OfferingRewardData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDSHOP4THMODULE_GETSHOWNNEXTLEVELLIMITPASTLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetShowUpgradeLevel = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetShowUpgradeLevel { static constexpr ::std::uintptr_t rva = 0xF9387E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShowUpgradeLevel"; using Fn = Fn_SetShowUpgradeLevel; };
    ::System::Void SetShowUpgradeLevel(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDSHOP4THMODULE_SETSHOWUPGRADELEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDSHOP4THMODULE_SETSHOWUPGRADELEVEL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSubmitAnimDelayTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetSubmitAnimDelayTime { static constexpr ::std::uintptr_t rva = 0xF938950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubmitAnimDelayTime"; using Fn = Fn_GetSubmitAnimDelayTime; };
    ::System::Single GetSubmitAnimDelayTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDSHOP4THMODULE_GETSUBMITANIMDELAYTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDSHOP4THMODULE_GETSUBMITANIMDELAYTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FireAudioEvent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FireAudioEvent { static constexpr ::std::uintptr_t rva = 0xF938A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireAudioEvent"; using Fn = Fn_FireAudioEvent; };
    ::System::Void FireAudioEvent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDSHOP4THMODULE_FIREAUDIOEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDSHOP4THMODULE_FIREAUDIOEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDefaultOfferingTypeIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetDefaultOfferingTypeIndex { static constexpr ::std::uintptr_t rva = 0xF938BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultOfferingTypeIndex"; using Fn = Fn_GetDefaultOfferingTypeIndex; };
    ::System::Int32 GetDefaultOfferingTypeIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDSHOP4THMODULE_GETDEFAULTOFFERINGTYPEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDSHOP4THMODULE_GETDEFAULTOFFERINGTYPEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnOfferingRewardsInit = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnOfferingRewardsInit { static constexpr ::std::uintptr_t rva = 0xF938D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnOfferingRewardsInit"; using Fn = Fn_m_OnOfferingRewardsInit; };
    ::System::Void m_OnOfferingRewardsInit(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDSHOP4THMODULE_ONOFFERINGREWARDSINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDSHOP4THMODULE_ONOFFERINGREWARDSINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ForceRefreshOfferingRewards = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ForceRefreshOfferingRewards { static constexpr ::std::uintptr_t rva = 0xF938E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ForceRefreshOfferingRewards"; using Fn = Fn_m_ForceRefreshOfferingRewards; };
    ::System::Void m_ForceRefreshOfferingRewards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDSHOP4THMODULE_FORCEREFRESHOFFERINGREWARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDSHOP4THMODULE_FORCEREFRESHOFFERINGREWARDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshUnlockNewStore = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshUnlockNewStore { static constexpr ::std::uintptr_t rva = 0xF939140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshUnlockNewStore"; using Fn = Fn_m_RefreshUnlockNewStore; };
    ::System::Void m_RefreshUnlockNewStore(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDSHOP4THMODULE_REFRESHUNLOCKNEWSTORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDSHOP4THMODULE_REFRESHUNLOCKNEWSTORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsAllOfferingUnlockShown = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsAllOfferingUnlockShown { static constexpr ::std::uintptr_t rva = 0xF939020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAllOfferingUnlockShown"; using Fn = Fn_m_IsAllOfferingUnlockShown; };
    ::System::Boolean m_IsAllOfferingUnlockShown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDSHOP4THMODULE_ISALLOFFERINGUNLOCKSHOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDSHOP4THMODULE_ISALLOFFERINGUNLOCKSHOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsOfferingUnlockShown = ::System::Boolean (*)(void*, ::RPG::Client::OfferingRewardData*, const ::MethodInfo*);
    struct Hook_m_IsOfferingUnlockShown { static constexpr ::std::uintptr_t rva = 0xF939320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsOfferingUnlockShown"; using Fn = Fn_m_IsOfferingUnlockShown; };
    ::System::Boolean m_IsOfferingUnlockShown(::RPG::Client::OfferingRewardData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDSHOP4THMODULE_ISOFFERINGUNLOCKSHOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::OfferingRewardData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDSHOP4THMODULE_ISOFFERINGUNLOCKSHOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetOfferingUnlockShown = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SetOfferingUnlockShown { static constexpr ::std::uintptr_t rva = 0xF939450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetOfferingUnlockShown"; using Fn = Fn_m_SetOfferingUnlockShown; };
    ::System::Void m_SetOfferingUnlockShown(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDSHOP4THMODULE_SETOFFERINGUNLOCKSHOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDSHOP4THMODULE_SETOFFERINGUNLOCKSHOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WorldShop4ThModule) == 0x20, "WorldShop4ThModule size mismatch");
static_assert(offsetof(WorldShop4ThModule, m_OfferingRewards) == 0x10, "WorldShop4ThModule.m_OfferingRewards offset mismatch");
static_assert(offsetof(WorldShop4ThModule, m_AllOfferingType) == 0x18, "WorldShop4ThModule.m_AllOfferingType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
