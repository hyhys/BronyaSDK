#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_INTERNAL_BUGREPORTSCREENSHOTUTIL_CTOR_OFFSET UNITYSDK_OFFSET(0x20EE3EE0)
#define SRDEBUGGER_INTERNAL_BUGREPORTSCREENSHOTUTIL_SCREENSHOTCAPTURECO_OFFSET UNITYSDK_OFFSET(0x20EE3E90)

namespace SRDebugger::Internal {
namespace offsets {
struct BugReportScreenshotUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39688u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ScreenshotData = 0x9210u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EE3EE0u;
    static constexpr ::std::uintptr_t kRva_ScreenshotCaptureCo = 0x20EE3E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BugReportScreenshotUtil_TypeDefinitionIndex = 39688u;
#pragma pack(push, 1)
class BugReportScreenshotUtil : public ::Il2CppObject {
public:
    using m_ScreenshotCaptureCo_d_u_1 = ::SRDebugger::Internal::BugReportScreenshotUtil__m_ScreenshotCaptureCo_d_u_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_ScreenshotData() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(BugReportScreenshotUtil_TypeDefinitionIndex, 0x9210u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EE3EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_BUGREPORTSCREENSHOTUTIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_BUGREPORTSCREENSHOTUTIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ScreenshotCaptureCo = ::System::Collections::IEnumerator* (*)(const ::MethodInfo*);
    struct Hook_ScreenshotCaptureCo { static constexpr ::std::uintptr_t rva = 0x20EE3E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScreenshotCaptureCo"; using Fn = Fn_ScreenshotCaptureCo; };
    static ::System::Collections::IEnumerator* ScreenshotCaptureCo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_BUGREPORTSCREENSHOTUTIL_SCREENSHOTCAPTURECO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_BUGREPORTSCREENSHOTUTIL_SCREENSHOTCAPTURECO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BugReportScreenshotUtil) == 0x10, "BugReportScreenshotUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Internal
