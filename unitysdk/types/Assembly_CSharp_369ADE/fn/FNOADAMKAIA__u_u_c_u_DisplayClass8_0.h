#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNOADAMKAIA_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0x172FE700)
#define FNOADAMKAIA_U_U_C_U_DISPLAYCLASS8_0_REGISTERBANGBOO_B_0_OFFSET UNITYSDK_OFFSET(0x172FFF40)
#define FNOADAMKAIA_U_U_C_U_DISPLAYCLASS8_0_REGISTERBANGBOO_B_1_OFFSET UNITYSDK_OFFSET(0x172FFF80)
#define FNOADAMKAIA_U_U_C_U_DISPLAYCLASS8_0_REGISTERBANGBOO_B_2_OFFSET UNITYSDK_OFFSET(0x172FFFC0)

namespace offsets {
struct FNOADAMKAIA__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82565u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_entity = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172FE700u;
    static constexpr ::std::uintptr_t kRva_m_RegisterBangboo_b_u_0 = 0x172FFF40u;
    static constexpr ::std::uintptr_t kRva_m_RegisterBangboo_b_u_1 = 0x172FFF80u;
    static constexpr ::std::uintptr_t kRva_m_RegisterBangboo_b_u_2 = 0x172FFFC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNOADAMKAIA__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 82565u;
#pragma pack(push, 1)
class FNOADAMKAIA__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::FNOADAMKAIA* u_u_4_u_this; // 0x10
    ::AOPFJGOELGI* entity; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172FE700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNOADAMKAIA_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNOADAMKAIA_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterBangboo_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterBangboo_b_u_0 { static constexpr ::std::uintptr_t rva = 0x172FFF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterBangboo>b__0"; using Fn = Fn_m_RegisterBangboo_b_u_0; };
    ::System::Void m_RegisterBangboo_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNOADAMKAIA_U_U_C_U_DISPLAYCLASS8_0_REGISTERBANGBOO_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNOADAMKAIA_U_U_C_U_DISPLAYCLASS8_0_REGISTERBANGBOO_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterBangboo_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterBangboo_b_u_1 { static constexpr ::std::uintptr_t rva = 0x172FFF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterBangboo>b__1"; using Fn = Fn_m_RegisterBangboo_b_u_1; };
    ::System::Void m_RegisterBangboo_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNOADAMKAIA_U_U_C_U_DISPLAYCLASS8_0_REGISTERBANGBOO_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNOADAMKAIA_U_U_C_U_DISPLAYCLASS8_0_REGISTERBANGBOO_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterBangboo_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterBangboo_b_u_2 { static constexpr ::std::uintptr_t rva = 0x172FFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterBangboo>b__2"; using Fn = Fn_m_RegisterBangboo_b_u_2; };
    ::System::Void m_RegisterBangboo_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNOADAMKAIA_U_U_C_U_DISPLAYCLASS8_0_REGISTERBANGBOO_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNOADAMKAIA_U_U_C_U_DISPLAYCLASS8_0_REGISTERBANGBOO_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNOADAMKAIA__u_u_c_u_DisplayClass8_0) == 0x20, "FNOADAMKAIA__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(FNOADAMKAIA__u_u_c_u_DisplayClass8_0, u_u_4_u_this) == 0x10, "FNOADAMKAIA__u_u_c_u_DisplayClass8_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FNOADAMKAIA__u_u_c_u_DisplayClass8_0, entity) == 0x18, "FNOADAMKAIA__u_u_c_u_DisplayClass8_0.entity offset mismatch");
UNITYSDK_DIAG_POP
