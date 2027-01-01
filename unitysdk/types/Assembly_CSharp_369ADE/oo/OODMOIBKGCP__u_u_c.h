#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OODMOIBKGCP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD07CAD0)
#define OODMOIBKGCP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD07CB10)
#define OODMOIBKGCP_U_U_C_CREATERACKET_B_6_0_OFFSET UNITYSDK_OFFSET(0xD07CB20)
#define OODMOIBKGCP_U_U_C_CREATERACKETBULLET_B_7_0_OFFSET UNITYSDK_OFFSET(0xD07CB50)
#define OODMOIBKGCP_U_U_C_CREATEENEMYBULLET_B_8_0_OFFSET UNITYSDK_OFFSET(0xD07CB80)
#define OODMOIBKGCP_U_U_C_CREATEBALL_B_9_0_OFFSET UNITYSDK_OFFSET(0xD07CBB0)
#define OODMOIBKGCP_U_U_C_CREATEDROPITEM_B_10_0_OFFSET UNITYSDK_OFFSET(0xD07CBE0)
#define OODMOIBKGCP_U_U_C_CREATEENEMY_B_15_0_OFFSET UNITYSDK_OFFSET(0xD07CC10)
#define OODMOIBKGCP_U_U_C_CREATEENEMYUNIT_B_21_0_OFFSET UNITYSDK_OFFSET(0xD07CC50)

namespace offsets {
struct OODMOIBKGCP__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80232u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x76280u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76288u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_0 = 0x76290u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x76298u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_0 = 0x762A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_21_0 = 0x762A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x762B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x762B8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD07CAD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD07CB10u;
    static constexpr ::std::uintptr_t kRva_m_CreateRacket_b_u_6_0 = 0xD07CB20u;
    static constexpr ::std::uintptr_t kRva_m_CreateRacketBullet_b_u_7_0 = 0xD07CB50u;
    static constexpr ::std::uintptr_t kRva_m_CreateEnemyBullet_b_u_8_0 = 0xD07CB80u;
    static constexpr ::std::uintptr_t kRva_m_CreateBall_b_u_9_0 = 0xD07CBB0u;
    static constexpr ::std::uintptr_t kRva_m_CreateDropItem_b_u_10_0 = 0xD07CBE0u;
    static constexpr ::std::uintptr_t kRva_m_CreateEnemy_b_u_15_0 = 0xD07CC10u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateEnemyUnit_b_u_21_0 = 0xD07CC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OODMOIBKGCP__u_u_c_TypeDefinitionIndex = 80232u;
#pragma pack(push, 1)
class OODMOIBKGCP__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OODMOIBKGCP__u_u_c_TypeDefinitionIndex, 0x76280u));
    }
    [[nodiscard]] static ::OODMOIBKGCP__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OODMOIBKGCP__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OODMOIBKGCP__u_u_c_TypeDefinitionIndex, 0x76288u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OODMOIBKGCP__u_u_c_TypeDefinitionIndex, 0x76290u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OODMOIBKGCP__u_u_c_TypeDefinitionIndex, 0x76298u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OODMOIBKGCP__u_u_c_TypeDefinitionIndex, 0x762A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_21_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OODMOIBKGCP__u_u_c_TypeDefinitionIndex, 0x762A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OODMOIBKGCP__u_u_c_TypeDefinitionIndex, 0x762B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OODMOIBKGCP__u_u_c_TypeDefinitionIndex, 0x762B8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD07CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODMOIBKGCP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODMOIBKGCP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD07CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODMOIBKGCP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODMOIBKGCP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateRacket_b_u_6_0 = ::System::Void (*)(void*, ::OODMOIBKGCP*, ::OCPOIDCNJDA*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_CreateRacket_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xD07CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateRacket>b__6_0"; using Fn = Fn_m_CreateRacket_b_u_6_0; };
    ::System::Void m_CreateRacket_b_u_6_0(::OODMOIBKGCP* a1, ::OCPOIDCNJDA* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODMOIBKGCP_U_U_C_CREATERACKET_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OODMOIBKGCP*, ::OCPOIDCNJDA*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODMOIBKGCP_U_U_C_CREATERACKET_B_6_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CreateRacketBullet_b_u_7_0 = ::System::Void (*)(void*, ::OODMOIBKGCP*, ::OCPOIDCNJDA*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_CreateRacketBullet_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xD07CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateRacketBullet>b__7_0"; using Fn = Fn_m_CreateRacketBullet_b_u_7_0; };
    ::System::Void m_CreateRacketBullet_b_u_7_0(::OODMOIBKGCP* a1, ::OCPOIDCNJDA* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODMOIBKGCP_U_U_C_CREATERACKETBULLET_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OODMOIBKGCP*, ::OCPOIDCNJDA*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODMOIBKGCP_U_U_C_CREATERACKETBULLET_B_7_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CreateEnemyBullet_b_u_8_0 = ::System::Void (*)(void*, ::OODMOIBKGCP*, ::OCPOIDCNJDA*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_CreateEnemyBullet_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xD07CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateEnemyBullet>b__8_0"; using Fn = Fn_m_CreateEnemyBullet_b_u_8_0; };
    ::System::Void m_CreateEnemyBullet_b_u_8_0(::OODMOIBKGCP* a1, ::OCPOIDCNJDA* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODMOIBKGCP_U_U_C_CREATEENEMYBULLET_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OODMOIBKGCP*, ::OCPOIDCNJDA*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODMOIBKGCP_U_U_C_CREATEENEMYBULLET_B_8_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CreateBall_b_u_9_0 = ::System::Void (*)(void*, ::OODMOIBKGCP*, ::OCPOIDCNJDA*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_CreateBall_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xD07CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateBall>b__9_0"; using Fn = Fn_m_CreateBall_b_u_9_0; };
    ::System::Void m_CreateBall_b_u_9_0(::OODMOIBKGCP* a1, ::OCPOIDCNJDA* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODMOIBKGCP_U_U_C_CREATEBALL_B_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OODMOIBKGCP*, ::OCPOIDCNJDA*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODMOIBKGCP_U_U_C_CREATEBALL_B_9_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CreateDropItem_b_u_10_0 = ::System::Void (*)(void*, ::OODMOIBKGCP*, ::OCPOIDCNJDA*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_CreateDropItem_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xD07CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateDropItem>b__10_0"; using Fn = Fn_m_CreateDropItem_b_u_10_0; };
    ::System::Void m_CreateDropItem_b_u_10_0(::OODMOIBKGCP* a1, ::OCPOIDCNJDA* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODMOIBKGCP_U_U_C_CREATEDROPITEM_B_10_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OODMOIBKGCP*, ::OCPOIDCNJDA*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODMOIBKGCP_U_U_C_CREATEDROPITEM_B_10_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CreateEnemy_b_u_15_0 = ::System::Void (*)(void*, ::OODMOIBKGCP*, ::OCPOIDCNJDA*, ::UnityEngine::Transform*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CreateEnemy_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0xD07CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateEnemy>b__15_0"; using Fn = Fn_m_CreateEnemy_b_u_15_0; };
    ::System::Void m_CreateEnemy_b_u_15_0(::OODMOIBKGCP* a1, ::OCPOIDCNJDA* a2, ::UnityEngine::Transform* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODMOIBKGCP_U_U_C_CREATEENEMY_B_15_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OODMOIBKGCP*, ::OCPOIDCNJDA*, ::UnityEngine::Transform*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODMOIBKGCP_U_U_C_CREATEENEMY_B_15_0_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_u_u_CreateEnemyUnit_b_u_21_0 = ::System::Void (*)(void*, ::OODMOIBKGCP*, ::OCPOIDCNJDA*, ::UnityEngine::Transform*, ::RPG::GameCore::PingPongEnemyUnitConfig*, const ::MethodInfo*);
    struct Hook_u_u_CreateEnemyUnit_b_u_21_0 { static constexpr ::std::uintptr_t rva = 0xD07CC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateEnemyUnit>b__21_0"; using Fn = Fn_u_u_CreateEnemyUnit_b_u_21_0; };
    ::System::Void u_u_CreateEnemyUnit_b_u_21_0(::OODMOIBKGCP* a1, ::OCPOIDCNJDA* a2, ::UnityEngine::Transform* a3, ::RPG::GameCore::PingPongEnemyUnitConfig* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODMOIBKGCP_U_U_C_CREATEENEMYUNIT_B_21_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OODMOIBKGCP*, ::OCPOIDCNJDA*, ::UnityEngine::Transform*, ::RPG::GameCore::PingPongEnemyUnitConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODMOIBKGCP_U_U_C_CREATEENEMYUNIT_B_21_0_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OODMOIBKGCP__u_u_c) == 0x10, "OODMOIBKGCP__u_u_c size mismatch");
UNITYSDK_DIAG_POP
