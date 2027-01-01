#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MULTIPATHHELPER_GETGENDERTYPE_OFFSET UNITYSDK_OFFSET(0xECE2E70)
#define RPG_CLIENT_MULTIPATHHELPER_GETUNLOCKTOAST_OFFSET UNITYSDK_OFFSET(0xECE3470)
#define RPG_CLIENT_MULTIPATHHELPER_CHECKSUPPORTSEARLYUNLOCK_OFFSET UNITYSDK_OFFSET(0xECE3570)
#define RPG_CLIENT_MULTIPATHHELPER_CHECKSUPPORTSREPEATUNLOCKREWARD_OFFSET UNITYSDK_OFFSET(0xECE3630)
#define RPG_CLIENT_MULTIPATHHELPER_GETCHANGECONFIG_OFFSET UNITYSDK_OFFSET(0xECE36F0)
#define RPG_CLIENT_MULTIPATHHELPER_GETDESC_OFFSET UNITYSDK_OFFSET(0xECE37F0)
#define RPG_CLIENT_MULTIPATHHELPER_UNLOCKAVATARPATH_OFFSET UNITYSDK_OFFSET(0xECE38F0)
#define RPG_CLIENT_MULTIPATHHELPER_CHECKHARMONYHEROISUNLOCKEDBYREQUEST_OFFSET UNITYSDK_OFFSET(0xECE3A00)
#define RPG_CLIENT_MULTIPATHHELPER_CHECKISUNLOCKEDBYREQUEST_OFFSET UNITYSDK_OFFSET(0xECE3A60)
#define RPG_CLIENT_MULTIPATHHELPER_CHECKHASCACHEDTRANSFERITEMBYUNLOCKAVATAR_OFFSET UNITYSDK_OFFSET(0xECE3B50)
#define RPG_CLIENT_MULTIPATHHELPER_CLEARCACHEDTRANSFERITEMBYUNLOCKAVATAR_OFFSET UNITYSDK_OFFSET(0xECE3C20)
#define RPG_CLIENT_MULTIPATHHELPER_GETCACHEDTRANSFERITEM_OFFSET UNITYSDK_OFFSET(0xECE3CF0)
#define RPG_CLIENT_MULTIPATHHELPER_GETALLMULTIPATHAVATARTYPES_OFFSET UNITYSDK_OFFSET(0xECE3DC0)
#define RPG_CLIENT_MULTIPATHHELPER_GETMULTIPATHAVATARTYPESBYROLE_OFFSET UNITYSDK_OFFSET(0xECE43B0)
#define RPG_CLIENT_MULTIPATHHELPER_CHECKISMULTIPATHAVATAR_OFFSET UNITYSDK_OFFSET(0xECE2CF0)

namespace RPG::Client {
namespace offsets {
struct MultiPathHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65260u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetGenderType = 0xECE2E70u;
    static constexpr ::std::uintptr_t kRva_GetUnlockToast = 0xECE3470u;
    static constexpr ::std::uintptr_t kRva_CheckSupportsEarlyUnlock = 0xECE3570u;
    static constexpr ::std::uintptr_t kRva_CheckSupportsRepeatUnlockReward = 0xECE3630u;
    static constexpr ::std::uintptr_t kRva_GetChangeConfig = 0xECE36F0u;
    static constexpr ::std::uintptr_t kRva_GetDesc = 0xECE37F0u;
    static constexpr ::std::uintptr_t kRva_UnlockAvatarPath = 0xECE38F0u;
    static constexpr ::std::uintptr_t kRva_CheckHarmonyHeroIsUnlockedByRequest = 0xECE3A00u;
    static constexpr ::std::uintptr_t kRva_CheckIsUnlockedByRequest = 0xECE3A60u;
    static constexpr ::std::uintptr_t kRva_CheckHasCachedTransferItemByUnlockAvatar = 0xECE3B50u;
    static constexpr ::std::uintptr_t kRva_ClearCachedTransferItemByUnlockAvatar = 0xECE3C20u;
    static constexpr ::std::uintptr_t kRva_GetCachedTransferItem = 0xECE3CF0u;
    static constexpr ::std::uintptr_t kRva_GetAllMultiPathAvatarTypes = 0xECE3DC0u;
    static constexpr ::std::uintptr_t kRva_GetMultiPathAvatarTypesByRole = 0xECE43B0u;
    static constexpr ::std::uintptr_t kRva_CheckIsMultiPathAvatar = 0xECE2CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MultiPathHelper_TypeDefinitionIndex = 65260u;
#pragma pack(push, 1)
class MultiPathHelper : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::MultiPathHelper__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetGenderType = ::RPG::GameCore::GenderType (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGenderType { static constexpr ::std::uintptr_t rva = 0xECE2E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGenderType"; using Fn = Fn_GetGenderType; };
    static ::RPG::GameCore::GenderType GetGenderType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPATHHELPER_GETGENDERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GenderType (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPATHHELPER_GETGENDERTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetUnlockToast = ::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetUnlockToast { static constexpr ::std::uintptr_t rva = 0xECE3470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockToast"; using Fn = Fn_GetUnlockToast; };
    static ::RPG::Client::TextID GetUnlockToast(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPATHHELPER_GETUNLOCKTOAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPATHHELPER_GETUNLOCKTOAST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckSupportsEarlyUnlock = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckSupportsEarlyUnlock { static constexpr ::std::uintptr_t rva = 0xECE3570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckSupportsEarlyUnlock"; using Fn = Fn_CheckSupportsEarlyUnlock; };
    static ::System::Boolean CheckSupportsEarlyUnlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPATHHELPER_CHECKSUPPORTSEARLYUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPATHHELPER_CHECKSUPPORTSEARLYUNLOCK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckSupportsRepeatUnlockReward = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckSupportsRepeatUnlockReward { static constexpr ::std::uintptr_t rva = 0xECE3630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckSupportsRepeatUnlockReward"; using Fn = Fn_CheckSupportsRepeatUnlockReward; };
    static ::System::Boolean CheckSupportsRepeatUnlockReward(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPATHHELPER_CHECKSUPPORTSREPEATUNLOCKREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPATHHELPER_CHECKSUPPORTSREPEATUNLOCKREWARD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetChangeConfig = ::RPG::GameCore::AvatarPathChangeConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChangeConfig { static constexpr ::std::uintptr_t rva = 0xECE36F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChangeConfig"; using Fn = Fn_GetChangeConfig; };
    static ::RPG::GameCore::AvatarPathChangeConfig* GetChangeConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPATHHELPER_GETCHANGECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarPathChangeConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPATHHELPER_GETCHANGECONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDesc = ::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDesc { static constexpr ::std::uintptr_t rva = 0xECE37F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDesc"; using Fn = Fn_GetDesc; };
    static ::RPG::Client::TextID GetDesc(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPATHHELPER_GETDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPATHHELPER_GETDESC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnlockAvatarPath = ::RPG::Client::Promises::IPromise* (*)(::HNOHHOEPFHC, const ::MethodInfo*);
    struct Hook_UnlockAvatarPath { static constexpr ::std::uintptr_t rva = 0xECE38F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnlockAvatarPath"; using Fn = Fn_UnlockAvatarPath; };
    static ::RPG::Client::Promises::IPromise* UnlockAvatarPath(::HNOHHOEPFHC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPATHHELPER_UNLOCKAVATARPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(::HNOHHOEPFHC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPATHHELPER_UNLOCKAVATARPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckHarmonyHeroIsUnlockedByRequest = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CheckHarmonyHeroIsUnlockedByRequest { static constexpr ::std::uintptr_t rva = 0xECE3A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHarmonyHeroIsUnlockedByRequest"; using Fn = Fn_CheckHarmonyHeroIsUnlockedByRequest; };
    static ::System::Boolean CheckHarmonyHeroIsUnlockedByRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPATHHELPER_CHECKHARMONYHEROISUNLOCKEDBYREQUEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPATHHELPER_CHECKHARMONYHEROISUNLOCKEDBYREQUEST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CheckIsUnlockedByRequest = ::System::Boolean (*)(::HNOHHOEPFHC, const ::MethodInfo*);
    struct Hook_CheckIsUnlockedByRequest { static constexpr ::std::uintptr_t rva = 0xECE3A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsUnlockedByRequest"; using Fn = Fn_CheckIsUnlockedByRequest; };
    static ::System::Boolean CheckIsUnlockedByRequest(::HNOHHOEPFHC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPATHHELPER_CHECKISUNLOCKEDBYREQUEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HNOHHOEPFHC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPATHHELPER_CHECKISUNLOCKEDBYREQUEST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckHasCachedTransferItemByUnlockAvatar = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CheckHasCachedTransferItemByUnlockAvatar { static constexpr ::std::uintptr_t rva = 0xECE3B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHasCachedTransferItemByUnlockAvatar"; using Fn = Fn_CheckHasCachedTransferItemByUnlockAvatar; };
    static ::System::Boolean CheckHasCachedTransferItemByUnlockAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPATHHELPER_CHECKHASCACHEDTRANSFERITEMBYUNLOCKAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPATHHELPER_CHECKHASCACHEDTRANSFERITEMBYUNLOCKAVATAR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ClearCachedTransferItemByUnlockAvatar = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearCachedTransferItemByUnlockAvatar { static constexpr ::std::uintptr_t rva = 0xECE3C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCachedTransferItemByUnlockAvatar"; using Fn = Fn_ClearCachedTransferItemByUnlockAvatar; };
    static ::System::Void ClearCachedTransferItemByUnlockAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPATHHELPER_CLEARCACHEDTRANSFERITEMBYUNLOCKAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPATHHELPER_CLEARCACHEDTRANSFERITEMBYUNLOCKAVATAR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetCachedTransferItem = ::RPG::Client::MultiPathAvatarUnlockItemTransfer* (*)(const ::MethodInfo*);
    struct Hook_GetCachedTransferItem { static constexpr ::std::uintptr_t rva = 0xECE3CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCachedTransferItem"; using Fn = Fn_GetCachedTransferItem; };
    static ::RPG::Client::MultiPathAvatarUnlockItemTransfer* GetCachedTransferItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPATHHELPER_GETCACHEDTRANSFERITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MultiPathAvatarUnlockItemTransfer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPATHHELPER_GETCACHEDTRANSFERITEM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAllMultiPathAvatarTypes = ::Il2CppList<::HNOHHOEPFHC>* (*)(const ::MethodInfo*);
    struct Hook_GetAllMultiPathAvatarTypes { static constexpr ::std::uintptr_t rva = 0xECE3DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllMultiPathAvatarTypes"; using Fn = Fn_GetAllMultiPathAvatarTypes; };
    static ::Il2CppList<::HNOHHOEPFHC>* GetAllMultiPathAvatarTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPATHHELPER_GETALLMULTIPATHAVATARTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HNOHHOEPFHC>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPATHHELPER_GETALLMULTIPATHAVATARTYPES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMultiPathAvatarTypesByRole = ::Il2CppList<::HNOHHOEPFHC>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMultiPathAvatarTypesByRole { static constexpr ::std::uintptr_t rva = 0xECE43B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMultiPathAvatarTypesByRole"; using Fn = Fn_GetMultiPathAvatarTypesByRole; };
    static ::Il2CppList<::HNOHHOEPFHC>* GetMultiPathAvatarTypesByRole(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPATHHELPER_GETMULTIPATHAVATARTYPESBYROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HNOHHOEPFHC>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPATHHELPER_GETMULTIPATHAVATARTYPESBYROLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckIsMultiPathAvatar = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckIsMultiPathAvatar { static constexpr ::std::uintptr_t rva = 0xECE2CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsMultiPathAvatar"; using Fn = Fn_CheckIsMultiPathAvatar; };
    static ::System::Boolean CheckIsMultiPathAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPATHHELPER_CHECKISMULTIPATHAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPATHHELPER_CHECKISMULTIPATHAVATAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MultiPathHelper) == 0x10, "MultiPathHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
