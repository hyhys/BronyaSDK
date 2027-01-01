#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFKIODJNHHJ_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x162F1C20)
#define EFKIODJNHHJ_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x162F1C60)
#define EFKIODJNHHJ_U_U_C_FILTERMODIFIERTOINFECT_B_3_1_OFFSET UNITYSDK_OFFSET(0x162F1C70)
#define EFKIODJNHHJ_U_U_C_FILTERMODIFIERTOINFECT_B_3_2_OFFSET UNITYSDK_OFFSET(0x162F1CA0)

namespace offsets {
struct EFKIODJNHHJ__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57415u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_1 = 0x6DE70u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6DE78u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_2 = 0x6DE80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x162F1C20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162F1C60u;
    static constexpr ::std::uintptr_t kRva_m_FilterModifierToInfect_b_u_3_1 = 0x162F1C70u;
    static constexpr ::std::uintptr_t kRva_m_FilterModifierToInfect_b_u_3_2 = 0x162F1CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFKIODJNHHJ__u_u_c_TypeDefinitionIndex = 57415u;
#pragma pack(push, 1)
class EFKIODJNHHJ__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EFKIODJNHHJ__u_u_c_TypeDefinitionIndex, 0x6DE70u));
    }
    [[nodiscard]] static ::EFKIODJNHHJ__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::EFKIODJNHHJ__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(EFKIODJNHHJ__u_u_c_TypeDefinitionIndex, 0x6DE78u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EFKIODJNHHJ__u_u_c_TypeDefinitionIndex, 0x6DE80u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x162F1C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKIODJNHHJ_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKIODJNHHJ_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162F1C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKIODJNHHJ_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKIODJNHHJ_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FilterModifierToInfect_b_u_3_1 = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_m_FilterModifierToInfect_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0x162F1C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FilterModifierToInfect>b__3_1"; using Fn = Fn_m_FilterModifierToInfect_b_u_3_1; };
    ::System::Boolean m_FilterModifierToInfect_b_u_3_1(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKIODJNHHJ_U_U_C_FILTERMODIFIERTOINFECT_B_3_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKIODJNHHJ_U_U_C_FILTERMODIFIERTOINFECT_B_3_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FilterModifierToInfect_b_u_3_2 = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_m_FilterModifierToInfect_b_u_3_2 { static constexpr ::std::uintptr_t rva = 0x162F1CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FilterModifierToInfect>b__3_2"; using Fn = Fn_m_FilterModifierToInfect_b_u_3_2; };
    ::System::Boolean m_FilterModifierToInfect_b_u_3_2(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKIODJNHHJ_U_U_C_FILTERMODIFIERTOINFECT_B_3_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKIODJNHHJ_U_U_C_FILTERMODIFIERTOINFECT_B_3_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFKIODJNHHJ__u_u_c) == 0x10, "EFKIODJNHHJ__u_u_c size mismatch");
UNITYSDK_DIAG_POP
