#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONHELPER_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEB16F50)
#define RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONHELPER_U_U_C_U_DISPLAYCLASS0_0_COLLECTUNLOCKCONDITIONS_B_0_OFFSET UNITYSDK_OFFSET(0xEB172E0)
#define RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONHELPER_U_U_C_U_DISPLAYCLASS0_0_COLLECTUNLOCKCONDITIONS_B_1_OFFSET UNITYSDK_OFFSET(0xEB17590)

namespace RPG::Client {
namespace offsets {
struct MissionChroniclePathUnlockConditionHelper__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69252u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_collectors = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB16F50u;
    static constexpr ::std::uintptr_t kRva_m_CollectUnlockConditions_b_u_0 = 0xEB172E0u;
    static constexpr ::std::uintptr_t kRva_m_CollectUnlockConditions_b_u_1 = 0xEB17590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionChroniclePathUnlockConditionHelper__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 69252u;
#pragma pack(push, 1)
class MissionChroniclePathUnlockConditionHelper__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* collectors; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB16F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONHELPER_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONHELPER_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CollectUnlockConditions_b_u_0 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectUnlockConditions_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEB172E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CollectUnlockConditions>b__0"; using Fn = Fn_m_CollectUnlockConditions_b_u_0; };
    ::Il2CppObject* m_CollectUnlockConditions_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONHELPER_U_U_C_U_DISPLAYCLASS0_0_COLLECTUNLOCKCONDITIONS_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONHELPER_U_U_C_U_DISPLAYCLASS0_0_COLLECTUNLOCKCONDITIONS_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CollectUnlockConditions_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectUnlockConditions_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEB17590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CollectUnlockConditions>b__1"; using Fn = Fn_m_CollectUnlockConditions_b_u_1; };
    ::System::Void m_CollectUnlockConditions_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONHELPER_U_U_C_U_DISPLAYCLASS0_0_COLLECTUNLOCKCONDITIONS_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONHELPER_U_U_C_U_DISPLAYCLASS0_0_COLLECTUNLOCKCONDITIONS_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionChroniclePathUnlockConditionHelper__u_u_c_u_DisplayClass0_0) == 0x18, "MissionChroniclePathUnlockConditionHelper__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(MissionChroniclePathUnlockConditionHelper__u_u_c_u_DisplayClass0_0, collectors) == 0x10, "MissionChroniclePathUnlockConditionHelper__u_u_c_u_DisplayClass0_0.collectors offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
