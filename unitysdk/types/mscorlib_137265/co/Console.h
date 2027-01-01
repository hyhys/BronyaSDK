#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/co/ConsoleKeyInfo.h"

#define SYSTEM_CONSOLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E159DB0)
#define SYSTEM_CONSOLE_SETUPSTREAMS_OFFSET UNITYSDK_OFFSET(0x1E15A000)
#define SYSTEM_CONSOLE_GET_ERROR_OFFSET UNITYSDK_OFFSET(0x1E15A880)
#define SYSTEM_CONSOLE_GET_OUT_OFFSET UNITYSDK_OFFSET(0x1E15A8B0)
#define SYSTEM_CONSOLE_OPEN_OFFSET UNITYSDK_OFFSET(0x1E15A8E0)
#define SYSTEM_CONSOLE_OPENSTANDARDERROR_OFFSET UNITYSDK_OFFSET(0x1E15A830)
#define SYSTEM_CONSOLE_OPENSTANDARDINPUT_OFFSET UNITYSDK_OFFSET(0x1E15A790)
#define SYSTEM_CONSOLE_OPENSTANDARDOUTPUT_OFFSET UNITYSDK_OFFSET(0x1E15A7E0)
#define SYSTEM_CONSOLE_SETOUT_OFFSET UNITYSDK_OFFSET(0x1E15A9E0)
#define SYSTEM_CONSOLE_WRITE_OFFSET UNITYSDK_OFFSET(0x1E15AA70)
#define SYSTEM_CONSOLE_WRITELINE_OFFSET UNITYSDK_OFFSET(0x1E15AB40)
#define SYSTEM_CONSOLE_WRITELINE_OFFSET_2 UNITYSDK_OFFSET(0x1E15AC10)
#define SYSTEM_CONSOLE_WRITELINE_OFFSET_3 UNITYSDK_OFFSET(0x1E15ACE0)
#define SYSTEM_CONSOLE_GET_INPUTENCODING_OFFSET UNITYSDK_OFFSET(0x1E15ADD0)
#define SYSTEM_CONSOLE_GET_OUTPUTENCODING_OFFSET UNITYSDK_OFFSET(0x1E15AE00)
#define SYSTEM_CONSOLE_READKEY_OFFSET UNITYSDK_OFFSET(0x1E15AE30)
#define SYSTEM_CONSOLE_READKEY_OFFSET_2 UNITYSDK_OFFSET(0x1E15AEA0)
#define SYSTEM_CONSOLE_DOCONSOLECANCELEVENT_OFFSET UNITYSDK_OFFSET(0x1E15B080)

namespace System {
namespace offsets {
struct Console_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 382u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_outputEncoding = 0x5140u;
    static constexpr ::std::uint32_t kStatic_stderr_ = 0x5148u;
    static constexpr ::std::uint32_t kStatic_inputEncoding = 0x5150u;
    static constexpr ::std::uint32_t kStatic_stdin_ = 0x5158u;
    static constexpr ::std::uint32_t kStatic_cancel_handler = 0x5160u;
    static constexpr ::std::uint32_t kStatic_cancel_event = 0x5168u;
    static constexpr ::std::uint32_t kStatic_stdout_ = 0x5170u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E159DB0u;
    static constexpr ::std::uintptr_t kRva_SetupStreams = 0x1E15A000u;
    static constexpr ::std::uintptr_t kRva_get_Error = 0x1E15A880u;
    static constexpr ::std::uintptr_t kRva_get_Out = 0x1E15A8B0u;
    static constexpr ::std::uintptr_t kRva_Open = 0x1E15A8E0u;
    static constexpr ::std::uintptr_t kRva_OpenStandardError = 0x1E15A830u;
    static constexpr ::std::uintptr_t kRva_OpenStandardInput = 0x1E15A790u;
    static constexpr ::std::uintptr_t kRva_OpenStandardOutput = 0x1E15A7E0u;
    static constexpr ::std::uintptr_t kRva_SetOut = 0x1E15A9E0u;
    static constexpr ::std::uintptr_t kRva_Write = 0x1E15AA70u;
    static constexpr ::std::uintptr_t kRva_WriteLine = 0x1E15AB40u;
    static constexpr ::std::uintptr_t kRva_WriteLine_2 = 0x1E15AC10u;
    static constexpr ::std::uintptr_t kRva_WriteLine_3 = 0x1E15ACE0u;
    static constexpr ::std::uintptr_t kRva_get_InputEncoding = 0x1E15ADD0u;
    static constexpr ::std::uintptr_t kRva_get_OutputEncoding = 0x1E15AE00u;
    static constexpr ::std::uintptr_t kRva_ReadKey = 0x1E15AE30u;
    static constexpr ::std::uintptr_t kRva_ReadKey_2 = 0x1E15AEA0u;
    static constexpr ::std::uintptr_t kRva_DoConsoleCancelEvent = 0x1E15B080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Console_TypeDefinitionIndex = 382u;
#pragma pack(push, 1)
class Console : public ::Il2CppObject {
public:
    using WindowsConsole = ::System::Console__WindowsConsole;
    using InternalCancelHandler = ::System::Console__InternalCancelHandler;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::Encoding** StaticGet_outputEncoding() noexcept {
        return reinterpret_cast<::System::Text::Encoding**>(::Il2CppClass::GetStaticFieldFromIndex(Console_TypeDefinitionIndex, 0x5140u));
    }
    [[nodiscard]] static ::System::IO::TextWriter** StaticGet_stderr_() noexcept {
        return reinterpret_cast<::System::IO::TextWriter**>(::Il2CppClass::GetStaticFieldFromIndex(Console_TypeDefinitionIndex, 0x5148u));
    }
    [[nodiscard]] static ::System::Text::Encoding** StaticGet_inputEncoding() noexcept {
        return reinterpret_cast<::System::Text::Encoding**>(::Il2CppClass::GetStaticFieldFromIndex(Console_TypeDefinitionIndex, 0x5150u));
    }
    [[nodiscard]] static ::System::IO::TextReader** StaticGet_stdin_() noexcept {
        return reinterpret_cast<::System::IO::TextReader**>(::Il2CppClass::GetStaticFieldFromIndex(Console_TypeDefinitionIndex, 0x5158u));
    }
    [[nodiscard]] static ::System::Console__InternalCancelHandler** StaticGet_cancel_handler() noexcept {
        return reinterpret_cast<::System::Console__InternalCancelHandler**>(::Il2CppClass::GetStaticFieldFromIndex(Console_TypeDefinitionIndex, 0x5160u));
    }
    [[nodiscard]] static ::System::ConsoleCancelEventHandler** StaticGet_cancel_event() noexcept {
        return reinterpret_cast<::System::ConsoleCancelEventHandler**>(::Il2CppClass::GetStaticFieldFromIndex(Console_TypeDefinitionIndex, 0x5168u));
    }
    [[nodiscard]] static ::System::IO::TextWriter** StaticGet_stdout_() noexcept {
        return reinterpret_cast<::System::IO::TextWriter**>(::Il2CppClass::GetStaticFieldFromIndex(Console_TypeDefinitionIndex, 0x5170u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E159DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetupStreams = ::System::Void (*)(::System::Text::Encoding*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook_SetupStreams { static constexpr ::std::uintptr_t rva = 0x1E15A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupStreams"; using Fn = Fn_SetupStreams; };
    static ::System::Void SetupStreams(::System::Text::Encoding* a1, ::System::Text::Encoding* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLE_SETUPSTREAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Text::Encoding*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLE_SETUPSTREAMS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_Error = ::System::IO::TextWriter* (*)(const ::MethodInfo*);
    struct Hook_get_Error { static constexpr ::std::uintptr_t rva = 0x1E15A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Error"; using Fn = Fn_get_Error; };
    static ::System::IO::TextWriter* get_Error(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLE_GET_ERROR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::TextWriter* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLE_GET_ERROR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Out = ::System::IO::TextWriter* (*)(const ::MethodInfo*);
    struct Hook_get_Out { static constexpr ::std::uintptr_t rva = 0x1E15A8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Out"; using Fn = Fn_get_Out; };
    static ::System::IO::TextWriter* get_Out(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLE_GET_OUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::TextWriter* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLE_GET_OUT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Open = ::System::IO::Stream* (*)(::System::IntPtr, ::System::IO::FileAccess, ::System::Int32, const ::MethodInfo*);
    struct Hook_Open { static constexpr ::std::uintptr_t rva = 0x1E15A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Open"; using Fn = Fn_Open; };
    static ::System::IO::Stream* Open(::System::IntPtr a1, ::System::IO::FileAccess a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLE_OPEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(::System::IntPtr, ::System::IO::FileAccess, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLE_OPEN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OpenStandardError = ::System::IO::Stream* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_OpenStandardError { static constexpr ::std::uintptr_t rva = 0x1E15A830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenStandardError"; using Fn = Fn_OpenStandardError; };
    static ::System::IO::Stream* OpenStandardError(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLE_OPENSTANDARDERROR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLE_OPENSTANDARDERROR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OpenStandardInput = ::System::IO::Stream* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_OpenStandardInput { static constexpr ::std::uintptr_t rva = 0x1E15A790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenStandardInput"; using Fn = Fn_OpenStandardInput; };
    static ::System::IO::Stream* OpenStandardInput(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLE_OPENSTANDARDINPUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLE_OPENSTANDARDINPUT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OpenStandardOutput = ::System::IO::Stream* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_OpenStandardOutput { static constexpr ::std::uintptr_t rva = 0x1E15A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenStandardOutput"; using Fn = Fn_OpenStandardOutput; };
    static ::System::IO::Stream* OpenStandardOutput(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLE_OPENSTANDARDOUTPUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLE_OPENSTANDARDOUTPUT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetOut = ::System::Void (*)(::System::IO::TextWriter*, const ::MethodInfo*);
    struct Hook_SetOut { static constexpr ::std::uintptr_t rva = 0x1E15A9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOut"; using Fn = Fn_SetOut; };
    static ::System::Void SetOut(::System::IO::TextWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLE_SETOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::TextWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLE_SETOUT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Write = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x1E15AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    static ::System::Void Write(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLE_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLE_WRITE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WriteLine = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteLine { static constexpr ::std::uintptr_t rva = 0x1E15AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteLine"; using Fn = Fn_WriteLine; };
    static ::System::Void WriteLine(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLE_WRITELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLE_WRITELINE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_WriteLine_2 = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_WriteLine_2 { static constexpr ::std::uintptr_t rva = 0x1E15AC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteLine"; using Fn = Fn_WriteLine_2; };
    static ::System::Void WriteLine_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLE_WRITELINE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLE_WRITELINE_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_WriteLine_3 = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteLine_3 { static constexpr ::std::uintptr_t rva = 0x1E15ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteLine"; using Fn = Fn_WriteLine_3; };
    static ::System::Void WriteLine_3(::System::String* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLE_WRITELINE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLE_WRITELINE_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_InputEncoding = ::System::Text::Encoding* (*)(const ::MethodInfo*);
    struct Hook_get_InputEncoding { static constexpr ::std::uintptr_t rva = 0x1E15ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InputEncoding"; using Fn = Fn_get_InputEncoding; };
    static ::System::Text::Encoding* get_InputEncoding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLE_GET_INPUTENCODING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLE_GET_INPUTENCODING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_OutputEncoding = ::System::Text::Encoding* (*)(const ::MethodInfo*);
    struct Hook_get_OutputEncoding { static constexpr ::std::uintptr_t rva = 0x1E15AE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OutputEncoding"; using Fn = Fn_get_OutputEncoding; };
    static ::System::Text::Encoding* get_OutputEncoding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLE_GET_OUTPUTENCODING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLE_GET_OUTPUTENCODING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ReadKey = ::System::ConsoleKeyInfo (*)(const ::MethodInfo*);
    struct Hook_ReadKey { static constexpr ::std::uintptr_t rva = 0x1E15AE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadKey"; using Fn = Fn_ReadKey; };
    static ::System::ConsoleKeyInfo ReadKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLE_READKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::ConsoleKeyInfo (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLE_READKEY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ReadKey_2 = ::System::ConsoleKeyInfo (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_ReadKey_2 { static constexpr ::std::uintptr_t rva = 0x1E15AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadKey"; using Fn = Fn_ReadKey_2; };
    static ::System::ConsoleKeyInfo ReadKey_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLE_READKEY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::ConsoleKeyInfo (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLE_READKEY_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DoConsoleCancelEvent = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DoConsoleCancelEvent { static constexpr ::std::uintptr_t rva = 0x1E15B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoConsoleCancelEvent"; using Fn = Fn_DoConsoleCancelEvent; };
    static ::System::Void DoConsoleCancelEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONSOLE_DOCONSOLECANCELEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONSOLE_DOCONSOLECANCELEVENT_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Console) == 0x10, "Console size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
