#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HKJEGBONDGA_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1781BA60)
#define HKJEGBONDGA_U_U_C_U_DISPLAYCLASS6_0_SUBSCRIBEISOPEN_B_0_OFFSET UNITYSDK_OFFSET(0x1781C2D0)
#define HKJEGBONDGA_U_U_C_U_DISPLAYCLASS6_0_SUBSCRIBEISOPEN_B_1_OFFSET UNITYSDK_OFFSET(0x1781C330)

namespace offsets {
struct HKJEGBONDGA__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86961u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_observing = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_tierce = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1781BA60u;
    static constexpr ::std::uintptr_t kRva_m_SubscribeIsOpen_b_u_0 = 0x1781C2D0u;
    static constexpr ::std::uintptr_t kRva_m_SubscribeIsOpen_b_u_1 = 0x1781C330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKJEGBONDGA__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 86961u;
#pragma pack(push, 1)
class HKJEGBONDGA__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* observing; // 0x10
    ::System::Action* callback; // 0x18
    ::HKJEGBONDGA* u_u_4_u_this; // 0x20
    ::CKCJOCJGHKC* tierce; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1781BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKJEGBONDGA_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKJEGBONDGA_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SubscribeIsOpen_b_u_0 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SubscribeIsOpen_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1781C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SubscribeIsOpen>b__0"; using Fn = Fn_m_SubscribeIsOpen_b_u_0; };
    ::System::Void m_SubscribeIsOpen_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKJEGBONDGA_U_U_C_U_DISPLAYCLASS6_0_SUBSCRIBEISOPEN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKJEGBONDGA_U_U_C_U_DISPLAYCLASS6_0_SUBSCRIBEISOPEN_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SubscribeIsOpen_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SubscribeIsOpen_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1781C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SubscribeIsOpen>b__1"; using Fn = Fn_m_SubscribeIsOpen_b_u_1; };
    ::System::Void m_SubscribeIsOpen_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKJEGBONDGA_U_U_C_U_DISPLAYCLASS6_0_SUBSCRIBEISOPEN_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKJEGBONDGA_U_U_C_U_DISPLAYCLASS6_0_SUBSCRIBEISOPEN_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKJEGBONDGA__u_u_c_u_DisplayClass6_0) == 0x30, "HKJEGBONDGA__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(HKJEGBONDGA__u_u_c_u_DisplayClass6_0, observing) == 0x10, "HKJEGBONDGA__u_u_c_u_DisplayClass6_0.observing offset mismatch");
static_assert(offsetof(HKJEGBONDGA__u_u_c_u_DisplayClass6_0, callback) == 0x18, "HKJEGBONDGA__u_u_c_u_DisplayClass6_0.callback offset mismatch");
static_assert(offsetof(HKJEGBONDGA__u_u_c_u_DisplayClass6_0, u_u_4_u_this) == 0x20, "HKJEGBONDGA__u_u_c_u_DisplayClass6_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(HKJEGBONDGA__u_u_c_u_DisplayClass6_0, tierce) == 0x28, "HKJEGBONDGA__u_u_c_u_DisplayClass6_0.tierce offset mismatch");
UNITYSDK_DIAG_POP
