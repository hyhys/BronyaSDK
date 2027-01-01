#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERHEADCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA85800)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERHEADCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA85120)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERHEADCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA553C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERHEADCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA85160)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftTalentedPartnerHeadControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84518u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StateDefault = 0x18u;
    static constexpr ::std::size_t kField_m_StateSpecial = 0x20u;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x28u;
    static constexpr ::std::size_t kField_m_Binder = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA85800u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA85120u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA553C0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA85160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftTalentedPartnerHeadControl_TypeDefinitionIndex = 84518u;
#pragma pack(push, 1)
class MechCraftTalentedPartnerHeadControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::MechCraft::View::MechCraftTalentedPartnerHeadControl__u_u_c_u_DisplayClass7_0;
    ::System::String* m_StateDefault; // 0x18
    ::System::String* m_StateSpecial; // 0x20
    ::FKKIAHNJCBC* LFGMLJCCPCH; // 0x28
    ::RPG::Client::MechCraft::View::MechCraftTalentedPartnerHeadControlBinder* m_Binder; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA85800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERHEADCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERHEADCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::FKKIAHNJCBC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA85120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::FKKIAHNJCBC* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERHEADCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKKIAHNJCBC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERHEADCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::FKKIAHNJCBC*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA553C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::FKKIAHNJCBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERHEADCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKKIAHNJCBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERHEADCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::FKKIAHNJCBC*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA85160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::FKKIAHNJCBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERHEADCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKKIAHNJCBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERHEADCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftTalentedPartnerHeadControl) == 0x38, "MechCraftTalentedPartnerHeadControl size mismatch");
static_assert(offsetof(MechCraftTalentedPartnerHeadControl, m_StateDefault) == 0x18, "MechCraftTalentedPartnerHeadControl.m_StateDefault offset mismatch");
static_assert(offsetof(MechCraftTalentedPartnerHeadControl, m_StateSpecial) == 0x20, "MechCraftTalentedPartnerHeadControl.m_StateSpecial offset mismatch");
static_assert(offsetof(MechCraftTalentedPartnerHeadControl, LFGMLJCCPCH) == 0x28, "MechCraftTalentedPartnerHeadControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftTalentedPartnerHeadControl, m_Binder) == 0x30, "MechCraftTalentedPartnerHeadControl.m_Binder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
