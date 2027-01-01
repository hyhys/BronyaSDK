#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_SOCKETS_LINGEROPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x212273B0)
#define SYSTEM_NET_SOCKETS_LINGEROPTION_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x212273C0)
#define SYSTEM_NET_SOCKETS_LINGEROPTION_SET_LINGERTIME_OFFSET UNITYSDK_OFFSET(0x212273D0)

namespace System::Net::Sockets {
namespace offsets {
struct LingerOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2897u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enabled = 0x10u;
    static constexpr ::std::size_t kField_lingerTime = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212273B0u;
    static constexpr ::std::uintptr_t kRva_set_Enabled = 0x212273C0u;
    static constexpr ::std::uintptr_t kRva_set_LingerTime = 0x212273D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LingerOption_TypeDefinitionIndex = 2897u;
#pragma pack(push, 1)
class LingerOption : public ::Il2CppObject {
public:
    ::System::Boolean enabled; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 lingerTime; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212273B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_LINGEROPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_LINGEROPTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_set_Enabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Enabled { static constexpr ::std::uintptr_t rva = 0x212273C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Enabled"; using Fn = Fn_set_Enabled; };
    ::System::Void set_Enabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_LINGEROPTION_SET_ENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_LINGEROPTION_SET_ENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_LingerTime = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_LingerTime { static constexpr ::std::uintptr_t rva = 0x212273D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LingerTime"; using Fn = Fn_set_LingerTime; };
    ::System::Void set_LingerTime(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_LINGEROPTION_SET_LINGERTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_LINGEROPTION_SET_LINGERTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LingerOption) == 0x18, "LingerOption size mismatch");
static_assert(offsetof(LingerOption, enabled) == 0x10, "LingerOption.enabled offset mismatch");
static_assert(offsetof(LingerOption, lingerTime) == 0x14, "LingerOption.lingerTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Sockets
