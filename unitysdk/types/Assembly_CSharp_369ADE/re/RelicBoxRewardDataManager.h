#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF290AD0)
#define RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xF28C3E0)
#define RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAMANAGER_HASANYREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xF291990)
#define RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAMANAGER_GETRELICBOXREWARDDATALIST_OFFSET UNITYSDK_OFFSET(0xF291A40)
#define RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAMANAGER_GETALLREWARDCOUNT_OFFSET UNITYSDK_OFFSET(0xF291A80)
#define RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAMANAGER_GETTAKENREWARDCOUNT_OFFSET UNITYSDK_OFFSET(0xF291B30)

namespace RPG::Client::RelicBox {
namespace offsets {
struct RelicBoxRewardDataManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77845u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RewardList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF290AD0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF28C3E0u;
    static constexpr ::std::uintptr_t kRva_HasAnyRewardCanTake = 0xF291990u;
    static constexpr ::std::uintptr_t kRva_GetRelicBoxRewardDataList = 0xF291A40u;
    static constexpr ::std::uintptr_t kRva_GetAllRewardCount = 0xF291A80u;
    static constexpr ::std::uintptr_t kRva_GetTakenRewardCount = 0xF291B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicBoxRewardDataManager_TypeDefinitionIndex = 77845u;
#pragma pack(push, 1)
class RelicBoxRewardDataManager : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::RelicBox::RelicBoxRewardDataGroup*>* m_RewardList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF290AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF28C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasAnyRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAnyRewardCanTake { static constexpr ::std::uintptr_t rva = 0xF291990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyRewardCanTake"; using Fn = Fn_HasAnyRewardCanTake; };
    ::System::Boolean HasAnyRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAMANAGER_HASANYREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAMANAGER_HASANYREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRelicBoxRewardDataList = ::Il2CppList<::RPG::Client::RelicBox::RelicBoxRewardDataGroup*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRelicBoxRewardDataList { static constexpr ::std::uintptr_t rva = 0xF291A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelicBoxRewardDataList"; using Fn = Fn_GetRelicBoxRewardDataList; };
    ::Il2CppList<::RPG::Client::RelicBox::RelicBoxRewardDataGroup*>* GetRelicBoxRewardDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAMANAGER_GETRELICBOXREWARDDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicBox::RelicBoxRewardDataGroup*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAMANAGER_GETRELICBOXREWARDDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllRewardCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllRewardCount { static constexpr ::std::uintptr_t rva = 0xF291A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllRewardCount"; using Fn = Fn_GetAllRewardCount; };
    ::System::Int32 GetAllRewardCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAMANAGER_GETALLREWARDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAMANAGER_GETALLREWARDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTakenRewardCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTakenRewardCount { static constexpr ::std::uintptr_t rva = 0xF291B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTakenRewardCount"; using Fn = Fn_GetTakenRewardCount; };
    ::System::Int32 GetTakenRewardCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAMANAGER_GETTAKENREWARDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAMANAGER_GETTAKENREWARDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicBoxRewardDataManager) == 0x18, "RelicBoxRewardDataManager size mismatch");
static_assert(offsetof(RelicBoxRewardDataManager, m_RewardList) == 0x10, "RelicBoxRewardDataManager.m_RewardList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RelicBox
