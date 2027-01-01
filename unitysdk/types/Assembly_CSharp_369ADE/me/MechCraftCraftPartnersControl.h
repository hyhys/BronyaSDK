#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPARTNERSCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA3A6D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPARTNERSCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA39660)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPARTNERSCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA24A10)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPARTNERSCONTROL_LNDAAFAKJIK_OFFSET UNITYSDK_OFFSET(0xEA39E40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPARTNERSCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA396A0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftPartnersControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84595u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_m_Binder = 0x20u;
    static constexpr ::std::size_t kField_BMCFBDNOCFE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA3A6D0u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA39660u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA24A10u;
    static constexpr ::std::uintptr_t kRva_LNDAAFAKJIK = 0xEA39E40u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA396A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftPartnersControl_TypeDefinitionIndex = 84595u;
#pragma pack(push, 1)
class MechCraftCraftPartnersControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::MechCraft::View::MechCraftCraftPartnersControl__u_u_c_u_DisplayClass8_0;
    ::DBHGOLFACFL* LFGMLJCCPCH; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftCraftPartnersControlBinder* m_Binder; // 0x20
    ::Il2CppObject* BMCFBDNOCFE; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA3A6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPARTNERSCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPARTNERSCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::DBHGOLFACFL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA39660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::DBHGOLFACFL* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPARTNERSCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DBHGOLFACFL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPARTNERSCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::DBHGOLFACFL*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA24A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::DBHGOLFACFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPARTNERSCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBHGOLFACFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPARTNERSCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNDAAFAKJIK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LNDAAFAKJIK { static constexpr ::std::uintptr_t rva = 0xEA39E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNDAAFAKJIK"; using Fn = Fn_LNDAAFAKJIK; };
    ::Il2CppObject* LNDAAFAKJIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPARTNERSCONTROL_LNDAAFAKJIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPARTNERSCONTROL_LNDAAFAKJIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::DBHGOLFACFL*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA396A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::DBHGOLFACFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPARTNERSCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBHGOLFACFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPARTNERSCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftPartnersControl) == 0x30, "MechCraftCraftPartnersControl size mismatch");
static_assert(offsetof(MechCraftCraftPartnersControl, LFGMLJCCPCH) == 0x18, "MechCraftCraftPartnersControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftCraftPartnersControl, m_Binder) == 0x20, "MechCraftCraftPartnersControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftCraftPartnersControl, BMCFBDNOCFE) == 0x28, "MechCraftCraftPartnersControl.BMCFBDNOCFE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
