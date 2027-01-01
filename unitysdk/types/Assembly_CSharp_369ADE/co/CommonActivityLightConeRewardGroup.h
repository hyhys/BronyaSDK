#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xDE53990)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_SETFULLPROGRESSNUM_OFFSET UNITYSDK_OFFSET(0xDE53A10)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_SETPASTPROGRESSNUM_OFFSET UNITYSDK_OFFSET(0xDE53940)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_SETNOWPROGRESSNUM_OFFSET UNITYSDK_OFFSET(0xDE52BE0)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_TAKEREWARD_OFFSET UNITYSDK_OFFSET(0xDE53AE0)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_PROGRESSTEXT_OFFSET UNITYSDK_OFFSET(0xDE53B30)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_GOTOCONFIG_OFFSET UNITYSDK_OFFSET(0xDE53B40)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xDE53B50)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xDE52720)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_ISCLOSE_OFFSET UNITYSDK_OFFSET(0xDE529E0)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_ISFINISHORCLOSE_OFFSET UNITYSDK_OFFSET(0xDE53BE0)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xDE53C30)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_FULLPROGRESSNUM_OFFSET UNITYSDK_OFFSET(0xDE53C80)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_SET_FULLPROGRESSNUM_OFFSET UNITYSDK_OFFSET(0xDE53C90)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_PASTPROGRESSNUM_OFFSET UNITYSDK_OFFSET(0xDE53CA0)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_SET_PASTPROGRESSNUM_OFFSET UNITYSDK_OFFSET(0xDE53CB0)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_NOWPROGRESSNUM_OFFSET UNITYSDK_OFFSET(0xDE53CC0)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_SET_NOWPROGRESSNUM_OFFSET UNITYSDK_OFFSET(0xDE53CD0)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_REWARDITEMID_OFFSET UNITYSDK_OFFSET(0xDE53CE0)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_QUESTID_OFFSET UNITYSDK_OFFSET(0xDE52F20)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_LIGHTCONEQUEST_OFFSET UNITYSDK_OFFSET(0xDE53E00)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_SET_LIGHTCONEQUEST_OFFSET UNITYSDK_OFFSET(0xDE53E10)

namespace RPG::Client {
namespace offsets {
struct CommonActivityLightConeRewardGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64265u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GotoConfig_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LightConeQuest_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PastProgressNum_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_FullProgressNum_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_ProgressText_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_NowProgressNum_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE53990u;
    static constexpr ::std::uintptr_t kRva_SetFullProgressNum = 0xDE53A10u;
    static constexpr ::std::uintptr_t kRva_SetPastProgressNum = 0xDE53940u;
    static constexpr ::std::uintptr_t kRva_SetNowProgressNum = 0xDE52BE0u;
    static constexpr int kSlot_SetNowProgressNum = 14;
    static constexpr ::std::uintptr_t kRva_TakeReward = 0xDE53AE0u;
    static constexpr int kSlot_TakeReward = 13;
    static constexpr ::std::uintptr_t kRva_get_ProgressText = 0xDE53B30u;
    static constexpr int kSlot_get_ProgressText = 4;
    static constexpr ::std::uintptr_t kRva_get_GotoConfig = 0xDE53B40u;
    static constexpr int kSlot_get_GotoConfig = 5;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xDE53B50u;
    static constexpr int kSlot_get_IsUnlock = 6;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xDE52720u;
    static constexpr int kSlot_get_IsFinish = 7;
    static constexpr ::std::uintptr_t kRva_get_IsClose = 0xDE529E0u;
    static constexpr int kSlot_get_IsClose = 8;
    static constexpr ::std::uintptr_t kRva_get_IsFinishOrClose = 0xDE53BE0u;
    static constexpr int kSlot_get_IsFinishOrClose = 9;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xDE53C30u;
    static constexpr int kSlot_get_RewardID = 10;
    static constexpr ::std::uintptr_t kRva_get_FullProgressNum = 0xDE53C80u;
    static constexpr int kSlot_get_FullProgressNum = 15;
    static constexpr ::std::uintptr_t kRva_set_FullProgressNum = 0xDE53C90u;
    static constexpr ::std::uintptr_t kRva_get_PastProgressNum = 0xDE53CA0u;
    static constexpr int kSlot_get_PastProgressNum = 16;
    static constexpr ::std::uintptr_t kRva_set_PastProgressNum = 0xDE53CB0u;
    static constexpr ::std::uintptr_t kRva_get_NowProgressNum = 0xDE53CC0u;
    static constexpr int kSlot_get_NowProgressNum = 17;
    static constexpr ::std::uintptr_t kRva_set_NowProgressNum = 0xDE53CD0u;
    static constexpr ::std::uintptr_t kRva_get_RewardItemID = 0xDE53CE0u;
    static constexpr int kSlot_get_RewardItemID = 11;
    static constexpr ::std::uintptr_t kRva_get_QuestID = 0xDE52F20u;
    static constexpr int kSlot_get_QuestID = 12;
    static constexpr ::std::uintptr_t kRva_get_LightConeQuest = 0xDE53E00u;
    static constexpr ::std::uintptr_t kRva_set_LightConeQuest = 0xDE53E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommonActivityLightConeRewardGroup_TypeDefinitionIndex = 64265u;
#pragma pack(push, 1)
class CommonActivityLightConeRewardGroup : public ::Il2CppObject {
public:
    ::NEODDOGBHEN* m_GotoConfig_k_u_BackingField; // 0x10
    ::RPG::Client::ActivityLightConeQuestCondition* m_LightConeQuest_k_u_BackingField; // 0x18
    ::System::UInt32 m_PastProgressNum_k_u_BackingField; // 0x20
    ::System::UInt32 m_FullProgressNum_k_u_BackingField; // 0x24
    ::RPG::Client::TextID m_ProgressText_k_u_BackingField; // 0x28
    ::System::UInt32 m_NowProgressNum_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE53990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::TextID a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetFullProgressNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetFullProgressNum { static constexpr ::std::uintptr_t rva = 0xDE53A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFullProgressNum"; using Fn = Fn_SetFullProgressNum; };
    ::System::Void SetFullProgressNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_SETFULLPROGRESSNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_SETFULLPROGRESSNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPastProgressNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetPastProgressNum { static constexpr ::std::uintptr_t rva = 0xDE53940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPastProgressNum"; using Fn = Fn_SetPastProgressNum; };
    ::System::Void SetPastProgressNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_SETPASTPROGRESSNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_SETPASTPROGRESSNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNowProgressNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetNowProgressNum { static constexpr ::std::uintptr_t rva = 0xDE52BE0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "SetNowProgressNum"; using Fn = Fn_SetNowProgressNum; };
    ::System::Void SetNowProgressNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_SETNOWPROGRESSNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_SETNOWPROGRESSNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetNowProgressNum(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_TakeReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TakeReward { static constexpr ::std::uintptr_t rva = 0xDE53AE0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "TakeReward"; using Fn = Fn_TakeReward; };
    ::System::Void TakeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_TAKEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_TAKEREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TakeReward() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_ProgressText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressText { static constexpr ::std::uintptr_t rva = 0xDE53B30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ProgressText"; using Fn = Fn_get_ProgressText; };
    ::RPG::Client::TextID get_ProgressText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_PROGRESSTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_PROGRESSTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_ProgressText() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_GotoConfig = ::NEODDOGBHEN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GotoConfig { static constexpr ::std::uintptr_t rva = 0xDE53B40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_GotoConfig"; using Fn = Fn_get_GotoConfig; };
    ::NEODDOGBHEN* get_GotoConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_GOTOCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NEODDOGBHEN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_GOTOCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NEODDOGBHEN* CallVirtual_get_GotoConfig() {
        return ::unitysdk::invoke_virtual<::NEODDOGBHEN*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xDE53B50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsUnlock() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xDE52720u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_IsClose = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsClose { static constexpr ::std::uintptr_t rva = 0xDE529E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IsClose"; using Fn = Fn_get_IsClose; };
    ::System::Boolean get_IsClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_ISCLOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_ISCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsClose() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_IsFinishOrClose = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinishOrClose { static constexpr ::std::uintptr_t rva = 0xDE53BE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IsFinishOrClose"; using Fn = Fn_get_IsFinishOrClose; };
    ::System::Boolean get_IsFinishOrClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_ISFINISHORCLOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_ISFINISHORCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsFinishOrClose() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xDE53C30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_RewardID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_FullProgressNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FullProgressNum { static constexpr ::std::uintptr_t rva = 0xDE53C80u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_FullProgressNum"; using Fn = Fn_get_FullProgressNum; };
    ::System::UInt32 get_FullProgressNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_FULLPROGRESSNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_FULLPROGRESSNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_FullProgressNum() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_FullProgressNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FullProgressNum { static constexpr ::std::uintptr_t rva = 0xDE53C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FullProgressNum"; using Fn = Fn_set_FullProgressNum; };
    ::System::Void set_FullProgressNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_SET_FULLPROGRESSNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_SET_FULLPROGRESSNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PastProgressNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PastProgressNum { static constexpr ::std::uintptr_t rva = 0xDE53CA0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_PastProgressNum"; using Fn = Fn_get_PastProgressNum; };
    ::System::UInt32 get_PastProgressNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_PASTPROGRESSNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_PASTPROGRESSNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_PastProgressNum() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_set_PastProgressNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PastProgressNum { static constexpr ::std::uintptr_t rva = 0xDE53CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PastProgressNum"; using Fn = Fn_set_PastProgressNum; };
    ::System::Void set_PastProgressNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_SET_PASTPROGRESSNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_SET_PASTPROGRESSNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NowProgressNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NowProgressNum { static constexpr ::std::uintptr_t rva = 0xDE53CC0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_NowProgressNum"; using Fn = Fn_get_NowProgressNum; };
    ::System::UInt32 get_NowProgressNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_NOWPROGRESSNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_NOWPROGRESSNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_NowProgressNum() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_set_NowProgressNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_NowProgressNum { static constexpr ::std::uintptr_t rva = 0xDE53CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NowProgressNum"; using Fn = Fn_set_NowProgressNum; };
    ::System::Void set_NowProgressNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_SET_NOWPROGRESSNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_SET_NOWPROGRESSNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardItemID { static constexpr ::std::uintptr_t rva = 0xDE53CE0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_RewardItemID"; using Fn = Fn_get_RewardItemID; };
    ::System::UInt32 get_RewardItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_REWARDITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_REWARDITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_RewardItemID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_QuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestID { static constexpr ::std::uintptr_t rva = 0xDE52F20u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_QuestID"; using Fn = Fn_get_QuestID; };
    ::System::UInt32 get_QuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_QUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_QUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_QuestID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_LightConeQuest = ::RPG::Client::ActivityLightConeQuestCondition* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LightConeQuest { static constexpr ::std::uintptr_t rva = 0xDE53E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LightConeQuest"; using Fn = Fn_get_LightConeQuest; };
    ::RPG::Client::ActivityLightConeQuestCondition* get_LightConeQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_LIGHTCONEQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityLightConeQuestCondition* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_GET_LIGHTCONEQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LightConeQuest = ::System::Void (*)(void*, ::RPG::Client::ActivityLightConeQuestCondition*, const ::MethodInfo*);
    struct Hook_set_LightConeQuest { static constexpr ::std::uintptr_t rva = 0xDE53E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LightConeQuest"; using Fn = Fn_set_LightConeQuest; };
    ::System::Void set_LightConeQuest(::RPG::Client::ActivityLightConeQuestCondition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_SET_LIGHTCONEQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityLightConeQuestCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDGROUP_SET_LIGHTCONEQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommonActivityLightConeRewardGroup) == 0x40, "CommonActivityLightConeRewardGroup size mismatch");
static_assert(offsetof(CommonActivityLightConeRewardGroup, m_GotoConfig_k_u_BackingField) == 0x10, "CommonActivityLightConeRewardGroup.m_GotoConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(CommonActivityLightConeRewardGroup, m_LightConeQuest_k_u_BackingField) == 0x18, "CommonActivityLightConeRewardGroup.m_LightConeQuest_k_u_BackingField offset mismatch");
static_assert(offsetof(CommonActivityLightConeRewardGroup, m_PastProgressNum_k_u_BackingField) == 0x20, "CommonActivityLightConeRewardGroup.m_PastProgressNum_k_u_BackingField offset mismatch");
static_assert(offsetof(CommonActivityLightConeRewardGroup, m_FullProgressNum_k_u_BackingField) == 0x24, "CommonActivityLightConeRewardGroup.m_FullProgressNum_k_u_BackingField offset mismatch");
static_assert(offsetof(CommonActivityLightConeRewardGroup, m_ProgressText_k_u_BackingField) == 0x28, "CommonActivityLightConeRewardGroup.m_ProgressText_k_u_BackingField offset mismatch");
static_assert(offsetof(CommonActivityLightConeRewardGroup, m_NowProgressNum_k_u_BackingField) == 0x38, "CommonActivityLightConeRewardGroup.m_NowProgressNum_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
