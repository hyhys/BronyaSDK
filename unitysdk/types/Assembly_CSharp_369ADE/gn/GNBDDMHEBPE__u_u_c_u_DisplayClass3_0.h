#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNBDDMHEBPE_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0x175966B0)
#define GNBDDMHEBPE_U_U_C_U_DISPLAYCLASS3_0_ONTASKBEGIN_B_0_OFFSET UNITYSDK_OFFSET(0x175968D0)
#define GNBDDMHEBPE_U_U_C_U_DISPLAYCLASS3_0_ONTASKBEGIN_B_1_OFFSET UNITYSDK_OFFSET(0x17596910)

namespace offsets {
struct GNBDDMHEBPE__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54971u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_execution = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175966B0u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_0 = 0x175968D0u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_1 = 0x17596910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNBDDMHEBPE__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 54971u;
#pragma pack(push, 1)
class GNBDDMHEBPE__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::GNBDDMHEBPE* u_u_4_u_this; // 0x10
    ::Il2CppObject* execution; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175966B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNBDDMHEBPE_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNBDDMHEBPE_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_0 { static constexpr ::std::uintptr_t rva = 0x175968D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__0"; using Fn = Fn_m_OnTaskBegin_b_u_0; };
    ::System::Void m_OnTaskBegin_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNBDDMHEBPE_U_U_C_U_DISPLAYCLASS3_0_ONTASKBEGIN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNBDDMHEBPE_U_U_C_U_DISPLAYCLASS3_0_ONTASKBEGIN_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_1 { static constexpr ::std::uintptr_t rva = 0x17596910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__1"; using Fn = Fn_m_OnTaskBegin_b_u_1; };
    ::System::Void m_OnTaskBegin_b_u_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNBDDMHEBPE_U_U_C_U_DISPLAYCLASS3_0_ONTASKBEGIN_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNBDDMHEBPE_U_U_C_U_DISPLAYCLASS3_0_ONTASKBEGIN_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNBDDMHEBPE__u_u_c_u_DisplayClass3_0) == 0x20, "GNBDDMHEBPE__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(GNBDDMHEBPE__u_u_c_u_DisplayClass3_0, u_u_4_u_this) == 0x10, "GNBDDMHEBPE__u_u_c_u_DisplayClass3_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GNBDDMHEBPE__u_u_c_u_DisplayClass3_0, execution) == 0x18, "GNBDDMHEBPE__u_u_c_u_DisplayClass3_0.execution offset mismatch");
UNITYSDK_DIAG_POP
