#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_WEB_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDFDE80)
#define MIHOYO_SDK_CONSOLE_WEB_OPENURL_OFFSET UNITYSDK_OFFSET(0x1DDE54F0)
#define MIHOYO_SDK_CONSOLE_WEB_OPENURLXBOX_OFFSET UNITYSDK_OFFSET(0x1DDFD740)
#define MIHOYO_SDK_CONSOLE_WEB_OPENURLPS_OFFSET UNITYSDK_OFFSET(0x1DDFD770)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct Web_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9082u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDFDE80u;
    static constexpr ::std::uintptr_t kRva_OpenURL = 0x1DDE54F0u;
    static constexpr ::std::uintptr_t kRva_OpenUrlXbox = 0x1DDFD740u;
    static constexpr ::std::uintptr_t kRva_OpenUrlPS = 0x1DDFD770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Web_TypeDefinitionIndex = 9082u;
#pragma pack(push, 1)
class Web : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDFDE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_WEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_WEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenURL = ::System::Void (*)(::System::String*, ::System::Action*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_OpenURL { static constexpr ::std::uintptr_t rva = 0x1DDE54F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenURL"; using Fn = Fn_OpenURL; };
    static ::System::Void OpenURL(::System::String* a1, ::System::Action* a2, ::Il2CppList<::System::String*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_WEB_OPENURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Action*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_WEB_OPENURL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OpenUrlXbox = ::System::Void (*)(::System::String*, ::System::Action*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_OpenUrlXbox { static constexpr ::std::uintptr_t rva = 0x1DDFD740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenUrlXbox"; using Fn = Fn_OpenUrlXbox; };
    static ::System::Void OpenUrlXbox(::System::String* a1, ::System::Action* a2, ::Il2CppList<::System::String*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_WEB_OPENURLXBOX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Action*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_WEB_OPENURLXBOX_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OpenUrlPS = ::System::Void (*)(::System::String*, ::System::Action*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_OpenUrlPS { static constexpr ::std::uintptr_t rva = 0x1DDFD770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenUrlPS"; using Fn = Fn_OpenUrlPS; };
    static ::System::Void OpenUrlPS(::System::String* a1, ::System::Action* a2, ::Il2CppList<::System::String*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_WEB_OPENURLPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Action*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_WEB_OPENURLPS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Web) == 0x10, "Web size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
