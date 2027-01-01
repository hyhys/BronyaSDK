#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BELPLOHGILD_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBF01CC0)
#define BELPLOHGILD_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xBF01D00)
#define BELPLOHGILD_U_U_C_GETINSTANCESFROMGROUP_B_5_0_OFFSET UNITYSDK_OFFSET(0xBF01D10)
#define BELPLOHGILD_U_U_C_GETINSTANCESFROMGROUP_B_5_1_OFFSET UNITYSDK_OFFSET(0xBF01D30)
#define BELPLOHGILD_U_U_C_GETINSTANCESFROMGROUP_B_5_2_OFFSET UNITYSDK_OFFSET(0xBF01D50)

namespace offsets {
struct BELPLOHGILD__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54564u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_2 = 0x4DD70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_1 = 0x4DD78u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x4DD80u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x4DD88u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBF01CC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF01D00u;
    static constexpr ::std::uintptr_t kRva_u_u_GetInstancesFromGroup_b_u_5_0 = 0xBF01D10u;
    static constexpr ::std::uintptr_t kRva_u_u_GetInstancesFromGroup_b_u_5_1 = 0xBF01D30u;
    static constexpr ::std::uintptr_t kRva_u_u_GetInstancesFromGroup_b_u_5_2 = 0xBF01D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BELPLOHGILD__u_u_c_TypeDefinitionIndex = 54564u;
#pragma pack(push, 1)
class BELPLOHGILD__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BELPLOHGILD__u_u_c_TypeDefinitionIndex, 0x4DD70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BELPLOHGILD__u_u_c_TypeDefinitionIndex, 0x4DD78u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BELPLOHGILD__u_u_c_TypeDefinitionIndex, 0x4DD80u));
    }
    [[nodiscard]] static ::BELPLOHGILD__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::BELPLOHGILD__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BELPLOHGILD__u_u_c_TypeDefinitionIndex, 0x4DD88u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBF01CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BELPLOHGILD_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BELPLOHGILD_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF01D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BELPLOHGILD_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BELPLOHGILD_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetInstancesFromGroup_b_u_5_0 = ::System::UInt32 (*)(void*, ::RPG::GameCore::LevelPropInfo*, const ::MethodInfo*);
    struct Hook_u_u_GetInstancesFromGroup_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xBF01D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetInstancesFromGroup>b__5_0"; using Fn = Fn_u_u_GetInstancesFromGroup_b_u_5_0; };
    ::System::UInt32 u_u_GetInstancesFromGroup_b_u_5_0(::RPG::GameCore::LevelPropInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BELPLOHGILD_U_U_C_GETINSTANCESFROMGROUP_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::LevelPropInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BELPLOHGILD_U_U_C_GETINSTANCESFROMGROUP_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetInstancesFromGroup_b_u_5_1 = ::System::UInt32 (*)(void*, ::RPG::GameCore::LevelNPCInfo*, const ::MethodInfo*);
    struct Hook_u_u_GetInstancesFromGroup_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0xBF01D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetInstancesFromGroup>b__5_1"; using Fn = Fn_u_u_GetInstancesFromGroup_b_u_5_1; };
    ::System::UInt32 u_u_GetInstancesFromGroup_b_u_5_1(::RPG::GameCore::LevelNPCInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BELPLOHGILD_U_U_C_GETINSTANCESFROMGROUP_B_5_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::LevelNPCInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BELPLOHGILD_U_U_C_GETINSTANCESFROMGROUP_B_5_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetInstancesFromGroup_b_u_5_2 = ::System::UInt32 (*)(void*, ::RPG::GameCore::LevelMonsterInfo*, const ::MethodInfo*);
    struct Hook_u_u_GetInstancesFromGroup_b_u_5_2 { static constexpr ::std::uintptr_t rva = 0xBF01D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetInstancesFromGroup>b__5_2"; using Fn = Fn_u_u_GetInstancesFromGroup_b_u_5_2; };
    ::System::UInt32 u_u_GetInstancesFromGroup_b_u_5_2(::RPG::GameCore::LevelMonsterInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BELPLOHGILD_U_U_C_GETINSTANCESFROMGROUP_B_5_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::LevelMonsterInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BELPLOHGILD_U_U_C_GETINSTANCESFROMGROUP_B_5_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BELPLOHGILD__u_u_c) == 0x10, "BELPLOHGILD__u_u_c size mismatch");
UNITYSDK_DIAG_POP
