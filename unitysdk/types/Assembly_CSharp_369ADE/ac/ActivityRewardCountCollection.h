#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYREWARDCOUNTCOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xD7903B0)
#define RPG_CLIENT_ACTIVITYREWARDCOUNTCOLLECTION_GETREWARDCOUNT_OFFSET UNITYSDK_OFFSET(0xD790430)
#define RPG_CLIENT_ACTIVITYREWARDCOUNTCOLLECTION_CLEAR_OFFSET UNITYSDK_OFFSET(0xD790660)
#define RPG_CLIENT_ACTIVITYREWARDCOUNTCOLLECTION_SYNCALLREWARDCOUNTS_OFFSET UNITYSDK_OFFSET(0xD7906F0)
#define RPG_CLIENT_ACTIVITYREWARDCOUNTCOLLECTION_SYNCONEREWARDCOUNT_OFFSET UNITYSDK_OFFSET(0xD790BF0)
#define RPG_CLIENT_ACTIVITYREWARDCOUNTCOLLECTION_GETORCREATEREWARDCOUNT_OFFSET UNITYSDK_OFFSET(0xD790480)

namespace RPG::Client {
namespace offsets {
struct ActivityRewardCountCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64368u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActivityRewardCounts = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7903B0u;
    static constexpr ::std::uintptr_t kRva_GetRewardCount = 0xD790430u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xD790660u;
    static constexpr ::std::uintptr_t kRva_SyncAllRewardCounts = 0xD7906F0u;
    static constexpr ::std::uintptr_t kRva_SyncOneRewardCount = 0xD790BF0u;
    static constexpr ::std::uintptr_t kRva_m_GetOrCreateRewardCount = 0xD790480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityRewardCountCollection_TypeDefinitionIndex = 64368u;
#pragma pack(push, 1)
class ActivityRewardCountCollection : public ::Il2CppObject {
public:
    using DebuggerView = ::RPG::Client::ActivityRewardCountCollection__DebuggerView;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityRewardCountData*>* m_ActivityRewardCounts; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7903B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDCOUNTCOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDCOUNTCOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRewardCount = ::RPG::Client::ActivityRewardCountData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRewardCount { static constexpr ::std::uintptr_t rva = 0xD790430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardCount"; using Fn = Fn_GetRewardCount; };
    ::RPG::Client::ActivityRewardCountData* GetRewardCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDCOUNTCOLLECTION_GETREWARDCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityRewardCountData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDCOUNTCOLLECTION_GETREWARDCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xD790660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDCOUNTCOLLECTION_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDCOUNTCOLLECTION_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncAllRewardCounts = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncAllRewardCounts { static constexpr ::std::uintptr_t rva = 0xD7906F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAllRewardCounts"; using Fn = Fn_SyncAllRewardCounts; };
    ::System::Void SyncAllRewardCounts(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDCOUNTCOLLECTION_SYNCALLREWARDCOUNTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDCOUNTCOLLECTION_SYNCALLREWARDCOUNTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncOneRewardCount = ::System::Void (*)(void*, ::EFGIHHJGCFA*, const ::MethodInfo*);
    struct Hook_SyncOneRewardCount { static constexpr ::std::uintptr_t rva = 0xD790BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncOneRewardCount"; using Fn = Fn_SyncOneRewardCount; };
    ::System::Void SyncOneRewardCount(::EFGIHHJGCFA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDCOUNTCOLLECTION_SYNCONEREWARDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EFGIHHJGCFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDCOUNTCOLLECTION_SYNCONEREWARDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetOrCreateRewardCount = ::RPG::Client::ActivityRewardCountData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetOrCreateRewardCount { static constexpr ::std::uintptr_t rva = 0xD790480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOrCreateRewardCount"; using Fn = Fn_m_GetOrCreateRewardCount; };
    ::RPG::Client::ActivityRewardCountData* m_GetOrCreateRewardCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDCOUNTCOLLECTION_GETORCREATEREWARDCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityRewardCountData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDCOUNTCOLLECTION_GETORCREATEREWARDCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityRewardCountCollection) == 0x18, "ActivityRewardCountCollection size mismatch");
static_assert(offsetof(ActivityRewardCountCollection, m_ActivityRewardCounts) == 0x10, "ActivityRewardCountCollection.m_ActivityRewardCounts offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
