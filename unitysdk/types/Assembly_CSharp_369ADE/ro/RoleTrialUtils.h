#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROLETRIALUTILS_GETSORTEDAVATARDEMOLIST_OFFSET UNITYSDK_OFFSET(0xF4929A0)
#define RPG_CLIENT_ROLETRIALUTILS_TRYGETCOLLABORATIONAVATARDEMOACTIVITYID_OFFSET UNITYSDK_OFFSET(0xF492DF0)
#define RPG_CLIENT_ROLETRIALUTILS_GETACTIVITYAVATARDEMOSTAGES_OFFSET UNITYSDK_OFFSET(0xF493070)
#define RPG_CLIENT_ROLETRIALUTILS_CANSTARTROLETRIAL_OFFSET UNITYSDK_OFFSET(0xF4930F0)
#define RPG_CLIENT_ROLETRIALUTILS_ISAVATARDISPLAYONLY_OFFSET UNITYSDK_OFFSET(0xF4932E0)
#define RPG_CLIENT_ROLETRIALUTILS_ISAVATARNEEDSHOWENTRANCE_OFFSET UNITYSDK_OFFSET(0xF493330)

namespace RPG::Client {
namespace offsets {
struct RoleTrialUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71033u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetSortedAvatarDemoList = 0xF4929A0u;
    static constexpr ::std::uintptr_t kRva_TryGetCollaborationAvatarDemoActivityID = 0xF492DF0u;
    static constexpr ::std::uintptr_t kRva_GetActivityAvatarDemoStages = 0xF493070u;
    static constexpr ::std::uintptr_t kRva_CanStartRoleTrial = 0xF4930F0u;
    static constexpr ::std::uintptr_t kRva_IsAvatarDisplayOnly = 0xF4932E0u;
    static constexpr ::std::uintptr_t kRva_IsAvatarNeedShowEntrance = 0xF493330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoleTrialUtils_TypeDefinitionIndex = 71033u;
#pragma pack(push, 1)
class RoleTrialUtils : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RoleTrialUtils__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetSortedAvatarDemoList = ::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_GetSortedAvatarDemoList { static constexpr ::std::uintptr_t rva = 0xF4929A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedAvatarDemoList"; using Fn = Fn_GetSortedAvatarDemoList; };
    static ::Il2CppList<::System::UInt32>* GetSortedAvatarDemoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALUTILS_GETSORTEDAVATARDEMOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALUTILS_GETSORTEDAVATARDEMOLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TryGetCollaborationAvatarDemoActivityID = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetCollaborationAvatarDemoActivityID { static constexpr ::std::uintptr_t rva = 0xF492DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetCollaborationAvatarDemoActivityID"; using Fn = Fn_TryGetCollaborationAvatarDemoActivityID; };
    static ::System::UInt32 TryGetCollaborationAvatarDemoActivityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALUTILS_TRYGETCOLLABORATIONAVATARDEMOACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALUTILS_TRYGETCOLLABORATIONAVATARDEMOACTIVITYID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetActivityAvatarDemoStages = ::Il2CppArray<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetActivityAvatarDemoStages { static constexpr ::std::uintptr_t rva = 0xF493070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityAvatarDemoStages"; using Fn = Fn_GetActivityAvatarDemoStages; };
    static ::Il2CppArray<::System::UInt32>* GetActivityAvatarDemoStages(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALUTILS_GETACTIVITYAVATARDEMOSTAGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALUTILS_GETACTIVITYAVATARDEMOSTAGES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CanStartRoleTrial = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CanStartRoleTrial { static constexpr ::std::uintptr_t rva = 0xF4930F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanStartRoleTrial"; using Fn = Fn_CanStartRoleTrial; };
    static ::System::Boolean CanStartRoleTrial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALUTILS_CANSTARTROLETRIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALUTILS_CANSTARTROLETRIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsAvatarDisplayOnly = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsAvatarDisplayOnly { static constexpr ::std::uintptr_t rva = 0xF4932E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAvatarDisplayOnly"; using Fn = Fn_IsAvatarDisplayOnly; };
    static ::System::Boolean IsAvatarDisplayOnly(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALUTILS_ISAVATARDISPLAYONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALUTILS_ISAVATARDISPLAYONLY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAvatarNeedShowEntrance = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsAvatarNeedShowEntrance { static constexpr ::std::uintptr_t rva = 0xF493330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAvatarNeedShowEntrance"; using Fn = Fn_IsAvatarNeedShowEntrance; };
    static ::System::Boolean IsAvatarNeedShowEntrance(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALUTILS_ISAVATARNEEDSHOWENTRANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALUTILS_ISAVATARNEEDSHOWENTRANCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoleTrialUtils) == 0x10, "RoleTrialUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
