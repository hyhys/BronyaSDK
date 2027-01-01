#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNEXPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF4109D0)
#define RPG_CLIENT_ROGUETOURNEXPDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF410A10)
#define RPG_CLIENT_ROGUETOURNEXPDATA_SYNCALL_OFFSET UNITYSDK_OFFSET(0xF410A80)
#define RPG_CLIENT_ROGUETOURNEXPDATA_SYNCUPDATE_OFFSET UNITYSDK_OFFSET(0xF411610)
#define RPG_CLIENT_ROGUETOURNEXPDATA_SYNCUPDATE_OFFSET_2 UNITYSDK_OFFSET(0xF411A50)
#define RPG_CLIENT_ROGUETOURNEXPDATA_GETTOURNEXPREWARDDATA_OFFSET UNITYSDK_OFFSET(0xF411530)
#define RPG_CLIENT_ROGUETOURNEXPDATA_GETMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xF411AD0)
#define RPG_CLIENT_ROGUETOURNEXPDATA_SETALLREWARDSSEEN_OFFSET UNITYSDK_OFFSET(0xF411B20)
#define RPG_CLIENT_ROGUETOURNEXPDATA_CLEARSEENREWARDS_OFFSET UNITYSDK_OFFSET(0xF411C00)
#define RPG_CLIENT_ROGUETOURNEXPDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF411CA0)
#define RPG_CLIENT_ROGUETOURNEXPDATA_ISSHOWNEWREDDOT_OFFSET UNITYSDK_OFFSET(0xF411DA0)
#define RPG_CLIENT_ROGUETOURNEXPDATA_ISSHOWANYREWARDNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF411EB0)
#define RPG_CLIENT_ROGUETOURNEXPDATA_TRYINITREWARDROWS_OFFSET UNITYSDK_OFFSET(0xF410EE0)
#define RPG_CLIENT_ROGUETOURNEXPDATA_GETCURLEVEL_OFFSET UNITYSDK_OFFSET(0xF411330)
#define RPG_CLIENT_ROGUETOURNEXPDATA_GET_CUREXP_OFFSET UNITYSDK_OFFSET(0xF412080)
#define RPG_CLIENT_ROGUETOURNEXPDATA_SET_CUREXP_OFFSET UNITYSDK_OFFSET(0xF412090)
#define RPG_CLIENT_ROGUETOURNEXPDATA_GET_CURLEVEL_OFFSET UNITYSDK_OFFSET(0xF4120A0)
#define RPG_CLIENT_ROGUETOURNEXPDATA_SET_CURLEVEL_OFFSET UNITYSDK_OFFSET(0xF4120B0)
#define RPG_CLIENT_ROGUETOURNEXPDATA_GET_ISLEVELMAX_OFFSET UNITYSDK_OFFSET(0xF4120C0)
#define RPG_CLIENT_ROGUETOURNEXPDATA_GET_REWARDDATAITEMS_OFFSET UNITYSDK_OFFSET(0xF412150)
#define RPG_CLIENT_ROGUETOURNEXPDATA_SET_REWARDDATAITEMS_OFFSET UNITYSDK_OFFSET(0xF412160)
#define RPG_CLIENT_ROGUETOURNEXPDATA_GET_EXPICONPATH_OFFSET UNITYSDK_OFFSET(0xF412170)
#define RPG_CLIENT_ROGUETOURNEXPDATA_GET_EXPITEMID_OFFSET UNITYSDK_OFFSET(0xF412360)
#define RPG_CLIENT_ROGUETOURNEXPDATA_GET_EXPITEMDATA_OFFSET UNITYSDK_OFFSET(0xF4122D0)

namespace RPG::Client {
namespace offsets {
struct RogueTournExpData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71011u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RewardDataItems_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CurExp_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RewardDataMainTournID = 0x1Cu;
    static constexpr ::std::size_t kField_m_CurLevel_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4109D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF410A10u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SyncAll = 0xF410A80u;
    static constexpr ::std::uintptr_t kRva_SyncUpdate = 0xF411610u;
    static constexpr ::std::uintptr_t kRva_SyncUpdate_2 = 0xF411A50u;
    static constexpr ::std::uintptr_t kRva_GetTournExpRewardData = 0xF411530u;
    static constexpr ::std::uintptr_t kRva_GetMaxLevel = 0xF411AD0u;
    static constexpr ::std::uintptr_t kRva_SetAllRewardsSeen = 0xF411B20u;
    static constexpr ::std::uintptr_t kRva_ClearSeenRewards = 0xF411C00u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xF411CA0u;
    static constexpr ::std::uintptr_t kRva_IsShowNewRedDot = 0xF411DA0u;
    static constexpr ::std::uintptr_t kRva_IsShowAnyRewardNormalRedDot = 0xF411EB0u;
    static constexpr ::std::uintptr_t kRva_m_TryInitRewardRows = 0xF410EE0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurLevel = 0xF411330u;
    static constexpr ::std::uintptr_t kRva_get_CurExp = 0xF412080u;
    static constexpr ::std::uintptr_t kRva_set_CurExp = 0xF412090u;
    static constexpr ::std::uintptr_t kRva_get_CurLevel = 0xF4120A0u;
    static constexpr ::std::uintptr_t kRva_set_CurLevel = 0xF4120B0u;
    static constexpr ::std::uintptr_t kRva_get_IsLevelMax = 0xF4120C0u;
    static constexpr ::std::uintptr_t kRva_get_RewardDataItems = 0xF412150u;
    static constexpr ::std::uintptr_t kRva_set_RewardDataItems = 0xF412160u;
    static constexpr ::std::uintptr_t kRva_get_ExpIconPath = 0xF412170u;
    static constexpr ::std::uintptr_t kRva_get_u_ExpItemID = 0xF412360u;
    static constexpr ::std::uintptr_t kRva_get_u_ExpItemData = 0xF4122D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournExpData_TypeDefinitionIndex = 71011u;
#pragma pack(push, 1)
class RogueTournExpData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RogueTournExpData__u_u_c;
    ::Il2CppList<::RPG::Client::RogueTournExpRewardDataItem*>* m_RewardDataItems_k_u_BackingField; // 0x10
    ::System::UInt32 m_CurExp_k_u_BackingField; // 0x18
    ::System::UInt32 m_RewardDataMainTournID; // 0x1C
    ::System::UInt32 m_CurLevel_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4109D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF410A10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXPDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXPDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SyncAll = ::System::Void (*)(void*, ::System::UInt32, ::JGJEICAELEB*, const ::MethodInfo*);
    struct Hook_SyncAll { static constexpr ::std::uintptr_t rva = 0xF410A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAll"; using Fn = Fn_SyncAll; };
    ::System::Void SyncAll(::System::UInt32 a1, ::JGJEICAELEB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXPDATA_SYNCALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::JGJEICAELEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXPDATA_SYNCALL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncUpdate = ::System::Void (*)(void*, ::FHNIFCJJKEO*, const ::MethodInfo*);
    struct Hook_SyncUpdate { static constexpr ::std::uintptr_t rva = 0xF411610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUpdate"; using Fn = Fn_SyncUpdate; };
    ::System::Void SyncUpdate(::FHNIFCJJKEO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXPDATA_SYNCUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FHNIFCJJKEO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXPDATA_SYNCUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncUpdate_2 = ::System::Void (*)(void*, ::IGDHPBBNEIC*, const ::MethodInfo*);
    struct Hook_SyncUpdate_2 { static constexpr ::std::uintptr_t rva = 0xF411A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUpdate"; using Fn = Fn_SyncUpdate_2; };
    ::System::Void SyncUpdate_2(::IGDHPBBNEIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXPDATA_SYNCUPDATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGDHPBBNEIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXPDATA_SYNCUPDATE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTournExpRewardData = ::RPG::Client::RogueTournExpRewardDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTournExpRewardData { static constexpr ::std::uintptr_t rva = 0xF411530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTournExpRewardData"; using Fn = Fn_GetTournExpRewardData; };
    ::RPG::Client::RogueTournExpRewardDataItem* GetTournExpRewardData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXPDATA_GETTOURNEXPREWARDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournExpRewardDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXPDATA_GETTOURNEXPREWARDDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxLevel { static constexpr ::std::uintptr_t rva = 0xF411AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxLevel"; using Fn = Fn_GetMaxLevel; };
    ::System::UInt32 GetMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXPDATA_GETMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXPDATA_GETMAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAllRewardsSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetAllRewardsSeen { static constexpr ::std::uintptr_t rva = 0xF411B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAllRewardsSeen"; using Fn = Fn_SetAllRewardsSeen; };
    ::System::Void SetAllRewardsSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXPDATA_SETALLREWARDSSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXPDATA_SETALLREWARDSSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearSeenRewards = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearSeenRewards { static constexpr ::std::uintptr_t rva = 0xF411C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearSeenRewards"; using Fn = Fn_ClearSeenRewards; };
    ::System::Void ClearSeenRewards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXPDATA_CLEARSEENREWARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXPDATA_CLEARSEENREWARDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF411CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXPDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXPDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowNewRedDot = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsShowNewRedDot { static constexpr ::std::uintptr_t rva = 0xF411DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowNewRedDot"; using Fn = Fn_IsShowNewRedDot; };
    ::System::Boolean IsShowNewRedDot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXPDATA_ISSHOWNEWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXPDATA_ISSHOWNEWREDDOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowAnyRewardNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowAnyRewardNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF411EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowAnyRewardNormalRedDot"; using Fn = Fn_IsShowAnyRewardNormalRedDot; };
    ::System::Boolean IsShowAnyRewardNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXPDATA_ISSHOWANYREWARDNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXPDATA_ISSHOWANYREWARDNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryInitRewardRows = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryInitRewardRows { static constexpr ::std::uintptr_t rva = 0xF410EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryInitRewardRows"; using Fn = Fn_m_TryInitRewardRows; };
    ::System::Void m_TryInitRewardRows(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXPDATA_TRYINITREWARDROWS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXPDATA_TRYINITREWARDROWS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCurLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurLevel { static constexpr ::std::uintptr_t rva = 0xF411330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurLevel"; using Fn = Fn_m_GetCurLevel; };
    ::System::UInt32 m_GetCurLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXPDATA_GETCURLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXPDATA_GETCURLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurExp { static constexpr ::std::uintptr_t rva = 0xF412080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurExp"; using Fn = Fn_get_CurExp; };
    ::System::UInt32 get_CurExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXPDATA_GET_CUREXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXPDATA_GET_CUREXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurExp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurExp { static constexpr ::std::uintptr_t rva = 0xF412090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurExp"; using Fn = Fn_set_CurExp; };
    ::System::Void set_CurExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXPDATA_SET_CUREXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXPDATA_SET_CUREXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurLevel { static constexpr ::std::uintptr_t rva = 0xF4120A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurLevel"; using Fn = Fn_get_CurLevel; };
    ::System::UInt32 get_CurLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXPDATA_GET_CURLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXPDATA_GET_CURLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurLevel { static constexpr ::std::uintptr_t rva = 0xF4120B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurLevel"; using Fn = Fn_set_CurLevel; };
    ::System::Void set_CurLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXPDATA_SET_CURLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXPDATA_SET_CURLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLevelMax = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLevelMax { static constexpr ::std::uintptr_t rva = 0xF4120C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLevelMax"; using Fn = Fn_get_IsLevelMax; };
    ::System::Boolean get_IsLevelMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXPDATA_GET_ISLEVELMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXPDATA_GET_ISLEVELMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardDataItems = ::Il2CppList<::RPG::Client::RogueTournExpRewardDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardDataItems { static constexpr ::std::uintptr_t rva = 0xF412150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardDataItems"; using Fn = Fn_get_RewardDataItems; };
    ::Il2CppList<::RPG::Client::RogueTournExpRewardDataItem*>* get_RewardDataItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXPDATA_GET_REWARDDATAITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueTournExpRewardDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXPDATA_GET_REWARDDATAITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardDataItems = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueTournExpRewardDataItem*>*, const ::MethodInfo*);
    struct Hook_set_RewardDataItems { static constexpr ::std::uintptr_t rva = 0xF412160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardDataItems"; using Fn = Fn_set_RewardDataItems; };
    ::System::Void set_RewardDataItems(::Il2CppList<::RPG::Client::RogueTournExpRewardDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXPDATA_SET_REWARDDATAITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueTournExpRewardDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXPDATA_SET_REWARDDATAITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExpIconPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_ExpIconPath { static constexpr ::std::uintptr_t rva = 0xF412170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpIconPath"; using Fn = Fn_get_ExpIconPath; };
    static ::System::String* get_ExpIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXPDATA_GET_EXPICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXPDATA_GET_EXPICONPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_ExpItemID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_u_ExpItemID { static constexpr ::std::uintptr_t rva = 0xF412360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ExpItemID"; using Fn = Fn_get_u_ExpItemID; };
    static ::System::UInt32 get_u_ExpItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXPDATA_GET_EXPITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXPDATA_GET_EXPITEMID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_ExpItemData = ::RPG::Client::ItemData* (*)(const ::MethodInfo*);
    struct Hook_get_u_ExpItemData { static constexpr ::std::uintptr_t rva = 0xF4122D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ExpItemData"; using Fn = Fn_get_u_ExpItemData; };
    static ::RPG::Client::ItemData* get_u_ExpItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXPDATA_GET_EXPITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXPDATA_GET_EXPITEMDATA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournExpData) == 0x28, "RogueTournExpData size mismatch");
static_assert(offsetof(RogueTournExpData, m_RewardDataItems_k_u_BackingField) == 0x10, "RogueTournExpData.m_RewardDataItems_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournExpData, m_CurExp_k_u_BackingField) == 0x18, "RogueTournExpData.m_CurExp_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournExpData, m_RewardDataMainTournID) == 0x1C, "RogueTournExpData.m_RewardDataMainTournID offset mismatch");
static_assert(offsetof(RogueTournExpData, m_CurLevel_k_u_BackingField) == 0x20, "RogueTournExpData.m_CurLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
