#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ra/RaidCollectionType.h"

#define RPG_CLIENT_RAIDCOLLECTIONACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF25ADD0)
#define RPG_CLIENT_RAIDCOLLECTIONACTIVITYDATA_ONINIT_OFFSET UNITYSDK_OFFSET(0xF25ADE0)
#define RPG_CLIENT_RAIDCOLLECTIONACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF25AE70)
#define RPG_CLIENT_RAIDCOLLECTIONACTIVITYDATA_ISSHOWDAILYGOTOREDDOT_OFFSET UNITYSDK_OFFSET(0xF25AEE0)
#define RPG_CLIENT_RAIDCOLLECTIONACTIVITYDATA_HASAVAILABLENORMALREWARD_OFFSET UNITYSDK_OFFSET(0xF25AF50)
#define RPG_CLIENT_RAIDCOLLECTIONACTIVITYDATA_HASAVAILABLEAVATARREWARD_OFFSET UNITYSDK_OFFSET(0xF25B040)
#define RPG_CLIENT_RAIDCOLLECTIONACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET UNITYSDK_OFFSET(0xF25B310)
#define RPG_CLIENT_RAIDCOLLECTIONACTIVITYDATA_ISSHOWNOPASSNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF25B540)
#define RPG_CLIENT_RAIDCOLLECTIONACTIVITYDATA_SHOWCOLLECTIONNEW_OFFSET UNITYSDK_OFFSET(0xF25B6A0)
#define RPG_CLIENT_RAIDCOLLECTIONACTIVITYDATA_GET_RAIDCOLLECTIONTYPE_OFFSET UNITYSDK_OFFSET(0xF25B730)
#define RPG_CLIENT_RAIDCOLLECTIONACTIVITYDATA_SET_RAIDCOLLECTIONTYPE_OFFSET UNITYSDK_OFFSET(0xF25B740)

namespace RPG::Client {
namespace offsets {
struct RaidCollectionActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69902u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RaidCollectionType_k_u_BackingField = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF25ADD0u;
    static constexpr ::std::uintptr_t kRva_m_OnInit = 0xF25ADE0u;
    static constexpr int kSlot_m_OnInit = 18;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xF25AE70u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsShowDailyGotoRedDot = 0xF25AEE0u;
    static constexpr ::std::uintptr_t kRva_HasAvailableNormalReward = 0xF25AF50u;
    static constexpr ::std::uintptr_t kRva_HasAvailableAvatarReward = 0xF25B040u;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoNewContentRedDot = 0xF25B310u;
    static constexpr int kSlot_IsShowMappingInfoNewContentRedDot = 43;
    static constexpr ::std::uintptr_t kRva_IsShowNoPassNormalRedDot = 0xF25B540u;
    static constexpr int kSlot_IsShowNoPassNormalRedDot = 42;
    static constexpr ::std::uintptr_t kRva_ShowCollectionNew = 0xF25B6A0u;
    static constexpr ::std::uintptr_t kRva_get_RaidCollectionType = 0xF25B730u;
    static constexpr ::std::uintptr_t kRva_set_RaidCollectionType = 0xF25B740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RaidCollectionActivityData_TypeDefinitionIndex = 69902u;
#pragma pack(push, 1)
class RaidCollectionActivityData : public ::RPG::Client::ActivityPanelData {
public:
    ::RPG::GameCore::RaidCollectionType m_RaidCollectionType_k_u_BackingField; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF25ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInit { static constexpr ::std::uintptr_t rva = 0xF25ADE0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_OnInit"; using Fn = Fn_m_OnInit; };
    ::System::Void m_OnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONACTIVITYDATA_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONACTIVITYDATA_ONINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF25AE70u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsShowDailyGotoRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowDailyGotoRedDot { static constexpr ::std::uintptr_t rva = 0xF25AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowDailyGotoRedDot"; using Fn = Fn_IsShowDailyGotoRedDot; };
    ::System::Boolean IsShowDailyGotoRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONACTIVITYDATA_ISSHOWDAILYGOTOREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONACTIVITYDATA_ISSHOWDAILYGOTOREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasAvailableNormalReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAvailableNormalReward { static constexpr ::std::uintptr_t rva = 0xF25AF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAvailableNormalReward"; using Fn = Fn_HasAvailableNormalReward; };
    ::System::Boolean HasAvailableNormalReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONACTIVITYDATA_HASAVAILABLENORMALREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONACTIVITYDATA_HASAVAILABLENORMALREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasAvailableAvatarReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAvailableAvatarReward { static constexpr ::std::uintptr_t rva = 0xF25B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAvailableAvatarReward"; using Fn = Fn_HasAvailableAvatarReward; };
    ::System::Boolean HasAvailableAvatarReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONACTIVITYDATA_HASAVAILABLEAVATARREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONACTIVITYDATA_HASAVAILABLEAVATARREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowMappingInfoNewContentRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoNewContentRedDot { static constexpr ::std::uintptr_t rva = 0xF25B310u; static constexpr int slot = 43; static constexpr ::std::string_view name = "IsShowMappingInfoNewContentRedDot"; using Fn = Fn_IsShowMappingInfoNewContentRedDot; };
    ::System::Boolean IsShowMappingInfoNewContentRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoNewContentRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_IsShowNoPassNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNoPassNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF25B540u; static constexpr int slot = 42; static constexpr ::std::string_view name = "IsShowNoPassNormalRedDot"; using Fn = Fn_IsShowNoPassNormalRedDot; };
    ::System::Boolean IsShowNoPassNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONACTIVITYDATA_ISSHOWNOPASSNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONACTIVITYDATA_ISSHOWNOPASSNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNoPassNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_ShowCollectionNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShowCollectionNew { static constexpr ::std::uintptr_t rva = 0xF25B6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowCollectionNew"; using Fn = Fn_ShowCollectionNew; };
    ::System::Boolean ShowCollectionNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONACTIVITYDATA_SHOWCOLLECTIONNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONACTIVITYDATA_SHOWCOLLECTIONNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RaidCollectionType = ::RPG::GameCore::RaidCollectionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RaidCollectionType { static constexpr ::std::uintptr_t rva = 0xF25B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RaidCollectionType"; using Fn = Fn_get_RaidCollectionType; };
    ::RPG::GameCore::RaidCollectionType get_RaidCollectionType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONACTIVITYDATA_GET_RAIDCOLLECTIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RaidCollectionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONACTIVITYDATA_GET_RAIDCOLLECTIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RaidCollectionType = ::System::Void (*)(void*, ::RPG::GameCore::RaidCollectionType, const ::MethodInfo*);
    struct Hook_set_RaidCollectionType { static constexpr ::std::uintptr_t rva = 0xF25B740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RaidCollectionType"; using Fn = Fn_set_RaidCollectionType; };
    ::System::Void set_RaidCollectionType(::RPG::GameCore::RaidCollectionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONACTIVITYDATA_SET_RAIDCOLLECTIONTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RaidCollectionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONACTIVITYDATA_SET_RAIDCOLLECTIONTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RaidCollectionActivityData) == 0xA8, "RaidCollectionActivityData size mismatch");
static_assert(offsetof(RaidCollectionActivityData, m_RaidCollectionType_k_u_BackingField) == 0xA0, "RaidCollectionActivityData.m_RaidCollectionType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
