#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_ENVOYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2A3870)
#define SYSTEM_RUNTIME_REMOTING_ENVOYINFO_GET_ENVOYSINKS_OFFSET UNITYSDK_OFFSET(0x1E2A3880)

namespace System::Runtime::Remoting {
namespace offsets {
struct EnvoyInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1204u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_envoySinks = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2A3870u;
    static constexpr ::std::uintptr_t kRva_get_EnvoySinks = 0x1E2A3880u;
    static constexpr int kSlot_get_EnvoySinks = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvoyInfo_TypeDefinitionIndex = 1204u;
#pragma pack(push, 1)
class EnvoyInfo : public ::Il2CppObject {
public:
    ::System::Runtime::Remoting::Messaging::IMessageSink* envoySinks; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::IMessageSink*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2A3870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Runtime::Remoting::Messaging::IMessageSink* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_ENVOYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::IMessageSink*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_ENVOYINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnvoySinks = ::System::Runtime::Remoting::Messaging::IMessageSink* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnvoySinks { static constexpr ::std::uintptr_t rva = 0x1E2A3880u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_EnvoySinks"; using Fn = Fn_get_EnvoySinks; };
    ::System::Runtime::Remoting::Messaging::IMessageSink* get_EnvoySinks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_ENVOYINFO_GET_ENVOYSINKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IMessageSink* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_ENVOYINFO_GET_ENVOYSINKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Runtime::Remoting::Messaging::IMessageSink* CallVirtual_get_EnvoySinks() {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::Messaging::IMessageSink*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvoyInfo) == 0x18, "EnvoyInfo size mismatch");
static_assert(offsetof(EnvoyInfo, envoySinks) == 0x10, "EnvoyInfo.envoySinks offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting
