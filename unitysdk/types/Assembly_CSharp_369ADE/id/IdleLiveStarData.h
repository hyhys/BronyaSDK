#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD6CB800)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_GETLIVEROOMEXPNEEDED_OFFSET UNITYSDK_OFFSET(0xD6CBAD0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_ISMAXSTAR_OFFSET UNITYSDK_OFFSET(0xD6CBBE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_GETSTARNEEDEDCHAPTER_OFFSET UNITYSDK_OFFSET(0xD6CBE10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_GETCURRANKTITLE_OFFSET UNITYSDK_OFFSET(0xD6CBF20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_GETCUREXPPROGRESS_OFFSET UNITYSDK_OFFSET(0xD6CC000)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_GETSTARNUM_OFFSET UNITYSDK_OFFSET(0xD6CBC80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_GETCURRANKTITLE_B_7_0_OFFSET UNITYSDK_OFFSET(0xD6CC120)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveStarData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78904u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StarInfos = 0x10u;
    static constexpr ::std::size_t kField_m_StoryLineRef = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6CB800u;
    static constexpr ::std::uintptr_t kRva_GetLiveRoomExpNeeded = 0xD6CBAD0u;
    static constexpr ::std::uintptr_t kRva_IsMaxStar = 0xD6CBBE0u;
    static constexpr ::std::uintptr_t kRva_m_GetStarNeededChapter = 0xD6CBE10u;
    static constexpr ::std::uintptr_t kRva_GetCurRankTitle = 0xD6CBF20u;
    static constexpr ::std::uintptr_t kRva_GetCurExpProgress = 0xD6CC000u;
    static constexpr ::std::uintptr_t kRva_GetStarNum = 0xD6CBC80u;
    static constexpr ::std::uintptr_t kRva_m_GetCurRankTitle_b_u_7_0 = 0xD6CC120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveStarData_TypeDefinitionIndex = 78904u;
#pragma pack(push, 1)
class IdleLiveStarData : public ::Il2CppObject {
public:
    using StarInfo = ::RPG::Client::ActivityIdleLive::IdleLiveStarData__StarInfo;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::ActivityIdleLive::IdleLiveStarData__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::ActivityIdleLive::IdleLiveStarData__u_u_c_u_DisplayClass6_0;
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveStarData__StarInfo*>* m_StarInfos; // 0x10
    ::RPG::Client::ActivityIdleLive::StoryLine* m_StoryLineRef; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6CB800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLiveRoomExpNeeded = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLiveRoomExpNeeded { static constexpr ::std::uintptr_t rva = 0xD6CBAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLiveRoomExpNeeded"; using Fn = Fn_GetLiveRoomExpNeeded; };
    ::System::UInt32 GetLiveRoomExpNeeded(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_GETLIVEROOMEXPNEEDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_GETLIVEROOMEXPNEEDED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsMaxStar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsMaxStar { static constexpr ::std::uintptr_t rva = 0xD6CBBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMaxStar"; using Fn = Fn_IsMaxStar; };
    ::System::Boolean IsMaxStar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_ISMAXSTAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_ISMAXSTAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetStarNeededChapter = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetStarNeededChapter { static constexpr ::std::uintptr_t rva = 0xD6CBE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetStarNeededChapter"; using Fn = Fn_m_GetStarNeededChapter; };
    ::System::UInt32 m_GetStarNeededChapter(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_GETSTARNEEDEDCHAPTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_GETSTARNEEDEDCHAPTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurRankTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurRankTitle { static constexpr ::std::uintptr_t rva = 0xD6CBF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurRankTitle"; using Fn = Fn_GetCurRankTitle; };
    ::RPG::Client::TextID GetCurRankTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_GETCURRANKTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_GETCURRANKTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurExpProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurExpProgress { static constexpr ::std::uintptr_t rva = 0xD6CC000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurExpProgress"; using Fn = Fn_GetCurExpProgress; };
    ::System::Single GetCurExpProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_GETCUREXPPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_GETCUREXPPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStarNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetStarNum { static constexpr ::std::uintptr_t rva = 0xD6CBC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStarNum"; using Fn = Fn_GetStarNum; };
    ::System::UInt32 GetStarNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_GETSTARNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_GETSTARNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurRankTitle_b_u_7_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveStarData__StarInfo*, const ::MethodInfo*);
    struct Hook_m_GetCurRankTitle_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xD6CC120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCurRankTitle>b__7_0"; using Fn = Fn_m_GetCurRankTitle_b_u_7_0; };
    ::System::Boolean m_GetCurRankTitle_b_u_7_0(::RPG::Client::ActivityIdleLive::IdleLiveStarData__StarInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_GETCURRANKTITLE_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveStarData__StarInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_GETCURRANKTITLE_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveStarData) == 0x20, "IdleLiveStarData size mismatch");
static_assert(offsetof(IdleLiveStarData, m_StarInfos) == 0x10, "IdleLiveStarData.m_StarInfos offset mismatch");
static_assert(offsetof(IdleLiveStarData, m_StoryLineRef) == 0x18, "IdleLiveStarData.m_StoryLineRef offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
