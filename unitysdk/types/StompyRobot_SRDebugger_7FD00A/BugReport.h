#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_SERVICES_BUGREPORT_CTOR_OFFSET UNITYSDK_OFFSET(0x20EEABE0)

namespace SRDebugger::Services {
namespace offsets {
struct BugReport_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39638u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UserDescription = 0x10u;
    static constexpr ::std::size_t kField_ConsoleLog = 0x18u;
    static constexpr ::std::size_t kField_Email = 0x20u;
    static constexpr ::std::size_t kField_ScreenshotData = 0x28u;
    static constexpr ::std::size_t kField_SystemInformation = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EEABE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BugReport_TypeDefinitionIndex = 39638u;
#pragma pack(push, 1)
class BugReport : public ::Il2CppObject {
public:
    ::System::String* UserDescription; // 0x10
    ::Il2CppList<::SRDebugger::Services::ConsoleEntry*>* ConsoleLog; // 0x18
    ::System::String* Email; // 0x20
    ::Il2CppArray<::System::Byte>* ScreenshotData; // 0x28
    ::Il2CppDictionary<::System::String*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*>* SystemInformation; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EEABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_BUGREPORT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_BUGREPORT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BugReport) == 0x38, "BugReport size mismatch");
static_assert(offsetof(BugReport, UserDescription) == 0x10, "BugReport.UserDescription offset mismatch");
static_assert(offsetof(BugReport, ConsoleLog) == 0x18, "BugReport.ConsoleLog offset mismatch");
static_assert(offsetof(BugReport, Email) == 0x20, "BugReport.Email offset mismatch");
static_assert(offsetof(BugReport, ScreenshotData) == 0x28, "BugReport.ScreenshotData offset mismatch");
static_assert(offsetof(BugReport, SystemInformation) == 0x30, "BugReport.SystemInformation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Services
