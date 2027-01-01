#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MULTIPATHAVATARUTILS_ISHEROID_OFFSET UNITYSDK_OFFSET(0xECE2C70)
#define RPG_CLIENT_MULTIPATHAVATARUTILS_ISMULTIPATHAVATAR_OFFSET UNITYSDK_OFFSET(0xECE2CB0)
#define RPG_CLIENT_MULTIPATHAVATARUTILS_ISSHOWAVATARPATHCHANGEBTN_OFFSET UNITYSDK_OFFSET(0xECE2DB0)
#define RPG_CLIENT_MULTIPATHAVATARUTILS_GETAVATARGENDERTYPE_OFFSET UNITYSDK_OFFSET(0xECE2E30)
#define RPG_CLIENT_MULTIPATHAVATARUTILS_CONVERTTOPLAYERGENDERAVATARID_OFFSET UNITYSDK_OFFSET(0xECE2F20)
#define RPG_CLIENT_MULTIPATHAVATARUTILS_GETMALEHEROID_OFFSET UNITYSDK_OFFSET(0xECE31A0)
#define RPG_CLIENT_MULTIPATHAVATARUTILS_CHANGEHEROIDTOCURRENTGENDER_OFFSET UNITYSDK_OFFSET(0xECE3260)
#define RPG_CLIENT_MULTIPATHAVATARUTILS_CHANGEHEROIDTOANOTHERGENDER_OFFSET UNITYSDK_OFFSET(0xECE30B0)
#define RPG_CLIENT_MULTIPATHAVATARUTILS_CANCHANGETOSPECIFICAVATARPATH_OFFSET UNITYSDK_OFFSET(0xECE33E0)

namespace RPG::Client {
namespace offsets {
struct MultiPathAvatarUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69434u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsHeroID = 0xECE2C70u;
    static constexpr ::std::uintptr_t kRva_IsMultiPathAvatar = 0xECE2CB0u;
    static constexpr ::std::uintptr_t kRva_IsShowAvatarPathChangeBtn = 0xECE2DB0u;
    static constexpr ::std::uintptr_t kRva_GetAvatarGenderType = 0xECE2E30u;
    static constexpr ::std::uintptr_t kRva_ConvertToPlayerGenderAvatarID = 0xECE2F20u;
    static constexpr ::std::uintptr_t kRva_GetMaleHeroID = 0xECE31A0u;
    static constexpr ::std::uintptr_t kRva_ChangeHeroIDToCurrentGender = 0xECE3260u;
    static constexpr ::std::uintptr_t kRva_ChangeHeroIDToAnotherGender = 0xECE30B0u;
    static constexpr ::std::uintptr_t kRva_CanChangeToSpecificAvatarPath = 0xECE33E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MultiPathAvatarUtils_TypeDefinitionIndex = 69434u;
#pragma pack(push, 1)
class MultiPathAvatarUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsHeroID = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsHeroID { static constexpr ::std::uintptr_t rva = 0xECE2C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHeroID"; using Fn = Fn_IsHeroID; };
    static ::System::Boolean IsHeroID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPATHAVATARUTILS_ISHEROID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPATHAVATARUTILS_ISHEROID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsMultiPathAvatar = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsMultiPathAvatar { static constexpr ::std::uintptr_t rva = 0xECE2CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMultiPathAvatar"; using Fn = Fn_IsMultiPathAvatar; };
    static ::System::Boolean IsMultiPathAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPATHAVATARUTILS_ISMULTIPATHAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPATHAVATARUTILS_ISMULTIPATHAVATAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsShowAvatarPathChangeBtn = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsShowAvatarPathChangeBtn { static constexpr ::std::uintptr_t rva = 0xECE2DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowAvatarPathChangeBtn"; using Fn = Fn_IsShowAvatarPathChangeBtn; };
    static ::System::Boolean IsShowAvatarPathChangeBtn(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPATHAVATARUTILS_ISSHOWAVATARPATHCHANGEBTN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPATHAVATARUTILS_ISSHOWAVATARPATHCHANGEBTN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAvatarGenderType = ::RPG::GameCore::GenderType (*)(::HNOHHOEPFHC, const ::MethodInfo*);
    struct Hook_GetAvatarGenderType { static constexpr ::std::uintptr_t rva = 0xECE2E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarGenderType"; using Fn = Fn_GetAvatarGenderType; };
    static ::RPG::GameCore::GenderType GetAvatarGenderType(::HNOHHOEPFHC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPATHAVATARUTILS_GETAVATARGENDERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GenderType (*)(::HNOHHOEPFHC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPATHAVATARUTILS_GETAVATARGENDERTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ConvertToPlayerGenderAvatarID = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ConvertToPlayerGenderAvatarID { static constexpr ::std::uintptr_t rva = 0xECE2F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertToPlayerGenderAvatarID"; using Fn = Fn_ConvertToPlayerGenderAvatarID; };
    static ::System::UInt32 ConvertToPlayerGenderAvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPATHAVATARUTILS_CONVERTTOPLAYERGENDERAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPATHAVATARUTILS_CONVERTTOPLAYERGENDERAVATARID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMaleHeroID = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMaleHeroID { static constexpr ::std::uintptr_t rva = 0xECE31A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaleHeroID"; using Fn = Fn_GetMaleHeroID; };
    static ::System::UInt32 GetMaleHeroID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPATHAVATARUTILS_GETMALEHEROID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPATHAVATARUTILS_GETMALEHEROID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ChangeHeroIDToCurrentGender = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ChangeHeroIDToCurrentGender { static constexpr ::std::uintptr_t rva = 0xECE3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeHeroIDToCurrentGender"; using Fn = Fn_ChangeHeroIDToCurrentGender; };
    static ::System::UInt32 ChangeHeroIDToCurrentGender(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPATHAVATARUTILS_CHANGEHEROIDTOCURRENTGENDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPATHAVATARUTILS_CHANGEHEROIDTOCURRENTGENDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ChangeHeroIDToAnotherGender = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ChangeHeroIDToAnotherGender { static constexpr ::std::uintptr_t rva = 0xECE30B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeHeroIDToAnotherGender"; using Fn = Fn_ChangeHeroIDToAnotherGender; };
    static ::System::UInt32 ChangeHeroIDToAnotherGender(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPATHAVATARUTILS_CHANGEHEROIDTOANOTHERGENDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPATHAVATARUTILS_CHANGEHEROIDTOANOTHERGENDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CanChangeToSpecificAvatarPath = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CanChangeToSpecificAvatarPath { static constexpr ::std::uintptr_t rva = 0xECE33E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanChangeToSpecificAvatarPath"; using Fn = Fn_CanChangeToSpecificAvatarPath; };
    static ::System::Boolean CanChangeToSpecificAvatarPath(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPATHAVATARUTILS_CANCHANGETOSPECIFICAVATARPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPATHAVATARUTILS_CANCHANGETOSPECIFICAVATARPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MultiPathAvatarUtils) == 0x10, "MultiPathAvatarUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
