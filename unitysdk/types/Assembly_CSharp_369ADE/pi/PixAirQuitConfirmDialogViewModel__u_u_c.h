#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEF76880)
#define RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEF768C0)
#define RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_CREATE_B_28_4_OFFSET UNITYSDK_OFFSET(0xEF768D0)
#define RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_CREATE_B_28_1_OFFSET UNITYSDK_OFFSET(0xEF76B00)
#define RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_CREATE_B_28_2_OFFSET UNITYSDK_OFFSET(0xEF76D30)
#define RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_CREATE_B_28_3_OFFSET UNITYSDK_OFFSET(0xEF76F60)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirQuitConfirmDialogViewModel__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84073u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_28_1 = 0x3BEA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_28_3 = 0x3BEA8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_28_4 = 0x3BEB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_28_2 = 0x3BEB8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3BEC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEF76880u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF768C0u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_28_4 = 0xEF768D0u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_28_1 = 0xEF76B00u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_28_2 = 0xEF76D30u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_28_3 = 0xEF76F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirQuitConfirmDialogViewModel__u_u_c_TypeDefinitionIndex = 84073u;
#pragma pack(push, 1)
class PixAirQuitConfirmDialogViewModel__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_28_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PixAirQuitConfirmDialogViewModel__u_u_c_TypeDefinitionIndex, 0x3BEA0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_28_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PixAirQuitConfirmDialogViewModel__u_u_c_TypeDefinitionIndex, 0x3BEA8u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_28_4() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(PixAirQuitConfirmDialogViewModel__u_u_c_TypeDefinitionIndex, 0x3BEB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_28_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PixAirQuitConfirmDialogViewModel__u_u_c_TypeDefinitionIndex, 0x3BEB8u));
    }
    [[nodiscard]] static ::RPG::Client::PixAir::PixAirQuitConfirmDialogViewModel__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::PixAir::PixAirQuitConfirmDialogViewModel__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PixAirQuitConfirmDialogViewModel__u_u_c_TypeDefinitionIndex, 0x3BEC0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEF76880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF768C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_28_4 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_28_4 { static constexpr ::std::uintptr_t rva = 0xEF768D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__28_4"; using Fn = Fn_m_Create_b_u_28_4; };
    ::System::Void m_Create_b_u_28_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_CREATE_B_28_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_CREATE_B_28_4_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_28_1 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_28_1 { static constexpr ::std::uintptr_t rva = 0xEF76B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__28_1"; using Fn = Fn_m_Create_b_u_28_1; };
    ::System::Boolean m_Create_b_u_28_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_CREATE_B_28_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_CREATE_B_28_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_28_2 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_28_2 { static constexpr ::std::uintptr_t rva = 0xEF76D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__28_2"; using Fn = Fn_m_Create_b_u_28_2; };
    ::System::Boolean m_Create_b_u_28_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_CREATE_B_28_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_CREATE_B_28_2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_28_3 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_28_3 { static constexpr ::std::uintptr_t rva = 0xEF76F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__28_3"; using Fn = Fn_m_Create_b_u_28_3; };
    ::System::Boolean m_Create_b_u_28_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_CREATE_B_28_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRQUITCONFIRMDIALOGVIEWMODEL_U_U_C_CREATE_B_28_3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirQuitConfirmDialogViewModel__u_u_c) == 0x10, "PixAirQuitConfirmDialogViewModel__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
