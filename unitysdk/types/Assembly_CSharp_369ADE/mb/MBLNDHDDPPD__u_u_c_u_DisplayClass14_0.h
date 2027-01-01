#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MBLNDHDDPPD_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC88F3B0)
#define MBLNDHDDPPD_U_U_C_U_DISPLAYCLASS14_0_EVALUATE_COMPLEXSKILLAISOURCEVALUE_B_0_OFFSET UNITYSDK_OFFSET(0xC895D90)

namespace offsets {
struct MBLNDHDDPPD__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56648u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pFromEntity = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC88F3B0u;
    static constexpr ::std::uintptr_t kRva_m_Evaluate_ComplexSkillAISourceValue_b_u_0 = 0xC895D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBLNDHDDPPD__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 56648u;
#pragma pack(push, 1)
class MBLNDHDDPPD__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* pFromEntity; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC88F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLNDHDDPPD_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLNDHDDPPD_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Evaluate_ComplexSkillAISourceValue_b_u_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_Evaluate_ComplexSkillAISourceValue_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC895D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Evaluate_ComplexSkillAISourceValue>b__0"; using Fn = Fn_m_Evaluate_ComplexSkillAISourceValue_b_u_0; };
    ::System::Boolean m_Evaluate_ComplexSkillAISourceValue_b_u_0(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLNDHDDPPD_U_U_C_U_DISPLAYCLASS14_0_EVALUATE_COMPLEXSKILLAISOURCEVALUE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLNDHDDPPD_U_U_C_U_DISPLAYCLASS14_0_EVALUATE_COMPLEXSKILLAISOURCEVALUE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBLNDHDDPPD__u_u_c_u_DisplayClass14_0) == 0x18, "MBLNDHDDPPD__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(MBLNDHDDPPD__u_u_c_u_DisplayClass14_0, pFromEntity) == 0x10, "MBLNDHDDPPD__u_u_c_u_DisplayClass14_0.pFromEntity offset mismatch");
UNITYSDK_DIAG_POP
