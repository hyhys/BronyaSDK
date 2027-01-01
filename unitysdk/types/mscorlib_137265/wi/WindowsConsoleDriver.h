#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/co/ConsoleKeyInfo.h"

#define SYSTEM_WINDOWSCONSOLEDRIVER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E156770)
#define SYSTEM_WINDOWSCONSOLEDRIVER_READKEY_OFFSET UNITYSDK_OFFSET(0x1E156B50)
#define SYSTEM_WINDOWSCONSOLEDRIVER_ISMODIFIERKEY_OFFSET UNITYSDK_OFFSET(0x1E156F20)
#define SYSTEM_WINDOWSCONSOLEDRIVER_GETSTDHANDLE_OFFSET UNITYSDK_OFFSET(0x1E1569C0)
#define SYSTEM_WINDOWSCONSOLEDRIVER_GETCONSOLESCREENBUFFERINFO_OFFSET UNITYSDK_OFFSET(0x1E156A80)
#define SYSTEM_WINDOWSCONSOLEDRIVER_READCONSOLEINPUT_OFFSET UNITYSDK_OFFSET(0x1E156DE0)

namespace System {
namespace offsets {
struct WindowsConsoleDriver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 462u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_defaultAttribute = 0x10u;
    static constexpr ::std::size_t kField_inputHandle = 0x18u;
    static constexpr ::std::size_t kField_outputHandle = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E156770u;
    static constexpr ::std::uintptr_t kRva_ReadKey = 0x1E156B50u;
    static constexpr int kSlot_ReadKey = 4;
    static constexpr ::std::uintptr_t kRva_IsModifierKey = 0x1E156F20u;
    static constexpr ::std::uintptr_t kRva_GetStdHandle = 0x1E1569C0u;
    static constexpr ::std::uintptr_t kRva_GetConsoleScreenBufferInfo = 0x1E156A80u;
    static constexpr ::std::uintptr_t kRva_ReadConsoleInput = 0x1E156DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WindowsConsoleDriver_TypeDefinitionIndex = 462u;
#pragma pack(push, 1)
class WindowsConsoleDriver : public ::Il2CppObject {
public:
    ::System::Int16 defaultAttribute; // 0x10
    ::std::uint8_t _pad_0x12[0x6];
    ::System::IntPtr inputHandle; // 0x18
    ::System::IntPtr outputHandle; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E156770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_WINDOWSCONSOLEDRIVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_WINDOWSCONSOLEDRIVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadKey = ::System::ConsoleKeyInfo (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReadKey { static constexpr ::std::uintptr_t rva = 0x1E156B50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ReadKey"; using Fn = Fn_ReadKey; };
    ::System::ConsoleKeyInfo ReadKey(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_WINDOWSCONSOLEDRIVER_READKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::ConsoleKeyInfo (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_WINDOWSCONSOLEDRIVER_READKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::ConsoleKeyInfo CallVirtual_ReadKey(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::ConsoleKeyInfo>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_IsModifierKey = ::System::Boolean (*)(::System::Int16, const ::MethodInfo*);
    struct Hook_IsModifierKey { static constexpr ::std::uintptr_t rva = 0x1E156F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsModifierKey"; using Fn = Fn_IsModifierKey; };
    static ::System::Boolean IsModifierKey(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_WINDOWSCONSOLEDRIVER_ISMODIFIERKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_WINDOWSCONSOLEDRIVER_ISMODIFIERKEY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetStdHandle = ::System::IntPtr (*)(::System::Handles, const ::MethodInfo*);
    struct Hook_GetStdHandle { static constexpr ::std::uintptr_t rva = 0x1E1569C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStdHandle"; using Fn = Fn_GetStdHandle; };
    static ::System::IntPtr GetStdHandle(::System::Handles a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_WINDOWSCONSOLEDRIVER_GETSTDHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::Handles, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_WINDOWSCONSOLEDRIVER_GETSTDHANDLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetConsoleScreenBufferInfo = ::System::Boolean (*)(::System::IntPtr, ::System::ConsoleScreenBufferInfo*, const ::MethodInfo*);
    struct Hook_GetConsoleScreenBufferInfo { static constexpr ::std::uintptr_t rva = 0x1E156A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConsoleScreenBufferInfo"; using Fn = Fn_GetConsoleScreenBufferInfo; };
    static ::System::Boolean GetConsoleScreenBufferInfo(::System::IntPtr a1, ::System::ConsoleScreenBufferInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_WINDOWSCONSOLEDRIVER_GETCONSOLESCREENBUFFERINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::ConsoleScreenBufferInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_WINDOWSCONSOLEDRIVER_GETCONSOLESCREENBUFFERINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReadConsoleInput = ::System::Boolean (*)(::System::IntPtr, ::System::InputRecord*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ReadConsoleInput { static constexpr ::std::uintptr_t rva = 0x1E156DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadConsoleInput"; using Fn = Fn_ReadConsoleInput; };
    static ::System::Boolean ReadConsoleInput(::System::IntPtr a1, ::System::InputRecord* a2, ::System::Int32 a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_WINDOWSCONSOLEDRIVER_READCONSOLEINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::InputRecord*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_WINDOWSCONSOLEDRIVER_READCONSOLEINPUT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WindowsConsoleDriver) == 0x28, "WindowsConsoleDriver size mismatch");
static_assert(offsetof(WindowsConsoleDriver, defaultAttribute) == 0x10, "WindowsConsoleDriver.defaultAttribute offset mismatch");
static_assert(offsetof(WindowsConsoleDriver, inputHandle) == 0x18, "WindowsConsoleDriver.inputHandle offset mismatch");
static_assert(offsetof(WindowsConsoleDriver, outputHandle) == 0x20, "WindowsConsoleDriver.outputHandle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
