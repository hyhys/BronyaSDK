#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_MULTIPLAYGAMECOLLECTIONACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xECE4750)
#define RPG_CLIENT_MULTIPLAYGAMECOLLECTIONACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xECE4760)
#define RPG_CLIENT_MULTIPLAYGAMECOLLECTIONACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xECE4920)
#define RPG_CLIENT_MULTIPLAYGAMECOLLECTIONACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET UNITYSDK_OFFSET(0xECE4970)
#define RPG_CLIENT_MULTIPLAYGAMECOLLECTIONACTIVITYDATA_ISSHOWDAILYGOTOREDDOT_OFFSET UNITYSDK_OFFSET(0xECE47F0)
#define RPG_CLIENT_MULTIPLAYGAMECOLLECTIONACTIVITYDATA_ISSHOWLIMITREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xECE49B0)
#define RPG_CLIENT_MULTIPLAYGAMECOLLECTIONACTIVITYDATA_HASTIMELIMITREWARDTOTAKE_OFFSET UNITYSDK_OFFSET(0xECE4850)
#define RPG_CLIENT_MULTIPLAYGAMECOLLECTIONACTIVITYDATA_ISMULTIPLAYERACTIVITYACTIVE_OFFSET UNITYSDK_OFFSET(0xECE4A40)
#define RPG_CLIENT_MULTIPLAYGAMECOLLECTIONACTIVITYDATA_GOTOACTIVITYMAINPAGE_OFFSET UNITYSDK_OFFSET(0xECE4A80)
#define RPG_CLIENT_MULTIPLAYGAMECOLLECTIONACTIVITYDATA_GOTOACTIVITYMULTIPLAYERPAGE_OFFSET UNITYSDK_OFFSET(0xECE4B60)
#define RPG_CLIENT_MULTIPLAYGAMECOLLECTIONACTIVITYDATA_GET_REWARD_ID_OFFSET UNITYSDK_OFFSET(0xECE4A00)

namespace RPG::Client {
namespace offsets {
struct MultiPlayGameCollectionActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69189u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECE4750u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xECE4760u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoRewardRedDot = 0xECE4920u;
    static constexpr int kSlot_IsShowMappingInfoRewardRedDot = 44;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoNewContentRedDot = 0xECE4970u;
    static constexpr int kSlot_IsShowMappingInfoNewContentRedDot = 43;
    static constexpr ::std::uintptr_t kRva_IsShowDailyGotoRedDot = 0xECE47F0u;
    static constexpr ::std::uintptr_t kRva_IsShowLimitRewardRedDot = 0xECE49B0u;
    static constexpr ::std::uintptr_t kRva_m_HasTimeLimitRewardToTake = 0xECE4850u;
    static constexpr ::std::uintptr_t kRva_IsMultiPlayerActivityActive = 0xECE4A40u;
    static constexpr int kSlot_IsMultiPlayerActivityActive = 53;
    static constexpr ::std::uintptr_t kRva_GotoActivityMainPage = 0xECE4A80u;
    static constexpr int kSlot_GotoActivityMainPage = 54;
    static constexpr ::std::uintptr_t kRva_GotoActivityMultiPlayerPage = 0xECE4B60u;
    static constexpr int kSlot_GotoActivityMultiPlayerPage = 55;
    static constexpr ::std::uintptr_t kRva_get_REWARD_ID = 0xECE4A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MultiPlayGameCollectionActivityData_TypeDefinitionIndex = 69189u;
#pragma pack(push, 1)
class MultiPlayGameCollectionActivityData : public ::RPG::Client::ActivityPanelData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECE4750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYGAMECOLLECTIONACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYGAMECOLLECTIONACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xECE4760u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYGAMECOLLECTIONACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYGAMECOLLECTIONACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsShowMappingInfoRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoRewardRedDot { static constexpr ::std::uintptr_t rva = 0xECE4920u; static constexpr int slot = 44; static constexpr ::std::string_view name = "IsShowMappingInfoRewardRedDot"; using Fn = Fn_IsShowMappingInfoRewardRedDot; };
    ::System::Boolean IsShowMappingInfoRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYGAMECOLLECTIONACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYGAMECOLLECTIONACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoRewardRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_IsShowMappingInfoNewContentRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoNewContentRedDot { static constexpr ::std::uintptr_t rva = 0xECE4970u; static constexpr int slot = 43; static constexpr ::std::string_view name = "IsShowMappingInfoNewContentRedDot"; using Fn = Fn_IsShowMappingInfoNewContentRedDot; };
    ::System::Boolean IsShowMappingInfoNewContentRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYGAMECOLLECTIONACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYGAMECOLLECTIONACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoNewContentRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_IsShowDailyGotoRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowDailyGotoRedDot { static constexpr ::std::uintptr_t rva = 0xECE47F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowDailyGotoRedDot"; using Fn = Fn_IsShowDailyGotoRedDot; };
    ::System::Boolean IsShowDailyGotoRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYGAMECOLLECTIONACTIVITYDATA_ISSHOWDAILYGOTOREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYGAMECOLLECTIONACTIVITYDATA_ISSHOWDAILYGOTOREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowLimitRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowLimitRewardRedDot { static constexpr ::std::uintptr_t rva = 0xECE49B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowLimitRewardRedDot"; using Fn = Fn_IsShowLimitRewardRedDot; };
    ::System::Boolean IsShowLimitRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYGAMECOLLECTIONACTIVITYDATA_ISSHOWLIMITREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYGAMECOLLECTIONACTIVITYDATA_ISSHOWLIMITREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasTimeLimitRewardToTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasTimeLimitRewardToTake { static constexpr ::std::uintptr_t rva = 0xECE4850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasTimeLimitRewardToTake"; using Fn = Fn_m_HasTimeLimitRewardToTake; };
    ::System::Boolean m_HasTimeLimitRewardToTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYGAMECOLLECTIONACTIVITYDATA_HASTIMELIMITREWARDTOTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYGAMECOLLECTIONACTIVITYDATA_HASTIMELIMITREWARDTOTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsMultiPlayerActivityActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsMultiPlayerActivityActive { static constexpr ::std::uintptr_t rva = 0xECE4A40u; static constexpr int slot = 53; static constexpr ::std::string_view name = "IsMultiPlayerActivityActive"; using Fn = Fn_IsMultiPlayerActivityActive; };
    ::System::Boolean IsMultiPlayerActivityActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYGAMECOLLECTIONACTIVITYDATA_ISMULTIPLAYERACTIVITYACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYGAMECOLLECTIONACTIVITYDATA_ISMULTIPLAYERACTIVITYACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsMultiPlayerActivityActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 53);
    }
    using Fn_GotoActivityMainPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GotoActivityMainPage { static constexpr ::std::uintptr_t rva = 0xECE4A80u; static constexpr int slot = 54; static constexpr ::std::string_view name = "GotoActivityMainPage"; using Fn = Fn_GotoActivityMainPage; };
    ::System::Void GotoActivityMainPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYGAMECOLLECTIONACTIVITYDATA_GOTOACTIVITYMAINPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYGAMECOLLECTIONACTIVITYDATA_GOTOACTIVITYMAINPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GotoActivityMainPage() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 54);
    }
    using Fn_GotoActivityMultiPlayerPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GotoActivityMultiPlayerPage { static constexpr ::std::uintptr_t rva = 0xECE4B60u; static constexpr int slot = 55; static constexpr ::std::string_view name = "GotoActivityMultiPlayerPage"; using Fn = Fn_GotoActivityMultiPlayerPage; };
    ::System::Void GotoActivityMultiPlayerPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYGAMECOLLECTIONACTIVITYDATA_GOTOACTIVITYMULTIPLAYERPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYGAMECOLLECTIONACTIVITYDATA_GOTOACTIVITYMULTIPLAYERPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GotoActivityMultiPlayerPage() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 55);
    }
    using Fn_get_REWARD_ID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_REWARD_ID { static constexpr ::std::uintptr_t rva = 0xECE4A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_REWARD_ID"; using Fn = Fn_get_REWARD_ID; };
    static ::System::UInt32 get_REWARD_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYGAMECOLLECTIONACTIVITYDATA_GET_REWARD_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYGAMECOLLECTIONACTIVITYDATA_GET_REWARD_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MultiPlayGameCollectionActivityData) == 0xA0, "MultiPlayGameCollectionActivityData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
