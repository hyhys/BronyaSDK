#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE3AFFC0)
#define RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_ONINIT_OFFSET UNITYSDK_OFFSET(0xE3AFFD0)
#define RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_INITGACHAPOOLREWARDDATA_OFFSET UNITYSDK_OFFSET(0xE3B0020)
#define RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xE3B01A0)
#define RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_ISSHOWNEWREDDOT_OFFSET UNITYSDK_OFFSET(0xE3B0290)
#define RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_ISSHOWDAILYREDDOT_OFFSET UNITYSDK_OFFSET(0xE3B02F0)
#define RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_ISNEEDSHOWDAILYREDDOT_OFFSET UNITYSDK_OFFSET(0xE3B0340)
#define RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_ISSHOWEARLYACCESSREDDOT_OFFSET UNITYSDK_OFFSET(0xE3B03F0)
#define RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_GET_REWARDDATA_OFFSET UNITYSDK_OFFSET(0xE3B0450)
#define RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_SET_REWARDDATA_OFFSET UNITYSDK_OFFSET(0xE3B0460)
#define RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_GET_REWARDQUEST_OFFSET UNITYSDK_OFFSET(0xE3B0230)
#define RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_GET_QUESTDESC_OFFSET UNITYSDK_OFFSET(0xE3B0520)

namespace RPG::Client {
namespace offsets {
struct GachaPoolRewardActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64204u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RewardData_k_u_BackingField = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3AFFC0u;
    static constexpr ::std::uintptr_t kRva_m_OnInit = 0xE3AFFD0u;
    static constexpr int kSlot_m_OnInit = 18;
    static constexpr ::std::uintptr_t kRva_m_InitGachaPoolRewardData = 0xE3B0020u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xE3B01A0u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsShowNewRedDot = 0xE3B0290u;
    static constexpr int kSlot_IsShowNewRedDot = 49;
    static constexpr ::std::uintptr_t kRva_IsShowDailyRedDot = 0xE3B02F0u;
    static constexpr int kSlot_IsShowDailyRedDot = 47;
    static constexpr ::std::uintptr_t kRva_m_IsNeedShowDailyRedDot = 0xE3B0340u;
    static constexpr int kSlot_m_IsNeedShowDailyRedDot = 48;
    static constexpr ::std::uintptr_t kRva_IsShowEarlyAccessRedDot = 0xE3B03F0u;
    static constexpr int kSlot_IsShowEarlyAccessRedDot = 45;
    static constexpr ::std::uintptr_t kRva_get_RewardData = 0xE3B0450u;
    static constexpr ::std::uintptr_t kRva_set_RewardData = 0xE3B0460u;
    static constexpr ::std::uintptr_t kRva_get_RewardQuest = 0xE3B0230u;
    static constexpr ::std::uintptr_t kRva_get_QuestDesc = 0xE3B0520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GachaPoolRewardActivityData_TypeDefinitionIndex = 64204u;
#pragma pack(push, 1)
class GachaPoolRewardActivityData : public ::RPG::Client::ActivityPanelData {
public:
    ::RPG::Client::GachaPoolRewardData* m_RewardData_k_u_BackingField; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3AFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInit { static constexpr ::std::uintptr_t rva = 0xE3AFFD0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_OnInit"; using Fn = Fn_m_OnInit; };
    ::System::Void m_OnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_ONINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_m_InitGachaPoolRewardData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitGachaPoolRewardData { static constexpr ::std::uintptr_t rva = 0xE3B0020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitGachaPoolRewardData"; using Fn = Fn_m_InitGachaPoolRewardData; };
    ::System::Void m_InitGachaPoolRewardData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_INITGACHAPOOLREWARDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_INITGACHAPOOLREWARDDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xE3B01A0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsShowNewRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNewRedDot { static constexpr ::std::uintptr_t rva = 0xE3B0290u; static constexpr int slot = 49; static constexpr ::std::string_view name = "IsShowNewRedDot"; using Fn = Fn_IsShowNewRedDot; };
    ::System::Boolean IsShowNewRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_ISSHOWNEWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_ISSHOWNEWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNewRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 49);
    }
    using Fn_IsShowDailyRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowDailyRedDot { static constexpr ::std::uintptr_t rva = 0xE3B02F0u; static constexpr int slot = 47; static constexpr ::std::string_view name = "IsShowDailyRedDot"; using Fn = Fn_IsShowDailyRedDot; };
    ::System::Boolean IsShowDailyRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_ISSHOWDAILYREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_ISSHOWDAILYREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowDailyRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 47);
    }
    using Fn_m_IsNeedShowDailyRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsNeedShowDailyRedDot { static constexpr ::std::uintptr_t rva = 0xE3B0340u; static constexpr int slot = 48; static constexpr ::std::string_view name = "_IsNeedShowDailyRedDot"; using Fn = Fn_m_IsNeedShowDailyRedDot; };
    ::System::Boolean m_IsNeedShowDailyRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_ISNEEDSHOWDAILYREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_ISNEEDSHOWDAILYREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_IsNeedShowDailyRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_IsShowEarlyAccessRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowEarlyAccessRedDot { static constexpr ::std::uintptr_t rva = 0xE3B03F0u; static constexpr int slot = 45; static constexpr ::std::string_view name = "IsShowEarlyAccessRedDot"; using Fn = Fn_IsShowEarlyAccessRedDot; };
    ::System::Boolean IsShowEarlyAccessRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_ISSHOWEARLYACCESSREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_ISSHOWEARLYACCESSREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowEarlyAccessRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 45);
    }
    using Fn_get_RewardData = ::RPG::Client::GachaPoolRewardData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardData { static constexpr ::std::uintptr_t rva = 0xE3B0450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardData"; using Fn = Fn_get_RewardData; };
    ::RPG::Client::GachaPoolRewardData* get_RewardData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_GET_REWARDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GachaPoolRewardData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_GET_REWARDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardData = ::System::Void (*)(void*, ::RPG::Client::GachaPoolRewardData*, const ::MethodInfo*);
    struct Hook_set_RewardData { static constexpr ::std::uintptr_t rva = 0xE3B0460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardData"; using Fn = Fn_set_RewardData; };
    ::System::Void set_RewardData(::RPG::Client::GachaPoolRewardData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_SET_REWARDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GachaPoolRewardData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_SET_REWARDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardQuest = ::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardQuest { static constexpr ::std::uintptr_t rva = 0xE3B0230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardQuest"; using Fn = Fn_get_RewardQuest; };
    ::RPG::Client::QuestData* get_RewardQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_GET_REWARDQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_GET_REWARDQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuestDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestDesc { static constexpr ::std::uintptr_t rva = 0xE3B0520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestDesc"; using Fn = Fn_get_QuestDesc; };
    ::RPG::Client::TextID get_QuestDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_GET_QUESTDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAPOOLREWARDACTIVITYDATA_GET_QUESTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GachaPoolRewardActivityData) == 0xA8, "GachaPoolRewardActivityData size mismatch");
static_assert(offsetof(GachaPoolRewardActivityData, m_RewardData_k_u_BackingField) == 0xA0, "GachaPoolRewardActivityData.m_RewardData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
