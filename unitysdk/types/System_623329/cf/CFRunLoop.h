#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/cf/CFObject.h"

#define MONO_NET_CFRUNLOOP_CTOR_OFFSET UNITYSDK_OFFSET(0x2116C690)
#define MONO_NET_CFRUNLOOP_CFRUNLOOPADDSOURCE_OFFSET UNITYSDK_OFFSET(0x2116C3D0)
#define MONO_NET_CFRUNLOOP_CFRUNLOOPREMOVESOURCE_OFFSET UNITYSDK_OFFSET(0x2116C460)
#define MONO_NET_CFRUNLOOP_CFRUNLOOPRUNINMODE_OFFSET UNITYSDK_OFFSET(0x2116C4F0)
#define MONO_NET_CFRUNLOOP_CFRUNLOOPGETCURRENT_OFFSET UNITYSDK_OFFSET(0x2116C590)
#define MONO_NET_CFRUNLOOP_CFRUNLOOPSTOP_OFFSET UNITYSDK_OFFSET(0x2116C610)
#define MONO_NET_CFRUNLOOP_GET_CURRENTRUNLOOP_OFFSET UNITYSDK_OFFSET(0x21168280)
#define MONO_NET_CFRUNLOOP_ADDSOURCE_OFFSET UNITYSDK_OFFSET(0x211684A0)
#define MONO_NET_CFRUNLOOP_REMOVESOURCE_OFFSET UNITYSDK_OFFSET(0x211685F0)
#define MONO_NET_CFRUNLOOP_RUNINMODE_OFFSET UNITYSDK_OFFSET(0x21168540)
#define MONO_NET_CFRUNLOOP_STOP_OFFSET UNITYSDK_OFFSET(0x211693B0)

namespace Mono::Net {
namespace offsets {
struct CFRunLoop_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2413u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2116C690u;
    static constexpr ::std::uintptr_t kRva_CFRunLoopAddSource = 0x2116C3D0u;
    static constexpr ::std::uintptr_t kRva_CFRunLoopRemoveSource = 0x2116C460u;
    static constexpr ::std::uintptr_t kRva_CFRunLoopRunInMode = 0x2116C4F0u;
    static constexpr ::std::uintptr_t kRva_CFRunLoopGetCurrent = 0x2116C590u;
    static constexpr ::std::uintptr_t kRva_CFRunLoopStop = 0x2116C610u;
    static constexpr ::std::uintptr_t kRva_get_CurrentRunLoop = 0x21168280u;
    static constexpr ::std::uintptr_t kRva_AddSource = 0x211684A0u;
    static constexpr ::std::uintptr_t kRva_RemoveSource = 0x211685F0u;
    static constexpr ::std::uintptr_t kRva_RunInMode = 0x21168540u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x211693B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFRunLoop_TypeDefinitionIndex = 2413u;
#pragma pack(push, 1)
class CFRunLoop : public ::Mono::Net::CFObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2116C690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFRUNLOOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFRUNLOOP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CFRunLoopAddSource = ::System::Void (*)(::System::IntPtr, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_CFRunLoopAddSource { static constexpr ::std::uintptr_t rva = 0x2116C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFRunLoopAddSource"; using Fn = Fn_CFRunLoopAddSource; };
    static ::System::Void CFRunLoopAddSource(::System::IntPtr a1, ::System::IntPtr a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFRUNLOOP_CFRUNLOOPADDSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFRUNLOOP_CFRUNLOOPADDSOURCE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CFRunLoopRemoveSource = ::System::Void (*)(::System::IntPtr, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_CFRunLoopRemoveSource { static constexpr ::std::uintptr_t rva = 0x2116C460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFRunLoopRemoveSource"; using Fn = Fn_CFRunLoopRemoveSource; };
    static ::System::Void CFRunLoopRemoveSource(::System::IntPtr a1, ::System::IntPtr a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFRUNLOOP_CFRUNLOOPREMOVESOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFRUNLOOP_CFRUNLOOPREMOVESOURCE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CFRunLoopRunInMode = ::System::Int32 (*)(::System::IntPtr, ::System::Double, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CFRunLoopRunInMode { static constexpr ::std::uintptr_t rva = 0x2116C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFRunLoopRunInMode"; using Fn = Fn_CFRunLoopRunInMode; };
    static ::System::Int32 CFRunLoopRunInMode(::System::IntPtr a1, ::System::Double a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFRUNLOOP_CFRUNLOOPRUNINMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Double, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFRUNLOOP_CFRUNLOOPRUNINMODE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CFRunLoopGetCurrent = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_CFRunLoopGetCurrent { static constexpr ::std::uintptr_t rva = 0x2116C590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFRunLoopGetCurrent"; using Fn = Fn_CFRunLoopGetCurrent; };
    static ::System::IntPtr CFRunLoopGetCurrent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFRUNLOOP_CFRUNLOOPGETCURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFRUNLOOP_CFRUNLOOPGETCURRENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CFRunLoopStop = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_CFRunLoopStop { static constexpr ::std::uintptr_t rva = 0x2116C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFRunLoopStop"; using Fn = Fn_CFRunLoopStop; };
    static ::System::Void CFRunLoopStop(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFRUNLOOP_CFRUNLOOPSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFRUNLOOP_CFRUNLOOPSTOP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CurrentRunLoop = ::Mono::Net::CFRunLoop* (*)(const ::MethodInfo*);
    struct Hook_get_CurrentRunLoop { static constexpr ::std::uintptr_t rva = 0x21168280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentRunLoop"; using Fn = Fn_get_CurrentRunLoop; };
    static ::Mono::Net::CFRunLoop* get_CurrentRunLoop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFRUNLOOP_GET_CURRENTRUNLOOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Net::CFRunLoop* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFRUNLOOP_GET_CURRENTRUNLOOP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AddSource = ::System::Void (*)(void*, ::System::IntPtr, ::Mono::Net::CFString*, const ::MethodInfo*);
    struct Hook_AddSource { static constexpr ::std::uintptr_t rva = 0x211684A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSource"; using Fn = Fn_AddSource; };
    ::System::Void AddSource(::System::IntPtr a1, ::Mono::Net::CFString* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFRUNLOOP_ADDSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::Mono::Net::CFString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFRUNLOOP_ADDSOURCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveSource = ::System::Void (*)(void*, ::System::IntPtr, ::Mono::Net::CFString*, const ::MethodInfo*);
    struct Hook_RemoveSource { static constexpr ::std::uintptr_t rva = 0x211685F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveSource"; using Fn = Fn_RemoveSource; };
    ::System::Void RemoveSource(::System::IntPtr a1, ::Mono::Net::CFString* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFRUNLOOP_REMOVESOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::Mono::Net::CFString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFRUNLOOP_REMOVESOURCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RunInMode = ::System::Int32 (*)(void*, ::Mono::Net::CFString*, ::System::Double, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RunInMode { static constexpr ::std::uintptr_t rva = 0x21168540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RunInMode"; using Fn = Fn_RunInMode; };
    ::System::Int32 RunInMode(::Mono::Net::CFString* a1, ::System::Double a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFRUNLOOP_RUNINMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Mono::Net::CFString*, ::System::Double, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFRUNLOOP_RUNINMODE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x211693B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFRUNLOOP_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFRUNLOOP_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFRunLoop) == 0x18, "CFRunLoop size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net
