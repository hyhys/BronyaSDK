#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOUNTHPBARITEMCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD585F90)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOUNTHPBARITEMCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD585FD0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOUNTHPBARITEMCONTROL_U_U_C_POPULATING_B_2_0_OFFSET UNITYSDK_OFFSET(0xD585FE0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOUNTHPBARITEMCONTROL_U_U_C_POPULATING_B_2_2_OFFSET UNITYSDK_OFFSET(0xD586110)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOUNTHPBARITEMCONTROL_U_U_C_POPULATING_B_2_1_OFFSET UNITYSDK_OFFSET(0xD586130)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooBattleCountHpBarItemControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88189u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1F300u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x1F308u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_2 = 0x1F310u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_1 = 0x1F318u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD585F90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD585FD0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_2_0 = 0xD585FE0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_2_2 = 0xD586110u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_2_1 = 0xD586130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooBattleCountHpBarItemControl__u_u_c_TypeDefinitionIndex = 88189u;
#pragma pack(push, 1)
class BangbooBattleCountHpBarItemControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ActivityBangboo::View::BangbooBattleCountHpBarItemControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityBangboo::View::BangbooBattleCountHpBarItemControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooBattleCountHpBarItemControl__u_u_c_TypeDefinitionIndex, 0x1F300u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooBattleCountHpBarItemControl__u_u_c_TypeDefinitionIndex, 0x1F308u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooBattleCountHpBarItemControl__u_u_c_TypeDefinitionIndex, 0x1F310u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooBattleCountHpBarItemControl__u_u_c_TypeDefinitionIndex, 0x1F318u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD585F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOUNTHPBARITEMCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOUNTHPBARITEMCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD585FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOUNTHPBARITEMCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOUNTHPBARITEMCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_2_0 = ::Il2CppObject* (*)(void*, ::KBAIBNKGNKA*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xD585FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__2_0"; using Fn = Fn_u_u_Populating_b_u_2_0; };
    ::Il2CppObject* u_u_Populating_b_u_2_0(::KBAIBNKGNKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOUNTHPBARITEMCONTROL_U_U_C_POPULATING_B_2_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::KBAIBNKGNKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOUNTHPBARITEMCONTROL_U_U_C_POPULATING_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_2_2 = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_2_2 { static constexpr ::std::uintptr_t rva = 0xD586110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__2_2"; using Fn = Fn_u_u_Populating_b_u_2_2; };
    ::System::String* u_u_Populating_b_u_2_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOUNTHPBARITEMCONTROL_U_U_C_POPULATING_B_2_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOUNTHPBARITEMCONTROL_U_U_C_POPULATING_B_2_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_2_1 = ::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_2_1 { static constexpr ::std::uintptr_t rva = 0xD586130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__2_1"; using Fn = Fn_u_u_Populating_b_u_2_1; };
    ::System::String* u_u_Populating_b_u_2_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOUNTHPBARITEMCONTROL_U_U_C_POPULATING_B_2_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOUNTHPBARITEMCONTROL_U_U_C_POPULATING_B_2_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooBattleCountHpBarItemControl__u_u_c) == 0x10, "BangbooBattleCountHpBarItemControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
