#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREMENTREWARDITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA6F6F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREMENTREWARDITEMCONTROL_KCEDLPGDJLN_OFFSET UNITYSDK_OFFSET(0xEA6EEF0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREMENTREWARDITEMCONTROL_HEHMNGANAJO_OFFSET UNITYSDK_OFFSET(0xEA63A70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREMENTREWARDITEMCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA6EF30)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftRequirementRewardItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84685u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_m_Binder = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA6F6F0u;
    static constexpr ::std::uintptr_t kRva_KCEDLPGDJLN = 0xEA6EEF0u;
    static constexpr ::std::uintptr_t kRva_HEHMNGANAJO = 0xEA63A70u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA6EF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftRequirementRewardItemControl_TypeDefinitionIndex = 84685u;
#pragma pack(push, 1)
class MechCraftRequirementRewardItemControl : public ::UnityEngine::MonoBehaviour {
public:
    ::LMJCAJNDODP* LFGMLJCCPCH; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftRequirementRewardItemControlBinder* m_Binder; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA6F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREMENTREWARDITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREMENTREWARDITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCEDLPGDJLN = ::LMJCAJNDODP* (*)(void*, const ::MethodInfo*);
    struct Hook_KCEDLPGDJLN { static constexpr ::std::uintptr_t rva = 0xEA6EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCEDLPGDJLN"; using Fn = Fn_KCEDLPGDJLN; };
    ::LMJCAJNDODP* KCEDLPGDJLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREMENTREWARDITEMCONTROL_KCEDLPGDJLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMJCAJNDODP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREMENTREWARDITEMCONTROL_KCEDLPGDJLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HEHMNGANAJO = ::System::Void (*)(void*, ::LMJCAJNDODP*, const ::MethodInfo*);
    struct Hook_HEHMNGANAJO { static constexpr ::std::uintptr_t rva = 0xEA63A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEHMNGANAJO"; using Fn = Fn_HEHMNGANAJO; };
    ::System::Void HEHMNGANAJO(::LMJCAJNDODP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREMENTREWARDITEMCONTROL_HEHMNGANAJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMJCAJNDODP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREMENTREWARDITEMCONTROL_HEHMNGANAJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::LMJCAJNDODP*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA6EF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::LMJCAJNDODP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREMENTREWARDITEMCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMJCAJNDODP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREMENTREWARDITEMCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftRequirementRewardItemControl) == 0x28, "MechCraftRequirementRewardItemControl size mismatch");
static_assert(offsetof(MechCraftRequirementRewardItemControl, LFGMLJCCPCH) == 0x18, "MechCraftRequirementRewardItemControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftRequirementRewardItemControl, m_Binder) == 0x20, "MechCraftRequirementRewardItemControl.m_Binder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
