#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define LCHDCIDBJAG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E6FD640)
#define LCHDCIDBJAG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6FD680)
#define LCHDCIDBJAG_U_U_C_APPLYTACTICSCARDMODIFIER_B_73_0_OFFSET UNITYSDK_OFFSET(0x1E6FD690)
#define LCHDCIDBJAG_U_U_C_USETACTICSCARD_B_74_1_OFFSET UNITYSDK_OFFSET(0x1E6FD6C0)
#define LCHDCIDBJAG_U_U_C_USETACTICSCARD_B_74_2_OFFSET UNITYSDK_OFFSET(0x1E6FD6D0)
#define LCHDCIDBJAG_U_U_C_USETACTICSCARD_B_74_0_OFFSET UNITYSDK_OFFSET(0x1E6FD6E0)

namespace offsets {
struct LCHDCIDBJAG__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38068u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_74_1 = 0x61F10u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_74_2 = 0x61F18u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_73_0 = 0x61F20u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x61F28u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_74_0 = 0x61F30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E6FD640u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6FD680u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyTacticsCardModifier_b_u_73_0 = 0x1E6FD690u;
    static constexpr ::std::uintptr_t kRva_m_UseTacticsCard_b_u_74_1 = 0x1E6FD6C0u;
    static constexpr ::std::uintptr_t kRva_m_UseTacticsCard_b_u_74_2 = 0x1E6FD6D0u;
    static constexpr ::std::uintptr_t kRva_m_UseTacticsCard_b_u_74_0 = 0x1E6FD6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCHDCIDBJAG__u_u_c_TypeDefinitionIndex = 38068u;
#pragma pack(push, 1)
class LCHDCIDBJAG__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_74_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LCHDCIDBJAG__u_u_c_TypeDefinitionIndex, 0x61F10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_74_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LCHDCIDBJAG__u_u_c_TypeDefinitionIndex, 0x61F18u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_73_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LCHDCIDBJAG__u_u_c_TypeDefinitionIndex, 0x61F20u));
    }
    [[nodiscard]] static ::LCHDCIDBJAG__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::LCHDCIDBJAG__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LCHDCIDBJAG__u_u_c_TypeDefinitionIndex, 0x61F28u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_74_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LCHDCIDBJAG__u_u_c_TypeDefinitionIndex, 0x61F30u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E6FD640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCHDCIDBJAG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCHDCIDBJAG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6FD680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCHDCIDBJAG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCHDCIDBJAG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ApplyTacticsCardModifier_b_u_73_0 = ::RPG::GameCore::FixPoint (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ApplyTacticsCardModifier_b_u_73_0 { static constexpr ::std::uintptr_t rva = 0x1E6FD690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyTacticsCardModifier>b__73_0"; using Fn = Fn_u_u_ApplyTacticsCardModifier_b_u_73_0; };
    ::RPG::GameCore::FixPoint u_u_ApplyTacticsCardModifier_b_u_73_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCHDCIDBJAG_U_U_C_APPLYTACTICSCARDMODIFIER_B_73_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCHDCIDBJAG_U_U_C_APPLYTACTICSCARDMODIFIER_B_73_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UseTacticsCard_b_u_74_1 = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UseTacticsCard_b_u_74_1 { static constexpr ::std::uintptr_t rva = 0x1E6FD6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UseTacticsCard>b__74_1"; using Fn = Fn_m_UseTacticsCard_b_u_74_1; };
    ::System::Int32 m_UseTacticsCard_b_u_74_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCHDCIDBJAG_U_U_C_USETACTICSCARD_B_74_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCHDCIDBJAG_U_U_C_USETACTICSCARD_B_74_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UseTacticsCard_b_u_74_2 = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_UseTacticsCard_b_u_74_2 { static constexpr ::std::uintptr_t rva = 0x1E6FD6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UseTacticsCard>b__74_2"; using Fn = Fn_m_UseTacticsCard_b_u_74_2; };
    ::System::Int32 m_UseTacticsCard_b_u_74_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCHDCIDBJAG_U_U_C_USETACTICSCARD_B_74_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCHDCIDBJAG_U_U_C_USETACTICSCARD_B_74_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UseTacticsCard_b_u_74_0 = ::System::String* (*)(void*, ::GHLNPFDIJLF*, const ::MethodInfo*);
    struct Hook_m_UseTacticsCard_b_u_74_0 { static constexpr ::std::uintptr_t rva = 0x1E6FD6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UseTacticsCard>b__74_0"; using Fn = Fn_m_UseTacticsCard_b_u_74_0; };
    ::System::String* m_UseTacticsCard_b_u_74_0(::GHLNPFDIJLF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCHDCIDBJAG_U_U_C_USETACTICSCARD_B_74_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::GHLNPFDIJLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCHDCIDBJAG_U_U_C_USETACTICSCARD_B_74_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCHDCIDBJAG__u_u_c) == 0x10, "LCHDCIDBJAG__u_u_c size mismatch");
UNITYSDK_DIAG_POP
