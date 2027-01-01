#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERLISTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA61BC0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERLISTCONTROL_KCEDLPGDJLN_OFFSET UNITYSDK_OFFSET(0xEA61200)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERLISTCONTROL_HEHMNGANAJO_OFFSET UNITYSDK_OFFSET(0xEA61240)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERLISTCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA612A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERLISTCONTROL_OONIHNALDIG_OFFSET UNITYSDK_OFFSET(0xEA61850)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftOrderListControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84702u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_m_Binder = 0x20u;
    static constexpr ::std::size_t kField_m_ZoneManager = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA61BC0u;
    static constexpr ::std::uintptr_t kRva_KCEDLPGDJLN = 0xEA61200u;
    static constexpr ::std::uintptr_t kRva_HEHMNGANAJO = 0xEA61240u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA612A0u;
    static constexpr ::std::uintptr_t kRva_OONIHNALDIG = 0xEA61850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftOrderListControl_TypeDefinitionIndex = 84702u;
#pragma pack(push, 1)
class MechCraftOrderListControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::MechCraft::View::MechCraftOrderListControl__u_u_c_u_DisplayClass6_0;
    ::FJIJGGEANOH* LFGMLJCCPCH; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftOrderListControlBinder* m_Binder; // 0x20
    ::RPG::UINavigation::UINavigationZoneManager* m_ZoneManager; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA61BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERLISTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERLISTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCEDLPGDJLN = ::FJIJGGEANOH* (*)(void*, const ::MethodInfo*);
    struct Hook_KCEDLPGDJLN { static constexpr ::std::uintptr_t rva = 0xEA61200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCEDLPGDJLN"; using Fn = Fn_KCEDLPGDJLN; };
    ::FJIJGGEANOH* KCEDLPGDJLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERLISTCONTROL_KCEDLPGDJLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FJIJGGEANOH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERLISTCONTROL_KCEDLPGDJLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HEHMNGANAJO = ::System::Void (*)(void*, ::FJIJGGEANOH*, const ::MethodInfo*);
    struct Hook_HEHMNGANAJO { static constexpr ::std::uintptr_t rva = 0xEA61240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEHMNGANAJO"; using Fn = Fn_HEHMNGANAJO; };
    ::System::Void HEHMNGANAJO(::FJIJGGEANOH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERLISTCONTROL_HEHMNGANAJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJIJGGEANOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERLISTCONTROL_HEHMNGANAJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::FJIJGGEANOH*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA612A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::FJIJGGEANOH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERLISTCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJIJGGEANOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERLISTCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OONIHNALDIG = ::SuperScrollView::LoopGridViewItem* (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderItemViewModel*, const ::MethodInfo*);
    struct Hook_OONIHNALDIG { static constexpr ::std::uintptr_t rva = 0xEA61850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OONIHNALDIG"; using Fn = Fn_OONIHNALDIG; };
    ::SuperScrollView::LoopGridViewItem* OONIHNALDIG(::RPG::Client::MechCraft::ViewModel::MechCraftOrderItemViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERLISTCONTROL_OONIHNALDIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopGridViewItem* (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderItemViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERLISTCONTROL_OONIHNALDIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftOrderListControl) == 0x30, "MechCraftOrderListControl size mismatch");
static_assert(offsetof(MechCraftOrderListControl, LFGMLJCCPCH) == 0x18, "MechCraftOrderListControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftOrderListControl, m_Binder) == 0x20, "MechCraftOrderListControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftOrderListControl, m_ZoneManager) == 0x28, "MechCraftOrderListControl.m_ZoneManager offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
