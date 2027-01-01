#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEAB6F30)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEAB6060)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEAB60A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEAB6100)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftWorkshopLevelUpControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84761u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_m_Binder = 0x20u;
    static constexpr ::std::size_t kField_m_StarControls = 0x28u;
    static constexpr ::std::size_t kField_m_AnimEventSwitch = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAB6F30u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEAB6060u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEAB60A0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEAB6100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftWorkshopLevelUpControl_TypeDefinitionIndex = 84761u;
#pragma pack(push, 1)
class MechCraftWorkshopLevelUpControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::MechCraft::View::MechCraftWorkshopLevelUpControl__u_u_c_u_DisplayClass7_0;
    ::IFJAGMJNJIL* LFGMLJCCPCH; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftWorkshopLevelUpControlBinder* m_Binder; // 0x20
    ::Il2CppList<::RPG::Client::MechCraft::View::MechCraftWorkshopStarControl*>* m_StarControls; // 0x28
    ::System::String* m_AnimEventSwitch; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAB6F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::IFJAGMJNJIL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEAB6060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::IFJAGMJNJIL* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFJAGMJNJIL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::IFJAGMJNJIL*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEAB60A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::IFJAGMJNJIL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFJAGMJNJIL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::IFJAGMJNJIL*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEAB6100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::IFJAGMJNJIL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFJAGMJNJIL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftWorkshopLevelUpControl) == 0x38, "MechCraftWorkshopLevelUpControl size mismatch");
static_assert(offsetof(MechCraftWorkshopLevelUpControl, LFGMLJCCPCH) == 0x18, "MechCraftWorkshopLevelUpControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftWorkshopLevelUpControl, m_Binder) == 0x20, "MechCraftWorkshopLevelUpControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftWorkshopLevelUpControl, m_StarControls) == 0x28, "MechCraftWorkshopLevelUpControl.m_StarControls offset mismatch");
static_assert(offsetof(MechCraftWorkshopLevelUpControl, m_AnimEventSwitch) == 0x30, "MechCraftWorkshopLevelUpControl.m_AnimEventSwitch offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
