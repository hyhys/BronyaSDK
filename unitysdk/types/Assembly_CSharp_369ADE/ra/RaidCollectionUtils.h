#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RAIDCOLLECTIONUTILS_GETRAIDCOLLECTIONTYPECOUNT_OFFSET UNITYSDK_OFFSET(0xF25FBA0)
#define RPG_CLIENT_RAIDCOLLECTIONUTILS_ISTABUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF25FD10)
#define RPG_CLIENT_RAIDCOLLECTIONUTILS_ISGROUPUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF25D000)
#define RPG_CLIENT_RAIDCOLLECTIONUTILS_ISCOLLECTIONUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF25C0A0)
#define RPG_CLIENT_RAIDCOLLECTIONUTILS_ISCOLLECTIONLASTINGROUP_OFFSET UNITYSDK_OFFSET(0xF25FDA0)
#define RPG_CLIENT_RAIDCOLLECTIONUTILS_RECORDGROUPSEEN_OFFSET UNITYSDK_OFFSET(0xF25FE50)
#define RPG_CLIENT_RAIDCOLLECTIONUTILS_ISGROUPNEW_OFFSET UNITYSDK_OFFSET(0xF2600C0)
#define RPG_CLIENT_RAIDCOLLECTIONUTILS_HASNEWCOLLECTION_OFFSET UNITYSDK_OFFSET(0xF25B360)
#define RPG_CLIENT_RAIDCOLLECTIONUTILS_GETTABDOINGGROUPINDEX_OFFSET UNITYSDK_OFFSET(0xF25E3F0)

namespace RPG::Client {
namespace offsets {
struct RaidCollectionUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69908u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetRaidCollectionTypeCount = 0xF25FBA0u;
    static constexpr ::std::uintptr_t kRva_IsTabUnlocked = 0xF25FD10u;
    static constexpr ::std::uintptr_t kRva_IsGroupUnlocked = 0xF25D000u;
    static constexpr ::std::uintptr_t kRva_IsCollectionUnlocked = 0xF25C0A0u;
    static constexpr ::std::uintptr_t kRva_IsCollectionLastInGroup = 0xF25FDA0u;
    static constexpr ::std::uintptr_t kRva_RecordGroupSeen = 0xF25FE50u;
    static constexpr ::std::uintptr_t kRva_IsGroupNew = 0xF2600C0u;
    static constexpr ::std::uintptr_t kRva_HasNewCollection = 0xF25B360u;
    static constexpr ::std::uintptr_t kRva_GetTabDoingGroupIndex = 0xF25E3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RaidCollectionUtils_TypeDefinitionIndex = 69908u;
#pragma pack(push, 1)
class RaidCollectionUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetRaidCollectionTypeCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetRaidCollectionTypeCount { static constexpr ::std::uintptr_t rva = 0xF25FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRaidCollectionTypeCount"; using Fn = Fn_GetRaidCollectionTypeCount; };
    static ::System::Int32 GetRaidCollectionTypeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONUTILS_GETRAIDCOLLECTIONTYPECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONUTILS_GETRAIDCOLLECTIONTYPECOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsTabUnlocked = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsTabUnlocked { static constexpr ::std::uintptr_t rva = 0xF25FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTabUnlocked"; using Fn = Fn_IsTabUnlocked; };
    static ::System::Boolean IsTabUnlocked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONUTILS_ISTABUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONUTILS_ISTABUNLOCKED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsGroupUnlocked = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsGroupUnlocked { static constexpr ::std::uintptr_t rva = 0xF25D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGroupUnlocked"; using Fn = Fn_IsGroupUnlocked; };
    static ::System::Boolean IsGroupUnlocked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONUTILS_ISGROUPUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONUTILS_ISGROUPUNLOCKED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsCollectionUnlocked = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsCollectionUnlocked { static constexpr ::std::uintptr_t rva = 0xF25C0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCollectionUnlocked"; using Fn = Fn_IsCollectionUnlocked; };
    static ::System::Boolean IsCollectionUnlocked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONUTILS_ISCOLLECTIONUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONUTILS_ISCOLLECTIONUNLOCKED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsCollectionLastInGroup = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsCollectionLastInGroup { static constexpr ::std::uintptr_t rva = 0xF25FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCollectionLastInGroup"; using Fn = Fn_IsCollectionLastInGroup; };
    static ::System::Boolean IsCollectionLastInGroup(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONUTILS_ISCOLLECTIONLASTINGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONUTILS_ISCOLLECTIONLASTINGROUP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RecordGroupSeen = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_RecordGroupSeen { static constexpr ::std::uintptr_t rva = 0xF25FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordGroupSeen"; using Fn = Fn_RecordGroupSeen; };
    static ::System::Void RecordGroupSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONUTILS_RECORDGROUPSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONUTILS_RECORDGROUPSEEN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsGroupNew = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsGroupNew { static constexpr ::std::uintptr_t rva = 0xF2600C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGroupNew"; using Fn = Fn_IsGroupNew; };
    static ::System::Boolean IsGroupNew(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONUTILS_ISGROUPNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONUTILS_ISGROUPNEW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasNewCollection = ::System::Boolean (*)(::RPG::GameCore::RaidCollectionType, const ::MethodInfo*);
    struct Hook_HasNewCollection { static constexpr ::std::uintptr_t rva = 0xF25B360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNewCollection"; using Fn = Fn_HasNewCollection; };
    static ::System::Boolean HasNewCollection(::RPG::GameCore::RaidCollectionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONUTILS_HASNEWCOLLECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::RaidCollectionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONUTILS_HASNEWCOLLECTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTabDoingGroupIndex = ::System::Int32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTabDoingGroupIndex { static constexpr ::std::uintptr_t rva = 0xF25E3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTabDoingGroupIndex"; using Fn = Fn_GetTabDoingGroupIndex; };
    static ::System::Int32 GetTabDoingGroupIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONUTILS_GETTABDOINGGROUPINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONUTILS_GETTABDOINGGROUPINDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RaidCollectionUtils) == 0x10, "RaidCollectionUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
