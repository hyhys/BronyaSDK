#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_CONSOLE_WINDOWSCONSOLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E15B4D0)
#define SYSTEM_CONSOLE_WINDOWSCONSOLE_GETCONSOLECP_OFFSET UNITYSDK_OFFSET(0x1E15B390)
#define SYSTEM_CONSOLE_WINDOWSCONSOLE_GETCONSOLEOUTPUTCP_OFFSET UNITYSDK_OFFSET(0x1E15B410)
#define SYSTEM_CONSOLE_WINDOWSCONSOLE_DOWINDOWSCONSOLECANCELEVENT_OFFSET UNITYSDK_OFFSET(0x1E15B490)
#define SYSTEM_CONSOLE_WINDOWSCONSOLE_GETINPUTCODEPAGE_OFFSET UNITYSDK_OFFSET(0x1E159EC0)
#define SYSTEM_CONSOLE_WINDOWSCONSOLE_GETOUTPUTCODEPAGE_OFFSET UNITYSDK_OFFSET(0x1E159F60)

namespace System {
namespace offsets {
struct Console__WindowsConsole_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 383u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_cancelHandler = 0x91A0u;
    static constexpr ::std::uint32_t kStatic_ctrlHandlerAdded = 0x4180u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E15B4D0u;
    static constexpr ::std::uintptr_t kRva_GetConsoleCP = 0x1E15B390u;
    static constexpr ::std::uintptr_t kRva_GetConsoleOutputCP = 0x1E15B410u;
    static constexpr ::std::uintptr_t kRva_DoWindowsConsoleCancelEvent = 0x1E15B490u;
    static constexpr ::std::uintptr_t kRva_GetInputCodePage = 0x1E159EC0u;
    static constexpr ::std::uintptr_t kRva_GetOutputCodePage = 0x1E159F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Console__WindowsConsole_TypeDefinitionIndex = 383u;
#pragma pack(push, 1)
class Console__WindowsConsole : public ::Il2CppObject {
public:
    using WindowsCancelHandler = ::System::Console__WindowsConsole__WindowsCancelHandler;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Console__WindowsConsole__WindowsCancelHandler** StaticGet_cancelHandler() noexcept {
        return reinterpret_cast<::System::Console__WindowsConsole__WindowsCancelHandler**>(::Il2CppClass::GetStaticFieldFromIndex(Console__WindowsConsole_TypeDefinitionIndex, 0x91A0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_ctrlHandlerAdded() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(Console__WindowsConsole_TypeDefinitionIndex, 0x4180u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E15B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLE_WINDOWSCONSOLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLE_WINDOWSCONSOLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetConsoleCP = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetConsoleCP { static constexpr ::std::uintptr_t rva = 0x1E15B390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConsoleCP"; using Fn = Fn_GetConsoleCP; };
    static ::System::Int32 GetConsoleCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLE_WINDOWSCONSOLE_GETCONSOLECP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLE_WINDOWSCONSOLE_GETCONSOLECP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetConsoleOutputCP = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetConsoleOutputCP { static constexpr ::std::uintptr_t rva = 0x1E15B410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConsoleOutputCP"; using Fn = Fn_GetConsoleOutputCP; };
    static ::System::Int32 GetConsoleOutputCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLE_WINDOWSCONSOLE_GETCONSOLEOUTPUTCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLE_WINDOWSCONSOLE_GETCONSOLEOUTPUTCP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DoWindowsConsoleCancelEvent = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_DoWindowsConsoleCancelEvent { static constexpr ::std::uintptr_t rva = 0x1E15B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoWindowsConsoleCancelEvent"; using Fn = Fn_DoWindowsConsoleCancelEvent; };
    static ::System::Boolean DoWindowsConsoleCancelEvent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLE_WINDOWSCONSOLE_DOWINDOWSCONSOLECANCELEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLE_WINDOWSCONSOLE_DOWINDOWSCONSOLECANCELEVENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetInputCodePage = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetInputCodePage { static constexpr ::std::uintptr_t rva = 0x1E159EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInputCodePage"; using Fn = Fn_GetInputCodePage; };
    static ::System::Int32 GetInputCodePage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLE_WINDOWSCONSOLE_GETINPUTCODEPAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLE_WINDOWSCONSOLE_GETINPUTCODEPAGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetOutputCodePage = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetOutputCodePage { static constexpr ::std::uintptr_t rva = 0x1E159F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOutputCodePage"; using Fn = Fn_GetOutputCodePage; };
    static ::System::Int32 GetOutputCodePage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLE_WINDOWSCONSOLE_GETOUTPUTCODEPAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLE_WINDOWSCONSOLE_GETOUTPUTCODEPAGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Console__WindowsConsole) == 0x10, "Console__WindowsConsole size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
