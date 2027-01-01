#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HJDNCNIPOKM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x177DFEC0)
#define HJDNCNIPOKM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x177DFF00)
#define HJDNCNIPOKM_U_U_C_COMPUTESTYLEWEIGHTS_B_48_0_OFFSET UNITYSDK_OFFSET(0x177DFF10)
#define HJDNCNIPOKM_U_U_C_COMPUTESTYLEWEIGHTS_B_48_1_OFFSET UNITYSDK_OFFSET(0x177DFF30)
#define HJDNCNIPOKM_U_U_C_COMPUTEITEMPACKWEIGHTS_B_49_0_OFFSET UNITYSDK_OFFSET(0x177DFF50)
#define HJDNCNIPOKM_U_U_C_COMPUTEITEMPACKWEIGHTS_B_49_1_OFFSET UNITYSDK_OFFSET(0x177DFF70)
#define HJDNCNIPOKM_U_U_C_COMPUTEPIECETYPEWEIGHTS_B_50_0_OFFSET UNITYSDK_OFFSET(0x177DFF90)

namespace offsets {
struct HJDNCNIPOKM__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80135u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_49_1 = 0x78470u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x78478u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_48_1 = 0x78480u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_49_0 = 0x78488u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_48_0 = 0x78490u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_50_0 = 0x78498u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x177DFEC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177DFF00u;
    static constexpr ::std::uintptr_t kRva_u_u_ComputeStyleWeights_b_u_48_0 = 0x177DFF10u;
    static constexpr ::std::uintptr_t kRva_u_u_ComputeStyleWeights_b_u_48_1 = 0x177DFF30u;
    static constexpr ::std::uintptr_t kRva_u_u_ComputeItemPackWeights_b_u_49_0 = 0x177DFF50u;
    static constexpr ::std::uintptr_t kRva_u_u_ComputeItemPackWeights_b_u_49_1 = 0x177DFF70u;
    static constexpr ::std::uintptr_t kRva_u_u_ComputePieceTypeWeights_b_u_50_0 = 0x177DFF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJDNCNIPOKM__u_u_c_TypeDefinitionIndex = 80135u;
#pragma pack(push, 1)
class HJDNCNIPOKM__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_49_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HJDNCNIPOKM__u_u_c_TypeDefinitionIndex, 0x78470u));
    }
    [[nodiscard]] static ::HJDNCNIPOKM__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::HJDNCNIPOKM__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HJDNCNIPOKM__u_u_c_TypeDefinitionIndex, 0x78478u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_48_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HJDNCNIPOKM__u_u_c_TypeDefinitionIndex, 0x78480u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_49_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HJDNCNIPOKM__u_u_c_TypeDefinitionIndex, 0x78488u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_48_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HJDNCNIPOKM__u_u_c_TypeDefinitionIndex, 0x78490u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_50_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HJDNCNIPOKM__u_u_c_TypeDefinitionIndex, 0x78498u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x177DFEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJDNCNIPOKM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJDNCNIPOKM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177DFF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJDNCNIPOKM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJDNCNIPOKM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ComputeStyleWeights_b_u_48_0 = ::System::UInt32 (*)(void*, ::RPG::GameCore::Match3::BirdStyleWeightConfig*, const ::MethodInfo*);
    struct Hook_u_u_ComputeStyleWeights_b_u_48_0 { static constexpr ::std::uintptr_t rva = 0x177DFF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ComputeStyleWeights>b__48_0"; using Fn = Fn_u_u_ComputeStyleWeights_b_u_48_0; };
    ::System::UInt32 u_u_ComputeStyleWeights_b_u_48_0(::RPG::GameCore::Match3::BirdStyleWeightConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJDNCNIPOKM_U_U_C_COMPUTESTYLEWEIGHTS_B_48_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::Match3::BirdStyleWeightConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJDNCNIPOKM_U_U_C_COMPUTESTYLEWEIGHTS_B_48_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ComputeStyleWeights_b_u_48_1 = ::System::UInt32 (*)(void*, ::RPG::GameCore::Match3::BirdStyleWeightConfig*, const ::MethodInfo*);
    struct Hook_u_u_ComputeStyleWeights_b_u_48_1 { static constexpr ::std::uintptr_t rva = 0x177DFF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ComputeStyleWeights>b__48_1"; using Fn = Fn_u_u_ComputeStyleWeights_b_u_48_1; };
    ::System::UInt32 u_u_ComputeStyleWeights_b_u_48_1(::RPG::GameCore::Match3::BirdStyleWeightConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJDNCNIPOKM_U_U_C_COMPUTESTYLEWEIGHTS_B_48_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::Match3::BirdStyleWeightConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJDNCNIPOKM_U_U_C_COMPUTESTYLEWEIGHTS_B_48_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ComputeItemPackWeights_b_u_49_0 = ::System::UInt32 (*)(void*, ::RPG::GameCore::Match3::BirdItemPackWeightConfig*, const ::MethodInfo*);
    struct Hook_u_u_ComputeItemPackWeights_b_u_49_0 { static constexpr ::std::uintptr_t rva = 0x177DFF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ComputeItemPackWeights>b__49_0"; using Fn = Fn_u_u_ComputeItemPackWeights_b_u_49_0; };
    ::System::UInt32 u_u_ComputeItemPackWeights_b_u_49_0(::RPG::GameCore::Match3::BirdItemPackWeightConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJDNCNIPOKM_U_U_C_COMPUTEITEMPACKWEIGHTS_B_49_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::Match3::BirdItemPackWeightConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJDNCNIPOKM_U_U_C_COMPUTEITEMPACKWEIGHTS_B_49_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ComputeItemPackWeights_b_u_49_1 = ::System::UInt32 (*)(void*, ::RPG::GameCore::Match3::BirdItemPackWeightConfig*, const ::MethodInfo*);
    struct Hook_u_u_ComputeItemPackWeights_b_u_49_1 { static constexpr ::std::uintptr_t rva = 0x177DFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ComputeItemPackWeights>b__49_1"; using Fn = Fn_u_u_ComputeItemPackWeights_b_u_49_1; };
    ::System::UInt32 u_u_ComputeItemPackWeights_b_u_49_1(::RPG::GameCore::Match3::BirdItemPackWeightConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJDNCNIPOKM_U_U_C_COMPUTEITEMPACKWEIGHTS_B_49_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::Match3::BirdItemPackWeightConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJDNCNIPOKM_U_U_C_COMPUTEITEMPACKWEIGHTS_B_49_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ComputePieceTypeWeights_b_u_50_0 = ::System::Int32 (*)(void*, ::RPG::GameCore::Match3::BirdPieceTypeWeightConfig*, ::RPG::GameCore::Match3::BirdPieceTypeWeightConfig*, const ::MethodInfo*);
    struct Hook_u_u_ComputePieceTypeWeights_b_u_50_0 { static constexpr ::std::uintptr_t rva = 0x177DFF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ComputePieceTypeWeights>b__50_0"; using Fn = Fn_u_u_ComputePieceTypeWeights_b_u_50_0; };
    ::System::Int32 u_u_ComputePieceTypeWeights_b_u_50_0(::RPG::GameCore::Match3::BirdPieceTypeWeightConfig* a1, ::RPG::GameCore::Match3::BirdPieceTypeWeightConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJDNCNIPOKM_U_U_C_COMPUTEPIECETYPEWEIGHTS_B_50_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::Match3::BirdPieceTypeWeightConfig*, ::RPG::GameCore::Match3::BirdPieceTypeWeightConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJDNCNIPOKM_U_U_C_COMPUTEPIECETYPEWEIGHTS_B_50_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJDNCNIPOKM__u_u_c) == 0x10, "HJDNCNIPOKM__u_u_c size mismatch");
UNITYSDK_DIAG_POP
