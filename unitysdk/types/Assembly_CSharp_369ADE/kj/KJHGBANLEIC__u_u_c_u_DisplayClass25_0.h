#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KJHGBANLEIC_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC3E29B0)
#define KJHGBANLEIC_U_U_C_U_DISPLAYCLASS25_0_GETWEBRESPONSE_B_1_OFFSET UNITYSDK_OFFSET(0xC3E75A0)

namespace offsets {
struct KJHGBANLEIC__u_u_c_u_DisplayClass25_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62009u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_info = 0x10u;
    static constexpr ::std::size_t kField_isIPV6 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3E29B0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetWebResponse_b_u_1 = 0xC3E75A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJHGBANLEIC__u_u_c_u_DisplayClass25_0_TypeDefinitionIndex = 62009u;
#pragma pack(push, 1)
class KJHGBANLEIC__u_u_c_u_DisplayClass25_0 : public ::Il2CppObject {
public:
    ::OOAPDPLJFOJ* info; // 0x10
    ::System::Boolean isIPV6; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3E29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHGBANLEIC_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHGBANLEIC_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetWebResponse_b_u_1 = ::System::Net::IPEndPoint* (*)(void*, ::System::Net::ServicePoint*, ::System::Net::IPEndPoint*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_GetWebResponse_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC3E75A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetWebResponse>b__1"; using Fn = Fn_u_u_GetWebResponse_b_u_1; };
    ::System::Net::IPEndPoint* u_u_GetWebResponse_b_u_1(::System::Net::ServicePoint* a1, ::System::Net::IPEndPoint* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHGBANLEIC_U_U_C_U_DISPLAYCLASS25_0_GETWEBRESPONSE_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::IPEndPoint* (*)(void*, ::System::Net::ServicePoint*, ::System::Net::IPEndPoint*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHGBANLEIC_U_U_C_U_DISPLAYCLASS25_0_GETWEBRESPONSE_B_1_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJHGBANLEIC__u_u_c_u_DisplayClass25_0) == 0x20, "KJHGBANLEIC__u_u_c_u_DisplayClass25_0 size mismatch");
static_assert(offsetof(KJHGBANLEIC__u_u_c_u_DisplayClass25_0, info) == 0x10, "KJHGBANLEIC__u_u_c_u_DisplayClass25_0.info offset mismatch");
static_assert(offsetof(KJHGBANLEIC__u_u_c_u_DisplayClass25_0, isIPV6) == 0x18, "KJHGBANLEIC__u_u_c_u_DisplayClass25_0.isIPV6 offset mismatch");
UNITYSDK_DIAG_POP
