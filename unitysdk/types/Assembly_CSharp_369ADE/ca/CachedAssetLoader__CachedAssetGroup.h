#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xDB6BB70)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_CAPACITY_OFFSET UNITYSDK_OFFSET(0xDB70B00)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_CAPACITY_OFFSET UNITYSDK_OFFSET(0xDB6EC40)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_MAXMEMORYSIZE_OFFSET UNITYSDK_OFFSET(0xDB70C00)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_MAXMEMORYSIZE_OFFSET UNITYSDK_OFFSET(0xDB6ECA0)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xDB70C10)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_COUNT_OFFSET UNITYSDK_OFFSET(0xDB6E050)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_TORELEASECOUNT_OFFSET UNITYSDK_OFFSET(0xDB70C20)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_LOADCOUNT_OFFSET UNITYSDK_OFFSET(0xDB70C70)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_LOADCOUNT_OFFSET UNITYSDK_OFFSET(0xDB70C80)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_HITCOUNT_OFFSET UNITYSDK_OFFSET(0xDB70C90)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_HITCOUNT_OFFSET UNITYSDK_OFFSET(0xDB70CA0)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_HITTORELEASECOUNT_OFFSET UNITYSDK_OFFSET(0xDB70CB0)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_HITTORELEASECOUNT_OFFSET UNITYSDK_OFFSET(0xDB70CC0)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_MISSCOUNT_OFFSET UNITYSDK_OFFSET(0xDB70CD0)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_MISSCOUNT_OFFSET UNITYSDK_OFFSET(0xDB70CE0)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_RELEASECOUNT_OFFSET UNITYSDK_OFFSET(0xDB70CF0)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_RELEASECOUNT_OFFSET UNITYSDK_OFFSET(0xDB70D00)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_TOTALMEMORYSIZE_OFFSET UNITYSDK_OFFSET(0xDB70D10)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_TOTALMEMORYSIZE_OFFSET UNITYSDK_OFFSET(0xDB70D20)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_TOTALLIVEMEMORYSIZE_OFFSET UNITYSDK_OFFSET(0xDB70D30)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_TOTALTORELEASEMEMORYSIZE_OFFSET UNITYSDK_OFFSET(0xDB70D80)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_TOTALTORELEASEMEMORYSIZE_OFFSET UNITYSDK_OFFSET(0xDB70D90)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_DEPENDENCYMEMORYSIZE_OFFSET UNITYSDK_OFFSET(0xDB70DA0)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_DEPENDENCYMEMORYSIZE_OFFSET UNITYSDK_OFFSET(0xDB70DB0)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_DEPENDENCYLIVEMEMORYSIZE_OFFSET UNITYSDK_OFFSET(0xDB70DC0)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_DEPENDENCYTORELEASEMEMORYSIZE_OFFSET UNITYSDK_OFFSET(0xDB70E10)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_DEPENDENCYTORELEASEMEMORYSIZE_OFFSET UNITYSDK_OFFSET(0xDB70E20)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_ADDTORELEASE_OFFSET UNITYSDK_OFFSET(0xDB6E4F0)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_REMOVEFROMRELEASE_OFFSET UNITYSDK_OFFSET(0xDB6CBF0)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_FORCERELEASE_OFFSET UNITYSDK_OFFSET(0xDB6EEB0)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_CLEAR_OFFSET UNITYSDK_OFFSET(0xDB6F4A0)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_REFRESH_OFFSET UNITYSDK_OFFSET(0xDB70B10)

namespace RPG::Client {
namespace offsets {
struct CachedAssetLoader__CachedAssetGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61846u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ToReleaseAssetNameHashes = 0x10u;
    static constexpr ::std::size_t kField_m_DependencyMemorySize = 0x18u;
    static constexpr ::std::size_t kField_m_TotalMemorySize = 0x20u;
    static constexpr ::std::size_t kField_m_ReleaseCount = 0x28u;
    static constexpr ::std::size_t kField_m_Capacity = 0x2Cu;
    static constexpr ::std::size_t kField_m_HitCount = 0x30u;
    static constexpr ::std::size_t kField_m_MissCount = 0x34u;
    static constexpr ::std::size_t kField_m_LoadCount = 0x38u;
    static constexpr ::std::size_t kField_m_HitToReleaseCount = 0x3Cu;
    static constexpr ::std::size_t kField_m_TotalToReleaseMemorySize = 0x40u;
    static constexpr ::std::size_t kField_m_Count = 0x48u;
    static constexpr ::std::size_t kField_m_DependencyToReleaseMemorySize = 0x50u;
    static constexpr ::std::size_t kField_m_MaxMemorySize = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB6BB70u;
    static constexpr ::std::uintptr_t kRva_get_Capacity = 0xDB70B00u;
    static constexpr ::std::uintptr_t kRva_set_Capacity = 0xDB6EC40u;
    static constexpr ::std::uintptr_t kRva_get_MaxMemorySize = 0xDB70C00u;
    static constexpr ::std::uintptr_t kRva_set_MaxMemorySize = 0xDB6ECA0u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xDB70C10u;
    static constexpr ::std::uintptr_t kRva_set_Count = 0xDB6E050u;
    static constexpr ::std::uintptr_t kRva_get_ToReleaseCount = 0xDB70C20u;
    static constexpr ::std::uintptr_t kRva_get_LoadCount = 0xDB70C70u;
    static constexpr ::std::uintptr_t kRva_set_LoadCount = 0xDB70C80u;
    static constexpr ::std::uintptr_t kRva_get_HitCount = 0xDB70C90u;
    static constexpr ::std::uintptr_t kRva_set_HitCount = 0xDB70CA0u;
    static constexpr ::std::uintptr_t kRva_get_HitToReleaseCount = 0xDB70CB0u;
    static constexpr ::std::uintptr_t kRva_set_HitToReleaseCount = 0xDB70CC0u;
    static constexpr ::std::uintptr_t kRva_get_MissCount = 0xDB70CD0u;
    static constexpr ::std::uintptr_t kRva_set_MissCount = 0xDB70CE0u;
    static constexpr ::std::uintptr_t kRva_get_ReleaseCount = 0xDB70CF0u;
    static constexpr ::std::uintptr_t kRva_set_ReleaseCount = 0xDB70D00u;
    static constexpr ::std::uintptr_t kRva_get_TotalMemorySize = 0xDB70D10u;
    static constexpr ::std::uintptr_t kRva_set_TotalMemorySize = 0xDB70D20u;
    static constexpr ::std::uintptr_t kRva_get_TotalLiveMemorySize = 0xDB70D30u;
    static constexpr ::std::uintptr_t kRva_get_TotalToReleaseMemorySize = 0xDB70D80u;
    static constexpr ::std::uintptr_t kRva_set_TotalToReleaseMemorySize = 0xDB70D90u;
    static constexpr ::std::uintptr_t kRva_get_DependencyMemorySize = 0xDB70DA0u;
    static constexpr ::std::uintptr_t kRva_set_DependencyMemorySize = 0xDB70DB0u;
    static constexpr ::std::uintptr_t kRva_get_DependencyLiveMemorySize = 0xDB70DC0u;
    static constexpr ::std::uintptr_t kRva_get_DependencyToReleaseMemorySize = 0xDB70E10u;
    static constexpr ::std::uintptr_t kRva_set_DependencyToReleaseMemorySize = 0xDB70E20u;
    static constexpr ::std::uintptr_t kRva_AddToRelease = 0xDB6E4F0u;
    static constexpr ::std::uintptr_t kRva_RemoveFromRelease = 0xDB6CBF0u;
    static constexpr ::std::uintptr_t kRva_ForceRelease = 0xDB6EEB0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xDB6F4A0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xDB70B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CachedAssetLoader__CachedAssetGroup_TypeDefinitionIndex = 61846u;
#pragma pack(push, 1)
class CachedAssetLoader__CachedAssetGroup : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt64>* m_ToReleaseAssetNameHashes; // 0x10
    ::System::Int64 m_DependencyMemorySize; // 0x18
    ::System::Int64 m_TotalMemorySize; // 0x20
    ::System::Int32 m_ReleaseCount; // 0x28
    ::System::Int32 m_Capacity; // 0x2C
    ::System::Int32 m_HitCount; // 0x30
    ::System::Int32 m_MissCount; // 0x34
    ::System::Int32 m_LoadCount; // 0x38
    ::System::Int32 m_HitToReleaseCount; // 0x3C
    ::System::Int64 m_TotalToReleaseMemorySize; // 0x40
    ::System::Int32 m_Count; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::System::Int64 m_DependencyToReleaseMemorySize; // 0x50
    ::System::Int64 m_MaxMemorySize; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB6BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Capacity = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Capacity { static constexpr ::std::uintptr_t rva = 0xDB70B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Capacity"; using Fn = Fn_get_Capacity; };
    ::System::Int32 get_Capacity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_CAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_CAPACITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Capacity = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Capacity { static constexpr ::std::uintptr_t rva = 0xDB6EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Capacity"; using Fn = Fn_set_Capacity; };
    ::System::Void set_Capacity(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_CAPACITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_CAPACITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxMemorySize = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxMemorySize { static constexpr ::std::uintptr_t rva = 0xDB70C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxMemorySize"; using Fn = Fn_get_MaxMemorySize; };
    ::System::Int64 get_MaxMemorySize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_MAXMEMORYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_MAXMEMORYSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxMemorySize = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_MaxMemorySize { static constexpr ::std::uintptr_t rva = 0xDB6ECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxMemorySize"; using Fn = Fn_set_MaxMemorySize; };
    ::System::Void set_MaxMemorySize(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_MAXMEMORYSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_MAXMEMORYSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xDB70C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Count = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Count { static constexpr ::std::uintptr_t rva = 0xDB6E050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Count"; using Fn = Fn_set_Count; };
    ::System::Void set_Count(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_COUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_COUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ToReleaseCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToReleaseCount { static constexpr ::std::uintptr_t rva = 0xDB70C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToReleaseCount"; using Fn = Fn_get_ToReleaseCount; };
    ::System::Int32 get_ToReleaseCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_TORELEASECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_TORELEASECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoadCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoadCount { static constexpr ::std::uintptr_t rva = 0xDB70C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoadCount"; using Fn = Fn_get_LoadCount; };
    ::System::Int32 get_LoadCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_LOADCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_LOADCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LoadCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_LoadCount { static constexpr ::std::uintptr_t rva = 0xDB70C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LoadCount"; using Fn = Fn_set_LoadCount; };
    ::System::Void set_LoadCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_LOADCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_LOADCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HitCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HitCount { static constexpr ::std::uintptr_t rva = 0xDB70C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HitCount"; using Fn = Fn_get_HitCount; };
    ::System::Int32 get_HitCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_HITCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_HITCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HitCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_HitCount { static constexpr ::std::uintptr_t rva = 0xDB70CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HitCount"; using Fn = Fn_set_HitCount; };
    ::System::Void set_HitCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_HITCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_HITCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HitToReleaseCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HitToReleaseCount { static constexpr ::std::uintptr_t rva = 0xDB70CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HitToReleaseCount"; using Fn = Fn_get_HitToReleaseCount; };
    ::System::Int32 get_HitToReleaseCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_HITTORELEASECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_HITTORELEASECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HitToReleaseCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_HitToReleaseCount { static constexpr ::std::uintptr_t rva = 0xDB70CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HitToReleaseCount"; using Fn = Fn_set_HitToReleaseCount; };
    ::System::Void set_HitToReleaseCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_HITTORELEASECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_HITTORELEASECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MissCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MissCount { static constexpr ::std::uintptr_t rva = 0xDB70CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MissCount"; using Fn = Fn_get_MissCount; };
    ::System::Int32 get_MissCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_MISSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_MISSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MissCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MissCount { static constexpr ::std::uintptr_t rva = 0xDB70CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MissCount"; using Fn = Fn_set_MissCount; };
    ::System::Void set_MissCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_MISSCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_MISSCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReleaseCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReleaseCount { static constexpr ::std::uintptr_t rva = 0xDB70CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReleaseCount"; using Fn = Fn_get_ReleaseCount; };
    ::System::Int32 get_ReleaseCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_RELEASECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_RELEASECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReleaseCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ReleaseCount { static constexpr ::std::uintptr_t rva = 0xDB70D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReleaseCount"; using Fn = Fn_set_ReleaseCount; };
    ::System::Void set_ReleaseCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_RELEASECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_RELEASECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalMemorySize = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalMemorySize { static constexpr ::std::uintptr_t rva = 0xDB70D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalMemorySize"; using Fn = Fn_get_TotalMemorySize; };
    ::System::Int64 get_TotalMemorySize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_TOTALMEMORYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_TOTALMEMORYSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalMemorySize = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_TotalMemorySize { static constexpr ::std::uintptr_t rva = 0xDB70D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalMemorySize"; using Fn = Fn_set_TotalMemorySize; };
    ::System::Void set_TotalMemorySize(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_TOTALMEMORYSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_TOTALMEMORYSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalLiveMemorySize = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalLiveMemorySize { static constexpr ::std::uintptr_t rva = 0xDB70D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalLiveMemorySize"; using Fn = Fn_get_TotalLiveMemorySize; };
    ::System::Int64 get_TotalLiveMemorySize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_TOTALLIVEMEMORYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_TOTALLIVEMEMORYSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalToReleaseMemorySize = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalToReleaseMemorySize { static constexpr ::std::uintptr_t rva = 0xDB70D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalToReleaseMemorySize"; using Fn = Fn_get_TotalToReleaseMemorySize; };
    ::System::Int64 get_TotalToReleaseMemorySize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_TOTALTORELEASEMEMORYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_TOTALTORELEASEMEMORYSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalToReleaseMemorySize = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_TotalToReleaseMemorySize { static constexpr ::std::uintptr_t rva = 0xDB70D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalToReleaseMemorySize"; using Fn = Fn_set_TotalToReleaseMemorySize; };
    ::System::Void set_TotalToReleaseMemorySize(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_TOTALTORELEASEMEMORYSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_TOTALTORELEASEMEMORYSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DependencyMemorySize = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DependencyMemorySize { static constexpr ::std::uintptr_t rva = 0xDB70DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DependencyMemorySize"; using Fn = Fn_get_DependencyMemorySize; };
    ::System::Int64 get_DependencyMemorySize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_DEPENDENCYMEMORYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_DEPENDENCYMEMORYSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DependencyMemorySize = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_DependencyMemorySize { static constexpr ::std::uintptr_t rva = 0xDB70DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DependencyMemorySize"; using Fn = Fn_set_DependencyMemorySize; };
    ::System::Void set_DependencyMemorySize(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_DEPENDENCYMEMORYSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_DEPENDENCYMEMORYSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DependencyLiveMemorySize = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DependencyLiveMemorySize { static constexpr ::std::uintptr_t rva = 0xDB70DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DependencyLiveMemorySize"; using Fn = Fn_get_DependencyLiveMemorySize; };
    ::System::Int64 get_DependencyLiveMemorySize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_DEPENDENCYLIVEMEMORYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_DEPENDENCYLIVEMEMORYSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DependencyToReleaseMemorySize = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DependencyToReleaseMemorySize { static constexpr ::std::uintptr_t rva = 0xDB70E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DependencyToReleaseMemorySize"; using Fn = Fn_get_DependencyToReleaseMemorySize; };
    ::System::Int64 get_DependencyToReleaseMemorySize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_DEPENDENCYTORELEASEMEMORYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_GET_DEPENDENCYTORELEASEMEMORYSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DependencyToReleaseMemorySize = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_DependencyToReleaseMemorySize { static constexpr ::std::uintptr_t rva = 0xDB70E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DependencyToReleaseMemorySize"; using Fn = Fn_set_DependencyToReleaseMemorySize; };
    ::System::Void set_DependencyToReleaseMemorySize(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_DEPENDENCYTORELEASEMEMORYSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_SET_DEPENDENCYTORELEASEMEMORYSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddToRelease = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_AddToRelease { static constexpr ::std::uintptr_t rva = 0xDB6E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddToRelease"; using Fn = Fn_AddToRelease; };
    ::System::Void AddToRelease(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_ADDTORELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_ADDTORELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveFromRelease = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_RemoveFromRelease { static constexpr ::std::uintptr_t rva = 0xDB6CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveFromRelease"; using Fn = Fn_RemoveFromRelease; };
    ::System::Void RemoveFromRelease(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_REMOVEFROMRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_REMOVEFROMRELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForceRelease = ::System::Boolean (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_ForceRelease { static constexpr ::std::uintptr_t rva = 0xDB6EEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceRelease"; using Fn = Fn_ForceRelease; };
    ::System::Boolean ForceRelease(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_FORCERELEASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_FORCERELEASE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xDB6F4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xDB70B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETGROUP_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CachedAssetLoader__CachedAssetGroup) == 0x60, "CachedAssetLoader__CachedAssetGroup size mismatch");
static_assert(offsetof(CachedAssetLoader__CachedAssetGroup, m_ToReleaseAssetNameHashes) == 0x10, "CachedAssetLoader__CachedAssetGroup.m_ToReleaseAssetNameHashes offset mismatch");
static_assert(offsetof(CachedAssetLoader__CachedAssetGroup, m_DependencyMemorySize) == 0x18, "CachedAssetLoader__CachedAssetGroup.m_DependencyMemorySize offset mismatch");
static_assert(offsetof(CachedAssetLoader__CachedAssetGroup, m_TotalMemorySize) == 0x20, "CachedAssetLoader__CachedAssetGroup.m_TotalMemorySize offset mismatch");
static_assert(offsetof(CachedAssetLoader__CachedAssetGroup, m_ReleaseCount) == 0x28, "CachedAssetLoader__CachedAssetGroup.m_ReleaseCount offset mismatch");
static_assert(offsetof(CachedAssetLoader__CachedAssetGroup, m_Capacity) == 0x2C, "CachedAssetLoader__CachedAssetGroup.m_Capacity offset mismatch");
static_assert(offsetof(CachedAssetLoader__CachedAssetGroup, m_HitCount) == 0x30, "CachedAssetLoader__CachedAssetGroup.m_HitCount offset mismatch");
static_assert(offsetof(CachedAssetLoader__CachedAssetGroup, m_MissCount) == 0x34, "CachedAssetLoader__CachedAssetGroup.m_MissCount offset mismatch");
static_assert(offsetof(CachedAssetLoader__CachedAssetGroup, m_LoadCount) == 0x38, "CachedAssetLoader__CachedAssetGroup.m_LoadCount offset mismatch");
static_assert(offsetof(CachedAssetLoader__CachedAssetGroup, m_HitToReleaseCount) == 0x3C, "CachedAssetLoader__CachedAssetGroup.m_HitToReleaseCount offset mismatch");
static_assert(offsetof(CachedAssetLoader__CachedAssetGroup, m_TotalToReleaseMemorySize) == 0x40, "CachedAssetLoader__CachedAssetGroup.m_TotalToReleaseMemorySize offset mismatch");
static_assert(offsetof(CachedAssetLoader__CachedAssetGroup, m_Count) == 0x48, "CachedAssetLoader__CachedAssetGroup.m_Count offset mismatch");
static_assert(offsetof(CachedAssetLoader__CachedAssetGroup, m_DependencyToReleaseMemorySize) == 0x50, "CachedAssetLoader__CachedAssetGroup.m_DependencyToReleaseMemorySize offset mismatch");
static_assert(offsetof(CachedAssetLoader__CachedAssetGroup, m_MaxMemorySize) == 0x58, "CachedAssetLoader__CachedAssetGroup.m_MaxMemorySize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
