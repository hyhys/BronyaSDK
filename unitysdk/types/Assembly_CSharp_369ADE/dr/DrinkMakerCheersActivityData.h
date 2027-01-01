#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_DRINKMAKERCHEERSACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE034C80)
#define RPG_CLIENT_DRINKMAKERCHEERSACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xE034CF0)
#define RPG_CLIENT_DRINKMAKERCHEERSACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xE034EC0)
#define RPG_CLIENT_DRINKMAKERCHEERSACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET UNITYSDK_OFFSET(0xE034F10)
#define RPG_CLIENT_DRINKMAKERCHEERSACTIVITYDATA_ISSHOWDAILYGOTOREDDOT_OFFSET UNITYSDK_OFFSET(0xE034D80)
#define RPG_CLIENT_DRINKMAKERCHEERSACTIVITYDATA_ISSHOWLIMITREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xE034F50)
#define RPG_CLIENT_DRINKMAKERCHEERSACTIVITYDATA_HASTIMELIMITREWARDTOTAKE_OFFSET UNITYSDK_OFFSET(0xE034DE0)
#define RPG_CLIENT_DRINKMAKERCHEERSACTIVITYDATA_GET_LIMITEDREWARDID_OFFSET UNITYSDK_OFFSET(0xE034FA0)

namespace RPG::Client {
namespace offsets {
struct DrinkMakerCheersActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66236u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Module = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE034C80u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xE034CF0u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoRewardRedDot = 0xE034EC0u;
    static constexpr int kSlot_IsShowMappingInfoRewardRedDot = 44;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoNewContentRedDot = 0xE034F10u;
    static constexpr int kSlot_IsShowMappingInfoNewContentRedDot = 43;
    static constexpr ::std::uintptr_t kRva_IsShowDailyGotoRedDot = 0xE034D80u;
    static constexpr ::std::uintptr_t kRva_IsShowLimitRewardRedDot = 0xE034F50u;
    static constexpr ::std::uintptr_t kRva_m_HasTimeLimitRewardToTake = 0xE034DE0u;
    static constexpr ::std::uintptr_t kRva_get_u_LimitedRewardID = 0xE034FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerCheersActivityData_TypeDefinitionIndex = 66236u;
#pragma pack(push, 1)
class DrinkMakerCheersActivityData : public ::RPG::Client::ActivityPanelData {
public:
    ::RPG::Client::DrinkMakerModule* m_Module; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE034C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xE034CF0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsShowMappingInfoRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoRewardRedDot { static constexpr ::std::uintptr_t rva = 0xE034EC0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "IsShowMappingInfoRewardRedDot"; using Fn = Fn_IsShowMappingInfoRewardRedDot; };
    ::System::Boolean IsShowMappingInfoRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoRewardRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_IsShowMappingInfoNewContentRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoNewContentRedDot { static constexpr ::std::uintptr_t rva = 0xE034F10u; static constexpr int slot = 43; static constexpr ::std::string_view name = "IsShowMappingInfoNewContentRedDot"; using Fn = Fn_IsShowMappingInfoNewContentRedDot; };
    ::System::Boolean IsShowMappingInfoNewContentRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoNewContentRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_IsShowDailyGotoRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowDailyGotoRedDot { static constexpr ::std::uintptr_t rva = 0xE034D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowDailyGotoRedDot"; using Fn = Fn_IsShowDailyGotoRedDot; };
    ::System::Boolean IsShowDailyGotoRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSACTIVITYDATA_ISSHOWDAILYGOTOREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSACTIVITYDATA_ISSHOWDAILYGOTOREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowLimitRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowLimitRewardRedDot { static constexpr ::std::uintptr_t rva = 0xE034F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowLimitRewardRedDot"; using Fn = Fn_IsShowLimitRewardRedDot; };
    ::System::Boolean IsShowLimitRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSACTIVITYDATA_ISSHOWLIMITREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSACTIVITYDATA_ISSHOWLIMITREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasTimeLimitRewardToTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasTimeLimitRewardToTake { static constexpr ::std::uintptr_t rva = 0xE034DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasTimeLimitRewardToTake"; using Fn = Fn_m_HasTimeLimitRewardToTake; };
    ::System::Boolean m_HasTimeLimitRewardToTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSACTIVITYDATA_HASTIMELIMITREWARDTOTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSACTIVITYDATA_HASTIMELIMITREWARDTOTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_LimitedRewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_LimitedRewardID { static constexpr ::std::uintptr_t rva = 0xE034FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__LimitedRewardID"; using Fn = Fn_get_u_LimitedRewardID; };
    ::System::UInt32 get_u_LimitedRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSACTIVITYDATA_GET_LIMITEDREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSACTIVITYDATA_GET_LIMITEDREWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerCheersActivityData) == 0xA8, "DrinkMakerCheersActivityData size mismatch");
static_assert(offsetof(DrinkMakerCheersActivityData, m_Module) == 0xA0, "DrinkMakerCheersActivityData.m_Module offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
