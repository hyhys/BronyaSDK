#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTPHASECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA81150)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTPHASECONTROL_KCEDLPGDJLN_OFFSET UNITYSDK_OFFSET(0xEA80B50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTPHASECONTROL_HEHMNGANAJO_OFFSET UNITYSDK_OFFSET(0xEA80B90)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTPHASECONTROL_JFAKEMMEMHJ_OFFSET UNITYSDK_OFFSET(0xEA80D60)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTPHASECONTROL_MOIOMPLMGPF_OFFSET UNITYSDK_OFFSET(0xEA80C10)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTPHASECONTROL_EHFDFKJGFBB_OFFSET UNITYSDK_OFFSET(0xEA81040)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTPHASECONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA80EB0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftTalentPointPhaseControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84745u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_m_Binder = 0x20u;
    static constexpr ::std::size_t kField_m_StateLocked = 0x28u;
    static constexpr ::std::size_t kField_m_StateUnlocked = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA81150u;
    static constexpr ::std::uintptr_t kRva_KCEDLPGDJLN = 0xEA80B50u;
    static constexpr ::std::uintptr_t kRva_HEHMNGANAJO = 0xEA80B90u;
    static constexpr ::std::uintptr_t kRva_JFAKEMMEMHJ = 0xEA80D60u;
    static constexpr ::std::uintptr_t kRva_MOIOMPLMGPF = 0xEA80C10u;
    static constexpr ::std::uintptr_t kRva_EHFDFKJGFBB = 0xEA81040u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA80EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftTalentPointPhaseControl_TypeDefinitionIndex = 84745u;
#pragma pack(push, 1)
class MechCraftTalentPointPhaseControl : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointPhaseViewModel* LFGMLJCCPCH; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftTalentPointPhaseControlBinder* m_Binder; // 0x20
    ::System::String* m_StateLocked; // 0x28
    ::System::String* m_StateUnlocked; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA81150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTPHASECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTPHASECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCEDLPGDJLN = ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointPhaseViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_KCEDLPGDJLN { static constexpr ::std::uintptr_t rva = 0xEA80B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCEDLPGDJLN"; using Fn = Fn_KCEDLPGDJLN; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointPhaseViewModel* KCEDLPGDJLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTPHASECONTROL_KCEDLPGDJLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointPhaseViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTPHASECONTROL_KCEDLPGDJLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HEHMNGANAJO = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointPhaseViewModel*, const ::MethodInfo*);
    struct Hook_HEHMNGANAJO { static constexpr ::std::uintptr_t rva = 0xEA80B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEHMNGANAJO"; using Fn = Fn_HEHMNGANAJO; };
    ::System::Void HEHMNGANAJO(::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointPhaseViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTPHASECONTROL_HEHMNGANAJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointPhaseViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTPHASECONTROL_HEHMNGANAJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFAKEMMEMHJ = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointPhaseViewModel*, const ::MethodInfo*);
    struct Hook_JFAKEMMEMHJ { static constexpr ::std::uintptr_t rva = 0xEA80D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFAKEMMEMHJ"; using Fn = Fn_JFAKEMMEMHJ; };
    ::System::Void JFAKEMMEMHJ(::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointPhaseViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTPHASECONTROL_JFAKEMMEMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointPhaseViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTPHASECONTROL_JFAKEMMEMHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOIOMPLMGPF = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointPhaseViewModel*, const ::MethodInfo*);
    struct Hook_MOIOMPLMGPF { static constexpr ::std::uintptr_t rva = 0xEA80C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOIOMPLMGPF"; using Fn = Fn_MOIOMPLMGPF; };
    ::System::Void MOIOMPLMGPF(::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointPhaseViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTPHASECONTROL_MOIOMPLMGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointPhaseViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTPHASECONTROL_MOIOMPLMGPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHFDFKJGFBB = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_EHFDFKJGFBB { static constexpr ::std::uintptr_t rva = 0xEA81040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHFDFKJGFBB"; using Fn = Fn_EHFDFKJGFBB; };
    ::System::Void EHFDFKJGFBB(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTPHASECONTROL_EHFDFKJGFBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTPHASECONTROL_EHFDFKJGFBB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointPhaseViewModel*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA80EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointPhaseViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTPHASECONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointPhaseViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTPHASECONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftTalentPointPhaseControl) == 0x38, "MechCraftTalentPointPhaseControl size mismatch");
static_assert(offsetof(MechCraftTalentPointPhaseControl, LFGMLJCCPCH) == 0x18, "MechCraftTalentPointPhaseControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftTalentPointPhaseControl, m_Binder) == 0x20, "MechCraftTalentPointPhaseControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftTalentPointPhaseControl, m_StateLocked) == 0x28, "MechCraftTalentPointPhaseControl.m_StateLocked offset mismatch");
static_assert(offsetof(MechCraftTalentPointPhaseControl, m_StateUnlocked) == 0x30, "MechCraftTalentPointPhaseControl.m_StateUnlocked offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
