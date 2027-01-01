#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pr/ProfilerMarker.h"

#define RPG_PROFILERECORDERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x20D38490)
#define RPG_PROFILERECORDERINFO_GET_TIMESAMPLE_OFFSET UNITYSDK_OFFSET(0x20D380B0)
#define RPG_PROFILERECORDERINFO_SET_TIMESAMPLE_OFFSET UNITYSDK_OFFSET(0x20D380C0)
#define RPG_PROFILERECORDERINFO_GET_ISGETCALLED_OFFSET UNITYSDK_OFFSET(0x20D380D0)
#define RPG_PROFILERECORDERINFO_SET_ISGETCALLED_OFFSET UNITYSDK_OFFSET(0x20D380E0)
#define RPG_PROFILERECORDERINFO_GET_ISFILTERED_OFFSET UNITYSDK_OFFSET(0x20D380F0)
#define RPG_PROFILERECORDERINFO_SET_ISFILTERED_OFFSET UNITYSDK_OFFSET(0x20D38100)
#define RPG_PROFILERECORDERINFO_GET_ELAPSEDMILLISECONDS_OFFSET UNITYSDK_OFFSET(0x20D38110)
#define RPG_PROFILERECORDERINFO_UPDATERECORDER_OFFSET UNITYSDK_OFFSET(0x20D38150)
#define RPG_PROFILERECORDERINFO_UPDATETIMESAMPLE_OFFSET UNITYSDK_OFFSET(0x20D383E0)
#define RPG_PROFILERECORDERINFO_CREATE_OFFSET UNITYSDK_OFFSET(0x20D38430)
#define RPG_PROFILERECORDERINFO_CREATE_OFFSET_2 UNITYSDK_OFFSET(0x20D384A0)
#define RPG_PROFILERECORDERINFO_UPDATERECORDER_B_17_0_OFFSET UNITYSDK_OFFSET(0x20D38500)

namespace RPG {
namespace offsets {
struct ProfileRecorderInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36842u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Recorder = 0x10u;
    static constexpr ::std::size_t kField_MarkerName = 0x18u;
    static constexpr ::std::size_t kField_m_TimeSample_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsGetCalled_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsFiltered_k_u_BackingField = 0x29u;
    static constexpr ::std::size_t kField_Marker = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D38490u;
    static constexpr ::std::uintptr_t kRva_get_TimeSample = 0x20D380B0u;
    static constexpr ::std::uintptr_t kRva_set_TimeSample = 0x20D380C0u;
    static constexpr ::std::uintptr_t kRva_get_IsGetCalled = 0x20D380D0u;
    static constexpr ::std::uintptr_t kRva_set_IsGetCalled = 0x20D380E0u;
    static constexpr ::std::uintptr_t kRva_get_IsFiltered = 0x20D380F0u;
    static constexpr ::std::uintptr_t kRva_set_IsFiltered = 0x20D38100u;
    static constexpr ::std::uintptr_t kRva_get_ElapsedMilliseconds = 0x20D38110u;
    static constexpr ::std::uintptr_t kRva_UpdateRecorder = 0x20D38150u;
    static constexpr ::std::uintptr_t kRva_UpdateTimeSample = 0x20D383E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0x20D38430u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0x20D384A0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRecorder_b_u_17_0 = 0x20D38500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProfileRecorderInfo_TypeDefinitionIndex = 36842u;
#pragma pack(push, 1)
class ProfileRecorderInfo : public ::Il2CppObject {
public:
    ::UnityEngine::Profiling::Recorder* Recorder; // 0x10
    ::System::String* MarkerName; // 0x18
    ::System::Double m_TimeSample_k_u_BackingField; // 0x20
    ::System::Boolean m_IsGetCalled_k_u_BackingField; // 0x28
    ::System::Boolean m_IsFiltered_k_u_BackingField; // 0x29
    ::std::uint8_t _pad_0x2A[0x6];
    ::Unity::Profiling::ProfilerMarker Marker; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D38490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILERECORDERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILERECORDERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TimeSample = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeSample { static constexpr ::std::uintptr_t rva = 0x20D380B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeSample"; using Fn = Fn_get_TimeSample; };
    ::System::Double get_TimeSample(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILERECORDERINFO_GET_TIMESAMPLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILERECORDERINFO_GET_TIMESAMPLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimeSample = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_TimeSample { static constexpr ::std::uintptr_t rva = 0x20D380C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimeSample"; using Fn = Fn_set_TimeSample; };
    ::System::Void set_TimeSample(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILERECORDERINFO_SET_TIMESAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILERECORDERINFO_SET_TIMESAMPLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsGetCalled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGetCalled { static constexpr ::std::uintptr_t rva = 0x20D380D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGetCalled"; using Fn = Fn_get_IsGetCalled; };
    ::System::Boolean get_IsGetCalled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILERECORDERINFO_GET_ISGETCALLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILERECORDERINFO_GET_ISGETCALLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsGetCalled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsGetCalled { static constexpr ::std::uintptr_t rva = 0x20D380E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsGetCalled"; using Fn = Fn_set_IsGetCalled; };
    ::System::Void set_IsGetCalled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILERECORDERINFO_SET_ISGETCALLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILERECORDERINFO_SET_ISGETCALLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFiltered = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFiltered { static constexpr ::std::uintptr_t rva = 0x20D380F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFiltered"; using Fn = Fn_get_IsFiltered; };
    ::System::Boolean get_IsFiltered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILERECORDERINFO_GET_ISFILTERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILERECORDERINFO_GET_ISFILTERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFiltered = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFiltered { static constexpr ::std::uintptr_t rva = 0x20D38100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFiltered"; using Fn = Fn_set_IsFiltered; };
    ::System::Void set_IsFiltered(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILERECORDERINFO_SET_ISFILTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILERECORDERINFO_SET_ISFILTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ElapsedMilliseconds = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElapsedMilliseconds { static constexpr ::std::uintptr_t rva = 0x20D38110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElapsedMilliseconds"; using Fn = Fn_get_ElapsedMilliseconds; };
    ::System::Double get_ElapsedMilliseconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILERECORDERINFO_GET_ELAPSEDMILLISECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILERECORDERINFO_GET_ELAPSEDMILLISECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateRecorder = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_UpdateRecorder { static constexpr ::std::uintptr_t rva = 0x20D38150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRecorder"; using Fn = Fn_UpdateRecorder; };
    ::System::Void UpdateRecorder(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILERECORDERINFO_UPDATERECORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILERECORDERINFO_UPDATERECORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateTimeSample = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateTimeSample { static constexpr ::std::uintptr_t rva = 0x20D383E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTimeSample"; using Fn = Fn_UpdateTimeSample; };
    ::System::Void UpdateTimeSample(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILERECORDERINFO_UPDATETIMESAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILERECORDERINFO_UPDATETIMESAMPLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::ProfileRecorderInfo* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x20D38430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::ProfileRecorderInfo* Create(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILERECORDERINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::ProfileRecorderInfo* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILERECORDERINFO_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::ProfileRecorderInfo* (*)(::Unity::Profiling::ProfilerMarker, ::UnityEngine::Profiling::Recorder*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0x20D384A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::ProfileRecorderInfo* Create_2(::Unity::Profiling::ProfilerMarker a1, ::UnityEngine::Profiling::Recorder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILERECORDERINFO_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::ProfileRecorderInfo* (*)(::Unity::Profiling::ProfilerMarker, ::UnityEngine::Profiling::Recorder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILERECORDERINFO_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateRecorder_b_u_17_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateRecorder_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0x20D38500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateRecorder>b__17_0"; using Fn = Fn_m_UpdateRecorder_b_u_17_0; };
    ::System::Void m_UpdateRecorder_b_u_17_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILERECORDERINFO_UPDATERECORDER_B_17_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILERECORDERINFO_UPDATERECORDER_B_17_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProfileRecorderInfo) == 0x38, "ProfileRecorderInfo size mismatch");
static_assert(offsetof(ProfileRecorderInfo, Recorder) == 0x10, "ProfileRecorderInfo.Recorder offset mismatch");
static_assert(offsetof(ProfileRecorderInfo, MarkerName) == 0x18, "ProfileRecorderInfo.MarkerName offset mismatch");
static_assert(offsetof(ProfileRecorderInfo, m_TimeSample_k_u_BackingField) == 0x20, "ProfileRecorderInfo.m_TimeSample_k_u_BackingField offset mismatch");
static_assert(offsetof(ProfileRecorderInfo, m_IsGetCalled_k_u_BackingField) == 0x28, "ProfileRecorderInfo.m_IsGetCalled_k_u_BackingField offset mismatch");
static_assert(offsetof(ProfileRecorderInfo, m_IsFiltered_k_u_BackingField) == 0x29, "ProfileRecorderInfo.m_IsFiltered_k_u_BackingField offset mismatch");
static_assert(offsetof(ProfileRecorderInfo, Marker) == 0x30, "ProfileRecorderInfo.Marker offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
