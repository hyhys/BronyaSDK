#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYREWARDCOUNTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD7915D0)
#define RPG_CLIENT_ACTIVITYREWARDCOUNTDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xD790C70)
#define RPG_CLIENT_ACTIVITYREWARDCOUNTDATA_GETCOUNTBYITEMID_OFFSET UNITYSDK_OFFSET(0xD791A00)
#define RPG_CLIENT_ACTIVITYREWARDCOUNTDATA_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0xD791AB0)
#define RPG_CLIENT_ACTIVITYREWARDCOUNTDATA_GET_ITEMCOUNTS_OFFSET UNITYSDK_OFFSET(0xD791AF0)

namespace RPG::Client {
namespace offsets {
struct ActivityRewardCountData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64370u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ItemCounts = 0x10u;
    static constexpr ::std::size_t kField_m_ItemCounts_ReadOnly = 0x18u;
    static constexpr ::std::size_t kField_m_ActivityID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7915D0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xD790C70u;
    static constexpr ::std::uintptr_t kRva_GetCountByItemID = 0xD791A00u;
    static constexpr ::std::uintptr_t kRva_get_ActivityID = 0xD791AB0u;
    static constexpr ::std::uintptr_t kRva_get_ItemCounts = 0xD791AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityRewardCountData_TypeDefinitionIndex = 64370u;
#pragma pack(push, 1)
class ActivityRewardCountData : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityRewardCountItemData*>* m_ItemCounts; // 0x10
    ::Il2CppObject* m_ItemCounts_ReadOnly; // 0x18
    ::System::UInt32 m_ActivityID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7915D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDCOUNTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDCOUNTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::EFGIHHJGCFA*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xD790C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::EFGIHHJGCFA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDCOUNTDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EFGIHHJGCFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDCOUNTDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCountByItemID = ::RPG::Client::ActivityRewardCountItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCountByItemID { static constexpr ::std::uintptr_t rva = 0xD791A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCountByItemID"; using Fn = Fn_GetCountByItemID; };
    ::RPG::Client::ActivityRewardCountItemData* GetCountByItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDCOUNTDATA_GETCOUNTBYITEMID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityRewardCountItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDCOUNTDATA_GETCOUNTBYITEMID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityID { static constexpr ::std::uintptr_t rva = 0xD791AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityID"; using Fn = Fn_get_ActivityID; };
    ::System::UInt32 get_ActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDCOUNTDATA_GET_ACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDCOUNTDATA_GET_ACTIVITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemCounts = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemCounts { static constexpr ::std::uintptr_t rva = 0xD791AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemCounts"; using Fn = Fn_get_ItemCounts; };
    ::Il2CppObject* get_ItemCounts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDCOUNTDATA_GET_ITEMCOUNTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDCOUNTDATA_GET_ITEMCOUNTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityRewardCountData) == 0x28, "ActivityRewardCountData size mismatch");
static_assert(offsetof(ActivityRewardCountData, m_ItemCounts) == 0x10, "ActivityRewardCountData.m_ItemCounts offset mismatch");
static_assert(offsetof(ActivityRewardCountData, m_ItemCounts_ReadOnly) == 0x18, "ActivityRewardCountData.m_ItemCounts_ReadOnly offset mismatch");
static_assert(offsetof(ActivityRewardCountData, m_ActivityID) == 0x20, "ActivityRewardCountData.m_ActivityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
