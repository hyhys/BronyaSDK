#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XINPUTDOTNETPURE_IMPORTS_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB059F0)
#define XINPUTDOTNETPURE_IMPORTS_XINPUTGAMEPADGETSTATE32_OFFSET UNITYSDK_OFFSET(0x1DB05790)
#define XINPUTDOTNETPURE_IMPORTS_XINPUTGAMEPADSETSTATE32_OFFSET UNITYSDK_OFFSET(0x1DB05820)
#define XINPUTDOTNETPURE_IMPORTS_XINPUTGAMEPADGETSTATE64_OFFSET UNITYSDK_OFFSET(0x1DB058C0)
#define XINPUTDOTNETPURE_IMPORTS_XINPUTGAMEPADSETSTATE64_OFFSET UNITYSDK_OFFSET(0x1DB05950)
#define XINPUTDOTNETPURE_IMPORTS_XINPUTGAMEPADGETSTATE_OFFSET UNITYSDK_OFFSET(0x1DB052B0)
#define XINPUTDOTNETPURE_IMPORTS_XINPUTGAMEPADSETSTATE_OFFSET UNITYSDK_OFFSET(0x1DB05480)

namespace XInputDotNetPure {
namespace offsets {
struct Imports_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42412u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB059F0u;
    static constexpr ::std::uintptr_t kRva_XInputGamePadGetState32 = 0x1DB05790u;
    static constexpr ::std::uintptr_t kRva_XInputGamePadSetState32 = 0x1DB05820u;
    static constexpr ::std::uintptr_t kRva_XInputGamePadGetState64 = 0x1DB058C0u;
    static constexpr ::std::uintptr_t kRva_XInputGamePadSetState64 = 0x1DB05950u;
    static constexpr ::std::uintptr_t kRva_XInputGamePadGetState = 0x1DB052B0u;
    static constexpr ::std::uintptr_t kRva_XInputGamePadSetState = 0x1DB05480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Imports_TypeDefinitionIndex = 42412u;
#pragma pack(push, 1)
class Imports : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB059F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_IMPORTS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_IMPORTS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_XInputGamePadGetState32 = ::System::UInt32 (*)(::System::UInt32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_XInputGamePadGetState32 { static constexpr ::std::uintptr_t rva = 0x1DB05790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "XInputGamePadGetState32"; using Fn = Fn_XInputGamePadGetState32; };
    static ::System::UInt32 XInputGamePadGetState32(::System::UInt32 a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_IMPORTS_XINPUTGAMEPADGETSTATE32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_IMPORTS_XINPUTGAMEPADGETSTATE32_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_XInputGamePadSetState32 = ::System::Void (*)(::System::UInt32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_XInputGamePadSetState32 { static constexpr ::std::uintptr_t rva = 0x1DB05820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "XInputGamePadSetState32"; using Fn = Fn_XInputGamePadSetState32; };
    static ::System::Void XInputGamePadSetState32(::System::UInt32 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_IMPORTS_XINPUTGAMEPADSETSTATE32_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_IMPORTS_XINPUTGAMEPADSETSTATE32_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_XInputGamePadGetState64 = ::System::UInt32 (*)(::System::UInt32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_XInputGamePadGetState64 { static constexpr ::std::uintptr_t rva = 0x1DB058C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "XInputGamePadGetState64"; using Fn = Fn_XInputGamePadGetState64; };
    static ::System::UInt32 XInputGamePadGetState64(::System::UInt32 a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_IMPORTS_XINPUTGAMEPADGETSTATE64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_IMPORTS_XINPUTGAMEPADGETSTATE64_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_XInputGamePadSetState64 = ::System::Void (*)(::System::UInt32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_XInputGamePadSetState64 { static constexpr ::std::uintptr_t rva = 0x1DB05950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "XInputGamePadSetState64"; using Fn = Fn_XInputGamePadSetState64; };
    static ::System::Void XInputGamePadSetState64(::System::UInt32 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_IMPORTS_XINPUTGAMEPADSETSTATE64_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_IMPORTS_XINPUTGAMEPADSETSTATE64_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_XInputGamePadGetState = ::System::UInt32 (*)(::System::UInt32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_XInputGamePadGetState { static constexpr ::std::uintptr_t rva = 0x1DB052B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "XInputGamePadGetState"; using Fn = Fn_XInputGamePadGetState; };
    static ::System::UInt32 XInputGamePadGetState(::System::UInt32 a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_IMPORTS_XINPUTGAMEPADGETSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_IMPORTS_XINPUTGAMEPADGETSTATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_XInputGamePadSetState = ::System::Void (*)(::System::UInt32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_XInputGamePadSetState { static constexpr ::std::uintptr_t rva = 0x1DB05480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "XInputGamePadSetState"; using Fn = Fn_XInputGamePadSetState; };
    static ::System::Void XInputGamePadSetState(::System::UInt32 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_IMPORTS_XINPUTGAMEPADSETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_IMPORTS_XINPUTGAMEPADSETSTATE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Imports) == 0x10, "Imports size mismatch");
UNITYSDK_DIAG_POP
} // namespace XInputDotNetPure
