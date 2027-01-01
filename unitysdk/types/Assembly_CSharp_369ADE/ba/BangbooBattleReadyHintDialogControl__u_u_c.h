#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD5AD640)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD5AD680)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGCONTROL_U_U_C_BINDING_B_2_0_OFFSET UNITYSDK_OFFSET(0xD5AD690)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGCONTROL_U_U_C_POPULATING_B_3_0_OFFSET UNITYSDK_OFFSET(0xD5AD6B0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGCONTROL_U_U_C_POPULATING_B_3_1_OFFSET UNITYSDK_OFFSET(0xD5AD6D0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGCONTROL_U_U_C_POPULATING_B_3_2_OFFSET UNITYSDK_OFFSET(0xD5AD780)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooBattleReadyHintDialogControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88227u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_1 = 0x222C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_2 = 0x222C8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x222D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x222D8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x222E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD5AD640u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5AD680u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_2_0 = 0xD5AD690u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_3_0 = 0xD5AD6B0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_3_1 = 0xD5AD6D0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_3_2 = 0xD5AD780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooBattleReadyHintDialogControl__u_u_c_TypeDefinitionIndex = 88227u;
#pragma pack(push, 1)
class BangbooBattleReadyHintDialogControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooBattleReadyHintDialogControl__u_u_c_TypeDefinitionIndex, 0x222C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooBattleReadyHintDialogControl__u_u_c_TypeDefinitionIndex, 0x222C8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooBattleReadyHintDialogControl__u_u_c_TypeDefinitionIndex, 0x222D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooBattleReadyHintDialogControl__u_u_c_TypeDefinitionIndex, 0x222D8u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityBangboo::View::BangbooBattleReadyHintDialogControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityBangboo::View::BangbooBattleReadyHintDialogControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooBattleReadyHintDialogControl__u_u_c_TypeDefinitionIndex, 0x222E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD5AD640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5AD680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_2_0 = ::Il2CppObject* (*)(void*, ::COIGCAIHDGL*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xD5AD690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__2_0"; using Fn = Fn_u_u_Binding_b_u_2_0; };
    ::Il2CppObject* u_u_Binding_b_u_2_0(::COIGCAIHDGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGCONTROL_U_U_C_BINDING_B_2_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::COIGCAIHDGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGCONTROL_U_U_C_BINDING_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_3_0 = ::Il2CppObject* (*)(void*, ::COIGCAIHDGL*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xD5AD6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__3_0"; using Fn = Fn_u_u_Populating_b_u_3_0; };
    ::Il2CppObject* u_u_Populating_b_u_3_0(::COIGCAIHDGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGCONTROL_U_U_C_POPULATING_B_3_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::COIGCAIHDGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGCONTROL_U_U_C_POPULATING_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_3_1 = ::System::Single (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0xD5AD6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__3_1"; using Fn = Fn_u_u_Populating_b_u_3_1; };
    ::System::Single u_u_Populating_b_u_3_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGCONTROL_U_U_C_POPULATING_B_3_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGCONTROL_U_U_C_POPULATING_B_3_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_3_2 = ::Il2CppObject* (*)(void*, ::COIGCAIHDGL*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_3_2 { static constexpr ::std::uintptr_t rva = 0xD5AD780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__3_2"; using Fn = Fn_u_u_Populating_b_u_3_2; };
    ::Il2CppObject* u_u_Populating_b_u_3_2(::COIGCAIHDGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGCONTROL_U_U_C_POPULATING_B_3_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::COIGCAIHDGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGCONTROL_U_U_C_POPULATING_B_3_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooBattleReadyHintDialogControl__u_u_c) == 0x10, "BangbooBattleReadyHintDialogControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
