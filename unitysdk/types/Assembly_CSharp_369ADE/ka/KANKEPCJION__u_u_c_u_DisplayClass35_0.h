#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KANKEPCJION_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC247590)
#define KANKEPCJION_U_U_C_U_DISPLAYCLASS35_0_SETUPISSELECTED_B_0_OFFSET UNITYSDK_OFFSET(0xC24A4C0)

namespace offsets {
struct KANKEPCJION__u_u_c_u_DisplayClass35_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75129u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_isSelected = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC247590u;
    static constexpr ::std::uintptr_t kRva_m_SetupIsSelected_b_u_0 = 0xC24A4C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KANKEPCJION__u_u_c_u_DisplayClass35_0_TypeDefinitionIndex = 75129u;
#pragma pack(push, 1)
class KANKEPCJION__u_u_c_u_DisplayClass35_0 : public ::Il2CppObject {
public:
    ::KANKEPCJION* u_u_4_u_this; // 0x10
    ::System::Boolean isSelected; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC247590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KANKEPCJION_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KANKEPCJION_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupIsSelected_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupIsSelected_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC24A4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetupIsSelected>b__0"; using Fn = Fn_m_SetupIsSelected_b_u_0; };
    ::System::Void m_SetupIsSelected_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KANKEPCJION_U_U_C_U_DISPLAYCLASS35_0_SETUPISSELECTED_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KANKEPCJION_U_U_C_U_DISPLAYCLASS35_0_SETUPISSELECTED_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KANKEPCJION__u_u_c_u_DisplayClass35_0) == 0x20, "KANKEPCJION__u_u_c_u_DisplayClass35_0 size mismatch");
static_assert(offsetof(KANKEPCJION__u_u_c_u_DisplayClass35_0, u_u_4_u_this) == 0x10, "KANKEPCJION__u_u_c_u_DisplayClass35_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(KANKEPCJION__u_u_c_u_DisplayClass35_0, isSelected) == 0x18, "KANKEPCJION__u_u_c_u_DisplayClass35_0.isSelected offset mismatch");
UNITYSDK_DIAG_POP
