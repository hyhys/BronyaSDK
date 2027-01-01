#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF36BED0)
#define RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF36C070)
#define RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_REFRESHPROGRESS_OFFSET UNITYSDK_OFFSET(0xF36C160)
#define RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_SYNCBATTLERESULT_OFFSET UNITYSDK_OFFSET(0xF36C1B0)
#define RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_SYNCBATTLERESULT_OFFSET_2 UNITYSDK_OFFSET(0xF36C340)
#define RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_TRYMERGEANDSHOWENDLESSGIFTROGUECOIN_OFFSET UNITYSDK_OFFSET(0xF36C490)
#define RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_ONHIDELOADINGPAGE_OFFSET UNITYSDK_OFFSET(0xF36C610)
#define RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_TRYNOTIFYGIFTROGUECOIN_OFFSET UNITYSDK_OFFSET(0xF36C4E0)
#define RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_GET_CURAREAID_OFFSET UNITYSDK_OFFSET(0xF36C660)
#define RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_SET_CURAREAID_OFFSET UNITYSDK_OFFSET(0xF36C670)
#define RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_GET_BATTLERESULT_OFFSET UNITYSDK_OFFSET(0xF36C680)
#define RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_SET_BATTLERESULT_OFFSET UNITYSDK_OFFSET(0xF36C690)
#define RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_GET_BESTBATTLERESULT_OFFSET UNITYSDK_OFFSET(0xF36C6A0)
#define RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_SET_BESTBATTLERESULT_OFFSET UNITYSDK_OFFSET(0xF36C6B0)
#define RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_GET_REVIVEAVATARINFO_OFFSET UNITYSDK_OFFSET(0xF36C6C0)

namespace RPG::Client {
namespace offsets {
struct RogueEndlessProgressInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70591u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BestBattleResult_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BattleResult_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CurAreaID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CachedRogueGiftCoinCount = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF36BED0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF36C070u;
    static constexpr ::std::uintptr_t kRva_RefreshProgress = 0xF36C160u;
    static constexpr ::std::uintptr_t kRva_SyncBattleResult = 0xF36C1B0u;
    static constexpr ::std::uintptr_t kRva_SyncBattleResult_2 = 0xF36C340u;
    static constexpr ::std::uintptr_t kRva_TryMergeAndShowEndlessGiftRogueCoin = 0xF36C490u;
    static constexpr ::std::uintptr_t kRva_m_OnHideLoadingPage = 0xF36C610u;
    static constexpr ::std::uintptr_t kRva_m_TryNotifyGiftRogueCoin = 0xF36C4E0u;
    static constexpr ::std::uintptr_t kRva_get_CurAreaID = 0xF36C660u;
    static constexpr ::std::uintptr_t kRva_set_CurAreaID = 0xF36C670u;
    static constexpr ::std::uintptr_t kRva_get_BattleResult = 0xF36C680u;
    static constexpr ::std::uintptr_t kRva_set_BattleResult = 0xF36C690u;
    static constexpr ::std::uintptr_t kRva_get_BestBattleResult = 0xF36C6A0u;
    static constexpr ::std::uintptr_t kRva_set_BestBattleResult = 0xF36C6B0u;
    static constexpr ::std::uintptr_t kRva_get_ReviveAvatarInfo = 0xF36C6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueEndlessProgressInfo_TypeDefinitionIndex = 70591u;
#pragma pack(push, 1)
class RogueEndlessProgressInfo : public ::Il2CppObject {
public:
    ::RPG::Client::RogueEndlessBattleResult* m_BestBattleResult_k_u_BackingField; // 0x10
    ::RPG::Client::RogueEndlessBattleResult* m_BattleResult_k_u_BackingField; // 0x18
    ::System::UInt32 m_CurAreaID_k_u_BackingField; // 0x20
    ::System::UInt32 m_CachedRogueGiftCoinCount; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF36BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF36C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshProgress = ::System::Void (*)(void*, ::AGEHGBKOBEF*, const ::MethodInfo*);
    struct Hook_RefreshProgress { static constexpr ::std::uintptr_t rva = 0xF36C160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshProgress"; using Fn = Fn_RefreshProgress; };
    ::System::Void RefreshProgress(::AGEHGBKOBEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_REFRESHPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGEHGBKOBEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_REFRESHPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncBattleResult = ::System::Void (*)(void*, ::AJNOEKPLPCL*, const ::MethodInfo*);
    struct Hook_SyncBattleResult { static constexpr ::std::uintptr_t rva = 0xF36C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncBattleResult"; using Fn = Fn_SyncBattleResult; };
    ::System::Void SyncBattleResult(::AJNOEKPLPCL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_SYNCBATTLERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJNOEKPLPCL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_SYNCBATTLERESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncBattleResult_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncBattleResult_2 { static constexpr ::std::uintptr_t rva = 0xF36C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncBattleResult"; using Fn = Fn_SyncBattleResult_2; };
    ::System::Void SyncBattleResult_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_SYNCBATTLERESULT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_SYNCBATTLERESULT_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryMergeAndShowEndlessGiftRogueCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryMergeAndShowEndlessGiftRogueCoin { static constexpr ::std::uintptr_t rva = 0xF36C490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryMergeAndShowEndlessGiftRogueCoin"; using Fn = Fn_TryMergeAndShowEndlessGiftRogueCoin; };
    ::System::Void TryMergeAndShowEndlessGiftRogueCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_TRYMERGEANDSHOWENDLESSGIFTROGUECOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_TRYMERGEANDSHOWENDLESSGIFTROGUECOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnHideLoadingPage = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnHideLoadingPage { static constexpr ::std::uintptr_t rva = 0xF36C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHideLoadingPage"; using Fn = Fn_m_OnHideLoadingPage; };
    ::System::Void m_OnHideLoadingPage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_ONHIDELOADINGPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_ONHIDELOADINGPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryNotifyGiftRogueCoin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryNotifyGiftRogueCoin { static constexpr ::std::uintptr_t rva = 0xF36C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryNotifyGiftRogueCoin"; using Fn = Fn_m_TryNotifyGiftRogueCoin; };
    ::System::Void m_TryNotifyGiftRogueCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_TRYNOTIFYGIFTROGUECOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_TRYNOTIFYGIFTROGUECOIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurAreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurAreaID { static constexpr ::std::uintptr_t rva = 0xF36C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurAreaID"; using Fn = Fn_get_CurAreaID; };
    ::System::UInt32 get_CurAreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_GET_CURAREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_GET_CURAREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurAreaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurAreaID { static constexpr ::std::uintptr_t rva = 0xF36C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurAreaID"; using Fn = Fn_set_CurAreaID; };
    ::System::Void set_CurAreaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_SET_CURAREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_SET_CURAREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleResult = ::RPG::Client::RogueEndlessBattleResult* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleResult { static constexpr ::std::uintptr_t rva = 0xF36C680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleResult"; using Fn = Fn_get_BattleResult; };
    ::RPG::Client::RogueEndlessBattleResult* get_BattleResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_GET_BATTLERESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueEndlessBattleResult* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_GET_BATTLERESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleResult = ::System::Void (*)(void*, ::RPG::Client::RogueEndlessBattleResult*, const ::MethodInfo*);
    struct Hook_set_BattleResult { static constexpr ::std::uintptr_t rva = 0xF36C690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleResult"; using Fn = Fn_set_BattleResult; };
    ::System::Void set_BattleResult(::RPG::Client::RogueEndlessBattleResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_SET_BATTLERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueEndlessBattleResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_SET_BATTLERESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BestBattleResult = ::RPG::Client::RogueEndlessBattleResult* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BestBattleResult { static constexpr ::std::uintptr_t rva = 0xF36C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BestBattleResult"; using Fn = Fn_get_BestBattleResult; };
    ::RPG::Client::RogueEndlessBattleResult* get_BestBattleResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_GET_BESTBATTLERESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueEndlessBattleResult* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_GET_BESTBATTLERESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BestBattleResult = ::System::Void (*)(void*, ::RPG::Client::RogueEndlessBattleResult*, const ::MethodInfo*);
    struct Hook_set_BestBattleResult { static constexpr ::std::uintptr_t rva = 0xF36C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BestBattleResult"; using Fn = Fn_set_BestBattleResult; };
    ::System::Void set_BestBattleResult(::RPG::Client::RogueEndlessBattleResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_SET_BESTBATTLERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueEndlessBattleResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_SET_BESTBATTLERESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReviveAvatarInfo = ::RPG::Client::RogueReviveAvatarInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReviveAvatarInfo { static constexpr ::std::uintptr_t rva = 0xF36C6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReviveAvatarInfo"; using Fn = Fn_get_ReviveAvatarInfo; };
    ::RPG::Client::RogueReviveAvatarInfo* get_ReviveAvatarInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_GET_REVIVEAVATARINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueReviveAvatarInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSPROGRESSINFO_GET_REVIVEAVATARINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueEndlessProgressInfo) == 0x28, "RogueEndlessProgressInfo size mismatch");
static_assert(offsetof(RogueEndlessProgressInfo, m_BestBattleResult_k_u_BackingField) == 0x10, "RogueEndlessProgressInfo.m_BestBattleResult_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueEndlessProgressInfo, m_BattleResult_k_u_BackingField) == 0x18, "RogueEndlessProgressInfo.m_BattleResult_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueEndlessProgressInfo, m_CurAreaID_k_u_BackingField) == 0x20, "RogueEndlessProgressInfo.m_CurAreaID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueEndlessProgressInfo, m_CachedRogueGiftCoinCount) == 0x24, "RogueEndlessProgressInfo.m_CachedRogueGiftCoinCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
