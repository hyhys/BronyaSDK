#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_CONNECTIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF0DE9C0)

namespace RPG::Client::Prop {
namespace offsets {
struct ConnectionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83161u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FromPropID = 0x10u;
    static constexpr ::std::size_t kField_ToPropID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0DE9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConnectionInfo_TypeDefinitionIndex = 83161u;
#pragma pack(push, 1)
class ConnectionInfo : public ::Il2CppObject {
public:
    ::System::UInt32 FromPropID; // 0x10
    ::System::UInt32 ToPropID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0DE9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CONNECTIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CONNECTIONINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConnectionInfo) == 0x18, "ConnectionInfo size mismatch");
static_assert(offsetof(ConnectionInfo, FromPropID) == 0x10, "ConnectionInfo.FromPropID offset mismatch");
static_assert(offsetof(ConnectionInfo, ToPropID) == 0x14, "ConnectionInfo.ToPropID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
