#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LDMBNFAMCOI_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC620AF0)
#define LDMBNFAMCOI_U_U_C_U_DISPLAYCLASS3_0_REMOVEENEMY_B_0_OFFSET UNITYSDK_OFFSET(0xC620D20)

namespace offsets {
struct LDMBNFAMCOI__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85710u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_entity = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC620AF0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveEnemy_b_u_0 = 0xC620D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDMBNFAMCOI__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 85710u;
#pragma pack(push, 1)
class LDMBNFAMCOI__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* entity; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC620AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDMBNFAMCOI_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDMBNFAMCOI_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveEnemy_b_u_0 = ::System::Boolean (*)(void*, ::ECNEEKNHIOE*, const ::MethodInfo*);
    struct Hook_m_RemoveEnemy_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC620D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RemoveEnemy>b__0"; using Fn = Fn_m_RemoveEnemy_b_u_0; };
    ::System::Boolean m_RemoveEnemy_b_u_0(::ECNEEKNHIOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDMBNFAMCOI_U_U_C_U_DISPLAYCLASS3_0_REMOVEENEMY_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ECNEEKNHIOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDMBNFAMCOI_U_U_C_U_DISPLAYCLASS3_0_REMOVEENEMY_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDMBNFAMCOI__u_u_c_u_DisplayClass3_0) == 0x18, "LDMBNFAMCOI__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(LDMBNFAMCOI__u_u_c_u_DisplayClass3_0, entity) == 0x10, "LDMBNFAMCOI__u_u_c_u_DisplayClass3_0.entity offset mismatch");
UNITYSDK_DIAG_POP
