#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_DIAGNOSTICSSTATISTICMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE05FB0)
#define MIHOYO_SDK_DIAGNOSTICSSTATISTICMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DE05FC0)
#define MIHOYO_SDK_DIAGNOSTICSSTATISTICMANAGER_DIAGNOSTICSSTART_OFFSET UNITYSDK_OFFSET(0x1DE05740)
#define MIHOYO_SDK_DIAGNOSTICSSTATISTICMANAGER_DIAGNOSTICSSTOP_OFFSET UNITYSDK_OFFSET(0x1DE05A80)

namespace MiHoYo::SDK {
namespace offsets {
struct DiagnosticsStatisticManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7998u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Instance = 0x18AE0u;
    static constexpr ::std::uint32_t kStatic_startPerforamceInfoDict = 0x18AE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE05FB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DE05FC0u;
    static constexpr ::std::uintptr_t kRva_DiagnosticsStart = 0x1DE05740u;
    static constexpr ::std::uintptr_t kRva_DiagnosticsStop = 0x1DE05A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiagnosticsStatisticManager_TypeDefinitionIndex = 7998u;
#pragma pack(push, 1)
class DiagnosticsStatisticManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::DiagnosticsStatisticManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::DiagnosticsStatisticManager**>(::Il2CppClass::GetStaticFieldFromIndex(DiagnosticsStatisticManager_TypeDefinitionIndex, 0x18AE0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::PerformanceInfo*>** StaticGet_startPerforamceInfoDict() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::PerformanceInfo*>**>(::Il2CppClass::GetStaticFieldFromIndex(DiagnosticsStatisticManager_TypeDefinitionIndex, 0x18AE8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE05FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DIAGNOSTICSSTATISTICMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DIAGNOSTICSSTATISTICMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DE05FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DIAGNOSTICSSTATISTICMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DIAGNOSTICSSTATISTICMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DiagnosticsStart = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DiagnosticsStart { static constexpr ::std::uintptr_t rva = 0x1DE05740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DiagnosticsStart"; using Fn = Fn_DiagnosticsStart; };
    ::System::Void DiagnosticsStart(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DIAGNOSTICSSTATISTICMANAGER_DIAGNOSTICSSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DIAGNOSTICSSTATISTICMANAGER_DIAGNOSTICSSTART_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DiagnosticsStop = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DiagnosticsStop { static constexpr ::std::uintptr_t rva = 0x1DE05A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DiagnosticsStop"; using Fn = Fn_DiagnosticsStop; };
    ::System::Void DiagnosticsStop(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DIAGNOSTICSSTATISTICMANAGER_DIAGNOSTICSSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DIAGNOSTICSSTATISTICMANAGER_DIAGNOSTICSSTOP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiagnosticsStatisticManager) == 0x10, "DiagnosticsStatisticManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
