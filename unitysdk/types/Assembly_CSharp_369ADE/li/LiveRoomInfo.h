#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD6E7A20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_GET_ICONID_OFFSET UNITYSDK_OFFSET(0xD6E7130)
#define RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_SET_ICONID_OFFSET UNITYSDK_OFFSET(0xD6E7140)
#define RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_GET_SPECIALICONID_OFFSET UNITYSDK_OFFSET(0xD6E7150)
#define RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_SET_SPECIALICONID_OFFSET UNITYSDK_OFFSET(0xD6E7160)
#define RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_GET_STARDATA_OFFSET UNITYSDK_OFFSET(0xD6E7170)
#define RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xD6E7200)
#define RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_SET_TITLE_OFFSET UNITYSDK_OFFSET(0xD6E72F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD6E7340)
#define RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_UPDATETITLE_OFFSET UNITYSDK_OFFSET(0xD6E73C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_UPDATEICON_OFFSET UNITYSDK_OFFSET(0xD6E7450)
#define RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_UPDATEICON_OFFSET_2 UNITYSDK_OFFSET(0xD6E7570)
#define RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_UPDATESPECIALICON_OFFSET UNITYSDK_OFFSET(0xD6E74C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_RESETTITLETODEFAULT_OFFSET UNITYSDK_OFFSET(0xD6E7660)
#define RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_GETSTARNUM_OFFSET UNITYSDK_OFFSET(0xD6E76B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_GETCUREXPPROGRESS_OFFSET UNITYSDK_OFFSET(0xD6E7780)
#define RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_GETCURRANKTITLE_OFFSET UNITYSDK_OFFSET(0xD6E7850)
#define RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_ISRANKMAX_OFFSET UNITYSDK_OFFSET(0xD6E7950)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct LiveRoomInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78934u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SpecialIconPath = 0x10u;
    static constexpr ::std::size_t kField_m_Title = 0x18u;
    static constexpr ::std::size_t kField_m_IconPath = 0x20u;
    static constexpr ::std::size_t kField_m_StarData = 0x28u;
    static constexpr ::std::size_t kField_m_IconId_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SpecialIconId_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6E7A20u;
    static constexpr ::std::uintptr_t kRva_get_IconId = 0xD6E7130u;
    static constexpr ::std::uintptr_t kRva_set_IconId = 0xD6E7140u;
    static constexpr ::std::uintptr_t kRva_get_SpecialIconId = 0xD6E7150u;
    static constexpr ::std::uintptr_t kRva_set_SpecialIconId = 0xD6E7160u;
    static constexpr ::std::uintptr_t kRva_get_StarData = 0xD6E7170u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xD6E7200u;
    static constexpr ::std::uintptr_t kRva_set_Title = 0xD6E72F0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xD6E7340u;
    static constexpr ::std::uintptr_t kRva_UpdateTitle = 0xD6E73C0u;
    static constexpr ::std::uintptr_t kRva_UpdateIcon = 0xD6E7450u;
    static constexpr ::std::uintptr_t kRva_UpdateIcon_2 = 0xD6E7570u;
    static constexpr ::std::uintptr_t kRva_UpdateSpecialIcon = 0xD6E74C0u;
    static constexpr ::std::uintptr_t kRva_ResetTitleToDefault = 0xD6E7660u;
    static constexpr ::std::uintptr_t kRva_GetStarNum = 0xD6E76B0u;
    static constexpr ::std::uintptr_t kRva_GetCurExpProgress = 0xD6E7780u;
    static constexpr ::std::uintptr_t kRva_GetCurRankTitle = 0xD6E7850u;
    static constexpr ::std::uintptr_t kRva_IsRankMax = 0xD6E7950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LiveRoomInfo_TypeDefinitionIndex = 78934u;
#pragma pack(push, 1)
class LiveRoomInfo : public ::Il2CppObject {
public:
    ::System::String* m_SpecialIconPath; // 0x10
    ::System::String* m_Title; // 0x18
    ::System::String* m_IconPath; // 0x20
    ::RPG::Client::ActivityIdleLive::IdleLiveStarData* m_StarData; // 0x28
    ::System::UInt32 m_IconId_k_u_BackingField; // 0x30
    ::System::UInt32 m_SpecialIconId_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6E7A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconId { static constexpr ::std::uintptr_t rva = 0xD6E7130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconId"; using Fn = Fn_get_IconId; };
    ::System::UInt32 get_IconId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_GET_ICONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_GET_ICONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_IconId { static constexpr ::std::uintptr_t rva = 0xD6E7140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconId"; using Fn = Fn_set_IconId; };
    ::System::Void set_IconId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_SET_ICONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_SET_ICONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialIconId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialIconId { static constexpr ::std::uintptr_t rva = 0xD6E7150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialIconId"; using Fn = Fn_get_SpecialIconId; };
    ::System::UInt32 get_SpecialIconId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_GET_SPECIALICONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_GET_SPECIALICONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpecialIconId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SpecialIconId { static constexpr ::std::uintptr_t rva = 0xD6E7160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpecialIconId"; using Fn = Fn_set_SpecialIconId; };
    ::System::Void set_SpecialIconId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_SET_SPECIALICONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_SET_SPECIALICONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StarData = ::RPG::Client::ActivityIdleLive::IdleLiveStarData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StarData { static constexpr ::std::uintptr_t rva = 0xD6E7170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StarData"; using Fn = Fn_get_StarData; };
    ::RPG::Client::ActivityIdleLive::IdleLiveStarData* get_StarData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_GET_STARDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveStarData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_GET_STARDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xD6E7200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::System::String* get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_GET_TITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Title = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Title { static constexpr ::std::uintptr_t rva = 0xD6E72F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Title"; using Fn = Fn_set_Title; };
    ::System::Void set_Title(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_SET_TITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_SET_TITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xD6E7340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateTitle = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_UpdateTitle { static constexpr ::std::uintptr_t rva = 0xD6E73C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTitle"; using Fn = Fn_UpdateTitle; };
    ::System::Void UpdateTitle(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_UPDATETITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_UPDATETITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateIcon = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateIcon { static constexpr ::std::uintptr_t rva = 0xD6E7450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateIcon"; using Fn = Fn_UpdateIcon; };
    ::System::Void UpdateIcon(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_UPDATEICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_UPDATEICON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateIcon_2 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateIcon_2 { static constexpr ::std::uintptr_t rva = 0xD6E7570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateIcon"; using Fn = Fn_UpdateIcon_2; };
    ::System::Void UpdateIcon_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_UPDATEICON_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_UPDATEICON_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateSpecialIcon = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateSpecialIcon { static constexpr ::std::uintptr_t rva = 0xD6E74C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSpecialIcon"; using Fn = Fn_UpdateSpecialIcon; };
    ::System::Void UpdateSpecialIcon(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_UPDATESPECIALICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_UPDATESPECIALICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetTitleToDefault = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetTitleToDefault { static constexpr ::std::uintptr_t rva = 0xD6E7660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetTitleToDefault"; using Fn = Fn_ResetTitleToDefault; };
    ::System::Void ResetTitleToDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_RESETTITLETODEFAULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_RESETTITLETODEFAULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStarNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetStarNum { static constexpr ::std::uintptr_t rva = 0xD6E76B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStarNum"; using Fn = Fn_GetStarNum; };
    ::System::UInt32 GetStarNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_GETSTARNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_GETSTARNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurExpProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurExpProgress { static constexpr ::std::uintptr_t rva = 0xD6E7780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurExpProgress"; using Fn = Fn_GetCurExpProgress; };
    ::System::Single GetCurExpProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_GETCUREXPPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_GETCUREXPPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurRankTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurRankTitle { static constexpr ::std::uintptr_t rva = 0xD6E7850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurRankTitle"; using Fn = Fn_GetCurRankTitle; };
    ::RPG::Client::TextID GetCurRankTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_GETCURRANKTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_GETCURRANKTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRankMax = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsRankMax { static constexpr ::std::uintptr_t rva = 0xD6E7950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRankMax"; using Fn = Fn_IsRankMax; };
    ::System::Boolean IsRankMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_ISRANKMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMINFO_ISRANKMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LiveRoomInfo) == 0x38, "LiveRoomInfo size mismatch");
static_assert(offsetof(LiveRoomInfo, m_SpecialIconPath) == 0x10, "LiveRoomInfo.m_SpecialIconPath offset mismatch");
static_assert(offsetof(LiveRoomInfo, m_Title) == 0x18, "LiveRoomInfo.m_Title offset mismatch");
static_assert(offsetof(LiveRoomInfo, m_IconPath) == 0x20, "LiveRoomInfo.m_IconPath offset mismatch");
static_assert(offsetof(LiveRoomInfo, m_StarData) == 0x28, "LiveRoomInfo.m_StarData offset mismatch");
static_assert(offsetof(LiveRoomInfo, m_IconId_k_u_BackingField) == 0x30, "LiveRoomInfo.m_IconId_k_u_BackingField offset mismatch");
static_assert(offsetof(LiveRoomInfo, m_SpecialIconId_k_u_BackingField) == 0x34, "LiveRoomInfo.m_SpecialIconId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
