#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA5A8E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_GET_MAXPERCENT_OFFSET UNITYSDK_OFFSET(0xEA58B40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_SET_MAXPERCENT_OFFSET UNITYSDK_OFFSET(0xEA58B50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_GET_DIVISIONLEVELUPRULE_OFFSET UNITYSDK_OFFSET(0xEA58B60)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_SET_DIVISIONLEVELUPRULE_OFFSET UNITYSDK_OFFSET(0xEA58B70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_GET_CURRENTPERCENT_OFFSET UNITYSDK_OFFSET(0xEA58B80)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_SET_CURRENTPERCENT_OFFSET UNITYSDK_OFFSET(0xEA46C90)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA58BC0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_JEJLPHKIHLB_OFFSET UNITYSDK_OFFSET(0xEA596F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_LOBBADGMBOL_OFFSET UNITYSDK_OFFSET(0xEA58C40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_HLKJLDBCMAE_OFFSET UNITYSDK_OFFSET(0xEA593A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_GNOJMLKKHJP_OFFSET UNITYSDK_OFFSET(0xEA5A0D0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftIntegrationBarControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84504u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Binder = 0x18u;
    static constexpr ::std::size_t kField_m_States = 0x20u;
    static constexpr ::std::size_t kField_m_SwitchOnEvent = 0x28u;
    static constexpr ::std::size_t kField_m_AnimEventSwitch = 0x30u;
    static constexpr ::std::size_t kField_m_MaxPercent_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_DivisionLevelUpRule_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_ACOBAMHHFMI = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA5A8E0u;
    static constexpr ::std::uintptr_t kRva_get_MaxPercent = 0xEA58B40u;
    static constexpr ::std::uintptr_t kRva_set_MaxPercent = 0xEA58B50u;
    static constexpr ::std::uintptr_t kRva_get_DivisionLevelUpRule = 0xEA58B60u;
    static constexpr ::std::uintptr_t kRva_set_DivisionLevelUpRule = 0xEA58B70u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPercent = 0xEA58B80u;
    static constexpr ::std::uintptr_t kRva_set_CurrentPercent = 0xEA46C90u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA58BC0u;
    static constexpr ::std::uintptr_t kRva_JEJLPHKIHLB = 0xEA596F0u;
    static constexpr ::std::uintptr_t kRva_LOBBADGMBOL = 0xEA58C40u;
    static constexpr ::std::uintptr_t kRva_HLKJLDBCMAE = 0xEA593A0u;
    static constexpr ::std::uintptr_t kRva_GNOJMLKKHJP = 0xEA5A0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftIntegrationBarControl_TypeDefinitionIndex = 84504u;
#pragma pack(push, 1)
class MechCraftIntegrationBarControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass19_0 = ::RPG::Client::MechCraft::View::MechCraftIntegrationBarControl__u_u_c_u_DisplayClass19_0;
    using u_u_c_u_DisplayClass20_0 = ::RPG::Client::MechCraft::View::MechCraftIntegrationBarControl__u_u_c_u_DisplayClass20_0;
    ::RPG::Client::MechCraft::View::MechCraftIntegrationBarControlBinder* m_Binder; // 0x18
    ::Il2CppList<::System::String*>* m_States; // 0x20
    ::Il2CppList<::System::Boolean>* m_SwitchOnEvent; // 0x28
    ::System::String* m_AnimEventSwitch; // 0x30
    ::System::Int32 m_MaxPercent_k_u_BackingField; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::AAFIACIMMHE* m_DivisionLevelUpRule_k_u_BackingField; // 0x40
    ::std::uint8_t ACOBAMHHFMI[0x8]; // 0x48 (opaque: System.Nullable<System.Int32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA5A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxPercent = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxPercent { static constexpr ::std::uintptr_t rva = 0xEA58B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxPercent"; using Fn = Fn_get_MaxPercent; };
    ::System::Int32 get_MaxPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_GET_MAXPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_GET_MAXPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxPercent = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxPercent { static constexpr ::std::uintptr_t rva = 0xEA58B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxPercent"; using Fn = Fn_set_MaxPercent; };
    ::System::Void set_MaxPercent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_SET_MAXPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_SET_MAXPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DivisionLevelUpRule = ::AAFIACIMMHE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DivisionLevelUpRule { static constexpr ::std::uintptr_t rva = 0xEA58B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DivisionLevelUpRule"; using Fn = Fn_get_DivisionLevelUpRule; };
    ::AAFIACIMMHE* get_DivisionLevelUpRule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_GET_DIVISIONLEVELUPRULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AAFIACIMMHE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_GET_DIVISIONLEVELUPRULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DivisionLevelUpRule = ::System::Void (*)(void*, ::AAFIACIMMHE*, const ::MethodInfo*);
    struct Hook_set_DivisionLevelUpRule { static constexpr ::std::uintptr_t rva = 0xEA58B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DivisionLevelUpRule"; using Fn = Fn_set_DivisionLevelUpRule; };
    ::System::Void set_DivisionLevelUpRule(::AAFIACIMMHE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_SET_DIVISIONLEVELUPRULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AAFIACIMMHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_SET_DIVISIONLEVELUPRULE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentPercent = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPercent { static constexpr ::std::uintptr_t rva = 0xEA58B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPercent"; using Fn = Fn_get_CurrentPercent; };
    ::System::Int32 get_CurrentPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_GET_CURRENTPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_GET_CURRENTPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentPercent = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentPercent { static constexpr ::std::uintptr_t rva = 0xEA46C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentPercent"; using Fn = Fn_set_CurrentPercent; };
    ::System::Void set_CurrentPercent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_SET_CURRENTPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_SET_CURRENTPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA58BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JEJLPHKIHLB = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JEJLPHKIHLB { static constexpr ::std::uintptr_t rva = 0xEA596F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEJLPHKIHLB"; using Fn = Fn_JEJLPHKIHLB; };
    ::System::Void JEJLPHKIHLB(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_JEJLPHKIHLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_JEJLPHKIHLB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LOBBADGMBOL = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LOBBADGMBOL { static constexpr ::std::uintptr_t rva = 0xEA58C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOBBADGMBOL"; using Fn = Fn_LOBBADGMBOL; };
    ::System::Void LOBBADGMBOL(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_LOBBADGMBOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_LOBBADGMBOL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HLKJLDBCMAE = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HLKJLDBCMAE { static constexpr ::std::uintptr_t rva = 0xEA593A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLKJLDBCMAE"; using Fn = Fn_HLKJLDBCMAE; };
    ::System::Void HLKJLDBCMAE(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_HLKJLDBCMAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_HLKJLDBCMAE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GNOJMLKKHJP = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GNOJMLKKHJP { static constexpr ::std::uintptr_t rva = 0xEA5A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNOJMLKKHJP"; using Fn = Fn_GNOJMLKKHJP; };
    ::System::Void GNOJMLKKHJP(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_GNOJMLKKHJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_GNOJMLKKHJP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftIntegrationBarControl) == 0x50, "MechCraftIntegrationBarControl size mismatch");
static_assert(offsetof(MechCraftIntegrationBarControl, m_Binder) == 0x18, "MechCraftIntegrationBarControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftIntegrationBarControl, m_States) == 0x20, "MechCraftIntegrationBarControl.m_States offset mismatch");
static_assert(offsetof(MechCraftIntegrationBarControl, m_SwitchOnEvent) == 0x28, "MechCraftIntegrationBarControl.m_SwitchOnEvent offset mismatch");
static_assert(offsetof(MechCraftIntegrationBarControl, m_AnimEventSwitch) == 0x30, "MechCraftIntegrationBarControl.m_AnimEventSwitch offset mismatch");
static_assert(offsetof(MechCraftIntegrationBarControl, m_MaxPercent_k_u_BackingField) == 0x38, "MechCraftIntegrationBarControl.m_MaxPercent_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftIntegrationBarControl, m_DivisionLevelUpRule_k_u_BackingField) == 0x40, "MechCraftIntegrationBarControl.m_DivisionLevelUpRule_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftIntegrationBarControl, ACOBAMHHFMI) == 0x48, "MechCraftIntegrationBarControl.ACOBAMHHFMI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
