#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_CACD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2CF070)

namespace System::Runtime::Remoting {
namespace offsets {
struct RemotingServices__CACD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1219u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_d = 0x10u;
    static constexpr ::std::size_t kField_c = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2CF070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RemotingServices__CACD_TypeDefinitionIndex = 1219u;
#pragma pack(push, 1)
class RemotingServices__CACD : public ::Il2CppObject {
public:
    ::Il2CppObject* d; // 0x10
    ::Il2CppObject* c; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2CF070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_CACD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_CACD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RemotingServices__CACD) == 0x20, "RemotingServices__CACD size mismatch");
static_assert(offsetof(RemotingServices__CACD, d) == 0x10, "RemotingServices__CACD.d offset mismatch");
static_assert(offsetof(RemotingServices__CACD, c) == 0x18, "RemotingServices__CACD.c offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting
