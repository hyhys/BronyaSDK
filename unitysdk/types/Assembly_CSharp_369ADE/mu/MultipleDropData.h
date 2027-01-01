#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gc/GCMELMIIBEH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mu/MultipleDropTimesData.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActivityCountRefreshType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActivityFarmMultipleDropType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MULTIPLEDROPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xECF1400)
#define RPG_CLIENT_MULTIPLEDROPDATA_SYNCGAMEPLAYMULTIDROPINFO_OFFSET UNITYSDK_OFFSET(0xECF1520)
#define RPG_CLIENT_MULTIPLEDROPDATA_HASMULTIPLEDROPTYPE_OFFSET UNITYSDK_OFFSET(0xECF15C0)
#define RPG_CLIENT_MULTIPLEDROPDATA_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xECF1670)
#define RPG_CLIENT_MULTIPLEDROPDATA_GET_HINTTEXT_OFFSET UNITYSDK_OFFSET(0xECF16C0)
#define RPG_CLIENT_MULTIPLEDROPDATA_GET_LABELTEXT_OFFSET UNITYSDK_OFFSET(0xECF1730)
#define RPG_CLIENT_MULTIPLEDROPDATA_GET_NAMETEXT_OFFSET UNITYSDK_OFFSET(0xECF17A0)
#define RPG_CLIENT_MULTIPLEDROPDATA_GET_BANNERTEXT_OFFSET UNITYSDK_OFFSET(0xECF1810)
#define RPG_CLIENT_MULTIPLEDROPDATA_GET_ACTIVITYPANELBANNERTEXT_OFFSET UNITYSDK_OFFSET(0xECF1880)
#define RPG_CLIENT_MULTIPLEDROPDATA_GET_MAPPINGINFOBANNERTEXT_OFFSET UNITYSDK_OFFSET(0xECF18F0)
#define RPG_CLIENT_MULTIPLEDROPDATA_GET_THEME_OFFSET UNITYSDK_OFFSET(0xECF1960)
#define RPG_CLIENT_MULTIPLEDROPDATA_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xECF0EF0)

namespace RPG::Client {
namespace offsets {
struct MultipleDropData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69444u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_ScheduleData = 0x18u;
    static constexpr ::std::size_t kField_RefreshType = 0x20u;
    static constexpr ::std::size_t kField_GameplayDropInfo = 0x24u;
    static constexpr ::std::size_t kField_MultipleDropRowID = 0x30u;
    static constexpr ::std::size_t kField_TimesData = 0x34u;
    static constexpr ::std::size_t kField_Multiplier = 0x3Cu;
    static constexpr ::std::size_t kField_Type = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECF1400u;
    static constexpr ::std::uintptr_t kRva_SyncGamePlayMultiDropInfo = 0xECF1520u;
    static constexpr ::std::uintptr_t kRva_HasMultipleDropType = 0xECF15C0u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xECF1670u;
    static constexpr ::std::uintptr_t kRva_get_HintText = 0xECF16C0u;
    static constexpr ::std::uintptr_t kRva_get_LabelText = 0xECF1730u;
    static constexpr ::std::uintptr_t kRva_get_NameText = 0xECF17A0u;
    static constexpr ::std::uintptr_t kRva_get_BannerText = 0xECF1810u;
    static constexpr ::std::uintptr_t kRva_get_ActivityPanelBannerText = 0xECF1880u;
    static constexpr ::std::uintptr_t kRva_get_MappingInfoBannerText = 0xECF18F0u;
    static constexpr ::std::uintptr_t kRva_get_Theme = 0xECF1960u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xECF0EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MultipleDropData_TypeDefinitionIndex = 69444u;
#pragma pack(push, 1)
class MultipleDropData : public ::Il2CppObject {
public:
    ::RPG::GameCore::ActivityFarmMultipleDropRow* m_Row; // 0x10
    ::RPG::Client::ScheduleData* ScheduleData; // 0x18
    ::RPG::GameCore::ActivityCountRefreshType RefreshType; // 0x20
    ::GCMELMIIBEH GameplayDropInfo; // 0x24
    ::System::UInt32 MultipleDropRowID; // 0x30
    ::RPG::Client::MultipleDropTimesData TimesData; // 0x34
    ::System::UInt32 Multiplier; // 0x3C
    ::RPG::GameCore::ActivityFarmMultipleDropType Type; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECF1400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncGamePlayMultiDropInfo = ::System::Void (*)(void*, ::BMJHAHOLEGH*, const ::MethodInfo*);
    struct Hook_SyncGamePlayMultiDropInfo { static constexpr ::std::uintptr_t rva = 0xECF1520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncGamePlayMultiDropInfo"; using Fn = Fn_SyncGamePlayMultiDropInfo; };
    ::System::Void SyncGamePlayMultiDropInfo(::BMJHAHOLEGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPDATA_SYNCGAMEPLAYMULTIDROPINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMJHAHOLEGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPDATA_SYNCGAMEPLAYMULTIDROPINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasMultipleDropType = ::System::Boolean (*)(void*, ::RPG::GameCore::MultipleDropTypeConfig, const ::MethodInfo*);
    struct Hook_HasMultipleDropType { static constexpr ::std::uintptr_t rva = 0xECF15C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasMultipleDropType"; using Fn = Fn_HasMultipleDropType; };
    ::System::Boolean HasMultipleDropType(::RPG::GameCore::MultipleDropTypeConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPDATA_HASMULTIPLEDROPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MultipleDropTypeConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPDATA_HASMULTIPLEDROPTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Priority = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xECF1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::UInt32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPDATA_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPDATA_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintText { static constexpr ::std::uintptr_t rva = 0xECF16C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintText"; using Fn = Fn_get_HintText; };
    ::RPG::Client::TextID get_HintText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPDATA_GET_HINTTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPDATA_GET_HINTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LabelText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LabelText { static constexpr ::std::uintptr_t rva = 0xECF1730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LabelText"; using Fn = Fn_get_LabelText; };
    ::RPG::Client::TextID get_LabelText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPDATA_GET_LABELTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPDATA_GET_LABELTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NameText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameText { static constexpr ::std::uintptr_t rva = 0xECF17A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameText"; using Fn = Fn_get_NameText; };
    ::RPG::Client::TextID get_NameText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPDATA_GET_NAMETEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPDATA_GET_NAMETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BannerText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BannerText { static constexpr ::std::uintptr_t rva = 0xECF1810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BannerText"; using Fn = Fn_get_BannerText; };
    ::RPG::Client::TextID get_BannerText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPDATA_GET_BANNERTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPDATA_GET_BANNERTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityPanelBannerText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityPanelBannerText { static constexpr ::std::uintptr_t rva = 0xECF1880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityPanelBannerText"; using Fn = Fn_get_ActivityPanelBannerText; };
    ::RPG::Client::TextID get_ActivityPanelBannerText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPDATA_GET_ACTIVITYPANELBANNERTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPDATA_GET_ACTIVITYPANELBANNERTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MappingInfoBannerText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MappingInfoBannerText { static constexpr ::std::uintptr_t rva = 0xECF18F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MappingInfoBannerText"; using Fn = Fn_get_MappingInfoBannerText; };
    ::RPG::Client::TextID get_MappingInfoBannerText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPDATA_GET_MAPPINGINFOBANNERTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPDATA_GET_MAPPINGINFOBANNERTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Theme = ::RPG::GameCore::ActivityThemeRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Theme { static constexpr ::std::uintptr_t rva = 0xECF1960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Theme"; using Fn = Fn_get_Theme; };
    ::RPG::GameCore::ActivityThemeRow* get_Theme(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPDATA_GET_THEME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityThemeRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPDATA_GET_THEME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xECF0EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPDATA_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPDATA_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MultipleDropData) == 0x48, "MultipleDropData size mismatch");
static_assert(offsetof(MultipleDropData, m_Row) == 0x10, "MultipleDropData.m_Row offset mismatch");
static_assert(offsetof(MultipleDropData, ScheduleData) == 0x18, "MultipleDropData.ScheduleData offset mismatch");
static_assert(offsetof(MultipleDropData, RefreshType) == 0x20, "MultipleDropData.RefreshType offset mismatch");
static_assert(offsetof(MultipleDropData, GameplayDropInfo) == 0x24, "MultipleDropData.GameplayDropInfo offset mismatch");
static_assert(offsetof(MultipleDropData, MultipleDropRowID) == 0x30, "MultipleDropData.MultipleDropRowID offset mismatch");
static_assert(offsetof(MultipleDropData, TimesData) == 0x34, "MultipleDropData.TimesData offset mismatch");
static_assert(offsetof(MultipleDropData, Multiplier) == 0x3C, "MultipleDropData.Multiplier offset mismatch");
static_assert(offsetof(MultipleDropData, Type) == 0x40, "MultipleDropData.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
