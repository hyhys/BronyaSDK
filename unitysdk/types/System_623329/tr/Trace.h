#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DIAGNOSTICS_TRACE_GET_LISTENERS_OFFSET UNITYSDK_OFFSET(0x211BB6C0)
#define SYSTEM_DIAGNOSTICS_TRACE_GET_AUTOFLUSH_OFFSET UNITYSDK_OFFSET(0x211BB950)
#define SYSTEM_DIAGNOSTICS_TRACE_GET_CORRELATIONMANAGER_OFFSET UNITYSDK_OFFSET(0x211BB970)

namespace System::Diagnostics {
namespace offsets {
struct Trace_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2536u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_correlationManager = 0x3FE60u;
    static constexpr ::std::uintptr_t kRva_get_Listeners = 0x211BB6C0u;
    static constexpr ::std::uintptr_t kRva_get_AutoFlush = 0x211BB950u;
    static constexpr ::std::uintptr_t kRva_get_CorrelationManager = 0x211BB970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Trace_TypeDefinitionIndex = 2536u;
#pragma pack(push, 1)
class Trace : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Diagnostics::CorrelationManager** StaticGet_correlationManager() noexcept {
        return reinterpret_cast<::System::Diagnostics::CorrelationManager**>(::Il2CppClass::GetStaticFieldFromIndex(Trace_TypeDefinitionIndex, 0x3FE60u));
    }
    using Fn_get_Listeners = ::System::Diagnostics::TraceListenerCollection* (*)(const ::MethodInfo*);
    struct Hook_get_Listeners { static constexpr ::std::uintptr_t rva = 0x211BB6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Listeners"; using Fn = Fn_get_Listeners; };
    static ::System::Diagnostics::TraceListenerCollection* get_Listeners(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACE_GET_LISTENERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::TraceListenerCollection* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACE_GET_LISTENERS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_AutoFlush = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_AutoFlush { static constexpr ::std::uintptr_t rva = 0x211BB950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoFlush"; using Fn = Fn_get_AutoFlush; };
    static ::System::Boolean get_AutoFlush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACE_GET_AUTOFLUSH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACE_GET_AUTOFLUSH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CorrelationManager = ::System::Diagnostics::CorrelationManager* (*)(const ::MethodInfo*);
    struct Hook_get_CorrelationManager { static constexpr ::std::uintptr_t rva = 0x211BB970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CorrelationManager"; using Fn = Fn_get_CorrelationManager; };
    static ::System::Diagnostics::CorrelationManager* get_CorrelationManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACE_GET_CORRELATIONMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::CorrelationManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACE_GET_CORRELATIONMANAGER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Trace) == 0x10, "Trace size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics
