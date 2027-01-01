#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA71000)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA6F750)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA6F790)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA6F7F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROL_PLAYLEVELUPANIM_OFFSET UNITYSDK_OFFSET(0xEA70870)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROL_PLAYLEVELUPANIM_B_6_0_OFFSET UNITYSDK_OFFSET(0xEA71010)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftRevenueControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84732u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_m_Binder = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA71000u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA6F750u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA6F790u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA6F7F0u;
    static constexpr ::std::uintptr_t kRva_PlayLevelUpAnim = 0xEA70870u;
    static constexpr ::std::uintptr_t kRva_m_PlayLevelUpAnim_b_u_6_0 = 0xEA71010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftRevenueControl_TypeDefinitionIndex = 84732u;
#pragma pack(push, 1)
class MechCraftRevenueControl : public ::UnityEngine::MonoBehaviour {
public:
    ::CADBGOOEJLA* LFGMLJCCPCH; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftRevenueControlBinder* m_Binder; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA71000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::CADBGOOEJLA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA6F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::CADBGOOEJLA* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CADBGOOEJLA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::CADBGOOEJLA*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA6F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::CADBGOOEJLA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CADBGOOEJLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::CADBGOOEJLA*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA6F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::CADBGOOEJLA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CADBGOOEJLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayLevelUpAnim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayLevelUpAnim { static constexpr ::std::uintptr_t rva = 0xEA70870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayLevelUpAnim"; using Fn = Fn_PlayLevelUpAnim; };
    ::System::Void PlayLevelUpAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROL_PLAYLEVELUPANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROL_PLAYLEVELUPANIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayLevelUpAnim_b_u_6_0 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_PlayLevelUpAnim_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xEA71010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayLevelUpAnim>b__6_0"; using Fn = Fn_m_PlayLevelUpAnim_b_u_6_0; };
    ::System::Void m_PlayLevelUpAnim_b_u_6_0(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROL_PLAYLEVELUPANIM_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROL_PLAYLEVELUPANIM_B_6_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftRevenueControl) == 0x28, "MechCraftRevenueControl size mismatch");
static_assert(offsetof(MechCraftRevenueControl, LFGMLJCCPCH) == 0x18, "MechCraftRevenueControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftRevenueControl, m_Binder) == 0x20, "MechCraftRevenueControl.m_Binder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
