#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MAINMISSIONDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE91B4C0)
#define RPG_CLIENT_MAINMISSIONDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE91B4F0)
#define RPG_CLIENT_MAINMISSIONDATA_U_U_C_ADDSUBMISSION_B_106_0_OFFSET UNITYSDK_OFFSET(0xE91B500)
#define RPG_CLIENT_MAINMISSIONDATA_U_U_C_INITMISSIONDATA_B_107_0_OFFSET UNITYSDK_OFFSET(0xE91B720)
#define RPG_CLIENT_MAINMISSIONDATA_U_U_C_GETSUBMISSIONGROUPS_B_108_0_OFFSET UNITYSDK_OFFSET(0xE91B940)
#define RPG_CLIENT_MAINMISSIONDATA_U_U_C_GETSUBMISSIONGROUPS_B_108_1_OFFSET UNITYSDK_OFFSET(0xE91BC30)

namespace RPG::Client {
namespace offsets {
struct MainMissionData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69256u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x4AA90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_108_0 = 0x4AA98u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_107_0 = 0x4AAA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_108_1 = 0x4AAA8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_106_0 = 0x4AAB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE91B4C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE91B4F0u;
    static constexpr ::std::uintptr_t kRva_m_AddSubMission_b_u_106_0 = 0xE91B500u;
    static constexpr ::std::uintptr_t kRva_m_InitMissionData_b_u_107_0 = 0xE91B720u;
    static constexpr ::std::uintptr_t kRva_m_GetSubMissionGroups_b_u_108_0 = 0xE91B940u;
    static constexpr ::std::uintptr_t kRva_m_GetSubMissionGroups_b_u_108_1 = 0xE91BC30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MainMissionData__u_u_c_TypeDefinitionIndex = 69256u;
#pragma pack(push, 1)
class MainMissionData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::MainMissionData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::MainMissionData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MainMissionData__u_u_c_TypeDefinitionIndex, 0x4AA90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_108_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MainMissionData__u_u_c_TypeDefinitionIndex, 0x4AA98u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_107_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MainMissionData__u_u_c_TypeDefinitionIndex, 0x4AAA0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_108_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MainMissionData__u_u_c_TypeDefinitionIndex, 0x4AAA8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_106_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MainMissionData__u_u_c_TypeDefinitionIndex, 0x4AAB0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE91B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE91B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddSubMission_b_u_106_0 = ::System::Int32 (*)(void*, ::RPG::Client::SubMissionData*, ::RPG::Client::SubMissionData*, const ::MethodInfo*);
    struct Hook_m_AddSubMission_b_u_106_0 { static constexpr ::std::uintptr_t rva = 0xE91B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddSubMission>b__106_0"; using Fn = Fn_m_AddSubMission_b_u_106_0; };
    ::System::Int32 m_AddSubMission_b_u_106_0(::RPG::Client::SubMissionData* a1, ::RPG::Client::SubMissionData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_U_U_C_ADDSUBMISSION_B_106_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::SubMissionData*, ::RPG::Client::SubMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_U_U_C_ADDSUBMISSION_B_106_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitMissionData_b_u_107_0 = ::System::Int32 (*)(void*, ::RPG::Client::SubMissionData*, ::RPG::Client::SubMissionData*, const ::MethodInfo*);
    struct Hook_m_InitMissionData_b_u_107_0 { static constexpr ::std::uintptr_t rva = 0xE91B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitMissionData>b__107_0"; using Fn = Fn_m_InitMissionData_b_u_107_0; };
    ::System::Int32 m_InitMissionData_b_u_107_0(::RPG::Client::SubMissionData* a1, ::RPG::Client::SubMissionData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_U_U_C_INITMISSIONDATA_B_107_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::SubMissionData*, ::RPG::Client::SubMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_U_U_C_INITMISSIONDATA_B_107_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetSubMissionGroups_b_u_108_0 = ::System::Boolean (*)(void*, ::RPG::Client::ISubMissionGroupData*, const ::MethodInfo*);
    struct Hook_m_GetSubMissionGroups_b_u_108_0 { static constexpr ::std::uintptr_t rva = 0xE91B940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSubMissionGroups>b__108_0"; using Fn = Fn_m_GetSubMissionGroups_b_u_108_0; };
    ::System::Boolean m_GetSubMissionGroups_b_u_108_0(::RPG::Client::ISubMissionGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_U_U_C_GETSUBMISSIONGROUPS_B_108_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ISubMissionGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_U_U_C_GETSUBMISSIONGROUPS_B_108_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSubMissionGroups_b_u_108_1 = ::System::Int32 (*)(void*, ::RPG::Client::ISubMissionGroupData*, ::RPG::Client::ISubMissionGroupData*, const ::MethodInfo*);
    struct Hook_m_GetSubMissionGroups_b_u_108_1 { static constexpr ::std::uintptr_t rva = 0xE91BC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSubMissionGroups>b__108_1"; using Fn = Fn_m_GetSubMissionGroups_b_u_108_1; };
    ::System::Int32 m_GetSubMissionGroups_b_u_108_1(::RPG::Client::ISubMissionGroupData* a1, ::RPG::Client::ISubMissionGroupData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_U_U_C_GETSUBMISSIONGROUPS_B_108_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ISubMissionGroupData*, ::RPG::Client::ISubMissionGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_U_U_C_GETSUBMISSIONGROUPS_B_108_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MainMissionData__u_u_c) == 0x10, "MainMissionData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
