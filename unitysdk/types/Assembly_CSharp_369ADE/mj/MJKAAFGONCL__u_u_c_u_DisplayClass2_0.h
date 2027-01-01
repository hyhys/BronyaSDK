#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MJKAAFGONCL_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC9B68A0)
#define MJKAAFGONCL_U_U_C_U_DISPLAYCLASS2_0_GETROLE_B_0_OFFSET UNITYSDK_OFFSET(0xC9B6BE0)

namespace offsets {
struct MJKAAFGONCL__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68610u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_roleSelector = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9B68A0u;
    static constexpr ::std::uintptr_t kRva_m_GetRole_b_u_0 = 0xC9B6BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJKAAFGONCL__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 68610u;
#pragma pack(push, 1)
class MJKAAFGONCL__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightDragOpRoleSelector* roleSelector; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9B68A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJKAAFGONCL_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJKAAFGONCL_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRole_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_GetRole_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC9B6BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRole>b__0"; using Fn = Fn_m_GetRole_b_u_0; };
    ::System::Boolean m_GetRole_b_u_0(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJKAAFGONCL_U_U_C_U_DISPLAYCLASS2_0_GETROLE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJKAAFGONCL_U_U_C_U_DISPLAYCLASS2_0_GETROLE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJKAAFGONCL__u_u_c_u_DisplayClass2_0) == 0x18, "MJKAAFGONCL__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(MJKAAFGONCL__u_u_c_u_DisplayClass2_0, roleSelector) == 0x10, "MJKAAFGONCL__u_u_c_u_DisplayClass2_0.roleSelector offset mismatch");
UNITYSDK_DIAG_POP
