#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTPARTNEROPTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE53C310)
#define RPG_CLIENT_GRIDFIGHTPARTNEROPTION_GET_SUBTRAITCONFIG_OFFSET UNITYSDK_OFFSET(0xE53C060)
#define RPG_CLIENT_GRIDFIGHTPARTNEROPTION_SET_SUBTRAITCONFIG_OFFSET UNITYSDK_OFFSET(0xE53C070)
#define RPG_CLIENT_GRIDFIGHTPARTNEROPTION_GET_CHOOSEDESC_OFFSET UNITYSDK_OFFSET(0xE53C080)
#define RPG_CLIENT_GRIDFIGHTPARTNEROPTION_GET_SHOWTRAITS_OFFSET UNITYSDK_OFFSET(0xE53C0F0)
#define RPG_CLIENT_GRIDFIGHTPARTNEROPTION_GETSHOWTRAITCONFIGS_OFFSET UNITYSDK_OFFSET(0xE53C140)

namespace RPG::Client {
namespace offsets {
struct GridFightPartnerOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68452u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OptionRole = 0x10u;
    static constexpr ::std::size_t kField_m_ConfigRow = 0x18u;
    static constexpr ::std::size_t kField_m_SubTraitConfig_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE53C310u;
    static constexpr ::std::uintptr_t kRva_get_SubTraitConfig = 0xE53C060u;
    static constexpr ::std::uintptr_t kRva_set_SubTraitConfig = 0xE53C070u;
    static constexpr ::std::uintptr_t kRva_get_ChooseDesc = 0xE53C080u;
    static constexpr ::std::uintptr_t kRva_get_ShowTraits = 0xE53C0F0u;
    static constexpr ::std::uintptr_t kRva_m_GetShowTraitConfigs = 0xE53C140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPartnerOption_TypeDefinitionIndex = 68452u;
#pragma pack(push, 1)
class GridFightPartnerOption : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightPartnerOption__u_u_c;
    ::RPG::Client::GridFightRole* OptionRole; // 0x10
    ::RPG::GameCore::GridFightRoleChooseRow* m_ConfigRow; // 0x18
    ::RPG::Client::GridFightTraitSubTraitConfig* m_SubTraitConfig_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE53C310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNEROPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNEROPTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubTraitConfig = ::RPG::Client::GridFightTraitSubTraitConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubTraitConfig { static constexpr ::std::uintptr_t rva = 0xE53C060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubTraitConfig"; using Fn = Fn_get_SubTraitConfig; };
    ::RPG::Client::GridFightTraitSubTraitConfig* get_SubTraitConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNEROPTION_GET_SUBTRAITCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitSubTraitConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNEROPTION_GET_SUBTRAITCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubTraitConfig = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitSubTraitConfig*, const ::MethodInfo*);
    struct Hook_set_SubTraitConfig { static constexpr ::std::uintptr_t rva = 0xE53C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubTraitConfig"; using Fn = Fn_set_SubTraitConfig; };
    ::System::Void set_SubTraitConfig(::RPG::Client::GridFightTraitSubTraitConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNEROPTION_SET_SUBTRAITCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitSubTraitConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNEROPTION_SET_SUBTRAITCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChooseDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChooseDesc { static constexpr ::std::uintptr_t rva = 0xE53C080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChooseDesc"; using Fn = Fn_get_ChooseDesc; };
    ::RPG::Client::TextID get_ChooseDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNEROPTION_GET_CHOOSEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNEROPTION_GET_CHOOSEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowTraits = ::Il2CppList<::RPG::Client::GridFightTraitConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowTraits { static constexpr ::std::uintptr_t rva = 0xE53C0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowTraits"; using Fn = Fn_get_ShowTraits; };
    ::Il2CppList<::RPG::Client::GridFightTraitConfig*>* get_ShowTraits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNEROPTION_GET_SHOWTRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNEROPTION_GET_SHOWTRAITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetShowTraitConfigs = ::Il2CppList<::RPG::Client::GridFightTraitConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetShowTraitConfigs { static constexpr ::std::uintptr_t rva = 0xE53C140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetShowTraitConfigs"; using Fn = Fn_m_GetShowTraitConfigs; };
    ::Il2CppList<::RPG::Client::GridFightTraitConfig*>* m_GetShowTraitConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNEROPTION_GETSHOWTRAITCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNEROPTION_GETSHOWTRAITCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPartnerOption) == 0x28, "GridFightPartnerOption size mismatch");
static_assert(offsetof(GridFightPartnerOption, OptionRole) == 0x10, "GridFightPartnerOption.OptionRole offset mismatch");
static_assert(offsetof(GridFightPartnerOption, m_ConfigRow) == 0x18, "GridFightPartnerOption.m_ConfigRow offset mismatch");
static_assert(offsetof(GridFightPartnerOption, m_SubTraitConfig_k_u_BackingField) == 0x20, "GridFightPartnerOption.m_SubTraitConfig_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
