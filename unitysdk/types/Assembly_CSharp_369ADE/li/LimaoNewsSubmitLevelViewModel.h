#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE7BBE30)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELVIEWMODEL_ISOFFERINGOVERFLOW_OFFSET UNITYSDK_OFFSET(0xE7C3790)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELVIEWMODEL_ISPREOFFERINGLIMIT_OFFSET UNITYSDK_OFFSET(0xE7C2DB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELVIEWMODEL_GET_PRELEVELOFFERINGREWARDDATA_OFFSET UNITYSDK_OFFSET(0xE7C3520)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELVIEWMODEL_GET_LEVELOFFERINGREWARDDATA_OFFSET UNITYSDK_OFFSET(0xE7C2EA0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELVIEWMODEL_GET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xE7C2EF0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELVIEWMODEL_GET_PREITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xE7C3570)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsSubmitLevelViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85162u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OfferingService = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7BBE30u;
    static constexpr ::std::uintptr_t kRva_IsOfferingOverFlow = 0xE7C3790u;
    static constexpr ::std::uintptr_t kRva_IsPreOfferingLimit = 0xE7C2DB0u;
    static constexpr ::std::uintptr_t kRva_get_PreLevelOfferingRewardData = 0xE7C3520u;
    static constexpr ::std::uintptr_t kRva_get_LevelOfferingRewardData = 0xE7C2EA0u;
    static constexpr ::std::uintptr_t kRva_get_ItemCount = 0xE7C2EF0u;
    static constexpr ::std::uintptr_t kRva_get_PreItemCount = 0xE7C3570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsSubmitLevelViewModel_TypeDefinitionIndex = 85162u;
#pragma pack(push, 1)
class LimaoNewsSubmitLevelViewModel : public ::Sofa::BaseViewModel {
public:
    ::RPG::Client::LimaoNews::LimaoNewsOfferingService* m_OfferingService; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7BBE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsOfferingOverFlow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsOfferingOverFlow { static constexpr ::std::uintptr_t rva = 0xE7C3790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOfferingOverFlow"; using Fn = Fn_IsOfferingOverFlow; };
    ::System::Boolean IsOfferingOverFlow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELVIEWMODEL_ISOFFERINGOVERFLOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELVIEWMODEL_ISOFFERINGOVERFLOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPreOfferingLimit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPreOfferingLimit { static constexpr ::std::uintptr_t rva = 0xE7C2DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPreOfferingLimit"; using Fn = Fn_IsPreOfferingLimit; };
    ::System::Boolean IsPreOfferingLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELVIEWMODEL_ISPREOFFERINGLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELVIEWMODEL_ISPREOFFERINGLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreLevelOfferingRewardData = ::RPG::Client::OfferingRewardData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreLevelOfferingRewardData { static constexpr ::std::uintptr_t rva = 0xE7C3520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreLevelOfferingRewardData"; using Fn = Fn_get_PreLevelOfferingRewardData; };
    ::RPG::Client::OfferingRewardData* get_PreLevelOfferingRewardData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELVIEWMODEL_GET_PRELEVELOFFERINGREWARDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OfferingRewardData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELVIEWMODEL_GET_PRELEVELOFFERINGREWARDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelOfferingRewardData = ::RPG::Client::OfferingRewardData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelOfferingRewardData { static constexpr ::std::uintptr_t rva = 0xE7C2EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelOfferingRewardData"; using Fn = Fn_get_LevelOfferingRewardData; };
    ::RPG::Client::OfferingRewardData* get_LevelOfferingRewardData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELVIEWMODEL_GET_LEVELOFFERINGREWARDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OfferingRewardData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELVIEWMODEL_GET_LEVELOFFERINGREWARDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemCount { static constexpr ::std::uintptr_t rva = 0xE7C2EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemCount"; using Fn = Fn_get_ItemCount; };
    ::System::UInt32 get_ItemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELVIEWMODEL_GET_ITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELVIEWMODEL_GET_ITEMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreItemCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreItemCount { static constexpr ::std::uintptr_t rva = 0xE7C3570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreItemCount"; using Fn = Fn_get_PreItemCount; };
    ::System::UInt32 get_PreItemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELVIEWMODEL_GET_PREITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELVIEWMODEL_GET_PREITEMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsSubmitLevelViewModel) == 0x28, "LimaoNewsSubmitLevelViewModel size mismatch");
static_assert(offsetof(LimaoNewsSubmitLevelViewModel, m_OfferingService) == 0x20, "LimaoNewsSubmitLevelViewModel.m_OfferingService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
