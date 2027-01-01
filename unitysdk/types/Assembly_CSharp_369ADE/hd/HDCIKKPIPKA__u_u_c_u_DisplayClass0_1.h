#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDCIKKPIPKA_U_U_C_U_DISPLAYCLASS0_1_CTOR_OFFSET UNITYSDK_OFFSET(0x176E0430)
#define HDCIKKPIPKA_U_U_C_U_DISPLAYCLASS0_1_TOPUBLICORDERS_B_0_OFFSET UNITYSDK_OFFSET(0x176E0620)

namespace offsets {
struct HDCIKKPIPKA__u_u_c_u_DisplayClass0_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78437u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_protoOrder = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176E0430u;
    static constexpr ::std::uintptr_t kRva_m_ToPublicOrders_b_u_0 = 0x176E0620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDCIKKPIPKA__u_u_c_u_DisplayClass0_1_TypeDefinitionIndex = 78437u;
#pragma pack(push, 1)
class HDCIKKPIPKA__u_u_c_u_DisplayClass0_1 : public ::Il2CppObject {
public:
    ::NMEGIPHFFDA* protoOrder; // 0x10
    ::HDCIKKPIPKA__u_u_c_u_DisplayClass0_0* CS_u_8_u_locals1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176E0430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDCIKKPIPKA_U_U_C_U_DISPLAYCLASS0_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDCIKKPIPKA_U_U_C_U_DISPLAYCLASS0_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ToPublicOrders_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ToPublicOrders_b_u_0 { static constexpr ::std::uintptr_t rva = 0x176E0620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ToPublicOrders>b__0"; using Fn = Fn_m_ToPublicOrders_b_u_0; };
    ::System::Void m_ToPublicOrders_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDCIKKPIPKA_U_U_C_U_DISPLAYCLASS0_1_TOPUBLICORDERS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDCIKKPIPKA_U_U_C_U_DISPLAYCLASS0_1_TOPUBLICORDERS_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDCIKKPIPKA__u_u_c_u_DisplayClass0_1) == 0x20, "HDCIKKPIPKA__u_u_c_u_DisplayClass0_1 size mismatch");
static_assert(offsetof(HDCIKKPIPKA__u_u_c_u_DisplayClass0_1, protoOrder) == 0x10, "HDCIKKPIPKA__u_u_c_u_DisplayClass0_1.protoOrder offset mismatch");
static_assert(offsetof(HDCIKKPIPKA__u_u_c_u_DisplayClass0_1, CS_u_8_u_locals1) == 0x18, "HDCIKKPIPKA__u_u_c_u_DisplayClass0_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
