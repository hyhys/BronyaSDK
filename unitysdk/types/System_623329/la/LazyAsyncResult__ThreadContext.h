#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_LAZYASYNCRESULT_THREADCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x21213750)

namespace System::Net {
namespace offsets {
struct LazyAsyncResult__ThreadContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2781u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NestedIOCount = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21213750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LazyAsyncResult__ThreadContext_TypeDefinitionIndex = 2781u;
#pragma pack(push, 1)
class LazyAsyncResult__ThreadContext : public ::Il2CppObject {
public:
    ::System::Int32 m_NestedIOCount; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21213750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LAZYASYNCRESULT_THREADCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LAZYASYNCRESULT_THREADCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LazyAsyncResult__ThreadContext) == 0x18, "LazyAsyncResult__ThreadContext size mismatch");
static_assert(offsetof(LazyAsyncResult__ThreadContext, m_NestedIOCount) == 0x10, "LazyAsyncResult__ThreadContext.m_NestedIOCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
