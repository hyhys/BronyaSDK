#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_BANGBOOACTIVITYPANELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD9E3640)
#define RPG_CLIENT_BANGBOOACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xD9E3650)
#define RPG_CLIENT_BANGBOOACTIVITYPANELDATA_ISSHOWDAILYREDDOT_OFFSET UNITYSDK_OFFSET(0xD9E37E0)
#define RPG_CLIENT_BANGBOOACTIVITYPANELDATA_ISSHOWGOTOBTNREDDOT_OFFSET UNITYSDK_OFFSET(0xD9E3840)
#define RPG_CLIENT_BANGBOOACTIVITYPANELDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xD9E38C0)
#define RPG_CLIENT_BANGBOOACTIVITYPANELDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET UNITYSDK_OFFSET(0xD9E39C0)
#define RPG_CLIENT_BANGBOOACTIVITYPANELDATA_MARKGOTOBTNSEEN_OFFSET UNITYSDK_OFFSET(0xD9E3AA0)
#define RPG_CLIENT_BANGBOOACTIVITYPANELDATA_ISACTIVITYCOMPLETED_OFFSET UNITYSDK_OFFSET(0xD9E3B60)
#define RPG_CLIENT_BANGBOOACTIVITYPANELDATA_ISTIMELIMITINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xD9E3C70)
#define RPG_CLIENT_BANGBOOACTIVITYPANELDATA_GETTIMELIMITREWARDENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD9E3D80)
#define RPG_CLIENT_BANGBOOACTIVITYPANELDATA_GETGOTOGACHAID_OFFSET UNITYSDK_OFFSET(0xD9E3E90)
#define RPG_CLIENT_BANGBOOACTIVITYPANELDATA_GETTIMELIMITREWARDID_OFFSET UNITYSDK_OFFSET(0xD9E3F80)
#define RPG_CLIENT_BANGBOOACTIVITYPANELDATA_ISSHOWREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xD9E36F0)

namespace RPG::Client {
namespace offsets {
struct BangbooActivityPanelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64167u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9E3640u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xD9E3650u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsShowDailyRedDot = 0xD9E37E0u;
    static constexpr int kSlot_IsShowDailyRedDot = 47;
    static constexpr ::std::uintptr_t kRva_IsShowGotoBtnRedDot = 0xD9E3840u;
    static constexpr int kSlot_IsShowGotoBtnRedDot = 46;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoRewardRedDot = 0xD9E38C0u;
    static constexpr int kSlot_IsShowMappingInfoRewardRedDot = 44;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoNewContentRedDot = 0xD9E39C0u;
    static constexpr int kSlot_IsShowMappingInfoNewContentRedDot = 43;
    static constexpr ::std::uintptr_t kRva_MarkGotoBtnSeen = 0xD9E3AA0u;
    static constexpr ::std::uintptr_t kRva_IsActivityCompleted = 0xD9E3B60u;
    static constexpr ::std::uintptr_t kRva_IsTimeLimitInSchedule = 0xD9E3C70u;
    static constexpr ::std::uintptr_t kRva_GetTimeLimitRewardEndTimeStamp = 0xD9E3D80u;
    static constexpr ::std::uintptr_t kRva_GetGotoGachaID = 0xD9E3E90u;
    static constexpr ::std::uintptr_t kRva_GetTimeLimitRewardID = 0xD9E3F80u;
    static constexpr ::std::uintptr_t kRva_IsShowRewardRedDot = 0xD9E36F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooActivityPanelData_TypeDefinitionIndex = 64167u;
#pragma pack(push, 1)
class BangbooActivityPanelData : public ::RPG::Client::ActivityPanelData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9E3640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BANGBOOACTIVITYPANELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BANGBOOACTIVITYPANELDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xD9E3650u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BANGBOOACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BANGBOOACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsShowDailyRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowDailyRedDot { static constexpr ::std::uintptr_t rva = 0xD9E37E0u; static constexpr int slot = 47; static constexpr ::std::string_view name = "IsShowDailyRedDot"; using Fn = Fn_IsShowDailyRedDot; };
    ::System::Boolean IsShowDailyRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BANGBOOACTIVITYPANELDATA_ISSHOWDAILYREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BANGBOOACTIVITYPANELDATA_ISSHOWDAILYREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowDailyRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 47);
    }
    using Fn_IsShowGotoBtnRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowGotoBtnRedDot { static constexpr ::std::uintptr_t rva = 0xD9E3840u; static constexpr int slot = 46; static constexpr ::std::string_view name = "IsShowGotoBtnRedDot"; using Fn = Fn_IsShowGotoBtnRedDot; };
    ::System::Boolean IsShowGotoBtnRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BANGBOOACTIVITYPANELDATA_ISSHOWGOTOBTNREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BANGBOOACTIVITYPANELDATA_ISSHOWGOTOBTNREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowGotoBtnRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_IsShowMappingInfoRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoRewardRedDot { static constexpr ::std::uintptr_t rva = 0xD9E38C0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "IsShowMappingInfoRewardRedDot"; using Fn = Fn_IsShowMappingInfoRewardRedDot; };
    ::System::Boolean IsShowMappingInfoRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BANGBOOACTIVITYPANELDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BANGBOOACTIVITYPANELDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoRewardRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_IsShowMappingInfoNewContentRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoNewContentRedDot { static constexpr ::std::uintptr_t rva = 0xD9E39C0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "IsShowMappingInfoNewContentRedDot"; using Fn = Fn_IsShowMappingInfoNewContentRedDot; };
    ::System::Boolean IsShowMappingInfoNewContentRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BANGBOOACTIVITYPANELDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BANGBOOACTIVITYPANELDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoNewContentRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_MarkGotoBtnSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkGotoBtnSeen { static constexpr ::std::uintptr_t rva = 0xD9E3AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkGotoBtnSeen"; using Fn = Fn_MarkGotoBtnSeen; };
    ::System::Void MarkGotoBtnSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BANGBOOACTIVITYPANELDATA_MARKGOTOBTNSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BANGBOOACTIVITYPANELDATA_MARKGOTOBTNSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsActivityCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActivityCompleted { static constexpr ::std::uintptr_t rva = 0xD9E3B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsActivityCompleted"; using Fn = Fn_IsActivityCompleted; };
    ::System::Boolean IsActivityCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BANGBOOACTIVITYPANELDATA_ISACTIVITYCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BANGBOOACTIVITYPANELDATA_ISACTIVITYCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsTimeLimitInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTimeLimitInSchedule { static constexpr ::std::uintptr_t rva = 0xD9E3C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTimeLimitInSchedule"; using Fn = Fn_IsTimeLimitInSchedule; };
    ::System::Boolean IsTimeLimitInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BANGBOOACTIVITYPANELDATA_ISTIMELIMITINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BANGBOOACTIVITYPANELDATA_ISTIMELIMITINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTimeLimitRewardEndTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTimeLimitRewardEndTimeStamp { static constexpr ::std::uintptr_t rva = 0xD9E3D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimeLimitRewardEndTimeStamp"; using Fn = Fn_GetTimeLimitRewardEndTimeStamp; };
    ::System::UInt32 GetTimeLimitRewardEndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BANGBOOACTIVITYPANELDATA_GETTIMELIMITREWARDENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BANGBOOACTIVITYPANELDATA_GETTIMELIMITREWARDENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGotoGachaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetGotoGachaID { static constexpr ::std::uintptr_t rva = 0xD9E3E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGotoGachaID"; using Fn = Fn_GetGotoGachaID; };
    ::System::UInt32 GetGotoGachaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BANGBOOACTIVITYPANELDATA_GETGOTOGACHAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BANGBOOACTIVITYPANELDATA_GETGOTOGACHAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTimeLimitRewardID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetTimeLimitRewardID { static constexpr ::std::uintptr_t rva = 0xD9E3F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimeLimitRewardID"; using Fn = Fn_GetTimeLimitRewardID; };
    static ::System::UInt32 GetTimeLimitRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BANGBOOACTIVITYPANELDATA_GETTIMELIMITREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BANGBOOACTIVITYPANELDATA_GETTIMELIMITREWARDID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsShowRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowRewardRedDot { static constexpr ::std::uintptr_t rva = 0xD9E36F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowRewardRedDot"; using Fn = Fn_IsShowRewardRedDot; };
    ::System::Boolean IsShowRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BANGBOOACTIVITYPANELDATA_ISSHOWREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BANGBOOACTIVITYPANELDATA_ISSHOWREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooActivityPanelData) == 0xA0, "BangbooActivityPanelData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
