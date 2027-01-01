#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DIAGNOSTICS_TRACEINTERNAL_CCTOR_OFFSET UNITYSDK_OFFSET(0x211BD220)
#define SYSTEM_DIAGNOSTICS_TRACEINTERNAL_GET_LISTENERS_OFFSET UNITYSDK_OFFSET(0x211BB6D0)
#define SYSTEM_DIAGNOSTICS_TRACEINTERNAL_GET_AUTOFLUSH_OFFSET UNITYSDK_OFFSET(0x211BB960)
#define SYSTEM_DIAGNOSTICS_TRACEINTERNAL_GET_USEGLOBALLOCK_OFFSET UNITYSDK_OFFSET(0x211BC1C0)
#define SYSTEM_DIAGNOSTICS_TRACEINTERNAL_GET_INDENTLEVEL_OFFSET UNITYSDK_OFFSET(0x211BC1D0)
#define SYSTEM_DIAGNOSTICS_TRACEINTERNAL_GET_INDENTSIZE_OFFSET UNITYSDK_OFFSET(0x211BC220)
#define SYSTEM_DIAGNOSTICS_TRACEINTERNAL_ASSERT_OFFSET UNITYSDK_OFFSET(0x211B3660)
#define SYSTEM_DIAGNOSTICS_TRACEINTERNAL_FAIL_OFFSET UNITYSDK_OFFSET(0x211BC230)
#define SYSTEM_DIAGNOSTICS_TRACEINTERNAL_INITIALIZESETTINGS_OFFSET UNITYSDK_OFFSET(0x211BBF70)
#define SYSTEM_DIAGNOSTICS_TRACEINTERNAL_WRITELINE_OFFSET UNITYSDK_OFFSET(0x211B3690)

namespace System::Diagnostics {
namespace offsets {
struct TraceInternal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2540u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_listeners = 0x3FEE0u;
    static constexpr ::std::uint32_t kStatic_appName = 0x3FEE8u;
    static constexpr ::std::uint32_t kStatic_critSec = 0x3FEF0u;
    static constexpr ::std::uint32_t kStatic_indentSize = 0xED10u;
    static constexpr ::std::uint32_t kStatic_useGlobalLock = 0xED14u;
    static constexpr ::std::uint32_t kStatic_autoFlush = 0xED15u;
    static constexpr ::std::uint32_t kStatic_indentLevel = 0x0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x211BD220u;
    static constexpr ::std::uintptr_t kRva_get_Listeners = 0x211BB6D0u;
    static constexpr ::std::uintptr_t kRva_get_AutoFlush = 0x211BB960u;
    static constexpr ::std::uintptr_t kRva_get_UseGlobalLock = 0x211BC1C0u;
    static constexpr ::std::uintptr_t kRva_get_IndentLevel = 0x211BC1D0u;
    static constexpr ::std::uintptr_t kRva_get_IndentSize = 0x211BC220u;
    static constexpr ::std::uintptr_t kRva_Assert = 0x211B3660u;
    static constexpr ::std::uintptr_t kRva_Fail = 0x211BC230u;
    static constexpr ::std::uintptr_t kRva_InitializeSettings = 0x211BBF70u;
    static constexpr ::std::uintptr_t kRva_WriteLine = 0x211B3690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TraceInternal_TypeDefinitionIndex = 2540u;
#pragma pack(push, 1)
class TraceInternal : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Diagnostics::TraceListenerCollection** StaticGet_listeners() noexcept {
        return reinterpret_cast<::System::Diagnostics::TraceListenerCollection**>(::Il2CppClass::GetStaticFieldFromIndex(TraceInternal_TypeDefinitionIndex, 0x3FEE0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_appName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(TraceInternal_TypeDefinitionIndex, 0x3FEE8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_critSec() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TraceInternal_TypeDefinitionIndex, 0x3FEF0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_indentSize() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TraceInternal_TypeDefinitionIndex, 0xED10u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_useGlobalLock() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(TraceInternal_TypeDefinitionIndex, 0xED14u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_autoFlush() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(TraceInternal_TypeDefinitionIndex, 0xED15u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_indentLevel() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TraceInternal_TypeDefinitionIndex, 0x0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x211BD220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACEINTERNAL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACEINTERNAL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Listeners = ::System::Diagnostics::TraceListenerCollection* (*)(const ::MethodInfo*);
    struct Hook_get_Listeners { static constexpr ::std::uintptr_t rva = 0x211BB6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Listeners"; using Fn = Fn_get_Listeners; };
    static ::System::Diagnostics::TraceListenerCollection* get_Listeners(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACEINTERNAL_GET_LISTENERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::TraceListenerCollection* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACEINTERNAL_GET_LISTENERS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_AutoFlush = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_AutoFlush { static constexpr ::std::uintptr_t rva = 0x211BB960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoFlush"; using Fn = Fn_get_AutoFlush; };
    static ::System::Boolean get_AutoFlush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACEINTERNAL_GET_AUTOFLUSH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACEINTERNAL_GET_AUTOFLUSH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_UseGlobalLock = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_UseGlobalLock { static constexpr ::std::uintptr_t rva = 0x211BC1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseGlobalLock"; using Fn = Fn_get_UseGlobalLock; };
    static ::System::Boolean get_UseGlobalLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACEINTERNAL_GET_USEGLOBALLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACEINTERNAL_GET_USEGLOBALLOCK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IndentLevel = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_IndentLevel { static constexpr ::std::uintptr_t rva = 0x211BC1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IndentLevel"; using Fn = Fn_get_IndentLevel; };
    static ::System::Int32 get_IndentLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACEINTERNAL_GET_INDENTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACEINTERNAL_GET_INDENTLEVEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IndentSize = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_IndentSize { static constexpr ::std::uintptr_t rva = 0x211BC220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IndentSize"; using Fn = Fn_get_IndentSize; };
    static ::System::Int32 get_IndentSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACEINTERNAL_GET_INDENTSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACEINTERNAL_GET_INDENTSIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Assert = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_Assert { static constexpr ::std::uintptr_t rva = 0x211B3660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Assert"; using Fn = Fn_Assert; };
    static ::System::Void Assert(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACEINTERNAL_ASSERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACEINTERNAL_ASSERT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Fail = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Fail { static constexpr ::std::uintptr_t rva = 0x211BC230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Fail"; using Fn = Fn_Fail; };
    static ::System::Void Fail(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACEINTERNAL_FAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACEINTERNAL_FAIL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitializeSettings = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitializeSettings { static constexpr ::std::uintptr_t rva = 0x211BBF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeSettings"; using Fn = Fn_InitializeSettings; };
    static ::System::Void InitializeSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACEINTERNAL_INITIALIZESETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACEINTERNAL_INITIALIZESETTINGS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_WriteLine = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_WriteLine { static constexpr ::std::uintptr_t rva = 0x211B3690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteLine"; using Fn = Fn_WriteLine; };
    static ::System::Void WriteLine(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACEINTERNAL_WRITELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACEINTERNAL_WRITELINE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TraceInternal) == 0x10, "TraceInternal size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics
