#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD5C5010)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD5C5050)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_U_U_C_BINDPANEL_B_5_0_OFFSET UNITYSDK_OFFSET(0xD5C5060)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_U_U_C_BINDPANEL_B_5_1_OFFSET UNITYSDK_OFFSET(0xD5C5080)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_U_U_C_BINDPANEL_B_5_2_OFFSET UNITYSDK_OFFSET(0xD5C50A0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_U_U_C_BINDPANEL_B_5_3_OFFSET UNITYSDK_OFFSET(0xD5C50C0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_U_U_C_BINDITEMS_B_6_0_OFFSET UNITYSDK_OFFSET(0xD5C50E0)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooComListPanelControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88262u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_2 = 0x23CF0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x23CF8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x23D00u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_3 = 0x23D08u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_1 = 0x23D10u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x23D18u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD5C5010u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5C5050u;
    static constexpr ::std::uintptr_t kRva_u_u_BindPanel_b_u_5_0 = 0xD5C5060u;
    static constexpr ::std::uintptr_t kRva_u_u_BindPanel_b_u_5_1 = 0xD5C5080u;
    static constexpr ::std::uintptr_t kRva_u_u_BindPanel_b_u_5_2 = 0xD5C50A0u;
    static constexpr ::std::uintptr_t kRva_u_u_BindPanel_b_u_5_3 = 0xD5C50C0u;
    static constexpr ::std::uintptr_t kRva_u_u_BindItems_b_u_6_0 = 0xD5C50E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooComListPanelControl__u_u_c_TypeDefinitionIndex = 88262u;
#pragma pack(push, 1)
class BangbooComListPanelControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooComListPanelControl__u_u_c_TypeDefinitionIndex, 0x23CF0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooComListPanelControl__u_u_c_TypeDefinitionIndex, 0x23CF8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooComListPanelControl__u_u_c_TypeDefinitionIndex, 0x23D00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooComListPanelControl__u_u_c_TypeDefinitionIndex, 0x23D08u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooComListPanelControl__u_u_c_TypeDefinitionIndex, 0x23D10u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityBangboo::View::BangbooComListPanelControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityBangboo::View::BangbooComListPanelControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooComListPanelControl__u_u_c_TypeDefinitionIndex, 0x23D18u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD5C5010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5C5050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BindPanel_b_u_5_0 = ::Il2CppObject* (*)(void*, ::OFEFHJFDLLE*, const ::MethodInfo*);
    struct Hook_u_u_BindPanel_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xD5C5060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindPanel>b__5_0"; using Fn = Fn_u_u_BindPanel_b_u_5_0; };
    ::Il2CppObject* u_u_BindPanel_b_u_5_0(::OFEFHJFDLLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_U_U_C_BINDPANEL_B_5_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::OFEFHJFDLLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_U_U_C_BINDPANEL_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindPanel_b_u_5_1 = ::Il2CppObject* (*)(void*, ::OFEFHJFDLLE*, const ::MethodInfo*);
    struct Hook_u_u_BindPanel_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0xD5C5080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindPanel>b__5_1"; using Fn = Fn_u_u_BindPanel_b_u_5_1; };
    ::Il2CppObject* u_u_BindPanel_b_u_5_1(::OFEFHJFDLLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_U_U_C_BINDPANEL_B_5_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::OFEFHJFDLLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_U_U_C_BINDPANEL_B_5_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindPanel_b_u_5_2 = ::Il2CppObject* (*)(void*, ::OFEFHJFDLLE*, const ::MethodInfo*);
    struct Hook_u_u_BindPanel_b_u_5_2 { static constexpr ::std::uintptr_t rva = 0xD5C50A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindPanel>b__5_2"; using Fn = Fn_u_u_BindPanel_b_u_5_2; };
    ::Il2CppObject* u_u_BindPanel_b_u_5_2(::OFEFHJFDLLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_U_U_C_BINDPANEL_B_5_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::OFEFHJFDLLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_U_U_C_BINDPANEL_B_5_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindPanel_b_u_5_3 = ::Il2CppObject* (*)(void*, ::OFEFHJFDLLE*, const ::MethodInfo*);
    struct Hook_u_u_BindPanel_b_u_5_3 { static constexpr ::std::uintptr_t rva = 0xD5C50C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindPanel>b__5_3"; using Fn = Fn_u_u_BindPanel_b_u_5_3; };
    ::Il2CppObject* u_u_BindPanel_b_u_5_3(::OFEFHJFDLLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_U_U_C_BINDPANEL_B_5_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::OFEFHJFDLLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_U_U_C_BINDPANEL_B_5_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindItems_b_u_6_0 = ::Il2CppObject* (*)(void*, ::OFEFHJFDLLE*, const ::MethodInfo*);
    struct Hook_u_u_BindItems_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xD5C50E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindItems>b__6_0"; using Fn = Fn_u_u_BindItems_b_u_6_0; };
    ::Il2CppObject* u_u_BindItems_b_u_6_0(::OFEFHJFDLLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_U_U_C_BINDITEMS_B_6_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::OFEFHJFDLLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_U_U_C_BINDITEMS_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooComListPanelControl__u_u_c) == 0x10, "BangbooComListPanelControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
