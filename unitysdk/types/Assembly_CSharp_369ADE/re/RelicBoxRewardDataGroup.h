#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xF2913B0)
#define RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAGROUP_GET_TABID_OFFSET UNITYSDK_OFFSET(0xF291270)
#define RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAGROUP_GET_TABNAME_OFFSET UNITYSDK_OFFSET(0xF2912C0)
#define RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAGROUP_CREATE_OFFSET UNITYSDK_OFFSET(0xF291330)
#define RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAGROUP_ADDREWARDDATA_OFFSET UNITYSDK_OFFSET(0xF2913F0)
#define RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAGROUP_GETCANTAKEREWARADQUESTS_OFFSET UNITYSDK_OFFSET(0xF2914A0)
#define RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAGROUP_GETALLREWARDCOUNT_OFFSET UNITYSDK_OFFSET(0xF291770)
#define RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAGROUP_GETTAKENREWARDCOUNT_OFFSET UNITYSDK_OFFSET(0xF291820)
#define RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAGROUP_HASANYREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xF2918D0)

namespace RPG::Client::RelicBox {
namespace offsets {
struct RelicBoxRewardDataGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77844u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RelicBoxRewardList = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2913B0u;
    static constexpr ::std::uintptr_t kRva_get_TabID = 0xF291270u;
    static constexpr ::std::uintptr_t kRva_get_TabName = 0xF2912C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF291330u;
    static constexpr ::std::uintptr_t kRva_AddRewardData = 0xF2913F0u;
    static constexpr ::std::uintptr_t kRva_GetCanTakeRewaradQuests = 0xF2914A0u;
    static constexpr ::std::uintptr_t kRva_GetAllRewardCount = 0xF291770u;
    static constexpr ::std::uintptr_t kRva_GetTakenRewardCount = 0xF291820u;
    static constexpr ::std::uintptr_t kRva_HasAnyRewardCanTake = 0xF2918D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicBoxRewardDataGroup_TypeDefinitionIndex = 77844u;
#pragma pack(push, 1)
class RelicBoxRewardDataGroup : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::RelicBox::RelicBoxRewardData*>* RelicBoxRewardList; // 0x10
    ::RPG::GameCore::ActivityRelicBoxQuestTabRow* m_Row; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ActivityRelicBoxQuestTabRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2913B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ActivityRelicBoxQuestTabRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ActivityRelicBoxQuestTabRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAGROUP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TabID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabID { static constexpr ::std::uintptr_t rva = 0xF291270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TabID"; using Fn = Fn_get_TabID; };
    ::System::UInt32 get_TabID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAGROUP_GET_TABID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAGROUP_GET_TABID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TabName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabName { static constexpr ::std::uintptr_t rva = 0xF2912C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TabName"; using Fn = Fn_get_TabName; };
    ::RPG::Client::TextID get_TabName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAGROUP_GET_TABNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAGROUP_GET_TABNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RelicBox::RelicBoxRewardDataGroup* (*)(::RPG::GameCore::ActivityRelicBoxQuestTabRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF291330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RelicBox::RelicBoxRewardDataGroup* Create(::RPG::GameCore::ActivityRelicBoxQuestTabRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAGROUP_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicBox::RelicBoxRewardDataGroup* (*)(::RPG::GameCore::ActivityRelicBoxQuestTabRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAGROUP_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddRewardData = ::System::Void (*)(void*, ::RPG::Client::RelicBox::RelicBoxRewardData*, const ::MethodInfo*);
    struct Hook_AddRewardData { static constexpr ::std::uintptr_t rva = 0xF2913F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRewardData"; using Fn = Fn_AddRewardData; };
    ::System::Void AddRewardData(::RPG::Client::RelicBox::RelicBoxRewardData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAGROUP_ADDREWARDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicBox::RelicBoxRewardData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAGROUP_ADDREWARDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCanTakeRewaradQuests = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCanTakeRewaradQuests { static constexpr ::std::uintptr_t rva = 0xF2914A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCanTakeRewaradQuests"; using Fn = Fn_GetCanTakeRewaradQuests; };
    ::Il2CppList<::System::UInt32>* GetCanTakeRewaradQuests(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAGROUP_GETCANTAKEREWARADQUESTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAGROUP_GETCANTAKEREWARADQUESTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllRewardCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllRewardCount { static constexpr ::std::uintptr_t rva = 0xF291770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllRewardCount"; using Fn = Fn_GetAllRewardCount; };
    ::System::Int32 GetAllRewardCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAGROUP_GETALLREWARDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAGROUP_GETALLREWARDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTakenRewardCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTakenRewardCount { static constexpr ::std::uintptr_t rva = 0xF291820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTakenRewardCount"; using Fn = Fn_GetTakenRewardCount; };
    ::System::Int32 GetTakenRewardCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAGROUP_GETTAKENREWARDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAGROUP_GETTAKENREWARDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasAnyRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAnyRewardCanTake { static constexpr ::std::uintptr_t rva = 0xF2918D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyRewardCanTake"; using Fn = Fn_HasAnyRewardCanTake; };
    ::System::Boolean HasAnyRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAGROUP_HASANYREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXREWARDDATAGROUP_HASANYREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicBoxRewardDataGroup) == 0x20, "RelicBoxRewardDataGroup size mismatch");
static_assert(offsetof(RelicBoxRewardDataGroup, RelicBoxRewardList) == 0x10, "RelicBoxRewardDataGroup.RelicBoxRewardList offset mismatch");
static_assert(offsetof(RelicBoxRewardDataGroup, m_Row) == 0x18, "RelicBoxRewardDataGroup.m_Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RelicBox
