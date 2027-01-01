#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EXPEDITIONBATTLEACTIVITYHELPER_GETACTIVITYREWARDID_OFFSET UNITYSDK_OFFSET(0xE1A4850)
#define RPG_CLIENT_EXPEDITIONBATTLEACTIVITYHELPER_ISSHOWTIMELIMITREWARDENTRANCENEW_OFFSET UNITYSDK_OFFSET(0xE1A4C70)
#define RPG_CLIENT_EXPEDITIONBATTLEACTIVITYHELPER_MARKTIMELIMITREWARDPAGESEEN_OFFSET UNITYSDK_OFFSET(0xE1A4CE0)
#define RPG_CLIENT_EXPEDITIONBATTLEACTIVITYHELPER_GETRANDOMAVATARICONPATHS_OFFSET UNITYSDK_OFFSET(0xE1A4D40)
#define RPG_CLIENT_EXPEDITIONBATTLEACTIVITYHELPER_GETRANDOMMONSTERICONPATHS_OFFSET UNITYSDK_OFFSET(0xE1A5240)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleActivityHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64192u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetActivityRewardID = 0xE1A4850u;
    static constexpr ::std::uintptr_t kRva_IsShowTimeLimitRewardEntranceNew = 0xE1A4C70u;
    static constexpr ::std::uintptr_t kRva_MarkTimeLimitRewardPageSeen = 0xE1A4CE0u;
    static constexpr ::std::uintptr_t kRva_GetRandomAvatarIconPaths = 0xE1A4D40u;
    static constexpr ::std::uintptr_t kRva_GetRandomMonsterIconPaths = 0xE1A5240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleActivityHelper_TypeDefinitionIndex = 64192u;
#pragma pack(push, 1)
class ExpeditionBattleActivityHelper : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ExpeditionBattleActivityHelper__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetActivityRewardID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetActivityRewardID { static constexpr ::std::uintptr_t rva = 0xE1A4850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityRewardID"; using Fn = Fn_GetActivityRewardID; };
    static ::System::UInt32 GetActivityRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEACTIVITYHELPER_GETACTIVITYREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEACTIVITYHELPER_GETACTIVITYREWARDID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsShowTimeLimitRewardEntranceNew = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsShowTimeLimitRewardEntranceNew { static constexpr ::std::uintptr_t rva = 0xE1A4C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowTimeLimitRewardEntranceNew"; using Fn = Fn_IsShowTimeLimitRewardEntranceNew; };
    static ::System::Boolean IsShowTimeLimitRewardEntranceNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEACTIVITYHELPER_ISSHOWTIMELIMITREWARDENTRANCENEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEACTIVITYHELPER_ISSHOWTIMELIMITREWARDENTRANCENEW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MarkTimeLimitRewardPageSeen = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_MarkTimeLimitRewardPageSeen { static constexpr ::std::uintptr_t rva = 0xE1A4CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkTimeLimitRewardPageSeen"; using Fn = Fn_MarkTimeLimitRewardPageSeen; };
    static ::System::Void MarkTimeLimitRewardPageSeen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEACTIVITYHELPER_MARKTIMELIMITREWARDPAGESEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEACTIVITYHELPER_MARKTIMELIMITREWARDPAGESEEN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRandomAvatarIconPaths = ::Il2CppList<::System::String*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRandomAvatarIconPaths { static constexpr ::std::uintptr_t rva = 0xE1A4D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRandomAvatarIconPaths"; using Fn = Fn_GetRandomAvatarIconPaths; };
    static ::Il2CppList<::System::String*>* GetRandomAvatarIconPaths(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEACTIVITYHELPER_GETRANDOMAVATARICONPATHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEACTIVITYHELPER_GETRANDOMAVATARICONPATHS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRandomMonsterIconPaths = ::Il2CppList<::System::String*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRandomMonsterIconPaths { static constexpr ::std::uintptr_t rva = 0xE1A5240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRandomMonsterIconPaths"; using Fn = Fn_GetRandomMonsterIconPaths; };
    static ::Il2CppList<::System::String*>* GetRandomMonsterIconPaths(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEACTIVITYHELPER_GETRANDOMMONSTERICONPATHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEACTIVITYHELPER_GETRANDOMMONSTERICONPATHS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleActivityHelper) == 0x10, "ExpeditionBattleActivityHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
