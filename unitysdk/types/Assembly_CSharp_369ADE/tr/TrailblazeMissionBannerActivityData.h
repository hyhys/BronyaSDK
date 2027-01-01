#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TRAILBLAZEMISSIONBANNERACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF719F80)
#define RPG_CLIENT_TRAILBLAZEMISSIONBANNERACTIVITYDATA_GETVERSIONBANNERDATA_OFFSET UNITYSDK_OFFSET(0xF719F90)
#define RPG_CLIENT_TRAILBLAZEMISSIONBANNERACTIVITYDATA_ISEXTRACONDSATISFY_OFFSET UNITYSDK_OFFSET(0xF71A000)
#define RPG_CLIENT_TRAILBLAZEMISSIONBANNERACTIVITYDATA_ISSUBTITLEACTIVE_OFFSET UNITYSDK_OFFSET(0xF71A050)
#define RPG_CLIENT_TRAILBLAZEMISSIONBANNERACTIVITYDATA_GETSUBTITLETEXT_OFFSET UNITYSDK_OFFSET(0xF71A1C0)
#define RPG_CLIENT_TRAILBLAZEMISSIONBANNERACTIVITYDATA_GET_MISSIONCHAPTERCONFIGROW_OFFSET UNITYSDK_OFFSET(0xF71A0F0)
#define RPG_CLIENT_TRAILBLAZEMISSIONBANNERACTIVITYDATA_CANSHOWINPLAYERRETURN_OFFSET UNITYSDK_OFFSET(0xF71A250)

namespace RPG::Client {
namespace offsets {
struct TrailblazeMissionBannerActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64255u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_VersionBannerData = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF719F80u;
    static constexpr ::std::uintptr_t kRva_GetVersionBannerData = 0xF719F90u;
    static constexpr ::std::uintptr_t kRva_IsExtraCondSatisfy = 0xF71A000u;
    static constexpr int kSlot_IsExtraCondSatisfy = 25;
    static constexpr ::std::uintptr_t kRva_IsSubtitleActive = 0xF71A050u;
    static constexpr ::std::uintptr_t kRva_GetSubtitleText = 0xF71A1C0u;
    static constexpr ::std::uintptr_t kRva_get_u_MissionChapterConfigRow = 0xF71A0F0u;
    static constexpr ::std::uintptr_t kRva_CanShowInPlayerReturn = 0xF71A250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrailblazeMissionBannerActivityData_TypeDefinitionIndex = 64255u;
#pragma pack(push, 1)
class TrailblazeMissionBannerActivityData : public ::RPG::Client::ActivityPanelData {
public:
    ::RPG::Client::VersionBannerData* m_VersionBannerData; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF719F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAILBLAZEMISSIONBANNERACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAILBLAZEMISSIONBANNERACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVersionBannerData = ::RPG::Client::VersionBannerData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetVersionBannerData { static constexpr ::std::uintptr_t rva = 0xF719F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVersionBannerData"; using Fn = Fn_GetVersionBannerData; };
    ::RPG::Client::VersionBannerData* GetVersionBannerData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAILBLAZEMISSIONBANNERACTIVITYDATA_GETVERSIONBANNERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::VersionBannerData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAILBLAZEMISSIONBANNERACTIVITYDATA_GETVERSIONBANNERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsExtraCondSatisfy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsExtraCondSatisfy { static constexpr ::std::uintptr_t rva = 0xF71A000u; static constexpr int slot = 25; static constexpr ::std::string_view name = "IsExtraCondSatisfy"; using Fn = Fn_IsExtraCondSatisfy; };
    ::System::Boolean IsExtraCondSatisfy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAILBLAZEMISSIONBANNERACTIVITYDATA_ISEXTRACONDSATISFY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAILBLAZEMISSIONBANNERACTIVITYDATA_ISEXTRACONDSATISFY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsExtraCondSatisfy() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_IsSubtitleActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSubtitleActive { static constexpr ::std::uintptr_t rva = 0xF71A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSubtitleActive"; using Fn = Fn_IsSubtitleActive; };
    ::System::Boolean IsSubtitleActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAILBLAZEMISSIONBANNERACTIVITYDATA_ISSUBTITLEACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAILBLAZEMISSIONBANNERACTIVITYDATA_ISSUBTITLEACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSubtitleText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetSubtitleText { static constexpr ::std::uintptr_t rva = 0xF71A1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubtitleText"; using Fn = Fn_GetSubtitleText; };
    ::RPG::Client::TextID GetSubtitleText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAILBLAZEMISSIONBANNERACTIVITYDATA_GETSUBTITLETEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAILBLAZEMISSIONBANNERACTIVITYDATA_GETSUBTITLETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_MissionChapterConfigRow = ::RPG::GameCore::MissionChapterConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MissionChapterConfigRow { static constexpr ::std::uintptr_t rva = 0xF71A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MissionChapterConfigRow"; using Fn = Fn_get_u_MissionChapterConfigRow; };
    ::RPG::GameCore::MissionChapterConfigRow* get_u_MissionChapterConfigRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAILBLAZEMISSIONBANNERACTIVITYDATA_GET_MISSIONCHAPTERCONFIGROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MissionChapterConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAILBLAZEMISSIONBANNERACTIVITYDATA_GET_MISSIONCHAPTERCONFIGROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanShowInPlayerReturn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanShowInPlayerReturn { static constexpr ::std::uintptr_t rva = 0xF71A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanShowInPlayerReturn"; using Fn = Fn_CanShowInPlayerReturn; };
    ::System::Boolean CanShowInPlayerReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAILBLAZEMISSIONBANNERACTIVITYDATA_CANSHOWINPLAYERRETURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAILBLAZEMISSIONBANNERACTIVITYDATA_CANSHOWINPLAYERRETURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrailblazeMissionBannerActivityData) == 0xA8, "TrailblazeMissionBannerActivityData size mismatch");
static_assert(offsetof(TrailblazeMissionBannerActivityData, m_VersionBannerData) == 0xA0, "TrailblazeMissionBannerActivityData.m_VersionBannerData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
