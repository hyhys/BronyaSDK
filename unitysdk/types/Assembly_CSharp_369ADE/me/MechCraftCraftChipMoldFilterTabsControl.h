#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA1EA00)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA1D920)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA17110)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA1D960)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROL_CKBIDFALIDG_OFFSET UNITYSDK_OFFSET(0xEA1E840)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftChipMoldFilterTabsControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84550u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_m_Binder = 0x20u;
    static constexpr ::std::size_t kField_m_AnimNameSwitchTab = 0x28u;
    static constexpr ::std::size_t kField_JPJPEAMHMHK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA1EA00u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA1D920u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA17110u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA1D960u;
    static constexpr ::std::uintptr_t kRva_CKBIDFALIDG = 0xEA1E840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftChipMoldFilterTabsControl_TypeDefinitionIndex = 84550u;
#pragma pack(push, 1)
class MechCraftCraftChipMoldFilterTabsControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::MechCraft::View::MechCraftCraftChipMoldFilterTabsControl__u_u_c_u_DisplayClass7_0;
    ::PKJHLEOADGL* LFGMLJCCPCH; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftCraftChipMoldFilterTabsControlBinder* m_Binder; // 0x20
    ::System::String* m_AnimNameSwitchTab; // 0x28
    ::Il2CppObject* JPJPEAMHMHK; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA1EA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::PKJHLEOADGL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA1D920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::PKJHLEOADGL* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PKJHLEOADGL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::PKJHLEOADGL*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA17110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::PKJHLEOADGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PKJHLEOADGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::PKJHLEOADGL*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA1D960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::PKJHLEOADGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PKJHLEOADGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKBIDFALIDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKBIDFALIDG { static constexpr ::std::uintptr_t rva = 0xEA1E840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKBIDFALIDG"; using Fn = Fn_CKBIDFALIDG; };
    ::System::Void CKBIDFALIDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROL_CKBIDFALIDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROL_CKBIDFALIDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftChipMoldFilterTabsControl) == 0x38, "MechCraftCraftChipMoldFilterTabsControl size mismatch");
static_assert(offsetof(MechCraftCraftChipMoldFilterTabsControl, LFGMLJCCPCH) == 0x18, "MechCraftCraftChipMoldFilterTabsControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftCraftChipMoldFilterTabsControl, m_Binder) == 0x20, "MechCraftCraftChipMoldFilterTabsControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftCraftChipMoldFilterTabsControl, m_AnimNameSwitchTab) == 0x28, "MechCraftCraftChipMoldFilterTabsControl.m_AnimNameSwitchTab offset mismatch");
static_assert(offsetof(MechCraftCraftChipMoldFilterTabsControl, JPJPEAMHMHK) == 0x30, "MechCraftCraftChipMoldFilterTabsControl.JPJPEAMHMHK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
