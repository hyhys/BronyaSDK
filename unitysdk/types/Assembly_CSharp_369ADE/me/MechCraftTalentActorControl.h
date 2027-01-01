#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA79A00)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA792E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA79320)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORCONTROL_SETDISPLAYOVERRIDE_OFFSET UNITYSDK_OFFSET(0xEA79440)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA793C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORCONTROL_KANMCJHEFJJ_OFFSET_2 UNITYSDK_OFFSET(0xEA794D0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftTalentActorControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84747u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_m_Binder = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA79A00u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA792E0u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA79320u;
    static constexpr ::std::uintptr_t kRva_SetDisplayOverride = 0xEA79440u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA793C0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ_2 = 0xEA794D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftTalentActorControl_TypeDefinitionIndex = 84747u;
#pragma pack(push, 1)
class MechCraftTalentActorControl : public ::UnityEngine::MonoBehaviour {
public:
    ::FBECENEMLNO* LFGMLJCCPCH; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftTalentActorControlBinder* m_Binder; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA79A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::FBECENEMLNO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA792E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::FBECENEMLNO* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FBECENEMLNO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::FBECENEMLNO*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA79320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::FBECENEMLNO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBECENEMLNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDisplayOverride = ::System::Void (*)(void*, ::RPG::Client::TextID, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_SetDisplayOverride { static constexpr ::std::uintptr_t rva = 0xEA79440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDisplayOverride"; using Fn = Fn_SetDisplayOverride; };
    ::System::Void SetDisplayOverride(::RPG::Client::TextID a1, ::RPG::Client::TextID a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORCONTROL_SETDISPLAYOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORCONTROL_SETDISPLAYOVERRIDE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::FBECENEMLNO*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA793C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::FBECENEMLNO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBECENEMLNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ_2 = ::System::Void (*)(void*, ::FBECENEMLNO*, ::RPG::Client::TextID, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ_2 { static constexpr ::std::uintptr_t rva = 0xEA794D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ_2; };
    ::System::Void KANMCJHEFJJ_2(::FBECENEMLNO* a1, ::RPG::Client::TextID a2, ::RPG::Client::TextID a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORCONTROL_KANMCJHEFJJ_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBECENEMLNO*, ::RPG::Client::TextID, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORCONTROL_KANMCJHEFJJ_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftTalentActorControl) == 0x28, "MechCraftTalentActorControl size mismatch");
static_assert(offsetof(MechCraftTalentActorControl, LFGMLJCCPCH) == 0x18, "MechCraftTalentActorControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftTalentActorControl, m_Binder) == 0x20, "MechCraftTalentActorControl.m_Binder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
