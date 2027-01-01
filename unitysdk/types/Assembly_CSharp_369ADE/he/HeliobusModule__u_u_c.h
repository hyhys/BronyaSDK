#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_HELIOBUSMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE6F55D0)
#define RPG_CLIENT_HELIOBUSMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE6F5600)
#define RPG_CLIENT_HELIOBUSMODULE_U_U_C_INITHELIOBUSSKILLDATA_B_66_0_OFFSET UNITYSDK_OFFSET(0xE6F5610)
#define RPG_CLIENT_HELIOBUSMODULE_U_U_C_PREPAREMAINMISSIONDATA_B_97_0_OFFSET UNITYSDK_OFFSET(0xE6F5660)
#define RPG_CLIENT_HELIOBUSMODULE_U_U_C_PREPAREMAINMISSIONDATA_B_97_1_OFFSET UNITYSDK_OFFSET(0xE6F5670)

namespace RPG::Client {
namespace offsets {
struct HeliobusModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68778u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_66_0 = 0x299C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_97_1 = 0x299C8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x299D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_97_0 = 0x299D8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE6F55D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6F5600u;
    static constexpr ::std::uintptr_t kRva_u_u_InitHeliobusSkillData_b_u_66_0 = 0xE6F5610u;
    static constexpr ::std::uintptr_t kRva_u_u_PrepareMainMissionData_b_u_97_0 = 0xE6F5660u;
    static constexpr ::std::uintptr_t kRva_u_u_PrepareMainMissionData_b_u_97_1 = 0xE6F5670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeliobusModule__u_u_c_TypeDefinitionIndex = 68778u;
#pragma pack(push, 1)
class HeliobusModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_66_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HeliobusModule__u_u_c_TypeDefinitionIndex, 0x299C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_97_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HeliobusModule__u_u_c_TypeDefinitionIndex, 0x299C8u));
    }
    [[nodiscard]] static ::RPG::Client::HeliobusModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::HeliobusModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HeliobusModule__u_u_c_TypeDefinitionIndex, 0x299D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_97_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HeliobusModule__u_u_c_TypeDefinitionIndex, 0x299D8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE6F55D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6F5600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitHeliobusSkillData_b_u_66_0 = ::System::Int32 (*)(void*, ::RPG::Client::HeliobusSkillData*, ::RPG::Client::HeliobusSkillData*, const ::MethodInfo*);
    struct Hook_u_u_InitHeliobusSkillData_b_u_66_0 { static constexpr ::std::uintptr_t rva = 0xE6F5610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitHeliobusSkillData>b__66_0"; using Fn = Fn_u_u_InitHeliobusSkillData_b_u_66_0; };
    ::System::Int32 u_u_InitHeliobusSkillData_b_u_66_0(::RPG::Client::HeliobusSkillData* a1, ::RPG::Client::HeliobusSkillData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSMODULE_U_U_C_INITHELIOBUSSKILLDATA_B_66_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::HeliobusSkillData*, ::RPG::Client::HeliobusSkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSMODULE_U_U_C_INITHELIOBUSSKILLDATA_B_66_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_PrepareMainMissionData_b_u_97_0 = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MainMissionData*>*, const ::MethodInfo*);
    struct Hook_u_u_PrepareMainMissionData_b_u_97_0 { static constexpr ::std::uintptr_t rva = 0xE6F5660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PrepareMainMissionData>b__97_0"; using Fn = Fn_u_u_PrepareMainMissionData_b_u_97_0; };
    ::System::Void u_u_PrepareMainMissionData_b_u_97_0(::Il2CppList<::RPG::Client::MainMissionData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSMODULE_U_U_C_PREPAREMAINMISSIONDATA_B_97_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MainMissionData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSMODULE_U_U_C_PREPAREMAINMISSIONDATA_B_97_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_PrepareMainMissionData_b_u_97_1 = ::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_u_u_PrepareMainMissionData_b_u_97_1 { static constexpr ::std::uintptr_t rva = 0xE6F5670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PrepareMainMissionData>b__97_1"; using Fn = Fn_u_u_PrepareMainMissionData_b_u_97_1; };
    ::System::UInt32 u_u_PrepareMainMissionData_b_u_97_1(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSMODULE_U_U_C_PREPAREMAINMISSIONDATA_B_97_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSMODULE_U_U_C_PREPAREMAINMISSIONDATA_B_97_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeliobusModule__u_u_c) == 0x10, "HeliobusModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
