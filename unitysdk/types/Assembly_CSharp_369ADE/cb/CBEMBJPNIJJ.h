#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CBEMBJPNIJJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD7C33D0)
#define CBEMBJPNIJJ_GET_EFFECTPATH_OFFSET UNITYSDK_OFFSET(0xD7C31A0)
#define CBEMBJPNIJJ_SET_EFFECTPATH_OFFSET UNITYSDK_OFFSET(0xD7C31B0)
#define CBEMBJPNIJJ_GET_SYNCREQUESTS_OFFSET UNITYSDK_OFFSET(0xD7C31C0)
#define CBEMBJPNIJJ_SET_SYNCREQUESTS_OFFSET UNITYSDK_OFFSET(0xD7C31D0)
#define CBEMBJPNIJJ_GET_ASYNCREQUESTS_OFFSET UNITYSDK_OFFSET(0xD7C31E0)
#define CBEMBJPNIJJ_SET_ASYNCREQUESTS_OFFSET UNITYSDK_OFFSET(0xD7C31F0)
#define CBEMBJPNIJJ_GET_CREATES_OFFSET UNITYSDK_OFFSET(0xD7C3200)
#define CBEMBJPNIJJ_SET_CREATES_OFFSET UNITYSDK_OFFSET(0xD7C3210)
#define CBEMBJPNIJJ_GET_REUSES_OFFSET UNITYSDK_OFFSET(0xD7C3220)
#define CBEMBJPNIJJ_SET_REUSES_OFFSET UNITYSDK_OFFSET(0xD7C3230)
#define CBEMBJPNIJJ_GET_REMOVES_OFFSET UNITYSDK_OFFSET(0xD7C3240)
#define CBEMBJPNIJJ_SET_REMOVES_OFFSET UNITYSDK_OFFSET(0xD7C3250)
#define CBEMBJPNIJJ_GET_BLOCKEDBYMAXCOUNT_OFFSET UNITYSDK_OFFSET(0xD7C3260)
#define CBEMBJPNIJJ_SET_BLOCKEDBYMAXCOUNT_OFFSET UNITYSDK_OFFSET(0xD7C3270)
#define CBEMBJPNIJJ_GET_CURRENTACTIVECOUNT_OFFSET UNITYSDK_OFFSET(0xD7C3280)
#define CBEMBJPNIJJ_SET_CURRENTACTIVECOUNT_OFFSET UNITYSDK_OFFSET(0xD7C3290)
#define CBEMBJPNIJJ_GET_PEAKACTIVECOUNT_OFFSET UNITYSDK_OFFSET(0xD7C32A0)
#define CBEMBJPNIJJ_SET_PEAKACTIVECOUNT_OFFSET UNITYSDK_OFFSET(0xD7C32B0)
#define CBEMBJPNIJJ_GET_CURRENTPOOLCACHEDCOUNT_OFFSET UNITYSDK_OFFSET(0xD7C32C0)
#define CBEMBJPNIJJ_SET_CURRENTPOOLCACHEDCOUNT_OFFSET UNITYSDK_OFFSET(0xD7C32D0)
#define CBEMBJPNIJJ_GET_AVGLIFETIMEMS_OFFSET UNITYSDK_OFFSET(0xD7C32E0)
#define CBEMBJPNIJJ_SET_AVGLIFETIMEMS_OFFSET UNITYSDK_OFFSET(0xD7C32F0)
#define CBEMBJPNIJJ_GET_LIFETIMESAMPLECOUNT_OFFSET UNITYSDK_OFFSET(0xD7C3300)
#define CBEMBJPNIJJ_SET_LIFETIMESAMPLECOUNT_OFFSET UNITYSDK_OFFSET(0xD7C3310)
#define CBEMBJPNIJJ_DDFDECHHJJF_OFFSET UNITYSDK_OFFSET(0xD7C3320)
#define CBEMBJPNIJJ_NIGBDNJMHKL_OFFSET UNITYSDK_OFFSET(0xD7C3370)

namespace offsets {
struct CBEMBJPNIJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82162u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EffectPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Removes_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentPoolCachedCount_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Reuses_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_LifetimeSampleCount_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_AvgLifetimeMs_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_CurrentActiveCount_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_PeakActiveCount_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_SyncRequests_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_AsyncRequests_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_Creates_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_BlockedByMaxCount_k_u_BackingField = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7C33D0u;
    static constexpr ::std::uintptr_t kRva_get_EffectPath = 0xD7C31A0u;
    static constexpr ::std::uintptr_t kRva_set_EffectPath = 0xD7C31B0u;
    static constexpr ::std::uintptr_t kRva_get_SyncRequests = 0xD7C31C0u;
    static constexpr ::std::uintptr_t kRva_set_SyncRequests = 0xD7C31D0u;
    static constexpr ::std::uintptr_t kRva_get_AsyncRequests = 0xD7C31E0u;
    static constexpr ::std::uintptr_t kRva_set_AsyncRequests = 0xD7C31F0u;
    static constexpr ::std::uintptr_t kRva_get_Creates = 0xD7C3200u;
    static constexpr ::std::uintptr_t kRva_set_Creates = 0xD7C3210u;
    static constexpr ::std::uintptr_t kRva_get_Reuses = 0xD7C3220u;
    static constexpr ::std::uintptr_t kRva_set_Reuses = 0xD7C3230u;
    static constexpr ::std::uintptr_t kRva_get_Removes = 0xD7C3240u;
    static constexpr ::std::uintptr_t kRva_set_Removes = 0xD7C3250u;
    static constexpr ::std::uintptr_t kRva_get_BlockedByMaxCount = 0xD7C3260u;
    static constexpr ::std::uintptr_t kRva_set_BlockedByMaxCount = 0xD7C3270u;
    static constexpr ::std::uintptr_t kRva_get_CurrentActiveCount = 0xD7C3280u;
    static constexpr ::std::uintptr_t kRva_set_CurrentActiveCount = 0xD7C3290u;
    static constexpr ::std::uintptr_t kRva_get_PeakActiveCount = 0xD7C32A0u;
    static constexpr ::std::uintptr_t kRva_set_PeakActiveCount = 0xD7C32B0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPoolCachedCount = 0xD7C32C0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentPoolCachedCount = 0xD7C32D0u;
    static constexpr ::std::uintptr_t kRva_get_AvgLifetimeMs = 0xD7C32E0u;
    static constexpr ::std::uintptr_t kRva_set_AvgLifetimeMs = 0xD7C32F0u;
    static constexpr ::std::uintptr_t kRva_get_LifetimeSampleCount = 0xD7C3300u;
    static constexpr ::std::uintptr_t kRva_set_LifetimeSampleCount = 0xD7C3310u;
    static constexpr ::std::uintptr_t kRva_DDFDECHHJJF = 0xD7C3320u;
    static constexpr ::std::uintptr_t kRva_NIGBDNJMHKL = 0xD7C3370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBEMBJPNIJJ_TypeDefinitionIndex = 82162u;
#pragma pack(push, 1)
class CBEMBJPNIJJ : public ::Il2CppObject {
public:
    ::System::String* m_EffectPath_k_u_BackingField; // 0x10
    ::System::Int64 m_Removes_k_u_BackingField; // 0x18
    ::System::Int32 m_CurrentPoolCachedCount_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::Int64 m_Reuses_k_u_BackingField; // 0x28
    ::System::Int64 m_LifetimeSampleCount_k_u_BackingField; // 0x30
    ::System::Double m_AvgLifetimeMs_k_u_BackingField; // 0x38
    ::System::Int32 m_CurrentActiveCount_k_u_BackingField; // 0x40
    ::System::Int32 m_PeakActiveCount_k_u_BackingField; // 0x44
    ::System::Int64 m_SyncRequests_k_u_BackingField; // 0x48
    ::System::Int64 m_AsyncRequests_k_u_BackingField; // 0x50
    ::System::Int64 m_Creates_k_u_BackingField; // 0x58
    ::System::Int64 m_BlockedByMaxCount_k_u_BackingField; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7C33D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMBJPNIJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMBJPNIJJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectPath { static constexpr ::std::uintptr_t rva = 0xD7C31A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectPath"; using Fn = Fn_get_EffectPath; };
    ::System::String* get_EffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMBJPNIJJ_GET_EFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMBJPNIJJ_GET_EFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_EffectPath { static constexpr ::std::uintptr_t rva = 0xD7C31B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectPath"; using Fn = Fn_set_EffectPath; };
    ::System::Void set_EffectPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMBJPNIJJ_SET_EFFECTPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMBJPNIJJ_SET_EFFECTPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SyncRequests = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SyncRequests { static constexpr ::std::uintptr_t rva = 0xD7C31C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SyncRequests"; using Fn = Fn_get_SyncRequests; };
    ::System::Int64 get_SyncRequests(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMBJPNIJJ_GET_SYNCREQUESTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMBJPNIJJ_GET_SYNCREQUESTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SyncRequests = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_SyncRequests { static constexpr ::std::uintptr_t rva = 0xD7C31D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SyncRequests"; using Fn = Fn_set_SyncRequests; };
    ::System::Void set_SyncRequests(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMBJPNIJJ_SET_SYNCREQUESTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMBJPNIJJ_SET_SYNCREQUESTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AsyncRequests = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsyncRequests { static constexpr ::std::uintptr_t rva = 0xD7C31E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AsyncRequests"; using Fn = Fn_get_AsyncRequests; };
    ::System::Int64 get_AsyncRequests(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMBJPNIJJ_GET_ASYNCREQUESTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMBJPNIJJ_GET_ASYNCREQUESTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AsyncRequests = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_AsyncRequests { static constexpr ::std::uintptr_t rva = 0xD7C31F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AsyncRequests"; using Fn = Fn_set_AsyncRequests; };
    ::System::Void set_AsyncRequests(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMBJPNIJJ_SET_ASYNCREQUESTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMBJPNIJJ_SET_ASYNCREQUESTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Creates = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Creates { static constexpr ::std::uintptr_t rva = 0xD7C3200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Creates"; using Fn = Fn_get_Creates; };
    ::System::Int64 get_Creates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMBJPNIJJ_GET_CREATES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMBJPNIJJ_GET_CREATES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Creates = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_Creates { static constexpr ::std::uintptr_t rva = 0xD7C3210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Creates"; using Fn = Fn_set_Creates; };
    ::System::Void set_Creates(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMBJPNIJJ_SET_CREATES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMBJPNIJJ_SET_CREATES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Reuses = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Reuses { static constexpr ::std::uintptr_t rva = 0xD7C3220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Reuses"; using Fn = Fn_get_Reuses; };
    ::System::Int64 get_Reuses(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMBJPNIJJ_GET_REUSES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMBJPNIJJ_GET_REUSES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Reuses = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_Reuses { static constexpr ::std::uintptr_t rva = 0xD7C3230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Reuses"; using Fn = Fn_set_Reuses; };
    ::System::Void set_Reuses(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMBJPNIJJ_SET_REUSES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMBJPNIJJ_SET_REUSES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Removes = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Removes { static constexpr ::std::uintptr_t rva = 0xD7C3240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Removes"; using Fn = Fn_get_Removes; };
    ::System::Int64 get_Removes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMBJPNIJJ_GET_REMOVES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMBJPNIJJ_GET_REMOVES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Removes = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_Removes { static constexpr ::std::uintptr_t rva = 0xD7C3250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Removes"; using Fn = Fn_set_Removes; };
    ::System::Void set_Removes(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMBJPNIJJ_SET_REMOVES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMBJPNIJJ_SET_REMOVES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BlockedByMaxCount = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockedByMaxCount { static constexpr ::std::uintptr_t rva = 0xD7C3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlockedByMaxCount"; using Fn = Fn_get_BlockedByMaxCount; };
    ::System::Int64 get_BlockedByMaxCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMBJPNIJJ_GET_BLOCKEDBYMAXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMBJPNIJJ_GET_BLOCKEDBYMAXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlockedByMaxCount = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_BlockedByMaxCount { static constexpr ::std::uintptr_t rva = 0xD7C3270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlockedByMaxCount"; using Fn = Fn_set_BlockedByMaxCount; };
    ::System::Void set_BlockedByMaxCount(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMBJPNIJJ_SET_BLOCKEDBYMAXCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMBJPNIJJ_SET_BLOCKEDBYMAXCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentActiveCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentActiveCount { static constexpr ::std::uintptr_t rva = 0xD7C3280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentActiveCount"; using Fn = Fn_get_CurrentActiveCount; };
    ::System::Int32 get_CurrentActiveCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMBJPNIJJ_GET_CURRENTACTIVECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMBJPNIJJ_GET_CURRENTACTIVECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentActiveCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentActiveCount { static constexpr ::std::uintptr_t rva = 0xD7C3290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentActiveCount"; using Fn = Fn_set_CurrentActiveCount; };
    ::System::Void set_CurrentActiveCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMBJPNIJJ_SET_CURRENTACTIVECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMBJPNIJJ_SET_CURRENTACTIVECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PeakActiveCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PeakActiveCount { static constexpr ::std::uintptr_t rva = 0xD7C32A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PeakActiveCount"; using Fn = Fn_get_PeakActiveCount; };
    ::System::Int32 get_PeakActiveCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMBJPNIJJ_GET_PEAKACTIVECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMBJPNIJJ_GET_PEAKACTIVECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PeakActiveCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_PeakActiveCount { static constexpr ::std::uintptr_t rva = 0xD7C32B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PeakActiveCount"; using Fn = Fn_set_PeakActiveCount; };
    ::System::Void set_PeakActiveCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMBJPNIJJ_SET_PEAKACTIVECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMBJPNIJJ_SET_PEAKACTIVECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentPoolCachedCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPoolCachedCount { static constexpr ::std::uintptr_t rva = 0xD7C32C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPoolCachedCount"; using Fn = Fn_get_CurrentPoolCachedCount; };
    ::System::Int32 get_CurrentPoolCachedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMBJPNIJJ_GET_CURRENTPOOLCACHEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMBJPNIJJ_GET_CURRENTPOOLCACHEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentPoolCachedCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentPoolCachedCount { static constexpr ::std::uintptr_t rva = 0xD7C32D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentPoolCachedCount"; using Fn = Fn_set_CurrentPoolCachedCount; };
    ::System::Void set_CurrentPoolCachedCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMBJPNIJJ_SET_CURRENTPOOLCACHEDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMBJPNIJJ_SET_CURRENTPOOLCACHEDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvgLifetimeMs = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvgLifetimeMs { static constexpr ::std::uintptr_t rva = 0xD7C32E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvgLifetimeMs"; using Fn = Fn_get_AvgLifetimeMs; };
    ::System::Double get_AvgLifetimeMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMBJPNIJJ_GET_AVGLIFETIMEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMBJPNIJJ_GET_AVGLIFETIMEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvgLifetimeMs = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_AvgLifetimeMs { static constexpr ::std::uintptr_t rva = 0xD7C32F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvgLifetimeMs"; using Fn = Fn_set_AvgLifetimeMs; };
    ::System::Void set_AvgLifetimeMs(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMBJPNIJJ_SET_AVGLIFETIMEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMBJPNIJJ_SET_AVGLIFETIMEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LifetimeSampleCount = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LifetimeSampleCount { static constexpr ::std::uintptr_t rva = 0xD7C3300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LifetimeSampleCount"; using Fn = Fn_get_LifetimeSampleCount; };
    ::System::Int64 get_LifetimeSampleCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMBJPNIJJ_GET_LIFETIMESAMPLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMBJPNIJJ_GET_LIFETIMESAMPLECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LifetimeSampleCount = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_LifetimeSampleCount { static constexpr ::std::uintptr_t rva = 0xD7C3310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LifetimeSampleCount"; using Fn = Fn_set_LifetimeSampleCount; };
    ::System::Void set_LifetimeSampleCount(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMBJPNIJJ_SET_LIFETIMESAMPLECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMBJPNIJJ_SET_LIFETIMESAMPLECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDFDECHHJJF = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_DDFDECHHJJF { static constexpr ::std::uintptr_t rva = 0xD7C3320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDFDECHHJJF"; using Fn = Fn_DDFDECHHJJF; };
    ::System::Int64 DDFDECHHJJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMBJPNIJJ_DDFDECHHJJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMBJPNIJJ_DDFDECHHJJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NIGBDNJMHKL = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_NIGBDNJMHKL { static constexpr ::std::uintptr_t rva = 0xD7C3370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIGBDNJMHKL"; using Fn = Fn_NIGBDNJMHKL; };
    ::System::Double NIGBDNJMHKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMBJPNIJJ_NIGBDNJMHKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMBJPNIJJ_NIGBDNJMHKL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBEMBJPNIJJ) == 0x68, "CBEMBJPNIJJ size mismatch");
static_assert(offsetof(CBEMBJPNIJJ, m_EffectPath_k_u_BackingField) == 0x10, "CBEMBJPNIJJ.m_EffectPath_k_u_BackingField offset mismatch");
static_assert(offsetof(CBEMBJPNIJJ, m_Removes_k_u_BackingField) == 0x18, "CBEMBJPNIJJ.m_Removes_k_u_BackingField offset mismatch");
static_assert(offsetof(CBEMBJPNIJJ, m_CurrentPoolCachedCount_k_u_BackingField) == 0x20, "CBEMBJPNIJJ.m_CurrentPoolCachedCount_k_u_BackingField offset mismatch");
static_assert(offsetof(CBEMBJPNIJJ, m_Reuses_k_u_BackingField) == 0x28, "CBEMBJPNIJJ.m_Reuses_k_u_BackingField offset mismatch");
static_assert(offsetof(CBEMBJPNIJJ, m_LifetimeSampleCount_k_u_BackingField) == 0x30, "CBEMBJPNIJJ.m_LifetimeSampleCount_k_u_BackingField offset mismatch");
static_assert(offsetof(CBEMBJPNIJJ, m_AvgLifetimeMs_k_u_BackingField) == 0x38, "CBEMBJPNIJJ.m_AvgLifetimeMs_k_u_BackingField offset mismatch");
static_assert(offsetof(CBEMBJPNIJJ, m_CurrentActiveCount_k_u_BackingField) == 0x40, "CBEMBJPNIJJ.m_CurrentActiveCount_k_u_BackingField offset mismatch");
static_assert(offsetof(CBEMBJPNIJJ, m_PeakActiveCount_k_u_BackingField) == 0x44, "CBEMBJPNIJJ.m_PeakActiveCount_k_u_BackingField offset mismatch");
static_assert(offsetof(CBEMBJPNIJJ, m_SyncRequests_k_u_BackingField) == 0x48, "CBEMBJPNIJJ.m_SyncRequests_k_u_BackingField offset mismatch");
static_assert(offsetof(CBEMBJPNIJJ, m_AsyncRequests_k_u_BackingField) == 0x50, "CBEMBJPNIJJ.m_AsyncRequests_k_u_BackingField offset mismatch");
static_assert(offsetof(CBEMBJPNIJJ, m_Creates_k_u_BackingField) == 0x58, "CBEMBJPNIJJ.m_Creates_k_u_BackingField offset mismatch");
static_assert(offsetof(CBEMBJPNIJJ, m_BlockedByMaxCount_k_u_BackingField) == 0x60, "CBEMBJPNIJJ.m_BlockedByMaxCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
