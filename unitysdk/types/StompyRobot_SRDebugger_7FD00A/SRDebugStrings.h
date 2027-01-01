#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_INTERNAL_SRDEBUGSTRINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x20EE5980)
#define SRDEBUGGER_INTERNAL_SRDEBUGSTRINGS_CCTOR_OFFSET UNITYSDK_OFFSET(0x20EE5A10)

namespace SRDebugger::Internal {
namespace offsets {
struct SRDebugStrings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39695u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PinEntryPrompt = 0x10u;
    static constexpr ::std::size_t kField_Profiler_NotSupported = 0x18u;
    static constexpr ::std::size_t kField_Profiler_DisableProfilerInfo = 0x20u;
    static constexpr ::std::size_t kField_Profiler_NoProInfo = 0x28u;
    static constexpr ::std::size_t kField_Profiler_EnableProfilerInfo = 0x30u;
    static constexpr ::std::size_t kField_Console_NoStackTrace = 0x38u;
    static constexpr ::std::size_t kField_ProfilerCameraListenerHelp = 0x40u;
    static constexpr ::std::size_t kField_Console_MessageTruncated = 0x48u;
    static constexpr ::std::uint32_t kStatic_Current = 0x9480u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EE5980u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20EE5A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRDebugStrings_TypeDefinitionIndex = 39695u;
#pragma pack(push, 1)
class SRDebugStrings : public ::Il2CppObject {
public:
    ::System::String* PinEntryPrompt; // 0x10
    ::System::String* Profiler_NotSupported; // 0x18
    ::System::String* Profiler_DisableProfilerInfo; // 0x20
    ::System::String* Profiler_NoProInfo; // 0x28
    ::System::String* Profiler_EnableProfilerInfo; // 0x30
    ::System::String* Console_NoStackTrace; // 0x38
    ::System::String* ProfilerCameraListenerHelp; // 0x40
    ::System::String* Console_MessageTruncated; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::SRDebugger::Internal::SRDebugStrings** StaticGet_Current() noexcept {
        return reinterpret_cast<::SRDebugger::Internal::SRDebugStrings**>(::Il2CppClass::GetStaticFieldFromIndex(SRDebugStrings_TypeDefinitionIndex, 0x9480u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EE5980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_SRDEBUGSTRINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_SRDEBUGSTRINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20EE5A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_SRDEBUGSTRINGS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_SRDEBUGSTRINGS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRDebugStrings) == 0x50, "SRDebugStrings size mismatch");
static_assert(offsetof(SRDebugStrings, PinEntryPrompt) == 0x10, "SRDebugStrings.PinEntryPrompt offset mismatch");
static_assert(offsetof(SRDebugStrings, Profiler_NotSupported) == 0x18, "SRDebugStrings.Profiler_NotSupported offset mismatch");
static_assert(offsetof(SRDebugStrings, Profiler_DisableProfilerInfo) == 0x20, "SRDebugStrings.Profiler_DisableProfilerInfo offset mismatch");
static_assert(offsetof(SRDebugStrings, Profiler_NoProInfo) == 0x28, "SRDebugStrings.Profiler_NoProInfo offset mismatch");
static_assert(offsetof(SRDebugStrings, Profiler_EnableProfilerInfo) == 0x30, "SRDebugStrings.Profiler_EnableProfilerInfo offset mismatch");
static_assert(offsetof(SRDebugStrings, Console_NoStackTrace) == 0x38, "SRDebugStrings.Console_NoStackTrace offset mismatch");
static_assert(offsetof(SRDebugStrings, ProfilerCameraListenerHelp) == 0x40, "SRDebugStrings.ProfilerCameraListenerHelp offset mismatch");
static_assert(offsetof(SRDebugStrings, Console_MessageTruncated) == 0x48, "SRDebugStrings.Console_MessageTruncated offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Internal
