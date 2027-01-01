#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEIFBCPKIDA_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC052760)
#define JEIFBCPKIDA_U_U_C_U_DISPLAYCLASS17_0_TRYPROCESSMESSAGE_B_0_OFFSET UNITYSDK_OFFSET(0xC052FD0)

namespace offsets {
struct JEIFBCPKIDA__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82380u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_message = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC052760u;
    static constexpr ::std::uintptr_t kRva_u_u_TryProcessMessage_b_u_0 = 0xC052FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEIFBCPKIDA__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 82380u;
#pragma pack(push, 1)
class JEIFBCPKIDA__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::JEIFBCPKIDA* u_u_4_u_this; // 0x10
    ::FDLCNGPGEFP* message; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC052760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIFBCPKIDA_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIFBCPKIDA_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryProcessMessage_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TryProcessMessage_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC052FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryProcessMessage>b__0"; using Fn = Fn_u_u_TryProcessMessage_b_u_0; };
    ::System::Void u_u_TryProcessMessage_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIFBCPKIDA_U_U_C_U_DISPLAYCLASS17_0_TRYPROCESSMESSAGE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIFBCPKIDA_U_U_C_U_DISPLAYCLASS17_0_TRYPROCESSMESSAGE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEIFBCPKIDA__u_u_c_u_DisplayClass17_0) == 0x20, "JEIFBCPKIDA__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(JEIFBCPKIDA__u_u_c_u_DisplayClass17_0, u_u_4_u_this) == 0x10, "JEIFBCPKIDA__u_u_c_u_DisplayClass17_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(JEIFBCPKIDA__u_u_c_u_DisplayClass17_0, message) == 0x18, "JEIFBCPKIDA__u_u_c_u_DisplayClass17_0.message offset mismatch");
UNITYSDK_DIAG_POP
