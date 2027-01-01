#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNJKHPMDMBP_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD499EF0)
#define PNJKHPMDMBP_U_U_C_U_DISPLAYCLASS4_0_ENTITYSORT_SORTBYMODIFIERVALUE_B_3_OFFSET UNITYSDK_OFFSET(0xD49A820)
#define PNJKHPMDMBP_U_U_C_U_DISPLAYCLASS4_0_ENTITYSORT_SORTBYMODIFIERVALUE_G_COMPAREIMPLMINFISRT_0_OFFSET UNITYSDK_OFFSET(0xD49A8A0)
#define PNJKHPMDMBP_U_U_C_U_DISPLAYCLASS4_0_ENTITYSORT_SORTBYMODIFIERVALUE_G_COMPAREIMPLMAXFISRT_1_OFFSET UNITYSDK_OFFSET(0xD49AA40)

namespace offsets {
struct PNJKHPMDMBP__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57959u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_3 = 0x10u;
    static constexpr ::std::size_t kField_config = 0x18u;
    static constexpr ::std::size_t kField_m_Caster = 0x20u;
    static constexpr ::std::size_t kField_m_SortScoreDict = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD499EF0u;
    static constexpr ::std::uintptr_t kRva_m_EntitySort_SortByModifierValue_b_u_3 = 0xD49A820u;
    static constexpr ::std::uintptr_t kRva_m_EntitySort_SortByModifierValue_g_u_CompareImplMinFisrt_0 = 0xD49A8A0u;
    static constexpr ::std::uintptr_t kRva_m_EntitySort_SortByModifierValue_g_u_CompareImplMaxFisrt_1 = 0xD49AA40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNJKHPMDMBP__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 57959u;
#pragma pack(push, 1)
class PNJKHPMDMBP__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_3; // 0x10
    ::RPG::GameCore::SortByModifierValue* config; // 0x18
    ::RPG::GameCore::GameEntity* m_Caster; // 0x20
    ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint>* m_SortScoreDict; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD499EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNJKHPMDMBP_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNJKHPMDMBP_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EntitySort_SortByModifierValue_b_u_3 = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_m_EntitySort_SortByModifierValue_b_u_3 { static constexpr ::std::uintptr_t rva = 0xD49A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EntitySort_SortByModifierValue>b__3"; using Fn = Fn_m_EntitySort_SortByModifierValue_b_u_3; };
    ::System::Boolean m_EntitySort_SortByModifierValue_b_u_3(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNJKHPMDMBP_U_U_C_U_DISPLAYCLASS4_0_ENTITYSORT_SORTBYMODIFIERVALUE_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNJKHPMDMBP_U_U_C_U_DISPLAYCLASS4_0_ENTITYSORT_SORTBYMODIFIERVALUE_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EntitySort_SortByModifierValue_g_u_CompareImplMinFisrt_0 = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_EntitySort_SortByModifierValue_g_u_CompareImplMinFisrt_0 { static constexpr ::std::uintptr_t rva = 0xD49A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EntitySort_SortByModifierValue>g___CompareImplMinFisrt|0"; using Fn = Fn_m_EntitySort_SortByModifierValue_g_u_CompareImplMinFisrt_0; };
    ::System::Int32 m_EntitySort_SortByModifierValue_g_u_CompareImplMinFisrt_0(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNJKHPMDMBP_U_U_C_U_DISPLAYCLASS4_0_ENTITYSORT_SORTBYMODIFIERVALUE_G_COMPAREIMPLMINFISRT_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNJKHPMDMBP_U_U_C_U_DISPLAYCLASS4_0_ENTITYSORT_SORTBYMODIFIERVALUE_G_COMPAREIMPLMINFISRT_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_EntitySort_SortByModifierValue_g_u_CompareImplMaxFisrt_1 = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_EntitySort_SortByModifierValue_g_u_CompareImplMaxFisrt_1 { static constexpr ::std::uintptr_t rva = 0xD49AA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EntitySort_SortByModifierValue>g___CompareImplMaxFisrt|1"; using Fn = Fn_m_EntitySort_SortByModifierValue_g_u_CompareImplMaxFisrt_1; };
    ::System::Int32 m_EntitySort_SortByModifierValue_g_u_CompareImplMaxFisrt_1(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNJKHPMDMBP_U_U_C_U_DISPLAYCLASS4_0_ENTITYSORT_SORTBYMODIFIERVALUE_G_COMPAREIMPLMAXFISRT_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNJKHPMDMBP_U_U_C_U_DISPLAYCLASS4_0_ENTITYSORT_SORTBYMODIFIERVALUE_G_COMPAREIMPLMAXFISRT_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNJKHPMDMBP__u_u_c_u_DisplayClass4_0) == 0x30, "PNJKHPMDMBP__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(PNJKHPMDMBP__u_u_c_u_DisplayClass4_0, u_u_9_u_3) == 0x10, "PNJKHPMDMBP__u_u_c_u_DisplayClass4_0.u_u_9_u_3 offset mismatch");
static_assert(offsetof(PNJKHPMDMBP__u_u_c_u_DisplayClass4_0, config) == 0x18, "PNJKHPMDMBP__u_u_c_u_DisplayClass4_0.config offset mismatch");
static_assert(offsetof(PNJKHPMDMBP__u_u_c_u_DisplayClass4_0, m_Caster) == 0x20, "PNJKHPMDMBP__u_u_c_u_DisplayClass4_0.m_Caster offset mismatch");
static_assert(offsetof(PNJKHPMDMBP__u_u_c_u_DisplayClass4_0, m_SortScoreDict) == 0x28, "PNJKHPMDMBP__u_u_c_u_DisplayClass4_0.m_SortScoreDict offset mismatch");
UNITYSDK_DIAG_POP
