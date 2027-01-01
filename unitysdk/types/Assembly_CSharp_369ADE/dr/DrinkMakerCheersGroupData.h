#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE03FBA0)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_DAYSTARTTOASTDESC_OFFSET UNITYSDK_OFFSET(0xE044300)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_AVATARREQUESTHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xE044370)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_POSITIVEDRINKDATA_OFFSET UNITYSDK_OFFSET(0xE039660)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_NEGATIVEDRINKDATA_OFFSET UNITYSDK_OFFSET(0xE039760)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_MADEDRINKCOUNT_OFFSET UNITYSDK_OFFSET(0xE03A820)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_TOTALDRINKCOUNT_OFFSET UNITYSDK_OFFSET(0xE03A570)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xE039D70)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_NEXTGROUPID_OFFSET UNITYSDK_OFFSET(0xE039D20)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_ISSHOWINHANDBOOK_OFFSET UNITYSDK_OFFSET(0xE03A1C0)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_ROLEREQUIREMENT_OFFSET UNITYSDK_OFFSET(0xE0443C0)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_AVATARNAME_OFFSET UNITYSDK_OFFSET(0xE044430)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_INTRODUCEID_OFFSET UNITYSDK_OFFSET(0xE0444A0)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_GUESTHEADICON_OFFSET UNITYSDK_OFFSET(0xE0444F0)

namespace RPG::Client {
namespace offsets {
struct DrinkMakerCheersGroupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66244u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GroupRow = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE03FBA0u;
    static constexpr ::std::uintptr_t kRva_get_DayStartToastDesc = 0xE044300u;
    static constexpr ::std::uintptr_t kRva_get_AvatarRequestHeadIconPath = 0xE044370u;
    static constexpr ::std::uintptr_t kRva_get_PositiveDrinkData = 0xE039660u;
    static constexpr ::std::uintptr_t kRva_get_NegativeDrinkData = 0xE039760u;
    static constexpr ::std::uintptr_t kRva_get_MadeDrinkCount = 0xE03A820u;
    static constexpr ::std::uintptr_t kRva_get_TotalDrinkCount = 0xE03A570u;
    static constexpr ::std::uintptr_t kRva_get_GroupId = 0xE039D70u;
    static constexpr ::std::uintptr_t kRva_get_NextGroupId = 0xE039D20u;
    static constexpr ::std::uintptr_t kRva_get_IsShowInHandBook = 0xE03A1C0u;
    static constexpr ::std::uintptr_t kRva_get_RoleRequirement = 0xE0443C0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarName = 0xE044430u;
    static constexpr ::std::uintptr_t kRva_get_IntroduceId = 0xE0444A0u;
    static constexpr ::std::uintptr_t kRva_get_GuestHeadIcon = 0xE0444F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerCheersGroupData_TypeDefinitionIndex = 66244u;
#pragma pack(push, 1)
class DrinkMakerCheersGroupData : public ::Il2CppObject {
public:
    ::RPG::GameCore::DrinkMakerCheersGroupRow* m_GroupRow; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE03FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DayStartToastDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DayStartToastDesc { static constexpr ::std::uintptr_t rva = 0xE044300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DayStartToastDesc"; using Fn = Fn_get_DayStartToastDesc; };
    ::RPG::Client::TextID get_DayStartToastDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_DAYSTARTTOASTDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_DAYSTARTTOASTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarRequestHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarRequestHeadIconPath { static constexpr ::std::uintptr_t rva = 0xE044370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarRequestHeadIconPath"; using Fn = Fn_get_AvatarRequestHeadIconPath; };
    ::System::String* get_AvatarRequestHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_AVATARREQUESTHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_AVATARREQUESTHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PositiveDrinkData = ::RPG::Client::DrinkMakerCheersBartendDrinkDataExtend* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PositiveDrinkData { static constexpr ::std::uintptr_t rva = 0xE039660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PositiveDrinkData"; using Fn = Fn_get_PositiveDrinkData; };
    ::RPG::Client::DrinkMakerCheersBartendDrinkDataExtend* get_PositiveDrinkData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_POSITIVEDRINKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DrinkMakerCheersBartendDrinkDataExtend* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_POSITIVEDRINKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NegativeDrinkData = ::RPG::Client::DrinkMakerCheersBartendDrinkDataExtend* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NegativeDrinkData { static constexpr ::std::uintptr_t rva = 0xE039760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NegativeDrinkData"; using Fn = Fn_get_NegativeDrinkData; };
    ::RPG::Client::DrinkMakerCheersBartendDrinkDataExtend* get_NegativeDrinkData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_NEGATIVEDRINKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DrinkMakerCheersBartendDrinkDataExtend* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_NEGATIVEDRINKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MadeDrinkCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MadeDrinkCount { static constexpr ::std::uintptr_t rva = 0xE03A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MadeDrinkCount"; using Fn = Fn_get_MadeDrinkCount; };
    ::System::UInt32 get_MadeDrinkCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_MADEDRINKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_MADEDRINKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalDrinkCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalDrinkCount { static constexpr ::std::uintptr_t rva = 0xE03A570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalDrinkCount"; using Fn = Fn_get_TotalDrinkCount; };
    ::System::UInt32 get_TotalDrinkCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_TOTALDRINKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_TOTALDRINKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupId { static constexpr ::std::uintptr_t rva = 0xE039D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupId"; using Fn = Fn_get_GroupId; };
    ::System::UInt32 get_GroupId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextGroupId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextGroupId { static constexpr ::std::uintptr_t rva = 0xE039D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextGroupId"; using Fn = Fn_get_NextGroupId; };
    ::System::UInt32 get_NextGroupId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_NEXTGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_NEXTGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowInHandBook = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowInHandBook { static constexpr ::std::uintptr_t rva = 0xE03A1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowInHandBook"; using Fn = Fn_get_IsShowInHandBook; };
    ::System::Boolean get_IsShowInHandBook(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_ISSHOWINHANDBOOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_ISSHOWINHANDBOOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoleRequirement = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleRequirement { static constexpr ::std::uintptr_t rva = 0xE0443C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleRequirement"; using Fn = Fn_get_RoleRequirement; };
    ::RPG::Client::TextID get_RoleRequirement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_ROLEREQUIREMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_ROLEREQUIREMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarName { static constexpr ::std::uintptr_t rva = 0xE044430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarName"; using Fn = Fn_get_AvatarName; };
    ::RPG::Client::TextID get_AvatarName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_AVATARNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_AVATARNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IntroduceId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntroduceId { static constexpr ::std::uintptr_t rva = 0xE0444A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntroduceId"; using Fn = Fn_get_IntroduceId; };
    ::System::UInt32 get_IntroduceId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_INTRODUCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_INTRODUCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GuestHeadIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuestHeadIcon { static constexpr ::std::uintptr_t rva = 0xE0444F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GuestHeadIcon"; using Fn = Fn_get_GuestHeadIcon; };
    ::System::String* get_GuestHeadIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_GUESTHEADICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPDATA_GET_GUESTHEADICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerCheersGroupData) == 0x18, "DrinkMakerCheersGroupData size mismatch");
static_assert(offsetof(DrinkMakerCheersGroupData, m_GroupRow) == 0x10, "DrinkMakerCheersGroupData.m_GroupRow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
