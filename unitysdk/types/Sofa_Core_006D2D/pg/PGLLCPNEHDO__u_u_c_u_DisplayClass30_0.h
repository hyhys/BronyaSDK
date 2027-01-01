#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/pg/PGLLCPNEHDO__DJKGHPMCKCH.h"

#define PGLLCPNEHDO_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20E35010)
#define PGLLCPNEHDO_U_U_C_U_DISPLAYCLASS30_0_REMOVECUEREGISTRATIONS_B_0_OFFSET UNITYSDK_OFFSET(0x20E35B70)

namespace offsets {
struct PGLLCPNEHDO__u_u_c_u_DisplayClass30_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46033u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x10u;
    static constexpr ::std::size_t kField_owner = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E35010u;
    static constexpr ::std::uintptr_t kRva_m_RemoveCueRegistrations_b_u_0 = 0x20E35B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGLLCPNEHDO__u_u_c_u_DisplayClass30_0_TypeDefinitionIndex = 46033u;
#pragma pack(push, 1)
class PGLLCPNEHDO__u_u_c_u_DisplayClass30_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_0; // 0x10
    ::Il2CppObject* owner; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E35010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLLCPNEHDO_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLLCPNEHDO_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveCueRegistrations_b_u_0 = ::System::Boolean (*)(void*, ::PGLLCPNEHDO__DJKGHPMCKCH, const ::MethodInfo*);
    struct Hook_m_RemoveCueRegistrations_b_u_0 { static constexpr ::std::uintptr_t rva = 0x20E35B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RemoveCueRegistrations>b__0"; using Fn = Fn_m_RemoveCueRegistrations_b_u_0; };
    ::System::Boolean m_RemoveCueRegistrations_b_u_0(::PGLLCPNEHDO__DJKGHPMCKCH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLLCPNEHDO_U_U_C_U_DISPLAYCLASS30_0_REMOVECUEREGISTRATIONS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PGLLCPNEHDO__DJKGHPMCKCH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLLCPNEHDO_U_U_C_U_DISPLAYCLASS30_0_REMOVECUEREGISTRATIONS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGLLCPNEHDO__u_u_c_u_DisplayClass30_0) == 0x20, "PGLLCPNEHDO__u_u_c_u_DisplayClass30_0 size mismatch");
static_assert(offsetof(PGLLCPNEHDO__u_u_c_u_DisplayClass30_0, u_u_9_u_0) == 0x10, "PGLLCPNEHDO__u_u_c_u_DisplayClass30_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(PGLLCPNEHDO__u_u_c_u_DisplayClass30_0, owner) == 0x18, "PGLLCPNEHDO__u_u_c_u_DisplayClass30_0.owner offset mismatch");
UNITYSDK_DIAG_POP
