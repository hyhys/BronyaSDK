#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DIAGNOSTICS_DEBUGGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E197290)
#define SYSTEM_DIAGNOSTICS_DEBUGGER_GET_ISATTACHED_OFFSET UNITYSDK_OFFSET(0x1E197210)
#define SYSTEM_DIAGNOSTICS_DEBUGGER_ISATTACHED_INTERNAL_OFFSET UNITYSDK_OFFSET(0x1E197240)
#define SYSTEM_DIAGNOSTICS_DEBUGGER_ISLOGGING_OFFSET UNITYSDK_OFFSET(0x1E197260)
#define SYSTEM_DIAGNOSTICS_DEBUGGER_LOG_OFFSET UNITYSDK_OFFSET(0x1E197270)
#define SYSTEM_DIAGNOSTICS_DEBUGGER_NOTIFYOFCROSSTHREADDEPENDENCY_OFFSET UNITYSDK_OFFSET(0x1E197280)

namespace System::Diagnostics {
namespace offsets {
struct Debugger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1582u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DefaultCategory = 0xBE80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E197290u;
    static constexpr ::std::uintptr_t kRva_get_IsAttached = 0x1E197210u;
    static constexpr ::std::uintptr_t kRva_IsAttached_internal = 0x1E197240u;
    static constexpr ::std::uintptr_t kRva_IsLogging = 0x1E197260u;
    static constexpr ::std::uintptr_t kRva_Log = 0x1E197270u;
    static constexpr ::std::uintptr_t kRva_NotifyOfCrossThreadDependency = 0x1E197280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Debugger_TypeDefinitionIndex = 1582u;
#pragma pack(push, 1)
class Debugger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_DefaultCategory() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(Debugger_TypeDefinitionIndex, 0xBE80u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E197290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_DEBUGGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_DEBUGGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IsAttached = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsAttached { static constexpr ::std::uintptr_t rva = 0x1E197210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAttached"; using Fn = Fn_get_IsAttached; };
    static ::System::Boolean get_IsAttached(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_DEBUGGER_GET_ISATTACHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_DEBUGGER_GET_ISATTACHED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsAttached_internal = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsAttached_internal { static constexpr ::std::uintptr_t rva = 0x1E197240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAttached_internal"; using Fn = Fn_IsAttached_internal; };
    static ::System::Boolean IsAttached_internal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_DEBUGGER_ISATTACHED_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_DEBUGGER_ISATTACHED_INTERNAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsLogging = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsLogging { static constexpr ::std::uintptr_t rva = 0x1E197260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLogging"; using Fn = Fn_IsLogging; };
    static ::System::Boolean IsLogging(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_DEBUGGER_ISLOGGING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_DEBUGGER_ISLOGGING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Log = ::System::Void (*)(::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Log { static constexpr ::std::uintptr_t rva = 0x1E197270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log; };
    static ::System::Void Log(::System::Int32 a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_DEBUGGER_LOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_DEBUGGER_LOG_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NotifyOfCrossThreadDependency = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_NotifyOfCrossThreadDependency { static constexpr ::std::uintptr_t rva = 0x1E197280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyOfCrossThreadDependency"; using Fn = Fn_NotifyOfCrossThreadDependency; };
    static ::System::Void NotifyOfCrossThreadDependency(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_DEBUGGER_NOTIFYOFCROSSTHREADDEPENDENCY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_DEBUGGER_NOTIFYOFCROSSTHREADDEPENDENCY_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Debugger) == 0x10, "Debugger size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics
