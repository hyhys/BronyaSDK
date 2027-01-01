#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD58FAE0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD58FB20)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_U_U_C_BINDFOLLOW_B_6_0_OFFSET UNITYSDK_OFFSET(0xD58FB30)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_U_U_C_BINDBARS_B_7_0_OFFSET UNITYSDK_OFFSET(0xD58FC50)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_U_U_C_BINDBARS_B_7_1_OFFSET UNITYSDK_OFFSET(0xD58FD60)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_U_U_C_POPULATING_B_8_0_OFFSET UNITYSDK_OFFSET(0xD58FDB0)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooBattleEnemyInfoControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88202u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x1FE00u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x1FE08u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_1 = 0x1FE10u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x1FE18u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1FE20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD58FAE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD58FB20u;
    static constexpr ::std::uintptr_t kRva_u_u_BindFollow_b_u_6_0 = 0xD58FB30u;
    static constexpr ::std::uintptr_t kRva_u_u_BindBars_b_u_7_0 = 0xD58FC50u;
    static constexpr ::std::uintptr_t kRva_u_u_BindBars_b_u_7_1 = 0xD58FD60u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_8_0 = 0xD58FDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooBattleEnemyInfoControl__u_u_c_TypeDefinitionIndex = 88202u;
#pragma pack(push, 1)
class BangbooBattleEnemyInfoControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooBattleEnemyInfoControl__u_u_c_TypeDefinitionIndex, 0x1FE00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooBattleEnemyInfoControl__u_u_c_TypeDefinitionIndex, 0x1FE08u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooBattleEnemyInfoControl__u_u_c_TypeDefinitionIndex, 0x1FE10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooBattleEnemyInfoControl__u_u_c_TypeDefinitionIndex, 0x1FE18u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityBangboo::View::BangbooBattleEnemyInfoControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityBangboo::View::BangbooBattleEnemyInfoControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooBattleEnemyInfoControl__u_u_c_TypeDefinitionIndex, 0x1FE20u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD58FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD58FB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BindFollow_b_u_6_0 = ::Il2CppObject* (*)(void*, ::COHHODPLHDI*, const ::MethodInfo*);
    struct Hook_u_u_BindFollow_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xD58FB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindFollow>b__6_0"; using Fn = Fn_u_u_BindFollow_b_u_6_0; };
    ::Il2CppObject* u_u_BindFollow_b_u_6_0(::COHHODPLHDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_U_U_C_BINDFOLLOW_B_6_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::COHHODPLHDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_U_U_C_BINDFOLLOW_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindBars_b_u_7_0 = ::EECPJLOBBFI* (*)(void*, ::COHHODPLHDI*, const ::MethodInfo*);
    struct Hook_u_u_BindBars_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xD58FC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindBars>b__7_0"; using Fn = Fn_u_u_BindBars_b_u_7_0; };
    ::EECPJLOBBFI* u_u_BindBars_b_u_7_0(::COHHODPLHDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_U_U_C_BINDBARS_B_7_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EECPJLOBBFI* (*)(void*, ::COHHODPLHDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_U_U_C_BINDBARS_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindBars_b_u_7_1 = ::EECPJLOBBFI* (*)(void*, ::COHHODPLHDI*, const ::MethodInfo*);
    struct Hook_u_u_BindBars_b_u_7_1 { static constexpr ::std::uintptr_t rva = 0xD58FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindBars>b__7_1"; using Fn = Fn_u_u_BindBars_b_u_7_1; };
    ::EECPJLOBBFI* u_u_BindBars_b_u_7_1(::COHHODPLHDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_U_U_C_BINDBARS_B_7_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EECPJLOBBFI* (*)(void*, ::COHHODPLHDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_U_U_C_BINDBARS_B_7_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_8_0 = ::Il2CppObject* (*)(void*, ::COHHODPLHDI*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xD58FDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__8_0"; using Fn = Fn_u_u_Populating_b_u_8_0; };
    ::Il2CppObject* u_u_Populating_b_u_8_0(::COHHODPLHDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_U_U_C_POPULATING_B_8_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::COHHODPLHDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_U_U_C_POPULATING_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooBattleEnemyInfoControl__u_u_c) == 0x10, "BangbooBattleEnemyInfoControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
