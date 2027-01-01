#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/co/ConsoleKeyInfo.h"

#define SYSTEM_CONSOLEDRIVER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E15B7C0)
#define SYSTEM_CONSOLEDRIVER_CREATENULLCONSOLEDRIVER_OFFSET UNITYSDK_OFFSET(0x1E15B810)
#define SYSTEM_CONSOLEDRIVER_CREATEWINDOWSCONSOLEDRIVER_OFFSET UNITYSDK_OFFSET(0x1E15B850)
#define SYSTEM_CONSOLEDRIVER_CREATETERMINFODRIVER_OFFSET UNITYSDK_OFFSET(0x1E15B8A0)
#define SYSTEM_CONSOLEDRIVER_READKEY_OFFSET UNITYSDK_OFFSET(0x1E15AEF0)
#define SYSTEM_CONSOLEDRIVER_GET_ISCONSOLE_OFFSET UNITYSDK_OFFSET(0x1E15A680)
#define SYSTEM_CONSOLEDRIVER_ISATTY_OFFSET UNITYSDK_OFFSET(0x1E15B8F0)
#define SYSTEM_CONSOLEDRIVER_INTERNALKEYAVAILABLE_OFFSET UNITYSDK_OFFSET(0x1E15B910)
#define SYSTEM_CONSOLEDRIVER_TTYSETUP_OFFSET UNITYSDK_OFFSET(0x1E15B920)
#define SYSTEM_CONSOLEDRIVER_SETECHO_OFFSET UNITYSDK_OFFSET(0x1E15B930)

namespace System {
namespace offsets {
struct ConsoleDriver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 386u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_driver = 0x9200u;
    static constexpr ::std::uint32_t kStatic_called_isatty = 0x4190u;
    static constexpr ::std::uint32_t kStatic_is_console = 0x4191u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E15B7C0u;
    static constexpr ::std::uintptr_t kRva_CreateNullConsoleDriver = 0x1E15B810u;
    static constexpr ::std::uintptr_t kRva_CreateWindowsConsoleDriver = 0x1E15B850u;
    static constexpr ::std::uintptr_t kRva_CreateTermInfoDriver = 0x1E15B8A0u;
    static constexpr ::std::uintptr_t kRva_ReadKey = 0x1E15AEF0u;
    static constexpr ::std::uintptr_t kRva_get_IsConsole = 0x1E15A680u;
    static constexpr ::std::uintptr_t kRva_Isatty = 0x1E15B8F0u;
    static constexpr ::std::uintptr_t kRva_InternalKeyAvailable = 0x1E15B910u;
    static constexpr ::std::uintptr_t kRva_TtySetup = 0x1E15B920u;
    static constexpr ::std::uintptr_t kRva_SetEcho = 0x1E15B930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleDriver_TypeDefinitionIndex = 386u;
#pragma pack(push, 1)
class ConsoleDriver : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::IConsoleDriver** StaticGet_driver() noexcept {
        return reinterpret_cast<::System::IConsoleDriver**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDriver_TypeDefinitionIndex, 0x9200u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_called_isatty() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDriver_TypeDefinitionIndex, 0x4190u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_is_console() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDriver_TypeDefinitionIndex, 0x4191u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E15B7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLEDRIVER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLEDRIVER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateNullConsoleDriver = ::System::IConsoleDriver* (*)(const ::MethodInfo*);
    struct Hook_CreateNullConsoleDriver { static constexpr ::std::uintptr_t rva = 0x1E15B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNullConsoleDriver"; using Fn = Fn_CreateNullConsoleDriver; };
    static ::System::IConsoleDriver* CreateNullConsoleDriver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLEDRIVER_CREATENULLCONSOLEDRIVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IConsoleDriver* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLEDRIVER_CREATENULLCONSOLEDRIVER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateWindowsConsoleDriver = ::System::IConsoleDriver* (*)(const ::MethodInfo*);
    struct Hook_CreateWindowsConsoleDriver { static constexpr ::std::uintptr_t rva = 0x1E15B850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateWindowsConsoleDriver"; using Fn = Fn_CreateWindowsConsoleDriver; };
    static ::System::IConsoleDriver* CreateWindowsConsoleDriver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLEDRIVER_CREATEWINDOWSCONSOLEDRIVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IConsoleDriver* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLEDRIVER_CREATEWINDOWSCONSOLEDRIVER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateTermInfoDriver = ::System::IConsoleDriver* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CreateTermInfoDriver { static constexpr ::std::uintptr_t rva = 0x1E15B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTermInfoDriver"; using Fn = Fn_CreateTermInfoDriver; };
    static ::System::IConsoleDriver* CreateTermInfoDriver(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLEDRIVER_CREATETERMINFODRIVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IConsoleDriver* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLEDRIVER_CREATETERMINFODRIVER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReadKey = ::System::ConsoleKeyInfo (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_ReadKey { static constexpr ::std::uintptr_t rva = 0x1E15AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadKey"; using Fn = Fn_ReadKey; };
    static ::System::ConsoleKeyInfo ReadKey(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLEDRIVER_READKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::ConsoleKeyInfo (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLEDRIVER_READKEY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsConsole = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsConsole { static constexpr ::std::uintptr_t rva = 0x1E15A680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsConsole"; using Fn = Fn_get_IsConsole; };
    static ::System::Boolean get_IsConsole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLEDRIVER_GET_ISCONSOLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLEDRIVER_GET_ISCONSOLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Isatty = ::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Isatty { static constexpr ::std::uintptr_t rva = 0x1E15B8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Isatty"; using Fn = Fn_Isatty; };
    static ::System::Boolean Isatty(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLEDRIVER_ISATTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLEDRIVER_ISATTY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalKeyAvailable = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_InternalKeyAvailable { static constexpr ::std::uintptr_t rva = 0x1E15B910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalKeyAvailable"; using Fn = Fn_InternalKeyAvailable; };
    static ::System::Int32 InternalKeyAvailable(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLEDRIVER_INTERNALKEYAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLEDRIVER_INTERNALKEYAVAILABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TtySetup = ::System::Boolean (*)(::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>**, ::System::Int32**, const ::MethodInfo*);
    struct Hook_TtySetup { static constexpr ::std::uintptr_t rva = 0x1E15B920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TtySetup"; using Fn = Fn_TtySetup; };
    static ::System::Boolean TtySetup(::System::String* a1, ::System::String* a2, ::Il2CppArray<::System::Byte>** a3, ::System::Int32** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLEDRIVER_TTYSETUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>**, ::System::Int32**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLEDRIVER_TTYSETUP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetEcho = ::System::Boolean (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEcho { static constexpr ::std::uintptr_t rva = 0x1E15B930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEcho"; using Fn = Fn_SetEcho; };
    static ::System::Boolean SetEcho(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLEDRIVER_SETECHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLEDRIVER_SETECHO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleDriver) == 0x10, "ConsoleDriver size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
