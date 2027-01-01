#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPATHCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA7DBE0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPATHCONTROL_KCEDLPGDJLN_OFFSET UNITYSDK_OFFSET(0xEA7D0D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPATHCONTROL_HEHMNGANAJO_OFFSET UNITYSDK_OFFSET(0xEA7D110)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPATHCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA7D170)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPATHCONTROL_FINDPOINTCONTROL_OFFSET UNITYSDK_OFFSET(0xEA7D6D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPATHCONTROL_FINDFIRSTREADYPOINT_OFFSET UNITYSDK_OFFSET(0xEA7D9D0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftTalentPathControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84754u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_m_Binder = 0x20u;
    static constexpr ::std::size_t kField_m_PointControls = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA7DBE0u;
    static constexpr ::std::uintptr_t kRva_KCEDLPGDJLN = 0xEA7D0D0u;
    static constexpr ::std::uintptr_t kRva_HEHMNGANAJO = 0xEA7D110u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA7D170u;
    static constexpr ::std::uintptr_t kRva_FindPointControl = 0xEA7D6D0u;
    static constexpr ::std::uintptr_t kRva_FindFirstReadyPoint = 0xEA7D9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftTalentPathControl_TypeDefinitionIndex = 84754u;
#pragma pack(push, 1)
class MechCraftTalentPathControl : public ::UnityEngine::MonoBehaviour {
public:
    ::FOACJPEHDKO* LFGMLJCCPCH; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftTalentPathControlBinder* m_Binder; // 0x20
    ::Il2CppList<::RPG::Client::MechCraft::View::MechCraftTalentPointControl*>* m_PointControls; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA7DBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPATHCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPATHCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCEDLPGDJLN = ::FOACJPEHDKO* (*)(void*, const ::MethodInfo*);
    struct Hook_KCEDLPGDJLN { static constexpr ::std::uintptr_t rva = 0xEA7D0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCEDLPGDJLN"; using Fn = Fn_KCEDLPGDJLN; };
    ::FOACJPEHDKO* KCEDLPGDJLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPATHCONTROL_KCEDLPGDJLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOACJPEHDKO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPATHCONTROL_KCEDLPGDJLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HEHMNGANAJO = ::System::Void (*)(void*, ::FOACJPEHDKO*, const ::MethodInfo*);
    struct Hook_HEHMNGANAJO { static constexpr ::std::uintptr_t rva = 0xEA7D110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEHMNGANAJO"; using Fn = Fn_HEHMNGANAJO; };
    ::System::Void HEHMNGANAJO(::FOACJPEHDKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPATHCONTROL_HEHMNGANAJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FOACJPEHDKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPATHCONTROL_HEHMNGANAJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::FOACJPEHDKO*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA7D170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::FOACJPEHDKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPATHCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FOACJPEHDKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPATHCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindPointControl = ::RPG::Client::MechCraft::View::MechCraftTalentPointControl* (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel*, const ::MethodInfo*);
    struct Hook_FindPointControl { static constexpr ::std::uintptr_t rva = 0xEA7D6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindPointControl"; using Fn = Fn_FindPointControl; };
    ::RPG::Client::MechCraft::View::MechCraftTalentPointControl* FindPointControl(::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPATHCONTROL_FINDPOINTCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftTalentPointControl* (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPATHCONTROL_FINDPOINTCONTROL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindFirstReadyPoint = ::RPG::Client::MechCraft::View::MechCraftTalentPointControl* (*)(void*, const ::MethodInfo*);
    struct Hook_FindFirstReadyPoint { static constexpr ::std::uintptr_t rva = 0xEA7D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindFirstReadyPoint"; using Fn = Fn_FindFirstReadyPoint; };
    ::RPG::Client::MechCraft::View::MechCraftTalentPointControl* FindFirstReadyPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPATHCONTROL_FINDFIRSTREADYPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftTalentPointControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPATHCONTROL_FINDFIRSTREADYPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftTalentPathControl) == 0x30, "MechCraftTalentPathControl size mismatch");
static_assert(offsetof(MechCraftTalentPathControl, LFGMLJCCPCH) == 0x18, "MechCraftTalentPathControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftTalentPathControl, m_Binder) == 0x20, "MechCraftTalentPathControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftTalentPathControl, m_PointControls) == 0x28, "MechCraftTalentPathControl.m_PointControls offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
