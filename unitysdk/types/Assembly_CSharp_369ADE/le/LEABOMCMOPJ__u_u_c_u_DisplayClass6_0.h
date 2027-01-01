#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dn/DNFDBKCPBNM.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oi/OIPMNNAHIFP.h"

#define LEABOMCMOPJ_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC62EC00)
#define LEABOMCMOPJ_U_U_C_U_DISPLAYCLASS6_0_CREATE_B_0_OFFSET UNITYSDK_OFFSET(0xC62EE00)

namespace offsets {
struct LEABOMCMOPJ__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65224u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_seriesRoleIdentifier = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC62EC00u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_0 = 0xC62EE00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEABOMCMOPJ__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 65224u;
#pragma pack(push, 1)
class LEABOMCMOPJ__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::LEABOMCMOPJ* u_u_4_u_this; // 0x10
    ::DNFDBKCPBNM seriesRoleIdentifier; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC62EC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEABOMCMOPJ_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEABOMCMOPJ_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_0 = ::Il2CppObject* (*)(void*, ::OIPMNNAHIFP, const ::MethodInfo*);
    struct Hook_m_Create_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC62EE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__0"; using Fn = Fn_m_Create_b_u_0; };
    ::Il2CppObject* m_Create_b_u_0(::OIPMNNAHIFP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEABOMCMOPJ_U_U_C_U_DISPLAYCLASS6_0_CREATE_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::OIPMNNAHIFP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEABOMCMOPJ_U_U_C_U_DISPLAYCLASS6_0_CREATE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEABOMCMOPJ__u_u_c_u_DisplayClass6_0) == 0x20, "LEABOMCMOPJ__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(LEABOMCMOPJ__u_u_c_u_DisplayClass6_0, u_u_4_u_this) == 0x10, "LEABOMCMOPJ__u_u_c_u_DisplayClass6_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(LEABOMCMOPJ__u_u_c_u_DisplayClass6_0, seriesRoleIdentifier) == 0x18, "LEABOMCMOPJ__u_u_c_u_DisplayClass6_0.seriesRoleIdentifier offset mismatch");
UNITYSDK_DIAG_POP
