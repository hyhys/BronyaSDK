#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_MONOASYNCCALL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E242F60)

namespace System {
namespace offsets {
struct MonoAsyncCall_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 405u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_msg = 0x10u;
    static constexpr ::std::size_t kField_cb_method = 0x18u;
    static constexpr ::std::size_t kField_cb_target = 0x20u;
    static constexpr ::std::size_t kField_state = 0x28u;
    static constexpr ::std::size_t kField_res = 0x30u;
    static constexpr ::std::size_t kField_out_args = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E242F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoAsyncCall_TypeDefinitionIndex = 405u;
#pragma pack(push, 1)
class MonoAsyncCall : public ::Il2CppObject {
public:
    ::Il2CppObject* msg; // 0x10
    ::System::IntPtr cb_method; // 0x18
    ::Il2CppObject* cb_target; // 0x20
    ::Il2CppObject* state; // 0x28
    ::Il2CppObject* res; // 0x30
    ::Il2CppObject* out_args; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E242F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MONOASYNCCALL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MONOASYNCCALL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoAsyncCall) == 0x40, "MonoAsyncCall size mismatch");
static_assert(offsetof(MonoAsyncCall, msg) == 0x10, "MonoAsyncCall.msg offset mismatch");
static_assert(offsetof(MonoAsyncCall, cb_method) == 0x18, "MonoAsyncCall.cb_method offset mismatch");
static_assert(offsetof(MonoAsyncCall, cb_target) == 0x20, "MonoAsyncCall.cb_target offset mismatch");
static_assert(offsetof(MonoAsyncCall, state) == 0x28, "MonoAsyncCall.state offset mismatch");
static_assert(offsetof(MonoAsyncCall, res) == 0x30, "MonoAsyncCall.res offset mismatch");
static_assert(offsetof(MonoAsyncCall, out_args) == 0x38, "MonoAsyncCall.out_args offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
