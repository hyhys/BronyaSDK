#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CEOJKPJCJCL_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDD5E6C0)
#define CEOJKPJCJCL_U_U_C_U_DISPLAYCLASS37_0_TOPROTO_B_0_OFFSET UNITYSDK_OFFSET(0xDD62850)

namespace offsets {
struct CEOJKPJCJCL__u_u_c_u_DisplayClass37_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59974u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_traitID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD5E6C0u;
    static constexpr ::std::uintptr_t kRva_m_ToProto_b_u_0 = 0xDD62850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEOJKPJCJCL__u_u_c_u_DisplayClass37_0_TypeDefinitionIndex = 59974u;
#pragma pack(push, 1)
class CEOJKPJCJCL__u_u_c_u_DisplayClass37_0 : public ::Il2CppObject {
public:
    ::System::UInt32 traitID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD5E6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOJKPJCJCL_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOJKPJCJCL_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ToProto_b_u_0 = ::System::Boolean (*)(void*, ::ADHGIJPHLEB*, const ::MethodInfo*);
    struct Hook_m_ToProto_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDD62850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ToProto>b__0"; using Fn = Fn_m_ToProto_b_u_0; };
    ::System::Boolean m_ToProto_b_u_0(::ADHGIJPHLEB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOJKPJCJCL_U_U_C_U_DISPLAYCLASS37_0_TOPROTO_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ADHGIJPHLEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOJKPJCJCL_U_U_C_U_DISPLAYCLASS37_0_TOPROTO_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEOJKPJCJCL__u_u_c_u_DisplayClass37_0) == 0x18, "CEOJKPJCJCL__u_u_c_u_DisplayClass37_0 size mismatch");
static_assert(offsetof(CEOJKPJCJCL__u_u_c_u_DisplayClass37_0, traitID) == 0x10, "CEOJKPJCJCL__u_u_c_u_DisplayClass37_0.traitID offset mismatch");
UNITYSDK_DIAG_POP
