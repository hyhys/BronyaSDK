#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE10FAC0)
#define RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xE10FB30)
#define RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_HASRESIDENTREWARDTOTAKE_OFFSET UNITYSDK_OFFSET(0xE10FB90)
#define RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_HASTIMELIMITREWARDTOTAKE_OFFSET UNITYSDK_OFFSET(0xE10FC70)
#define RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_HASTIMELIMITLIGHTCONEREWARDTOTAKE_OFFSET UNITYSDK_OFFSET(0xE10FD60)
#define RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_HASOPENEDEVENTTODAY_OFFSET UNITYSDK_OFFSET(0xE10FE30)
#define RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xE10FE70)
#define RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_ISSHOWGOTOBTNREDDOT_OFFSET UNITYSDK_OFFSET(0xE10FF40)
#define RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xE10FFA0)
#define RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_ISSHOWGOTOEVERYDAYREDDOT_OFFSET UNITYSDK_OFFSET(0xE1100A0)
#define RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_ISSHOWRESIDENTREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xE110050)
#define RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_ISSHOWLIMITREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xE110130)

namespace RPG::Client {
namespace offsets {
struct ElfRestaurantActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64190u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Module = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE10FAC0u;
    static constexpr ::std::uintptr_t kRva_IsAvailable = 0xE10FB30u;
    static constexpr int kSlot_IsAvailable = 21;
    static constexpr ::std::uintptr_t kRva_m_HasResidentRewardToTake = 0xE10FB90u;
    static constexpr ::std::uintptr_t kRva_m_HasTimeLimitRewardToTake = 0xE10FC70u;
    static constexpr ::std::uintptr_t kRva_m_HasTimeLimitLightconeRewardToTake = 0xE10FD60u;
    static constexpr ::std::uintptr_t kRva_m_HasOpenedEventToday = 0xE10FE30u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xE10FE70u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsShowGotoBtnRedDot = 0xE10FF40u;
    static constexpr int kSlot_IsShowGotoBtnRedDot = 46;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoRewardRedDot = 0xE10FFA0u;
    static constexpr int kSlot_IsShowMappingInfoRewardRedDot = 44;
    static constexpr ::std::uintptr_t kRva_IsShowGotoEveryDayRedDot = 0xE1100A0u;
    static constexpr ::std::uintptr_t kRva_IsShowResidentRewardRedDot = 0xE110050u;
    static constexpr ::std::uintptr_t kRva_IsShowLimitRewardRedDot = 0xE110130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantActivityData_TypeDefinitionIndex = 64190u;
#pragma pack(push, 1)
class ElfRestaurantActivityData : public ::RPG::Client::ActivityPanelData {
public:
    ::RPG::Client::ElfRestaurantModule* m_Module; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE10FAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAvailable { static constexpr ::std::uintptr_t rva = 0xE10FB30u; static constexpr int slot = 21; static constexpr ::std::string_view name = "IsAvailable"; using Fn = Fn_IsAvailable; };
    ::System::Boolean IsAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_ISAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_ISAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsAvailable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_m_HasResidentRewardToTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasResidentRewardToTake { static constexpr ::std::uintptr_t rva = 0xE10FB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasResidentRewardToTake"; using Fn = Fn_m_HasResidentRewardToTake; };
    ::System::Boolean m_HasResidentRewardToTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_HASRESIDENTREWARDTOTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_HASRESIDENTREWARDTOTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasTimeLimitRewardToTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasTimeLimitRewardToTake { static constexpr ::std::uintptr_t rva = 0xE10FC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasTimeLimitRewardToTake"; using Fn = Fn_m_HasTimeLimitRewardToTake; };
    ::System::Boolean m_HasTimeLimitRewardToTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_HASTIMELIMITREWARDTOTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_HASTIMELIMITREWARDTOTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasTimeLimitLightconeRewardToTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasTimeLimitLightconeRewardToTake { static constexpr ::std::uintptr_t rva = 0xE10FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasTimeLimitLightconeRewardToTake"; using Fn = Fn_m_HasTimeLimitLightconeRewardToTake; };
    ::System::Boolean m_HasTimeLimitLightconeRewardToTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_HASTIMELIMITLIGHTCONEREWARDTOTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_HASTIMELIMITLIGHTCONEREWARDTOTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasOpenedEventToday = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasOpenedEventToday { static constexpr ::std::uintptr_t rva = 0xE10FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasOpenedEventToday"; using Fn = Fn_m_HasOpenedEventToday; };
    ::System::Boolean m_HasOpenedEventToday(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_HASOPENEDEVENTTODAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_HASOPENEDEVENTTODAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xE10FE70u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsShowGotoBtnRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowGotoBtnRedDot { static constexpr ::std::uintptr_t rva = 0xE10FF40u; static constexpr int slot = 46; static constexpr ::std::string_view name = "IsShowGotoBtnRedDot"; using Fn = Fn_IsShowGotoBtnRedDot; };
    ::System::Boolean IsShowGotoBtnRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_ISSHOWGOTOBTNREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_ISSHOWGOTOBTNREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowGotoBtnRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_IsShowMappingInfoRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoRewardRedDot { static constexpr ::std::uintptr_t rva = 0xE10FFA0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "IsShowMappingInfoRewardRedDot"; using Fn = Fn_IsShowMappingInfoRewardRedDot; };
    ::System::Boolean IsShowMappingInfoRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoRewardRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_IsShowGotoEveryDayRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowGotoEveryDayRedDot { static constexpr ::std::uintptr_t rva = 0xE1100A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowGotoEveryDayRedDot"; using Fn = Fn_IsShowGotoEveryDayRedDot; };
    ::System::Boolean IsShowGotoEveryDayRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_ISSHOWGOTOEVERYDAYREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_ISSHOWGOTOEVERYDAYREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowResidentRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowResidentRewardRedDot { static constexpr ::std::uintptr_t rva = 0xE110050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowResidentRewardRedDot"; using Fn = Fn_IsShowResidentRewardRedDot; };
    ::System::Boolean IsShowResidentRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_ISSHOWRESIDENTREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_ISSHOWRESIDENTREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowLimitRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowLimitRewardRedDot { static constexpr ::std::uintptr_t rva = 0xE110130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowLimitRewardRedDot"; using Fn = Fn_IsShowLimitRewardRedDot; };
    ::System::Boolean IsShowLimitRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_ISSHOWLIMITREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTACTIVITYDATA_ISSHOWLIMITREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantActivityData) == 0xA8, "ElfRestaurantActivityData size mismatch");
static_assert(offsetof(ElfRestaurantActivityData, m_Module) == 0xA0, "ElfRestaurantActivityData.m_Module offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
