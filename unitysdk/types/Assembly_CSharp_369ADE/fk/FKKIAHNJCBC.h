#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftTalentAssistantState.h"

#define FKKIAHNJCBC_CTOR_OFFSET UNITYSDK_OFFSET(0x17263270)
#define FKKIAHNJCBC_GET_TALENTPATHCONFIG_OFFSET UNITYSDK_OFFSET(0x17263090)
#define FKKIAHNJCBC_SET_TALENTPATHCONFIG_OFFSET UNITYSDK_OFFSET(0x172630A0)
#define FKKIAHNJCBC_GET_ACTORCONFIG_OFFSET UNITYSDK_OFFSET(0x172630B0)
#define FKKIAHNJCBC_SET_ACTORCONFIG_OFFSET UNITYSDK_OFFSET(0x172630C0)
#define FKKIAHNJCBC_GET_STATE_OFFSET UNITYSDK_OFFSET(0x172630D0)
#define FKKIAHNJCBC_SET_STATE_OFFSET UNITYSDK_OFFSET(0x172630E0)
#define FKKIAHNJCBC_ADD_HANDLESHOWDETAIL_OFFSET UNITYSDK_OFFSET(0x172630F0)
#define FKKIAHNJCBC_REMOVE_HANDLESHOWDETAIL_OFFSET UNITYSDK_OFFSET(0x17263150)
#define FKKIAHNJCBC_NPBCEMBHEBC_OFFSET UNITYSDK_OFFSET(0x172631B0)
#define FKKIAHNJCBC_GET_SHOWDETAILCOMMAND_B_17_0_OFFSET UNITYSDK_OFFSET(0x17263280)

namespace offsets {
struct FKKIAHNJCBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84119u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HandleShowDetail = 0x10u;
    static constexpr ::std::size_t kField_m_TalentPathConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ActorConfig_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_EENAJHAKPBO = 0x28u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17263270u;
    static constexpr ::std::uintptr_t kRva_get_TalentPathConfig = 0x17263090u;
    static constexpr ::std::uintptr_t kRva_set_TalentPathConfig = 0x172630A0u;
    static constexpr ::std::uintptr_t kRva_get_ActorConfig = 0x172630B0u;
    static constexpr ::std::uintptr_t kRva_set_ActorConfig = 0x172630C0u;
    static constexpr ::std::uintptr_t kRva_get_State = 0x172630D0u;
    static constexpr ::std::uintptr_t kRva_set_State = 0x172630E0u;
    static constexpr ::std::uintptr_t kRva_add_HandleShowDetail = 0x172630F0u;
    static constexpr ::std::uintptr_t kRva_remove_HandleShowDetail = 0x17263150u;
    static constexpr ::std::uintptr_t kRva_NPBCEMBHEBC = 0x172631B0u;
    static constexpr ::std::uintptr_t kRva__get_ShowDetailCommand_b_u_17_0 = 0x17263280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKKIAHNJCBC_TypeDefinitionIndex = 84119u;
#pragma pack(push, 1)
class FKKIAHNJCBC : public ::Il2CppObject {
public:
    using ABAFINOGNEJ = ::FKKIAHNJCBC__ABAFINOGNEJ;
    ::System::Action* HandleShowDetail; // 0x10
    ::KNHCNPDALBB* m_TalentPathConfig_k_u_BackingField; // 0x18
    ::BCFAKEGJPKN* m_ActorConfig_k_u_BackingField; // 0x20
    ::CEEGMMCFCBG* EENAJHAKPBO; // 0x28
    ::RPG::Client::MechCraft::ViewModel::MechCraftTalentAssistantState m_State_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17263270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKIAHNJCBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKIAHNJCBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalentPathConfig = ::KNHCNPDALBB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalentPathConfig { static constexpr ::std::uintptr_t rva = 0x17263090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalentPathConfig"; using Fn = Fn_get_TalentPathConfig; };
    ::KNHCNPDALBB* get_TalentPathConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKIAHNJCBC_GET_TALENTPATHCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNHCNPDALBB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKIAHNJCBC_GET_TALENTPATHCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TalentPathConfig = ::System::Void (*)(void*, ::KNHCNPDALBB*, const ::MethodInfo*);
    struct Hook_set_TalentPathConfig { static constexpr ::std::uintptr_t rva = 0x172630A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalentPathConfig"; using Fn = Fn_set_TalentPathConfig; };
    ::System::Void set_TalentPathConfig(::KNHCNPDALBB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKIAHNJCBC_SET_TALENTPATHCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KNHCNPDALBB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKIAHNJCBC_SET_TALENTPATHCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActorConfig = ::BCFAKEGJPKN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActorConfig { static constexpr ::std::uintptr_t rva = 0x172630B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActorConfig"; using Fn = Fn_get_ActorConfig; };
    ::BCFAKEGJPKN* get_ActorConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKIAHNJCBC_GET_ACTORCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCFAKEGJPKN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKIAHNJCBC_GET_ACTORCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActorConfig = ::System::Void (*)(void*, ::BCFAKEGJPKN*, const ::MethodInfo*);
    struct Hook_set_ActorConfig { static constexpr ::std::uintptr_t rva = 0x172630C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActorConfig"; using Fn = Fn_set_ActorConfig; };
    ::System::Void set_ActorConfig(::BCFAKEGJPKN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKIAHNJCBC_SET_ACTORCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCFAKEGJPKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKIAHNJCBC_SET_ACTORCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::MechCraft::ViewModel::MechCraftTalentAssistantState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0x172630D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftTalentAssistantState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKIAHNJCBC_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftTalentAssistantState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKIAHNJCBC_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentAssistantState, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0x172630E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::Client::MechCraft::ViewModel::MechCraftTalentAssistantState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKIAHNJCBC_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentAssistantState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKIAHNJCBC_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_HandleShowDetail = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_HandleShowDetail { static constexpr ::std::uintptr_t rva = 0x172630F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_HandleShowDetail"; using Fn = Fn_add_HandleShowDetail; };
    ::System::Void add_HandleShowDetail(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKIAHNJCBC_ADD_HANDLESHOWDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKIAHNJCBC_ADD_HANDLESHOWDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_HandleShowDetail = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_HandleShowDetail { static constexpr ::std::uintptr_t rva = 0x17263150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_HandleShowDetail"; using Fn = Fn_remove_HandleShowDetail; };
    ::System::Void remove_HandleShowDetail(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKIAHNJCBC_REMOVE_HANDLESHOWDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKIAHNJCBC_REMOVE_HANDLESHOWDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPBCEMBHEBC = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_NPBCEMBHEBC { static constexpr ::std::uintptr_t rva = 0x172631B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPBCEMBHEBC"; using Fn = Fn_NPBCEMBHEBC; };
    ::CEEGMMCFCBG* NPBCEMBHEBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKIAHNJCBC_NPBCEMBHEBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKIAHNJCBC_NPBCEMBHEBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn__get_ShowDetailCommand_b_u_17_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_ShowDetailCommand_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0x17263280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_ShowDetailCommand>b__17_0"; using Fn = Fn__get_ShowDetailCommand_b_u_17_0; };
    ::System::Void _get_ShowDetailCommand_b_u_17_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKIAHNJCBC_GET_SHOWDETAILCOMMAND_B_17_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKIAHNJCBC_GET_SHOWDETAILCOMMAND_B_17_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKKIAHNJCBC) == 0x38, "FKKIAHNJCBC size mismatch");
static_assert(offsetof(FKKIAHNJCBC, HandleShowDetail) == 0x10, "FKKIAHNJCBC.HandleShowDetail offset mismatch");
static_assert(offsetof(FKKIAHNJCBC, m_TalentPathConfig_k_u_BackingField) == 0x18, "FKKIAHNJCBC.m_TalentPathConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(FKKIAHNJCBC, m_ActorConfig_k_u_BackingField) == 0x20, "FKKIAHNJCBC.m_ActorConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(FKKIAHNJCBC, EENAJHAKPBO) == 0x28, "FKKIAHNJCBC.EENAJHAKPBO offset mismatch");
static_assert(offsetof(FKKIAHNJCBC, m_State_k_u_BackingField) == 0x30, "FKKIAHNJCBC.m_State_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
