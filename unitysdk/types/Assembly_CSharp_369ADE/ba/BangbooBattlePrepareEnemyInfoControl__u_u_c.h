#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD5A4F70)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD5A4FB0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL_U_U_C_BINDPANELVISIBILITY_B_4_0_OFFSET UNITYSDK_OFFSET(0xD5A4FC0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL_U_U_C_BINDENEMYIDENTITY_B_5_0_OFFSET UNITYSDK_OFFSET(0xD5A4FE0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL_U_U_C_BINDENEMYIDENTITY_B_5_1_OFFSET UNITYSDK_OFFSET(0xD5A5000)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL_U_U_C_BINDENEMYIDENTITY_B_5_2_OFFSET UNITYSDK_OFFSET(0xD5A5020)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooBattlePrepareEnemyInfoControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88219u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x21B90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_1 = 0x21B98u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x21BA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_2 = 0x21BA8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x21BB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD5A4F70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5A4FB0u;
    static constexpr ::std::uintptr_t kRva_u_u_BindPanelVisibility_b_u_4_0 = 0xD5A4FC0u;
    static constexpr ::std::uintptr_t kRva_u_u_BindEnemyIdentity_b_u_5_0 = 0xD5A4FE0u;
    static constexpr ::std::uintptr_t kRva_u_u_BindEnemyIdentity_b_u_5_1 = 0xD5A5000u;
    static constexpr ::std::uintptr_t kRva_u_u_BindEnemyIdentity_b_u_5_2 = 0xD5A5020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooBattlePrepareEnemyInfoControl__u_u_c_TypeDefinitionIndex = 88219u;
#pragma pack(push, 1)
class BangbooBattlePrepareEnemyInfoControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ActivityBangboo::View::BangbooBattlePrepareEnemyInfoControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityBangboo::View::BangbooBattlePrepareEnemyInfoControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooBattlePrepareEnemyInfoControl__u_u_c_TypeDefinitionIndex, 0x21B90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooBattlePrepareEnemyInfoControl__u_u_c_TypeDefinitionIndex, 0x21B98u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooBattlePrepareEnemyInfoControl__u_u_c_TypeDefinitionIndex, 0x21BA0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooBattlePrepareEnemyInfoControl__u_u_c_TypeDefinitionIndex, 0x21BA8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooBattlePrepareEnemyInfoControl__u_u_c_TypeDefinitionIndex, 0x21BB0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD5A4F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5A4FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BindPanelVisibility_b_u_4_0 = ::Il2CppObject* (*)(void*, ::ONGCKCLHJHL*, const ::MethodInfo*);
    struct Hook_u_u_BindPanelVisibility_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xD5A4FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindPanelVisibility>b__4_0"; using Fn = Fn_u_u_BindPanelVisibility_b_u_4_0; };
    ::Il2CppObject* u_u_BindPanelVisibility_b_u_4_0(::ONGCKCLHJHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL_U_U_C_BINDPANELVISIBILITY_B_4_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ONGCKCLHJHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL_U_U_C_BINDPANELVISIBILITY_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindEnemyIdentity_b_u_5_0 = ::Il2CppObject* (*)(void*, ::ONGCKCLHJHL*, const ::MethodInfo*);
    struct Hook_u_u_BindEnemyIdentity_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xD5A4FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindEnemyIdentity>b__5_0"; using Fn = Fn_u_u_BindEnemyIdentity_b_u_5_0; };
    ::Il2CppObject* u_u_BindEnemyIdentity_b_u_5_0(::ONGCKCLHJHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL_U_U_C_BINDENEMYIDENTITY_B_5_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ONGCKCLHJHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL_U_U_C_BINDENEMYIDENTITY_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindEnemyIdentity_b_u_5_1 = ::Il2CppObject* (*)(void*, ::ONGCKCLHJHL*, const ::MethodInfo*);
    struct Hook_u_u_BindEnemyIdentity_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0xD5A5000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindEnemyIdentity>b__5_1"; using Fn = Fn_u_u_BindEnemyIdentity_b_u_5_1; };
    ::Il2CppObject* u_u_BindEnemyIdentity_b_u_5_1(::ONGCKCLHJHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL_U_U_C_BINDENEMYIDENTITY_B_5_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ONGCKCLHJHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL_U_U_C_BINDENEMYIDENTITY_B_5_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindEnemyIdentity_b_u_5_2 = ::Il2CppObject* (*)(void*, ::ONGCKCLHJHL*, const ::MethodInfo*);
    struct Hook_u_u_BindEnemyIdentity_b_u_5_2 { static constexpr ::std::uintptr_t rva = 0xD5A5020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindEnemyIdentity>b__5_2"; using Fn = Fn_u_u_BindEnemyIdentity_b_u_5_2; };
    ::Il2CppObject* u_u_BindEnemyIdentity_b_u_5_2(::ONGCKCLHJHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL_U_U_C_BINDENEMYIDENTITY_B_5_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ONGCKCLHJHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL_U_U_C_BINDENEMYIDENTITY_B_5_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooBattlePrepareEnemyInfoControl__u_u_c) == 0x10, "BangbooBattlePrepareEnemyInfoControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
