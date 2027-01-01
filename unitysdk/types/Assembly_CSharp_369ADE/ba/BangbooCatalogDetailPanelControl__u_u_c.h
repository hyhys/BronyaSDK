#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGDETAILPANELCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD5BDEB0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGDETAILPANELCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD5BDEF0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGDETAILPANELCONTROL_U_U_C_BINDING_B_4_0_OFFSET UNITYSDK_OFFSET(0xD5BDF00)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGDETAILPANELCONTROL_U_U_C_BINDING_B_4_1_OFFSET UNITYSDK_OFFSET(0xD5BDF20)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGDETAILPANELCONTROL_U_U_C_BINDING_B_4_2_OFFSET UNITYSDK_OFFSET(0xD5BDF70)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGDETAILPANELCONTROL_U_U_C_BINDING_B_4_3_OFFSET UNITYSDK_OFFSET(0xD5BDF90)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGDETAILPANELCONTROL_U_U_C_BINDING_B_4_4_OFFSET UNITYSDK_OFFSET(0xD5BDFE0)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooCatalogDetailPanelControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88252u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x23450u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_3 = 0x23458u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_4 = 0x23460u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_2 = 0x23468u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_1 = 0x23470u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x23478u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD5BDEB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5BDEF0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_4_0 = 0xD5BDF00u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_4_1 = 0xD5BDF20u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_4_2 = 0xD5BDF70u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_4_3 = 0xD5BDF90u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_4_4 = 0xD5BDFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooCatalogDetailPanelControl__u_u_c_TypeDefinitionIndex = 88252u;
#pragma pack(push, 1)
class BangbooCatalogDetailPanelControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooCatalogDetailPanelControl__u_u_c_TypeDefinitionIndex, 0x23450u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooCatalogDetailPanelControl__u_u_c_TypeDefinitionIndex, 0x23458u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooCatalogDetailPanelControl__u_u_c_TypeDefinitionIndex, 0x23460u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooCatalogDetailPanelControl__u_u_c_TypeDefinitionIndex, 0x23468u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooCatalogDetailPanelControl__u_u_c_TypeDefinitionIndex, 0x23470u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityBangboo::View::BangbooCatalogDetailPanelControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityBangboo::View::BangbooCatalogDetailPanelControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooCatalogDetailPanelControl__u_u_c_TypeDefinitionIndex, 0x23478u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD5BDEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGDETAILPANELCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGDETAILPANELCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5BDEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGDETAILPANELCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGDETAILPANELCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_4_0 = ::Il2CppObject* (*)(void*, ::IPDOAIGODNL*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xD5BDF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__4_0"; using Fn = Fn_u_u_Binding_b_u_4_0; };
    ::Il2CppObject* u_u_Binding_b_u_4_0(::IPDOAIGODNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGDETAILPANELCONTROL_U_U_C_BINDING_B_4_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IPDOAIGODNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGDETAILPANELCONTROL_U_U_C_BINDING_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_4_1 = ::Il2CppObject* (*)(void*, ::IPDOAIGODNL*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0xD5BDF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__4_1"; using Fn = Fn_u_u_Binding_b_u_4_1; };
    ::Il2CppObject* u_u_Binding_b_u_4_1(::IPDOAIGODNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGDETAILPANELCONTROL_U_U_C_BINDING_B_4_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IPDOAIGODNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGDETAILPANELCONTROL_U_U_C_BINDING_B_4_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_4_2 = ::Il2CppObject* (*)(void*, ::IPDOAIGODNL*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_4_2 { static constexpr ::std::uintptr_t rva = 0xD5BDF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__4_2"; using Fn = Fn_u_u_Binding_b_u_4_2; };
    ::Il2CppObject* u_u_Binding_b_u_4_2(::IPDOAIGODNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGDETAILPANELCONTROL_U_U_C_BINDING_B_4_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IPDOAIGODNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGDETAILPANELCONTROL_U_U_C_BINDING_B_4_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_4_3 = ::Il2CppObject* (*)(void*, ::IPDOAIGODNL*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_4_3 { static constexpr ::std::uintptr_t rva = 0xD5BDF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__4_3"; using Fn = Fn_u_u_Binding_b_u_4_3; };
    ::Il2CppObject* u_u_Binding_b_u_4_3(::IPDOAIGODNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGDETAILPANELCONTROL_U_U_C_BINDING_B_4_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IPDOAIGODNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGDETAILPANELCONTROL_U_U_C_BINDING_B_4_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_4_4 = ::Il2CppObject* (*)(void*, ::IPDOAIGODNL*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_4_4 { static constexpr ::std::uintptr_t rva = 0xD5BDFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__4_4"; using Fn = Fn_u_u_Binding_b_u_4_4; };
    ::Il2CppObject* u_u_Binding_b_u_4_4(::IPDOAIGODNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGDETAILPANELCONTROL_U_U_C_BINDING_B_4_4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IPDOAIGODNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGDETAILPANELCONTROL_U_U_C_BINDING_B_4_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooCatalogDetailPanelControl__u_u_c) == 0x10, "BangbooCatalogDetailPanelControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
