#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FEIEBAJPIAE_U_U_C_U_DISPLAYCLASS111_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17142EA0)
#define FEIEBAJPIAE_U_U_C_U_DISPLAYCLASS111_0_DETECTCHARGINGROTATION_B_0_OFFSET UNITYSDK_OFFSET(0x17163AA0)

namespace offsets {
struct FEIEBAJPIAE__u_u_c_u_DisplayClass111_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79515u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_tempRot = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17142EA0u;
    static constexpr ::std::uintptr_t kRva_m_DetectChargingRotation_b_u_0 = 0x17163AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEIEBAJPIAE__u_u_c_u_DisplayClass111_0_TypeDefinitionIndex = 79515u;
#pragma pack(push, 1)
class FEIEBAJPIAE__u_u_c_u_DisplayClass111_0 : public ::Il2CppObject {
public:
    ::FEIEBAJPIAE* u_u_4_u_this; // 0x10
    ::Il2CppObject* tempRot; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17142EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEIEBAJPIAE_U_U_C_U_DISPLAYCLASS111_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEIEBAJPIAE_U_U_C_U_DISPLAYCLASS111_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DetectChargingRotation_b_u_0 = ::System::Void (*)(void*, ::BJIACBNKCCJ*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_DetectChargingRotation_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17163AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DetectChargingRotation>b__0"; using Fn = Fn_m_DetectChargingRotation_b_u_0; };
    ::System::Void m_DetectChargingRotation_b_u_0(::BJIACBNKCCJ* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEIEBAJPIAE_U_U_C_U_DISPLAYCLASS111_0_DETECTCHARGINGROTATION_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BJIACBNKCCJ*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEIEBAJPIAE_U_U_C_U_DISPLAYCLASS111_0_DETECTCHARGINGROTATION_B_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEIEBAJPIAE__u_u_c_u_DisplayClass111_0) == 0x20, "FEIEBAJPIAE__u_u_c_u_DisplayClass111_0 size mismatch");
static_assert(offsetof(FEIEBAJPIAE__u_u_c_u_DisplayClass111_0, u_u_4_u_this) == 0x10, "FEIEBAJPIAE__u_u_c_u_DisplayClass111_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FEIEBAJPIAE__u_u_c_u_DisplayClass111_0, tempRot) == 0x18, "FEIEBAJPIAE__u_u_c_u_DisplayClass111_0.tempRot offset mismatch");
UNITYSDK_DIAG_POP
