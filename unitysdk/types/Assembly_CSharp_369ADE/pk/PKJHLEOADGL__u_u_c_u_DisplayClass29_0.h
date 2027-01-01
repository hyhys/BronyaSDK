#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PKJHLEOADGL_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD414220)
#define PKJHLEOADGL_U_U_C_U_DISPLAYCLASS29_0_CTOR_B_1_OFFSET UNITYSDK_OFFSET(0xD4146C0)

namespace offsets {
struct PKJHLEOADGL__u_u_c_u_DisplayClass29_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84160u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_index = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD414220u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_1 = 0xD4146C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKJHLEOADGL__u_u_c_u_DisplayClass29_0_TypeDefinitionIndex = 84160u;
#pragma pack(push, 1)
class PKJHLEOADGL__u_u_c_u_DisplayClass29_0 : public ::Il2CppObject {
public:
    ::PKJHLEOADGL* u_u_4_u_this; // 0x10
    ::System::Int32 index; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD414220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKJHLEOADGL_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKJHLEOADGL_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD4146C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__1"; using Fn = Fn_u_u_ctor_b_u_1; };
    ::System::Void u_u_ctor_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKJHLEOADGL_U_U_C_U_DISPLAYCLASS29_0_CTOR_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKJHLEOADGL_U_U_C_U_DISPLAYCLASS29_0_CTOR_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKJHLEOADGL__u_u_c_u_DisplayClass29_0) == 0x20, "PKJHLEOADGL__u_u_c_u_DisplayClass29_0 size mismatch");
static_assert(offsetof(PKJHLEOADGL__u_u_c_u_DisplayClass29_0, u_u_4_u_this) == 0x10, "PKJHLEOADGL__u_u_c_u_DisplayClass29_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PKJHLEOADGL__u_u_c_u_DisplayClass29_0, index) == 0x18, "PKJHLEOADGL__u_u_c_u_DisplayClass29_0.index offset mismatch");
UNITYSDK_DIAG_POP
