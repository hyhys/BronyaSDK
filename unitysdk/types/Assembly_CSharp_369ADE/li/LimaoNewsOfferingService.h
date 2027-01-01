#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xE79FDC0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_CCTOR_OFFSET UNITYSDK_OFFSET(0xE7A5AD0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE7A0730)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_ONOFFERINGREWARDSINIT_OFFSET UNITYSDK_OFFSET(0xE7A52F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_ONOFFERINGCLEARSHOWUPGRADEHINT_OFFSET UNITYSDK_OFFSET(0xE7A5500)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_GETMAXOFFERINGSHOWLEVEL_OFFSET UNITYSDK_OFFSET(0xE7A5470)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_GETLEVELOFFERINGREWARDDATA_OFFSET UNITYSDK_OFFSET(0xE7A5640)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_GETLEVELOFFERINGSUBMITITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xE7A5700)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_ISLEVELOFFERINGREACHEDWORKREADYLEVEL_OFFSET UNITYSDK_OFFSET(0xE7A5800)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_GETWORKREADYLEVEL_OFFSET UNITYSDK_OFFSET(0xE7A5860)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_GETSHOPOFFERINGREWARDDATA_OFFSET UNITYSDK_OFFSET(0xE7A53B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_GETLEVELREWARDUNLOCKTEXT_OFFSET UNITYSDK_OFFSET(0xE7A5970)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_SYNCPRELEVELOFFERINGDATA_OFFSET UNITYSDK_OFFSET(0xE7A11D0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsOfferingService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85012u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PreLevelOfferingRewardData = 0x10u;
    static constexpr ::std::size_t kField_PreLevelOfferingItemCount = 0x18u;
    static constexpr ::std::size_t kField_PreOfferingLevel = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_ShopOfferingRewardID = 0xCBE0u;
    static constexpr ::std::uint32_t kStatic_LevelOfferingRewardID = 0xCBE4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE79FDC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE7A5AD0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE7A0730u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_m_OnOfferingRewardsInit = 0xE7A52F0u;
    static constexpr ::std::uintptr_t kRva_m_OnOfferingClearShowUpgradeHint = 0xE7A5500u;
    static constexpr ::std::uintptr_t kRva_m_GetMaxOfferingShowLevel = 0xE7A5470u;
    static constexpr ::std::uintptr_t kRva_GetLevelOfferingRewardData = 0xE7A5640u;
    static constexpr ::std::uintptr_t kRva_GetLevelOfferingSubmitItemCount = 0xE7A5700u;
    static constexpr ::std::uintptr_t kRva_IsLevelOfferingReachedWorkReadyLevel = 0xE7A5800u;
    static constexpr ::std::uintptr_t kRva_GetWorkReadyLevel = 0xE7A5860u;
    static constexpr ::std::uintptr_t kRva_GetShopOfferingRewardData = 0xE7A53B0u;
    static constexpr ::std::uintptr_t kRva_GetLevelRewardUnlockText = 0xE7A5970u;
    static constexpr ::std::uintptr_t kRva_SyncPreLevelOfferingData = 0xE7A11D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsOfferingService_TypeDefinitionIndex = 85012u;
#pragma pack(push, 1)
class LimaoNewsOfferingService : public ::Il2CppObject {
public:
    ::RPG::Client::OfferingRewardData* PreLevelOfferingRewardData; // 0x10
    ::System::UInt32 PreLevelOfferingItemCount; // 0x18
    ::System::UInt32 PreOfferingLevel; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_ShopOfferingRewardID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(LimaoNewsOfferingService_TypeDefinitionIndex, 0xCBE0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_LevelOfferingRewardID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(LimaoNewsOfferingService_TypeDefinitionIndex, 0xCBE4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE79FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE7A5AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE7A0730u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_OnOfferingRewardsInit = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnOfferingRewardsInit { static constexpr ::std::uintptr_t rva = 0xE7A52F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnOfferingRewardsInit"; using Fn = Fn_m_OnOfferingRewardsInit; };
    ::System::Void m_OnOfferingRewardsInit(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_ONOFFERINGREWARDSINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_ONOFFERINGREWARDSINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnOfferingClearShowUpgradeHint = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnOfferingClearShowUpgradeHint { static constexpr ::std::uintptr_t rva = 0xE7A5500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnOfferingClearShowUpgradeHint"; using Fn = Fn_m_OnOfferingClearShowUpgradeHint; };
    ::System::Void m_OnOfferingClearShowUpgradeHint(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_ONOFFERINGCLEARSHOWUPGRADEHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_ONOFFERINGCLEARSHOWUPGRADEHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMaxOfferingShowLevel = ::System::UInt32 (*)(void*, ::RPG::Client::OfferingRewardData*, const ::MethodInfo*);
    struct Hook_m_GetMaxOfferingShowLevel { static constexpr ::std::uintptr_t rva = 0xE7A5470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMaxOfferingShowLevel"; using Fn = Fn_m_GetMaxOfferingShowLevel; };
    ::System::UInt32 m_GetMaxOfferingShowLevel(::RPG::Client::OfferingRewardData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_GETMAXOFFERINGSHOWLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::OfferingRewardData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_GETMAXOFFERINGSHOWLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLevelOfferingRewardData = ::RPG::Client::OfferingRewardData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLevelOfferingRewardData { static constexpr ::std::uintptr_t rva = 0xE7A5640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelOfferingRewardData"; using Fn = Fn_GetLevelOfferingRewardData; };
    ::RPG::Client::OfferingRewardData* GetLevelOfferingRewardData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_GETLEVELOFFERINGREWARDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OfferingRewardData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_GETLEVELOFFERINGREWARDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLevelOfferingSubmitItemCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLevelOfferingSubmitItemCount { static constexpr ::std::uintptr_t rva = 0xE7A5700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelOfferingSubmitItemCount"; using Fn = Fn_GetLevelOfferingSubmitItemCount; };
    ::System::UInt32 GetLevelOfferingSubmitItemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_GETLEVELOFFERINGSUBMITITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_GETLEVELOFFERINGSUBMITITEMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsLevelOfferingReachedWorkReadyLevel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLevelOfferingReachedWorkReadyLevel { static constexpr ::std::uintptr_t rva = 0xE7A5800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLevelOfferingReachedWorkReadyLevel"; using Fn = Fn_IsLevelOfferingReachedWorkReadyLevel; };
    ::System::Boolean IsLevelOfferingReachedWorkReadyLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_ISLEVELOFFERINGREACHEDWORKREADYLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_ISLEVELOFFERINGREACHEDWORKREADYLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWorkReadyLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetWorkReadyLevel { static constexpr ::std::uintptr_t rva = 0xE7A5860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorkReadyLevel"; using Fn = Fn_GetWorkReadyLevel; };
    ::System::UInt32 GetWorkReadyLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_GETWORKREADYLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_GETWORKREADYLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShopOfferingRewardData = ::RPG::Client::OfferingRewardData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShopOfferingRewardData { static constexpr ::std::uintptr_t rva = 0xE7A53B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShopOfferingRewardData"; using Fn = Fn_GetShopOfferingRewardData; };
    ::RPG::Client::OfferingRewardData* GetShopOfferingRewardData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_GETSHOPOFFERINGREWARDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OfferingRewardData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_GETSHOPOFFERINGREWARDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLevelRewardUnlockText = ::RPG::Client::TextID (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLevelRewardUnlockText { static constexpr ::std::uintptr_t rva = 0xE7A5970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelRewardUnlockText"; using Fn = Fn_GetLevelRewardUnlockText; };
    ::RPG::Client::TextID GetLevelRewardUnlockText(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_GETLEVELREWARDUNLOCKTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_GETLEVELREWARDUNLOCKTEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncPreLevelOfferingData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncPreLevelOfferingData { static constexpr ::std::uintptr_t rva = 0xE7A11D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPreLevelOfferingData"; using Fn = Fn_SyncPreLevelOfferingData; };
    ::System::Void SyncPreLevelOfferingData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_SYNCPRELEVELOFFERINGDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFERINGSERVICE_SYNCPRELEVELOFFERINGDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsOfferingService) == 0x20, "LimaoNewsOfferingService size mismatch");
static_assert(offsetof(LimaoNewsOfferingService, PreLevelOfferingRewardData) == 0x10, "LimaoNewsOfferingService.PreLevelOfferingRewardData offset mismatch");
static_assert(offsetof(LimaoNewsOfferingService, PreLevelOfferingItemCount) == 0x18, "LimaoNewsOfferingService.PreLevelOfferingItemCount offset mismatch");
static_assert(offsetof(LimaoNewsOfferingService, PreOfferingLevel) == 0x1C, "LimaoNewsOfferingService.PreOfferingLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
