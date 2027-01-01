#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/bg/BGPPDMIPDDH.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF750060)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_GET_CATEGORYTYPE_OFFSET UNITYSDK_OFFSET(0xF7500C0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_SET_CATEGORYTYPE_OFFSET UNITYSDK_OFFSET(0xF7500D0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF7500E0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF7500F0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_GET_SCOREROW_OFFSET UNITYSDK_OFFSET(0xF750100)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_SET_SCOREROW_OFFSET UNITYSDK_OFFSET(0xF750110)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_GET_CATEGORYROW_OFFSET UNITYSDK_OFFSET(0xF750120)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_GET_BASESCORE_OFFSET UNITYSDK_OFFSET(0xF750180)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_GET_RATIO_OFFSET UNITYSDK_OFFSET(0xF7501C0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_GET_BASERATIO_OFFSET UNITYSDK_OFFSET(0xF750220)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xF750270)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyMeetingCategoryInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77721u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Owner = 0x10u;
    static constexpr ::std::size_t kField_m_ScoreRow_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CategoryType_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF750060u;
    static constexpr ::std::uintptr_t kRva_get_CategoryType = 0xF7500C0u;
    static constexpr ::std::uintptr_t kRva_set_CategoryType = 0xF7500D0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xF7500E0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xF7500F0u;
    static constexpr ::std::uintptr_t kRva_get_ScoreRow = 0xF750100u;
    static constexpr ::std::uintptr_t kRva_set_ScoreRow = 0xF750110u;
    static constexpr ::std::uintptr_t kRva_get_CategoryRow = 0xF750120u;
    static constexpr ::std::uintptr_t kRva_get_BaseScore = 0xF750180u;
    static constexpr ::std::uintptr_t kRva_get_Ratio = 0xF7501C0u;
    static constexpr ::std::uintptr_t kRva_get_BaseRatio = 0xF750220u;
    static constexpr ::std::uintptr_t kRva_get_DisplayName = 0xF750270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyMeetingCategoryInfo_TypeDefinitionIndex = 77721u;
#pragma pack(push, 1)
class TrainPartyMeetingCategoryInfo : public ::Il2CppObject {
public:
    ::RPG::Client::TrainParty::TrainPartyMeetingData* m_Owner; // 0x10
    ::RPG::GameCore::TrainPartyMtCategoryScoreRow* m_ScoreRow_k_u_BackingField; // 0x18
    ::BGPPDMIPDDH m_CategoryType_k_u_BackingField; // 0x20
    ::System::UInt32 m_Level_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DJBJMHKMOMB*, ::RPG::Client::TrainParty::TrainPartyMeetingData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF750060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DJBJMHKMOMB* a1, ::RPG::Client::TrainParty::TrainPartyMeetingData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJBJMHKMOMB*, ::RPG::Client::TrainParty::TrainPartyMeetingData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CategoryType = ::BGPPDMIPDDH (*)(void*, const ::MethodInfo*);
    struct Hook_get_CategoryType { static constexpr ::std::uintptr_t rva = 0xF7500C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CategoryType"; using Fn = Fn_get_CategoryType; };
    ::BGPPDMIPDDH get_CategoryType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_GET_CATEGORYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BGPPDMIPDDH (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_GET_CATEGORYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CategoryType = ::System::Void (*)(void*, ::BGPPDMIPDDH, const ::MethodInfo*);
    struct Hook_set_CategoryType { static constexpr ::std::uintptr_t rva = 0xF7500D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CategoryType"; using Fn = Fn_set_CategoryType; };
    ::System::Void set_CategoryType(::BGPPDMIPDDH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_SET_CATEGORYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGPPDMIPDDH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_SET_CATEGORYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xF7500E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xF7500F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScoreRow = ::RPG::GameCore::TrainPartyMtCategoryScoreRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScoreRow { static constexpr ::std::uintptr_t rva = 0xF750100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScoreRow"; using Fn = Fn_get_ScoreRow; };
    ::RPG::GameCore::TrainPartyMtCategoryScoreRow* get_ScoreRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_GET_SCOREROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TrainPartyMtCategoryScoreRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_GET_SCOREROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScoreRow = ::System::Void (*)(void*, ::RPG::GameCore::TrainPartyMtCategoryScoreRow*, const ::MethodInfo*);
    struct Hook_set_ScoreRow { static constexpr ::std::uintptr_t rva = 0xF750110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScoreRow"; using Fn = Fn_set_ScoreRow; };
    ::System::Void set_ScoreRow(::RPG::GameCore::TrainPartyMtCategoryScoreRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_SET_SCOREROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TrainPartyMtCategoryScoreRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_SET_SCOREROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CategoryRow = ::RPG::GameCore::TrainPartyMtCategoryConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CategoryRow { static constexpr ::std::uintptr_t rva = 0xF750120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CategoryRow"; using Fn = Fn_get_CategoryRow; };
    ::RPG::GameCore::TrainPartyMtCategoryConfigRow* get_CategoryRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_GET_CATEGORYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TrainPartyMtCategoryConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_GET_CATEGORYROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BaseScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseScore { static constexpr ::std::uintptr_t rva = 0xF750180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseScore"; using Fn = Fn_get_BaseScore; };
    ::System::UInt32 get_BaseScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_GET_BASESCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_GET_BASESCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Ratio = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ratio { static constexpr ::std::uintptr_t rva = 0xF7501C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Ratio"; using Fn = Fn_get_Ratio; };
    ::System::UInt32 get_Ratio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_GET_RATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_GET_RATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BaseRatio = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseRatio { static constexpr ::std::uintptr_t rva = 0xF750220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseRatio"; using Fn = Fn_get_BaseRatio; };
    ::System::UInt32 get_BaseRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_GET_BASERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_GET_BASERATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayName { static constexpr ::std::uintptr_t rva = 0xF750270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayName"; using Fn = Fn_get_DisplayName; };
    ::RPG::Client::TextID get_DisplayName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_GET_DISPLAYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCATEGORYINFO_GET_DISPLAYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyMeetingCategoryInfo) == 0x28, "TrainPartyMeetingCategoryInfo size mismatch");
static_assert(offsetof(TrainPartyMeetingCategoryInfo, m_Owner) == 0x10, "TrainPartyMeetingCategoryInfo.m_Owner offset mismatch");
static_assert(offsetof(TrainPartyMeetingCategoryInfo, m_ScoreRow_k_u_BackingField) == 0x18, "TrainPartyMeetingCategoryInfo.m_ScoreRow_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyMeetingCategoryInfo, m_CategoryType_k_u_BackingField) == 0x20, "TrainPartyMeetingCategoryInfo.m_CategoryType_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyMeetingCategoryInfo, m_Level_k_u_BackingField) == 0x24, "TrainPartyMeetingCategoryInfo.m_Level_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
