#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNNEICCIGFJ_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x175C4290)
#define GNNEICCIGFJ_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x175C42D0)
#define GNNEICCIGFJ_U_U_C_EVALUATEMODIFIERCONTAINER_B_6_0_OFFSET UNITYSDK_OFFSET(0x175C42E0)
#define GNNEICCIGFJ_U_U_C_EVALUATESPAWNALLYNPCHIPPLENMINI_B_7_0_OFFSET UNITYSDK_OFFSET(0x175C4330)
#define GNNEICCIGFJ_U_U_C_EVALUATECUSTOMTALK_B_9_0_OFFSET UNITYSDK_OFFSET(0x175C4380)
#define GNNEICCIGFJ_U_U_C_EVALUATECUSTOMTALK_B_9_1_OFFSET UNITYSDK_OFFSET(0x175C43D0)

namespace offsets {
struct GNNEICCIGFJ__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81939u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x6D830u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x6D838u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_1 = 0x6D840u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x6D848u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6D850u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x175C4290u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175C42D0u;
    static constexpr ::std::uintptr_t kRva_u_u_EvaluateModifierContainer_b_u_6_0 = 0x175C42E0u;
    static constexpr ::std::uintptr_t kRva_u_u_EvaluateSpawnAllyNpcHipplenMini_b_u_7_0 = 0x175C4330u;
    static constexpr ::std::uintptr_t kRva_u_u_EvaluateCustomTalk_b_u_9_0 = 0x175C4380u;
    static constexpr ::std::uintptr_t kRva_u_u_EvaluateCustomTalk_b_u_9_1 = 0x175C43D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNNEICCIGFJ__u_u_c_TypeDefinitionIndex = 81939u;
#pragma pack(push, 1)
class GNNEICCIGFJ__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GNNEICCIGFJ__u_u_c_TypeDefinitionIndex, 0x6D830u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GNNEICCIGFJ__u_u_c_TypeDefinitionIndex, 0x6D838u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GNNEICCIGFJ__u_u_c_TypeDefinitionIndex, 0x6D840u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GNNEICCIGFJ__u_u_c_TypeDefinitionIndex, 0x6D848u));
    }
    [[nodiscard]] static ::GNNEICCIGFJ__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::GNNEICCIGFJ__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GNNEICCIGFJ__u_u_c_TypeDefinitionIndex, 0x6D850u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x175C4290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNNEICCIGFJ_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNNEICCIGFJ_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175C42D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNNEICCIGFJ_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNNEICCIGFJ_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_EvaluateModifierContainer_b_u_6_0 = ::System::Int32 (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_u_u_EvaluateModifierContainer_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0x175C42E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EvaluateModifierContainer>b__6_0"; using Fn = Fn_u_u_EvaluateModifierContainer_b_u_6_0; };
    ::System::Int32 u_u_EvaluateModifierContainer_b_u_6_0(::KAKADGHNMFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNNEICCIGFJ_U_U_C_EVALUATEMODIFIERCONTAINER_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNNEICCIGFJ_U_U_C_EVALUATEMODIFIERCONTAINER_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_EvaluateSpawnAllyNpcHipplenMini_b_u_7_0 = ::System::Int32 (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_u_u_EvaluateSpawnAllyNpcHipplenMini_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0x175C4330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EvaluateSpawnAllyNpcHipplenMini>b__7_0"; using Fn = Fn_u_u_EvaluateSpawnAllyNpcHipplenMini_b_u_7_0; };
    ::System::Int32 u_u_EvaluateSpawnAllyNpcHipplenMini_b_u_7_0(::KAKADGHNMFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNNEICCIGFJ_U_U_C_EVALUATESPAWNALLYNPCHIPPLENMINI_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNNEICCIGFJ_U_U_C_EVALUATESPAWNALLYNPCHIPPLENMINI_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_EvaluateCustomTalk_b_u_9_0 = ::System::Int32 (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_u_u_EvaluateCustomTalk_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0x175C4380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EvaluateCustomTalk>b__9_0"; using Fn = Fn_u_u_EvaluateCustomTalk_b_u_9_0; };
    ::System::Int32 u_u_EvaluateCustomTalk_b_u_9_0(::KAKADGHNMFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNNEICCIGFJ_U_U_C_EVALUATECUSTOMTALK_B_9_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNNEICCIGFJ_U_U_C_EVALUATECUSTOMTALK_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_EvaluateCustomTalk_b_u_9_1 = ::System::UInt32 (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_u_u_EvaluateCustomTalk_b_u_9_1 { static constexpr ::std::uintptr_t rva = 0x175C43D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EvaluateCustomTalk>b__9_1"; using Fn = Fn_u_u_EvaluateCustomTalk_b_u_9_1; };
    ::System::UInt32 u_u_EvaluateCustomTalk_b_u_9_1(::KAKADGHNMFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNNEICCIGFJ_U_U_C_EVALUATECUSTOMTALK_B_9_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNNEICCIGFJ_U_U_C_EVALUATECUSTOMTALK_B_9_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNNEICCIGFJ__u_u_c) == 0x10, "GNNEICCIGFJ__u_u_c size mismatch");
UNITYSDK_DIAG_POP
