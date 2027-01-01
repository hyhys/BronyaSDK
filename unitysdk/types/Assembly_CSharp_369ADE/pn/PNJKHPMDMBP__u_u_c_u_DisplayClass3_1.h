#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define PNJKHPMDMBP_U_U_C_U_DISPLAYCLASS3_1_CTOR_OFFSET UNITYSDK_OFFSET(0xD4995E0)
#define PNJKHPMDMBP_U_U_C_U_DISPLAYCLASS3_1_ENTITYSORT_SORTBYMODIFIERDYNAMICFLOAT_B_2_OFFSET UNITYSDK_OFFSET(0xD49A4A0)

namespace offsets {
struct PNJKHPMDMBP__u_u_c_u_DisplayClass3_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57958u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_scoreCount = 0x18u;
    static constexpr ::std::size_t kField_score = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4995E0u;
    static constexpr ::std::uintptr_t kRva_m_EntitySort_SortByModifierDynamicFloat_b_u_2 = 0xD49A4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNJKHPMDMBP__u_u_c_u_DisplayClass3_1_TypeDefinitionIndex = 57958u;
#pragma pack(push, 1)
class PNJKHPMDMBP__u_u_c_u_DisplayClass3_1 : public ::Il2CppObject {
public:
    ::PNJKHPMDMBP__u_u_c_u_DisplayClass3_0* CS_u_8_u_locals1; // 0x10
    ::System::Int32 scoreCount; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::FixPoint score; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4995E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNJKHPMDMBP_U_U_C_U_DISPLAYCLASS3_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNJKHPMDMBP_U_U_C_U_DISPLAYCLASS3_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EntitySort_SortByModifierDynamicFloat_b_u_2 = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_m_EntitySort_SortByModifierDynamicFloat_b_u_2 { static constexpr ::std::uintptr_t rva = 0xD49A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EntitySort_SortByModifierDynamicFloat>b__2"; using Fn = Fn_m_EntitySort_SortByModifierDynamicFloat_b_u_2; };
    ::System::Void m_EntitySort_SortByModifierDynamicFloat_b_u_2(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNJKHPMDMBP_U_U_C_U_DISPLAYCLASS3_1_ENTITYSORT_SORTBYMODIFIERDYNAMICFLOAT_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNJKHPMDMBP_U_U_C_U_DISPLAYCLASS3_1_ENTITYSORT_SORTBYMODIFIERDYNAMICFLOAT_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNJKHPMDMBP__u_u_c_u_DisplayClass3_1) == 0x28, "PNJKHPMDMBP__u_u_c_u_DisplayClass3_1 size mismatch");
static_assert(offsetof(PNJKHPMDMBP__u_u_c_u_DisplayClass3_1, CS_u_8_u_locals1) == 0x10, "PNJKHPMDMBP__u_u_c_u_DisplayClass3_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(PNJKHPMDMBP__u_u_c_u_DisplayClass3_1, scoreCount) == 0x18, "PNJKHPMDMBP__u_u_c_u_DisplayClass3_1.scoreCount offset mismatch");
static_assert(offsetof(PNJKHPMDMBP__u_u_c_u_DisplayClass3_1, score) == 0x20, "PNJKHPMDMBP__u_u_c_u_DisplayClass3_1.score offset mismatch");
UNITYSDK_DIAG_POP
