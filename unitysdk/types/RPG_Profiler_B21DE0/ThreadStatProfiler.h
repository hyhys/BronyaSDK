#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_THREADSTATPROFILER_CTOR_OFFSET UNITYSDK_OFFSET(0x20D3CF50)
#define RPG_THREADSTATPROFILER_GET_MANAGEDTHREADID_OFFSET UNITYSDK_OFFSET(0x20D3D520)
#define RPG_THREADSTATPROFILER_SET_MANAGEDTHREADID_OFFSET UNITYSDK_OFFSET(0x20D3D530)
#define RPG_THREADSTATPROFILER_GET_THREADNAME_OFFSET UNITYSDK_OFFSET(0x20D3D540)
#define RPG_THREADSTATPROFILER_SET_THREADNAME_OFFSET UNITYSDK_OFFSET(0x20D3D550)
#define RPG_THREADSTATPROFILER_GET_TIMESAMPLES_OFFSET UNITYSDK_OFFSET(0x20D3CC90)
#define RPG_THREADSTATPROFILER_BEGIN_OFFSET UNITYSDK_OFFSET(0x20D3D150)
#define RPG_THREADSTATPROFILER_END_OFFSET UNITYSDK_OFFSET(0x20D3D410)
#define RPG_THREADSTATPROFILER_UPDATETIMESAMPLES_OFFSET UNITYSDK_OFFSET(0x20D3D560)
#define RPG_THREADSTATPROFILER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20D3D880)

namespace RPG {
namespace offsets {
struct ThreadStatProfiler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36843u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TimeSamples = 0x10u;
    static constexpr ::std::size_t kField_UnityMarkers = 0x18u;
    static constexpr ::std::size_t kField_m_ThreadName_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ManagedThreadId_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D3CF50u;
    static constexpr ::std::uintptr_t kRva_get_ManagedThreadId = 0x20D3D520u;
    static constexpr ::std::uintptr_t kRva_set_ManagedThreadId = 0x20D3D530u;
    static constexpr ::std::uintptr_t kRva_get_ThreadName = 0x20D3D540u;
    static constexpr ::std::uintptr_t kRva_set_ThreadName = 0x20D3D550u;
    static constexpr ::std::uintptr_t kRva_get_TimeSamples = 0x20D3CC90u;
    static constexpr ::std::uintptr_t kRva_Begin = 0x20D3D150u;
    static constexpr ::std::uintptr_t kRva_End = 0x20D3D410u;
    static constexpr ::std::uintptr_t kRva_UpdateTimeSamples = 0x20D3D560u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20D3D880u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThreadStatProfiler_TypeDefinitionIndex = 36843u;
#pragma pack(push, 1)
class ThreadStatProfiler : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Single>* m_TimeSamples; // 0x10
    ::Il2CppDictionary<::System::String*, ::RPG::ProfileRecorderInfo*>* UnityMarkers; // 0x18
    ::System::String* m_ThreadName_k_u_BackingField; // 0x20
    ::System::Int32 m_ManagedThreadId_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D3CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_THREADSTATPROFILER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_THREADSTATPROFILER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ManagedThreadId = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ManagedThreadId { static constexpr ::std::uintptr_t rva = 0x20D3D520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ManagedThreadId"; using Fn = Fn_get_ManagedThreadId; };
    ::System::Int32 get_ManagedThreadId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_THREADSTATPROFILER_GET_MANAGEDTHREADID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_THREADSTATPROFILER_GET_MANAGEDTHREADID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ManagedThreadId = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ManagedThreadId { static constexpr ::std::uintptr_t rva = 0x20D3D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ManagedThreadId"; using Fn = Fn_set_ManagedThreadId; };
    ::System::Void set_ManagedThreadId(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_THREADSTATPROFILER_SET_MANAGEDTHREADID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_THREADSTATPROFILER_SET_MANAGEDTHREADID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ThreadName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ThreadName { static constexpr ::std::uintptr_t rva = 0x20D3D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ThreadName"; using Fn = Fn_get_ThreadName; };
    ::System::String* get_ThreadName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_THREADSTATPROFILER_GET_THREADNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_THREADSTATPROFILER_GET_THREADNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ThreadName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ThreadName { static constexpr ::std::uintptr_t rva = 0x20D3D550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ThreadName"; using Fn = Fn_set_ThreadName; };
    ::System::Void set_ThreadName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_THREADSTATPROFILER_SET_THREADNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_THREADSTATPROFILER_SET_THREADNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TimeSamples = ::Il2CppList<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeSamples { static constexpr ::std::uintptr_t rva = 0x20D3CC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeSamples"; using Fn = Fn_get_TimeSamples; };
    ::Il2CppList<::System::Single>* get_TimeSamples(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_THREADSTATPROFILER_GET_TIMESAMPLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_THREADSTATPROFILER_GET_TIMESAMPLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Begin = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Begin { static constexpr ::std::uintptr_t rva = 0x20D3D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Begin"; using Fn = Fn_Begin; };
    ::System::Void Begin(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_THREADSTATPROFILER_BEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_THREADSTATPROFILER_BEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_End = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_End { static constexpr ::std::uintptr_t rva = 0x20D3D410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "End"; using Fn = Fn_End; };
    ::System::Void End(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_THREADSTATPROFILER_END_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_THREADSTATPROFILER_END_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateTimeSamples = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateTimeSamples { static constexpr ::std::uintptr_t rva = 0x20D3D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTimeSamples"; using Fn = Fn_UpdateTimeSamples; };
    ::System::Void UpdateTimeSamples(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_THREADSTATPROFILER_UPDATETIMESAMPLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_THREADSTATPROFILER_UPDATETIMESAMPLES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20D3D880u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_THREADSTATPROFILER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_THREADSTATPROFILER_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThreadStatProfiler) == 0x30, "ThreadStatProfiler size mismatch");
static_assert(offsetof(ThreadStatProfiler, m_TimeSamples) == 0x10, "ThreadStatProfiler.m_TimeSamples offset mismatch");
static_assert(offsetof(ThreadStatProfiler, UnityMarkers) == 0x18, "ThreadStatProfiler.UnityMarkers offset mismatch");
static_assert(offsetof(ThreadStatProfiler, m_ThreadName_k_u_BackingField) == 0x20, "ThreadStatProfiler.m_ThreadName_k_u_BackingField offset mismatch");
static_assert(offsetof(ThreadStatProfiler, m_ManagedThreadId_k_u_BackingField) == 0x28, "ThreadStatProfiler.m_ManagedThreadId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
