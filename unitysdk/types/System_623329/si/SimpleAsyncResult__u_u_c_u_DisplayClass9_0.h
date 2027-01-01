#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_SIMPLEASYNCRESULT_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0x21225410)
#define SYSTEM_NET_SIMPLEASYNCRESULT_U_U_C_U_DISPLAYCLASS9_0_CTOR_B_0_OFFSET UNITYSDK_OFFSET(0x21226240)

namespace System::Net {
namespace offsets {
struct SimpleAsyncResult__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2878u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cb = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21225410u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0 = 0x21226240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpleAsyncResult__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 2878u;
#pragma pack(push, 1)
class SimpleAsyncResult__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::System::AsyncCallback* cb; // 0x10
    ::System::Net::SimpleAsyncResult* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21225410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SIMPLEASYNCRESULT_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SIMPLEASYNCRESULT_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0 = ::System::Void (*)(void*, ::System::Net::SimpleAsyncResult*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0 { static constexpr ::std::uintptr_t rva = 0x21226240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0"; using Fn = Fn_u_u_ctor_b_u_0; };
    ::System::Void u_u_ctor_b_u_0(::System::Net::SimpleAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SIMPLEASYNCRESULT_U_U_C_U_DISPLAYCLASS9_0_CTOR_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::SimpleAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SIMPLEASYNCRESULT_U_U_C_U_DISPLAYCLASS9_0_CTOR_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpleAsyncResult__u_u_c_u_DisplayClass9_0) == 0x20, "SimpleAsyncResult__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(SimpleAsyncResult__u_u_c_u_DisplayClass9_0, cb) == 0x10, "SimpleAsyncResult__u_u_c_u_DisplayClass9_0.cb offset mismatch");
static_assert(offsetof(SimpleAsyncResult__u_u_c_u_DisplayClass9_0, u_u_4_u_this) == 0x18, "SimpleAsyncResult__u_u_c_u_DisplayClass9_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
