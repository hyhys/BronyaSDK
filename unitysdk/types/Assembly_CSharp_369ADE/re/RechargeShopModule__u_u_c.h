#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RECHARGESHOPMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF2797D0)
#define RPG_CLIENT_RECHARGESHOPMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF279800)
#define RPG_CLIENT_RECHARGESHOPMODULE_U_U_C_REQUESTDATA_B_24_0_OFFSET UNITYSDK_OFFSET(0xF279810)
#define RPG_CLIENT_RECHARGESHOPMODULE_U_U_C_REQUESTDATA_B_26_1_OFFSET UNITYSDK_OFFSET(0xF279840)
#define RPG_CLIENT_RECHARGESHOPMODULE_U_U_C_ONGETRECHARGEGIFTINFOSCRSP_B_32_0_OFFSET UNITYSDK_OFFSET(0xF279850)
#define RPG_CLIENT_RECHARGESHOPMODULE_U_U_C_GETSHOPGIFTSBYSHOPID_B_37_0_OFFSET UNITYSDK_OFFSET(0xF279870)
#define RPG_CLIENT_RECHARGESHOPMODULE_U_U_C_GETSHOPGIFTSBYSHOPID_B_37_1_OFFSET UNITYSDK_OFFSET(0xF279880)

namespace RPG::Client {
namespace offsets {
struct RechargeShopModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69935u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_32_0 = 0x682D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_1 = 0x682D8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_24_0 = 0x682E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x682E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_37_1 = 0x682F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_37_0 = 0x682F8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF2797D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF279800u;
    static constexpr ::std::uintptr_t kRva_m_RequestData_b_u_24_0 = 0xF279810u;
    static constexpr ::std::uintptr_t kRva_u_u_RequestData_b_u_26_1 = 0xF279840u;
    static constexpr ::std::uintptr_t kRva_u_u_OnGetRechargeGiftInfoScRsp_b_u_32_0 = 0xF279850u;
    static constexpr ::std::uintptr_t kRva_m_GetShopGiftsByShopID_b_u_37_0 = 0xF279870u;
    static constexpr ::std::uintptr_t kRva_m_GetShopGiftsByShopID_b_u_37_1 = 0xF279880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RechargeShopModule__u_u_c_TypeDefinitionIndex = 69935u;
#pragma pack(push, 1)
class RechargeShopModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_32_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RechargeShopModule__u_u_c_TypeDefinitionIndex, 0x682D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_26_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RechargeShopModule__u_u_c_TypeDefinitionIndex, 0x682D8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_24_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RechargeShopModule__u_u_c_TypeDefinitionIndex, 0x682E0u));
    }
    [[nodiscard]] static ::RPG::Client::RechargeShopModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RechargeShopModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RechargeShopModule__u_u_c_TypeDefinitionIndex, 0x682E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_37_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RechargeShopModule__u_u_c_TypeDefinitionIndex, 0x682F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_37_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RechargeShopModule__u_u_c_TypeDefinitionIndex, 0x682F8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF2797D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF279800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestData_b_u_24_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RequestData_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0xF279810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestData>b__24_0"; using Fn = Fn_m_RequestData_b_u_24_0; };
    ::System::Void m_RequestData_b_u_24_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_U_U_C_REQUESTDATA_B_24_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_U_U_C_REQUESTDATA_B_24_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RequestData_b_u_26_1 = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_RequestData_b_u_26_1 { static constexpr ::std::uintptr_t rva = 0xF279840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RequestData>b__26_1"; using Fn = Fn_u_u_RequestData_b_u_26_1; };
    ::System::Boolean u_u_RequestData_b_u_26_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_U_U_C_REQUESTDATA_B_26_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_U_U_C_REQUESTDATA_B_26_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnGetRechargeGiftInfoScRsp_b_u_32_0 = ::System::UInt32 (*)(void*, ::JBNGCJJDLHL*, const ::MethodInfo*);
    struct Hook_u_u_OnGetRechargeGiftInfoScRsp_b_u_32_0 { static constexpr ::std::uintptr_t rva = 0xF279850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnGetRechargeGiftInfoScRsp>b__32_0"; using Fn = Fn_u_u_OnGetRechargeGiftInfoScRsp_b_u_32_0; };
    ::System::UInt32 u_u_OnGetRechargeGiftInfoScRsp_b_u_32_0(::JBNGCJJDLHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_U_U_C_ONGETRECHARGEGIFTINFOSCRSP_B_32_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::JBNGCJJDLHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_U_U_C_ONGETRECHARGEGIFTINFOSCRSP_B_32_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetShopGiftsByShopID_b_u_37_0 = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetShopGiftsByShopID_b_u_37_0 { static constexpr ::std::uintptr_t rva = 0xF279870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetShopGiftsByShopID>b__37_0"; using Fn = Fn_m_GetShopGiftsByShopID_b_u_37_0; };
    ::System::UInt32 m_GetShopGiftsByShopID_b_u_37_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_U_U_C_GETSHOPGIFTSBYSHOPID_B_37_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_U_U_C_GETSHOPGIFTSBYSHOPID_B_37_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetShopGiftsByShopID_b_u_37_1 = ::RPG::Client::RechargeGiftData* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetShopGiftsByShopID_b_u_37_1 { static constexpr ::std::uintptr_t rva = 0xF279880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetShopGiftsByShopID>b__37_1"; using Fn = Fn_m_GetShopGiftsByShopID_b_u_37_1; };
    ::RPG::Client::RechargeGiftData* m_GetShopGiftsByShopID_b_u_37_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_U_U_C_GETSHOPGIFTSBYSHOPID_B_37_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RechargeGiftData* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_U_U_C_GETSHOPGIFTSBYSHOPID_B_37_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RechargeShopModule__u_u_c) == 0x10, "RechargeShopModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
