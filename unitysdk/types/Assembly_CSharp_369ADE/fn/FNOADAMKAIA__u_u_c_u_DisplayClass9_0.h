#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNOADAMKAIA_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0x172FEDE0)
#define FNOADAMKAIA_U_U_C_U_DISPLAYCLASS9_0_REGISTERCHENLING_B_0_OFFSET UNITYSDK_OFFSET(0x17300010)
#define FNOADAMKAIA_U_U_C_U_DISPLAYCLASS9_0_REGISTERCHENLING_B_1_OFFSET UNITYSDK_OFFSET(0x17300050)

namespace offsets {
struct FNOADAMKAIA__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82566u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_entity = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172FEDE0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterChenling_b_u_0 = 0x17300010u;
    static constexpr ::std::uintptr_t kRva_m_RegisterChenling_b_u_1 = 0x17300050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNOADAMKAIA__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 82566u;
#pragma pack(push, 1)
class FNOADAMKAIA__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::FNOADAMKAIA* u_u_4_u_this; // 0x10
    ::AOPFJGOELGI* entity; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172FEDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNOADAMKAIA_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNOADAMKAIA_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterChenling_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterChenling_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17300010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterChenling>b__0"; using Fn = Fn_m_RegisterChenling_b_u_0; };
    ::System::Void m_RegisterChenling_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNOADAMKAIA_U_U_C_U_DISPLAYCLASS9_0_REGISTERCHENLING_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNOADAMKAIA_U_U_C_U_DISPLAYCLASS9_0_REGISTERCHENLING_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterChenling_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterChenling_b_u_1 { static constexpr ::std::uintptr_t rva = 0x17300050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterChenling>b__1"; using Fn = Fn_m_RegisterChenling_b_u_1; };
    ::System::Void m_RegisterChenling_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNOADAMKAIA_U_U_C_U_DISPLAYCLASS9_0_REGISTERCHENLING_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNOADAMKAIA_U_U_C_U_DISPLAYCLASS9_0_REGISTERCHENLING_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNOADAMKAIA__u_u_c_u_DisplayClass9_0) == 0x20, "FNOADAMKAIA__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(FNOADAMKAIA__u_u_c_u_DisplayClass9_0, u_u_4_u_this) == 0x10, "FNOADAMKAIA__u_u_c_u_DisplayClass9_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FNOADAMKAIA__u_u_c_u_DisplayClass9_0, entity) == 0x18, "FNOADAMKAIA__u_u_c_u_DisplayClass9_0.entity offset mismatch");
UNITYSDK_DIAG_POP
