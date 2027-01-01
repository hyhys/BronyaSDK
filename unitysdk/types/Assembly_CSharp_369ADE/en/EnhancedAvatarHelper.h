#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ENHANCEDAVATARHELPER_SWITCHENHANCED_OFFSET UNITYSDK_OFFSET(0xE14A560)
#define RPG_CLIENT_ENHANCEDAVATARHELPER_GETLASTSEENENHANCEDSEASON_OFFSET UNITYSDK_OFFSET(0xE14A690)
#define RPG_CLIENT_ENHANCEDAVATARHELPER_SETLASTSEENENHANCEDSEASON_OFFSET UNITYSDK_OFFSET(0xE14A7A0)
#define RPG_CLIENT_ENHANCEDAVATARHELPER_GETMAXENHANCEDSEASON_OFFSET UNITYSDK_OFFSET(0xE14A8D0)
#define RPG_CLIENT_ENHANCEDAVATARHELPER_GETENHANCEDREDDOTAVATARIDS_OFFSET UNITYSDK_OFFSET(0xE14A990)
#define RPG_CLIENT_ENHANCEDAVATARHELPER_REFRESHENHANCEDREDDOT_OFFSET UNITYSDK_OFFSET(0xE14AAA0)
#define RPG_CLIENT_ENHANCEDAVATARHELPER_REMOVEENHANCEDREDDOT_OFFSET UNITYSDK_OFFSET(0xE14AB60)
#define RPG_CLIENT_ENHANCEDAVATARHELPER_CLEARENHANCEDREDDOT_OFFSET UNITYSDK_OFFSET(0xE14AC20)
#define RPG_CLIENT_ENHANCEDAVATARHELPER_GETENHANCEDREDDOTTRIALSTAGEIDS_OFFSET UNITYSDK_OFFSET(0xE14AD50)
#define RPG_CLIENT_ENHANCEDAVATARHELPER_REFRESHENHANCEDTRIALSTAGEREDDOT_OFFSET UNITYSDK_OFFSET(0xE14AE60)
#define RPG_CLIENT_ENHANCEDAVATARHELPER_CHECKSHOWENHANCEDCHANGESIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xE14AF20)
#define RPG_CLIENT_ENHANCEDAVATARHELPER_SETSHOWENHANCEDCHANGESIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xE14B030)

namespace RPG::Client {
namespace offsets {
struct EnhancedAvatarHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65259u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SwitchEnhanced = 0xE14A560u;
    static constexpr ::std::uintptr_t kRva_GetLastSeenEnhancedSeason = 0xE14A690u;
    static constexpr ::std::uintptr_t kRva_SetLastSeenEnhancedSeason = 0xE14A7A0u;
    static constexpr ::std::uintptr_t kRva_GetMaxEnhancedSeason = 0xE14A8D0u;
    static constexpr ::std::uintptr_t kRva_GetEnhancedRedDotAvatarIDs = 0xE14A990u;
    static constexpr ::std::uintptr_t kRva_RefreshEnhancedRedDot = 0xE14AAA0u;
    static constexpr ::std::uintptr_t kRva_RemoveEnhancedRedDot = 0xE14AB60u;
    static constexpr ::std::uintptr_t kRva_ClearEnhancedRedDot = 0xE14AC20u;
    static constexpr ::std::uintptr_t kRva_GetEnhancedRedDotTrialStageIDs = 0xE14AD50u;
    static constexpr ::std::uintptr_t kRva_RefreshEnhancedTrialStageRedDot = 0xE14AE60u;
    static constexpr ::std::uintptr_t kRva_CheckShowEnhancedChangeSimpleDesc = 0xE14AF20u;
    static constexpr ::std::uintptr_t kRva_SetShowEnhancedChangeSimpleDesc = 0xE14B030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnhancedAvatarHelper_TypeDefinitionIndex = 65259u;
#pragma pack(push, 1)
class EnhancedAvatarHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SwitchEnhanced = ::RPG::Client::Promises::IPromise* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SwitchEnhanced { static constexpr ::std::uintptr_t rva = 0xE14A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchEnhanced"; using Fn = Fn_SwitchEnhanced; };
    static ::RPG::Client::Promises::IPromise* SwitchEnhanced(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENHANCEDAVATARHELPER_SWITCHENHANCED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENHANCEDAVATARHELPER_SWITCHENHANCED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetLastSeenEnhancedSeason = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetLastSeenEnhancedSeason { static constexpr ::std::uintptr_t rva = 0xE14A690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastSeenEnhancedSeason"; using Fn = Fn_GetLastSeenEnhancedSeason; };
    static ::System::UInt32 GetLastSeenEnhancedSeason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENHANCEDAVATARHELPER_GETLASTSEENENHANCEDSEASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENHANCEDAVATARHELPER_GETLASTSEENENHANCEDSEASON_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetLastSeenEnhancedSeason = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_SetLastSeenEnhancedSeason { static constexpr ::std::uintptr_t rva = 0xE14A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLastSeenEnhancedSeason"; using Fn = Fn_SetLastSeenEnhancedSeason; };
    static ::System::Void SetLastSeenEnhancedSeason(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENHANCEDAVATARHELPER_SETLASTSEENENHANCEDSEASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENHANCEDAVATARHELPER_SETLASTSEENENHANCEDSEASON_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMaxEnhancedSeason = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetMaxEnhancedSeason { static constexpr ::std::uintptr_t rva = 0xE14A8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxEnhancedSeason"; using Fn = Fn_GetMaxEnhancedSeason; };
    static ::System::UInt32 GetMaxEnhancedSeason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENHANCEDAVATARHELPER_GETMAXENHANCEDSEASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENHANCEDAVATARHELPER_GETMAXENHANCEDSEASON_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetEnhancedRedDotAvatarIDs = ::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_GetEnhancedRedDotAvatarIDs { static constexpr ::std::uintptr_t rva = 0xE14A990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnhancedRedDotAvatarIDs"; using Fn = Fn_GetEnhancedRedDotAvatarIDs; };
    static ::Il2CppList<::System::UInt32>* GetEnhancedRedDotAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENHANCEDAVATARHELPER_GETENHANCEDREDDOTAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENHANCEDAVATARHELPER_GETENHANCEDREDDOTAVATARIDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RefreshEnhancedRedDot = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RefreshEnhancedRedDot { static constexpr ::std::uintptr_t rva = 0xE14AAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshEnhancedRedDot"; using Fn = Fn_RefreshEnhancedRedDot; };
    static ::System::Void RefreshEnhancedRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENHANCEDAVATARHELPER_REFRESHENHANCEDREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENHANCEDAVATARHELPER_REFRESHENHANCEDREDDOT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RemoveEnhancedRedDot = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveEnhancedRedDot { static constexpr ::std::uintptr_t rva = 0xE14AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveEnhancedRedDot"; using Fn = Fn_RemoveEnhancedRedDot; };
    static ::System::Boolean RemoveEnhancedRedDot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENHANCEDAVATARHELPER_REMOVEENHANCEDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENHANCEDAVATARHELPER_REMOVEENHANCEDREDDOT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClearEnhancedRedDot = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearEnhancedRedDot { static constexpr ::std::uintptr_t rva = 0xE14AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearEnhancedRedDot"; using Fn = Fn_ClearEnhancedRedDot; };
    static ::System::Void ClearEnhancedRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENHANCEDAVATARHELPER_CLEARENHANCEDREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENHANCEDAVATARHELPER_CLEARENHANCEDREDDOT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetEnhancedRedDotTrialStageIDs = ::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_GetEnhancedRedDotTrialStageIDs { static constexpr ::std::uintptr_t rva = 0xE14AD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnhancedRedDotTrialStageIDs"; using Fn = Fn_GetEnhancedRedDotTrialStageIDs; };
    static ::Il2CppList<::System::UInt32>* GetEnhancedRedDotTrialStageIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENHANCEDAVATARHELPER_GETENHANCEDREDDOTTRIALSTAGEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENHANCEDAVATARHELPER_GETENHANCEDREDDOTTRIALSTAGEIDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RefreshEnhancedTrialStageRedDot = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RefreshEnhancedTrialStageRedDot { static constexpr ::std::uintptr_t rva = 0xE14AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshEnhancedTrialStageRedDot"; using Fn = Fn_RefreshEnhancedTrialStageRedDot; };
    static ::System::Void RefreshEnhancedTrialStageRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENHANCEDAVATARHELPER_REFRESHENHANCEDTRIALSTAGEREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENHANCEDAVATARHELPER_REFRESHENHANCEDTRIALSTAGEREDDOT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CheckShowEnhancedChangeSimpleDesc = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CheckShowEnhancedChangeSimpleDesc { static constexpr ::std::uintptr_t rva = 0xE14AF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckShowEnhancedChangeSimpleDesc"; using Fn = Fn_CheckShowEnhancedChangeSimpleDesc; };
    static ::System::Boolean CheckShowEnhancedChangeSimpleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENHANCEDAVATARHELPER_CHECKSHOWENHANCEDCHANGESIMPLEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENHANCEDAVATARHELPER_CHECKSHOWENHANCEDCHANGESIMPLEDESC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetShowEnhancedChangeSimpleDesc = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetShowEnhancedChangeSimpleDesc { static constexpr ::std::uintptr_t rva = 0xE14B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShowEnhancedChangeSimpleDesc"; using Fn = Fn_SetShowEnhancedChangeSimpleDesc; };
    static ::System::Void SetShowEnhancedChangeSimpleDesc(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENHANCEDAVATARHELPER_SETSHOWENHANCEDCHANGESIMPLEDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENHANCEDAVATARHELPER_SETSHOWENHANCEDCHANGESIMPLEDESC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnhancedAvatarHelper) == 0x10, "EnhancedAvatarHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
