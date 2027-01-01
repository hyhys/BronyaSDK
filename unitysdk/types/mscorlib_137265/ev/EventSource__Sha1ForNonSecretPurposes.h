#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SHA1FORNONSECRETPURPOSES_START_OFFSET UNITYSDK_OFFSET(0x3EBC2D0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SHA1FORNONSECRETPURPOSES_APPEND_OFFSET UNITYSDK_OFFSET(0x3EBC2E0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SHA1FORNONSECRETPURPOSES_APPEND_OFFSET_2 UNITYSDK_OFFSET(0x3EBC350)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SHA1FORNONSECRETPURPOSES_FINISH_OFFSET UNITYSDK_OFFSET(0x3EBC360)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SHA1FORNONSECRETPURPOSES_DRAIN_OFFSET UNITYSDK_OFFSET(0x3EBC370)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SHA1FORNONSECRETPURPOSES_ROL1_OFFSET UNITYSDK_OFFSET(0x1E1BCB90)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SHA1FORNONSECRETPURPOSES_ROL5_OFFSET UNITYSDK_OFFSET(0x1E1BCBA0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SHA1FORNONSECRETPURPOSES_ROL30_OFFSET UNITYSDK_OFFSET(0x1E1BCBB0)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EventSource__Sha1ForNonSecretPurposes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1664u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_length = 0x0u;
    static constexpr ::std::size_t kField_w = 0x8u;
    static constexpr ::std::size_t kField_pos = 0x10u;
    static constexpr ::std::uintptr_t kRva_Start = 0x3EBC2D0u;
    static constexpr ::std::uintptr_t kRva_Append = 0x3EBC2E0u;
    static constexpr ::std::uintptr_t kRva_Append_2 = 0x3EBC350u;
    static constexpr ::std::uintptr_t kRva_Finish = 0x3EBC360u;
    static constexpr ::std::uintptr_t kRva_Drain = 0x3EBC370u;
    static constexpr ::std::uintptr_t kRva_Rol1 = 0x1E1BCB90u;
    static constexpr ::std::uintptr_t kRva_Rol5 = 0x1E1BCBA0u;
    static constexpr ::std::uintptr_t kRva_Rol30 = 0x1E1BCBB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventSource__Sha1ForNonSecretPurposes_TypeDefinitionIndex = 1664u;
#pragma pack(push, 1)
struct EventSource__Sha1ForNonSecretPurposes {
    ::System::Int64 length; // 0x0
    ::Il2CppArray<::System::UInt32>* w; // 0x8
    ::System::Int32 pos; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x3EBC2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SHA1FORNONSECRETPURPOSES_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SHA1FORNONSECRETPURPOSES_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Append = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_Append { static constexpr ::std::uintptr_t rva = 0x3EBC2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append; };
    ::System::Void Append(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SHA1FORNONSECRETPURPOSES_APPEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SHA1FORNONSECRETPURPOSES_APPEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Append_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Append_2 { static constexpr ::std::uintptr_t rva = 0x3EBC350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append_2; };
    ::System::Void Append_2(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SHA1FORNONSECRETPURPOSES_APPEND_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SHA1FORNONSECRETPURPOSES_APPEND_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finish = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Finish { static constexpr ::std::uintptr_t rva = 0x3EBC360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Finish"; using Fn = Fn_Finish; };
    ::System::Void Finish(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SHA1FORNONSECRETPURPOSES_FINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SHA1FORNONSECRETPURPOSES_FINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Drain = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Drain { static constexpr ::std::uintptr_t rva = 0x3EBC370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Drain"; using Fn = Fn_Drain; };
    ::System::Void Drain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SHA1FORNONSECRETPURPOSES_DRAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SHA1FORNONSECRETPURPOSES_DRAIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Rol1 = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Rol1 { static constexpr ::std::uintptr_t rva = 0x1E1BCB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rol1"; using Fn = Fn_Rol1; };
    static ::System::UInt32 Rol1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SHA1FORNONSECRETPURPOSES_ROL1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SHA1FORNONSECRETPURPOSES_ROL1_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Rol5 = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Rol5 { static constexpr ::std::uintptr_t rva = 0x1E1BCBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rol5"; using Fn = Fn_Rol5; };
    static ::System::UInt32 Rol5(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SHA1FORNONSECRETPURPOSES_ROL5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SHA1FORNONSECRETPURPOSES_ROL5_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Rol30 = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Rol30 { static constexpr ::std::uintptr_t rva = 0x1E1BCBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rol30"; using Fn = Fn_Rol30; };
    static ::System::UInt32 Rol30(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SHA1FORNONSECRETPURPOSES_ROL30_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SHA1FORNONSECRETPURPOSES_ROL30_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventSource__Sha1ForNonSecretPurposes) == 0x18, "EventSource__Sha1ForNonSecretPurposes size mismatch");
static_assert(offsetof(EventSource__Sha1ForNonSecretPurposes, length) == 0x0, "EventSource__Sha1ForNonSecretPurposes.length offset mismatch");
static_assert(offsetof(EventSource__Sha1ForNonSecretPurposes, w) == 0x8, "EventSource__Sha1ForNonSecretPurposes.w offset mismatch");
static_assert(offsetof(EventSource__Sha1ForNonSecretPurposes, pos) == 0x10, "EventSource__Sha1ForNonSecretPurposes.pos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
