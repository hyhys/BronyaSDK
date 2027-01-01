#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FGJJINCINNA_U_U_C_U_DISPLAYCLASS8_1_CTOR_OFFSET UNITYSDK_OFFSET(0x171B4AF0)
#define FGJJINCINNA_U_U_C_U_DISPLAYCLASS8_1_CREATE_B_0_OFFSET UNITYSDK_OFFSET(0x171B4C60)

namespace offsets {
struct FGJJINCINNA__u_u_c_u_DisplayClass8_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86634u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_level = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171B4AF0u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_0 = 0x171B4C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGJJINCINNA__u_u_c_u_DisplayClass8_1_TypeDefinitionIndex = 86634u;
#pragma pack(push, 1)
class FGJJINCINNA__u_u_c_u_DisplayClass8_1 : public ::Il2CppObject {
public:
    ::FGJJINCINNA__u_u_c_u_DisplayClass8_0* CS_u_8_u_locals1; // 0x10
    ::DCMMECFNOGI* level; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171B4AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGJJINCINNA_U_U_C_U_DISPLAYCLASS8_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGJJINCINNA_U_U_C_U_DISPLAYCLASS8_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_0 { static constexpr ::std::uintptr_t rva = 0x171B4C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__0"; using Fn = Fn_m_Create_b_u_0; };
    ::System::Void m_Create_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGJJINCINNA_U_U_C_U_DISPLAYCLASS8_1_CREATE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGJJINCINNA_U_U_C_U_DISPLAYCLASS8_1_CREATE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGJJINCINNA__u_u_c_u_DisplayClass8_1) == 0x20, "FGJJINCINNA__u_u_c_u_DisplayClass8_1 size mismatch");
static_assert(offsetof(FGJJINCINNA__u_u_c_u_DisplayClass8_1, CS_u_8_u_locals1) == 0x10, "FGJJINCINNA__u_u_c_u_DisplayClass8_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(FGJJINCINNA__u_u_c_u_DisplayClass8_1, level) == 0x18, "FGJJINCINNA__u_u_c_u_DisplayClass8_1.level offset mismatch");
UNITYSDK_DIAG_POP
