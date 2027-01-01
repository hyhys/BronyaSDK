#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNJAKBFOMCD_KDJIJLJDPFE_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0x175B4BF0)
#define GNJAKBFOMCD_KDJIJLJDPFE_U_U_C_U_DISPLAYCLASS1_0_CREATE_B_0_OFFSET UNITYSDK_OFFSET(0x175B4D80)

namespace offsets {
struct GNJAKBFOMCD__KDJIJLJDPFE__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86564u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_editSession = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175B4BF0u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_0 = 0x175B4D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNJAKBFOMCD__KDJIJLJDPFE__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 86564u;
#pragma pack(push, 1)
class GNJAKBFOMCD__KDJIJLJDPFE__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::EBADNKNPDIC* editSession; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175B4BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNJAKBFOMCD_KDJIJLJDPFE_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNJAKBFOMCD_KDJIJLJDPFE_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_0 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_Create_b_u_0 { static constexpr ::std::uintptr_t rva = 0x175B4D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__0"; using Fn = Fn_m_Create_b_u_0; };
    ::System::Boolean m_Create_b_u_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNJAKBFOMCD_KDJIJLJDPFE_U_U_C_U_DISPLAYCLASS1_0_CREATE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNJAKBFOMCD_KDJIJLJDPFE_U_U_C_U_DISPLAYCLASS1_0_CREATE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNJAKBFOMCD__KDJIJLJDPFE__u_u_c_u_DisplayClass1_0) == 0x18, "GNJAKBFOMCD__KDJIJLJDPFE__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(GNJAKBFOMCD__KDJIJLJDPFE__u_u_c_u_DisplayClass1_0, editSession) == 0x10, "GNJAKBFOMCD__KDJIJLJDPFE__u_u_c_u_DisplayClass1_0.editSession offset mismatch");
UNITYSDK_DIAG_POP
