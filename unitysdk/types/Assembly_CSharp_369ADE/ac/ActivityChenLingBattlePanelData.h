#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_ACTIVITYCHENLINGBATTLEPANELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD5FBBA0)
#define RPG_CLIENT_ACTIVITYCHENLINGBATTLEPANELDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xD5FBBB0)
#define RPG_CLIENT_ACTIVITYCHENLINGBATTLEPANELDATA_ISSHOWDAILYREDDOT_OFFSET UNITYSDK_OFFSET(0xD5FBE30)
#define RPG_CLIENT_ACTIVITYCHENLINGBATTLEPANELDATA_ISSHOWGOTOBTNREDDOT_OFFSET UNITYSDK_OFFSET(0xD5FBDD0)
#define RPG_CLIENT_ACTIVITYCHENLINGBATTLEPANELDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET UNITYSDK_OFFSET(0xD5FC090)
#define RPG_CLIENT_ACTIVITYCHENLINGBATTLEPANELDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xD5FC230)
#define RPG_CLIENT_ACTIVITYCHENLINGBATTLEPANELDATA_HASNEWSTAGE_OFFSET UNITYSDK_OFFSET(0xD5FC0E0)
#define RPG_CLIENT_ACTIVITYCHENLINGBATTLEPANELDATA_HASTIMELIMITREWARD_OFFSET UNITYSDK_OFFSET(0xD5FBD10)
#define RPG_CLIENT_ACTIVITYCHENLINGBATTLEPANELDATA_HASOFFERINGREWARD_OFFSET UNITYSDK_OFFSET(0xD5FBFC0)
#define RPG_CLIENT_ACTIVITYCHENLINGBATTLEPANELDATA_HASPRIVILEGENOTUSED_OFFSET UNITYSDK_OFFSET(0xD5FC280)
#define RPG_CLIENT_ACTIVITYCHENLINGBATTLEPANELDATA_GET_MODULE_OFFSET UNITYSDK_OFFSET(0xD5FBF30)

namespace RPG::Client {
namespace offsets {
struct ActivityChenLingBattlePanelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64152u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5FBBA0u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xD5FBBB0u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsShowDailyRedDot = 0xD5FBE30u;
    static constexpr int kSlot_IsShowDailyRedDot = 47;
    static constexpr ::std::uintptr_t kRva_IsShowGotoBtnRedDot = 0xD5FBDD0u;
    static constexpr int kSlot_IsShowGotoBtnRedDot = 46;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoNewContentRedDot = 0xD5FC090u;
    static constexpr int kSlot_IsShowMappingInfoNewContentRedDot = 43;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoRewardRedDot = 0xD5FC230u;
    static constexpr int kSlot_IsShowMappingInfoRewardRedDot = 44;
    static constexpr ::std::uintptr_t kRva_m_HasNewStage = 0xD5FC0E0u;
    static constexpr ::std::uintptr_t kRva_m_HasTimeLimitReward = 0xD5FBD10u;
    static constexpr ::std::uintptr_t kRva_m_HasOfferingReward = 0xD5FBFC0u;
    static constexpr ::std::uintptr_t kRva_m_HasPrivilegeNotUsed = 0xD5FC280u;
    static constexpr ::std::uintptr_t kRva_get_u_Module = 0xD5FBF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityChenLingBattlePanelData_TypeDefinitionIndex = 64152u;
#pragma pack(push, 1)
class ActivityChenLingBattlePanelData : public ::RPG::Client::ActivityPanelData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5FBBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYCHENLINGBATTLEPANELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYCHENLINGBATTLEPANELDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xD5FBBB0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYCHENLINGBATTLEPANELDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYCHENLINGBATTLEPANELDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsShowDailyRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowDailyRedDot { static constexpr ::std::uintptr_t rva = 0xD5FBE30u; static constexpr int slot = 47; static constexpr ::std::string_view name = "IsShowDailyRedDot"; using Fn = Fn_IsShowDailyRedDot; };
    ::System::Boolean IsShowDailyRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYCHENLINGBATTLEPANELDATA_ISSHOWDAILYREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYCHENLINGBATTLEPANELDATA_ISSHOWDAILYREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowDailyRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 47);
    }
    using Fn_IsShowGotoBtnRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowGotoBtnRedDot { static constexpr ::std::uintptr_t rva = 0xD5FBDD0u; static constexpr int slot = 46; static constexpr ::std::string_view name = "IsShowGotoBtnRedDot"; using Fn = Fn_IsShowGotoBtnRedDot; };
    ::System::Boolean IsShowGotoBtnRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYCHENLINGBATTLEPANELDATA_ISSHOWGOTOBTNREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYCHENLINGBATTLEPANELDATA_ISSHOWGOTOBTNREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowGotoBtnRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_IsShowMappingInfoNewContentRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoNewContentRedDot { static constexpr ::std::uintptr_t rva = 0xD5FC090u; static constexpr int slot = 43; static constexpr ::std::string_view name = "IsShowMappingInfoNewContentRedDot"; using Fn = Fn_IsShowMappingInfoNewContentRedDot; };
    ::System::Boolean IsShowMappingInfoNewContentRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYCHENLINGBATTLEPANELDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYCHENLINGBATTLEPANELDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoNewContentRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_IsShowMappingInfoRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoRewardRedDot { static constexpr ::std::uintptr_t rva = 0xD5FC230u; static constexpr int slot = 44; static constexpr ::std::string_view name = "IsShowMappingInfoRewardRedDot"; using Fn = Fn_IsShowMappingInfoRewardRedDot; };
    ::System::Boolean IsShowMappingInfoRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYCHENLINGBATTLEPANELDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYCHENLINGBATTLEPANELDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoRewardRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_m_HasNewStage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasNewStage { static constexpr ::std::uintptr_t rva = 0xD5FC0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasNewStage"; using Fn = Fn_m_HasNewStage; };
    ::System::Boolean m_HasNewStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYCHENLINGBATTLEPANELDATA_HASNEWSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYCHENLINGBATTLEPANELDATA_HASNEWSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasTimeLimitReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasTimeLimitReward { static constexpr ::std::uintptr_t rva = 0xD5FBD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasTimeLimitReward"; using Fn = Fn_m_HasTimeLimitReward; };
    ::System::Boolean m_HasTimeLimitReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYCHENLINGBATTLEPANELDATA_HASTIMELIMITREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYCHENLINGBATTLEPANELDATA_HASTIMELIMITREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasOfferingReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasOfferingReward { static constexpr ::std::uintptr_t rva = 0xD5FBFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasOfferingReward"; using Fn = Fn_m_HasOfferingReward; };
    ::System::Boolean m_HasOfferingReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYCHENLINGBATTLEPANELDATA_HASOFFERINGREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYCHENLINGBATTLEPANELDATA_HASOFFERINGREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasPrivilegeNotUsed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasPrivilegeNotUsed { static constexpr ::std::uintptr_t rva = 0xD5FC280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasPrivilegeNotUsed"; using Fn = Fn_m_HasPrivilegeNotUsed; };
    ::System::Boolean m_HasPrivilegeNotUsed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYCHENLINGBATTLEPANELDATA_HASPRIVILEGENOTUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYCHENLINGBATTLEPANELDATA_HASPRIVILEGENOTUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Module = ::RPG::Client::ChenLingBattleModule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Module { static constexpr ::std::uintptr_t rva = 0xD5FBF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Module"; using Fn = Fn_get_u_Module; };
    ::RPG::Client::ChenLingBattleModule* get_u_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYCHENLINGBATTLEPANELDATA_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattleModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYCHENLINGBATTLEPANELDATA_GET_MODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityChenLingBattlePanelData) == 0xA0, "ActivityChenLingBattlePanelData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
