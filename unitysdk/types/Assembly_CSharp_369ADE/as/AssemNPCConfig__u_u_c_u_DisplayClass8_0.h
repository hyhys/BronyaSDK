#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ASSEMNPCCONFIG_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD8E8C50)
#define RPG_CLIENT_ASSEMNPCCONFIG_U_U_C_U_DISPLAYCLASS8_0_REMOVENPCTODATA_B_0_OFFSET UNITYSDK_OFFSET(0xD8E8E80)
#define RPG_CLIENT_ASSEMNPCCONFIG_U_U_C_U_DISPLAYCLASS8_0_REMOVENPCTODATA_B_1_OFFSET UNITYSDK_OFFSET(0xD8E8ED0)

namespace RPG::Client {
namespace offsets {
struct AssemNPCConfig__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62428u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IdentityID = 0x10u;
    static constexpr ::std::size_t kField_FeatureID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8E8C50u;
    static constexpr ::std::uintptr_t kRva_m_RemoveNPCToData_b_u_0 = 0xD8E8E80u;
    static constexpr ::std::uintptr_t kRva_m_RemoveNPCToData_b_u_1 = 0xD8E8ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssemNPCConfig__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 62428u;
#pragma pack(push, 1)
class AssemNPCConfig__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::System::String* IdentityID; // 0x10
    ::System::String* FeatureID; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8E8C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSEMNPCCONFIG_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSEMNPCCONFIG_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveNPCToData_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::IdentityData*, const ::MethodInfo*);
    struct Hook_m_RemoveNPCToData_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD8E8E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RemoveNPCToData>b__0"; using Fn = Fn_m_RemoveNPCToData_b_u_0; };
    ::System::Boolean m_RemoveNPCToData_b_u_0(::RPG::Client::IdentityData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSEMNPCCONFIG_U_U_C_U_DISPLAYCLASS8_0_REMOVENPCTODATA_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IdentityData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSEMNPCCONFIG_U_U_C_U_DISPLAYCLASS8_0_REMOVENPCTODATA_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveNPCToData_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::FeatureData*, const ::MethodInfo*);
    struct Hook_m_RemoveNPCToData_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD8E8ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RemoveNPCToData>b__1"; using Fn = Fn_m_RemoveNPCToData_b_u_1; };
    ::System::Boolean m_RemoveNPCToData_b_u_1(::RPG::Client::FeatureData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSEMNPCCONFIG_U_U_C_U_DISPLAYCLASS8_0_REMOVENPCTODATA_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FeatureData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSEMNPCCONFIG_U_U_C_U_DISPLAYCLASS8_0_REMOVENPCTODATA_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssemNPCConfig__u_u_c_u_DisplayClass8_0) == 0x20, "AssemNPCConfig__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(AssemNPCConfig__u_u_c_u_DisplayClass8_0, IdentityID) == 0x10, "AssemNPCConfig__u_u_c_u_DisplayClass8_0.IdentityID offset mismatch");
static_assert(offsetof(AssemNPCConfig__u_u_c_u_DisplayClass8_0, FeatureID) == 0x18, "AssemNPCConfig__u_u_c_u_DisplayClass8_0.FeatureID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
