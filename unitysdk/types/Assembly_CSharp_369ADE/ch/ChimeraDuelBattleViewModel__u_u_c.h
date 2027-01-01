#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEVIEWMODEL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDDB3300)
#define RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEVIEWMODEL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDDB3340)
#define RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEVIEWMODEL_U_U_C_CTOR_B_1_0_OFFSET UNITYSDK_OFFSET(0xDDB3350)
#define RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEVIEWMODEL_U_U_C_CTOR_B_1_1_OFFSET UNITYSDK_OFFSET(0xDDB3400)
#define RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEVIEWMODEL_U_U_C_CTOR_B_1_2_OFFSET UNITYSDK_OFFSET(0xDDB3410)

namespace RPG::Client::ChimeraDuel {
namespace offsets {
struct ChimeraDuelBattleViewModel__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86694u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x18E70u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x18E78u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_1 = 0x18E80u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_2 = 0x18E88u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDDB3300u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDB3340u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_1_0 = 0xDDB3350u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_1_1 = 0xDDB3400u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_1_2 = 0xDDB3410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelBattleViewModel__u_u_c_TypeDefinitionIndex = 86694u;
#pragma pack(push, 1)
class ChimeraDuelBattleViewModel__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelBattleViewModel__u_u_c_TypeDefinitionIndex, 0x18E70u));
    }
    [[nodiscard]] static ::RPG::Client::ChimeraDuel::ChimeraDuelBattleViewModel__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChimeraDuel::ChimeraDuelBattleViewModel__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelBattleViewModel__u_u_c_TypeDefinitionIndex, 0x18E78u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_1_1() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelBattleViewModel__u_u_c_TypeDefinitionIndex, 0x18E80u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_1_2() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelBattleViewModel__u_u_c_TypeDefinitionIndex, 0x18E88u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDDB3300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEVIEWMODEL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEVIEWMODEL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDB3340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEVIEWMODEL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEVIEWMODEL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_1_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xDDB3350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__1_0"; using Fn = Fn_u_u_ctor_b_u_1_0; };
    ::System::Void u_u_ctor_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEVIEWMODEL_U_U_C_CTOR_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEVIEWMODEL_U_U_C_CTOR_B_1_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_1_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0xDDB3400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__1_1"; using Fn = Fn_u_u_ctor_b_u_1_1; };
    ::System::Void u_u_ctor_b_u_1_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEVIEWMODEL_U_U_C_CTOR_B_1_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEVIEWMODEL_U_U_C_CTOR_B_1_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_1_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_1_2 { static constexpr ::std::uintptr_t rva = 0xDDB3410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__1_2"; using Fn = Fn_u_u_ctor_b_u_1_2; };
    ::System::Void u_u_ctor_b_u_1_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEVIEWMODEL_U_U_C_CTOR_B_1_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEVIEWMODEL_U_U_C_CTOR_B_1_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelBattleViewModel__u_u_c) == 0x10, "ChimeraDuelBattleViewModel__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChimeraDuel
