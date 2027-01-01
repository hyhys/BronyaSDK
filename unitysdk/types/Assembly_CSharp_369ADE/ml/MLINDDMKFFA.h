#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define MLINDDMKFFA_CTOR_OFFSET UNITYSDK_OFFSET(0xC9FC8C0)
#define MLINDDMKFFA_GET_FLOWCOORDINATOR_OFFSET UNITYSDK_OFFSET(0xC9FC090)
#define MLINDDMKFFA_SET_FLOWCOORDINATOR_OFFSET UNITYSDK_OFFSET(0xC9FC0A0)
#define MLINDDMKFFA_GET_MODEL_OFFSET UNITYSDK_OFFSET(0xC9FC0B0)
#define MLINDDMKFFA_SET_MODEL_OFFSET UNITYSDK_OFFSET(0xC9FC0C0)
#define MLINDDMKFFA_GET_REQUIREMENTINFOS_OFFSET UNITYSDK_OFFSET(0xC9FC0D0)
#define MLINDDMKFFA_SET_REQUIREMENTINFOS_OFFSET UNITYSDK_OFFSET(0xC9FC0E0)
#define MLINDDMKFFA_GET_PARTNERS_OFFSET UNITYSDK_OFFSET(0xC9FC0F0)
#define MLINDDMKFFA_SET_PARTNERS_OFFSET UNITYSDK_OFFSET(0xC9FC100)
#define MLINDDMKFFA_GET_TALENTENTRANCE_OFFSET UNITYSDK_OFFSET(0xC9FC110)
#define MLINDDMKFFA_SET_TALENTENTRANCE_OFFSET UNITYSDK_OFFSET(0xC9FC120)
#define MLINDDMKFFA_HIEAFKEGNJK_OFFSET UNITYSDK_OFFSET(0xC9FC130)
#define MLINDDMKFFA_LCHCCIGGIAD_OFFSET UNITYSDK_OFFSET(0xC9FC180)
#define MLINDDMKFFA_BDEIJHFFFEM_OFFSET UNITYSDK_OFFSET(0xC9FC1E0)
#define MLINDDMKFFA_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0xC9FC250)
#define MLINDDMKFFA_ADD_EXITHANDLER_OFFSET UNITYSDK_OFFSET(0xC9FC2C0)
#define MLINDDMKFFA_REMOVE_EXITHANDLER_OFFSET UNITYSDK_OFFSET(0xC9FC320)
#define MLINDDMKFFA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC9FC380)
#define MLINDDMKFFA_MCOBCOLOFKN_OFFSET UNITYSDK_OFFSET(0xC9FC3D0)
#define MLINDDMKFFA_BGCONAMFDOO_OFFSET UNITYSDK_OFFSET(0xC9FC490)
#define MLINDDMKFFA_ONGFFOMPEIH_OFFSET UNITYSDK_OFFSET(0xC9FC550)
#define MLINDDMKFFA_JBCCBPBBAIJ_OFFSET UNITYSDK_OFFSET(0xC9FC5B0)
#define MLINDDMKFFA_MICELLDGGMA_OFFSET UNITYSDK_OFFSET(0xC9FC840)
#define MLINDDMKFFA_GPCALFBEJIN_OFFSET UNITYSDK_OFFSET(0xC9FC7C0)
#define MLINDDMKFFA_ONCONFIRM_B_39_0_OFFSET UNITYSDK_OFFSET(0xC9FC8D0)

namespace offsets {
struct MLINDDMKFFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84325u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TalentEntrance_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Model_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_GDFKILNCNBC = 0x20u;
    static constexpr ::std::size_t kField_FGHLGECDPMB = 0x28u;
    static constexpr ::std::size_t kField_m_RequirementInfos_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Partners_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_ExitHandler = 0x40u;
    static constexpr ::std::size_t kField_m_FlowCoordinator_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9FC8C0u;
    static constexpr ::std::uintptr_t kRva_get_FlowCoordinator = 0xC9FC090u;
    static constexpr ::std::uintptr_t kRva_set_FlowCoordinator = 0xC9FC0A0u;
    static constexpr ::std::uintptr_t kRva_get_Model = 0xC9FC0B0u;
    static constexpr ::std::uintptr_t kRva_set_Model = 0xC9FC0C0u;
    static constexpr ::std::uintptr_t kRva_get_RequirementInfos = 0xC9FC0D0u;
    static constexpr ::std::uintptr_t kRva_set_RequirementInfos = 0xC9FC0E0u;
    static constexpr ::std::uintptr_t kRva_get_Partners = 0xC9FC0F0u;
    static constexpr ::std::uintptr_t kRva_set_Partners = 0xC9FC100u;
    static constexpr ::std::uintptr_t kRva_get_TalentEntrance = 0xC9FC110u;
    static constexpr ::std::uintptr_t kRva_set_TalentEntrance = 0xC9FC120u;
    static constexpr ::std::uintptr_t kRva_HIEAFKEGNJK = 0xC9FC130u;
    static constexpr ::std::uintptr_t kRva_LCHCCIGGIAD = 0xC9FC180u;
    static constexpr ::std::uintptr_t kRva_BDEIJHFFFEM = 0xC9FC1E0u;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0xC9FC250u;
    static constexpr ::std::uintptr_t kRva_add_ExitHandler = 0xC9FC2C0u;
    static constexpr ::std::uintptr_t kRva_remove_ExitHandler = 0xC9FC320u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC9FC380u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_MCOBCOLOFKN = 0xC9FC3D0u;
    static constexpr ::std::uintptr_t kRva_BGCONAMFDOO = 0xC9FC490u;
    static constexpr ::std::uintptr_t kRva_ONGFFOMPEIH = 0xC9FC550u;
    static constexpr ::std::uintptr_t kRva_JBCCBPBBAIJ = 0xC9FC5B0u;
    static constexpr ::std::uintptr_t kRva_MICELLDGGMA = 0xC9FC840u;
    static constexpr ::std::uintptr_t kRva_GPCALFBEJIN = 0xC9FC7C0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnConfirm_b_u_39_0 = 0xC9FC8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLINDDMKFFA_TypeDefinitionIndex = 84325u;
#pragma pack(push, 1)
class MLINDDMKFFA : public ::Il2CppObject {
public:
    using ELBDKMGDOJN = ::MLINDDMKFFA__ELBDKMGDOJN;
    ::RPG::Client::MechCraft::ViewModel::MechCraftTalentTreeEntranceViewModel* m_TalentEntrance_k_u_BackingField; // 0x10
    ::FIEEBCKMKDF* m_Model_k_u_BackingField; // 0x18
    ::Sofa::Core::SimpleCommand* GDFKILNCNBC; // 0x20
    ::Sofa::Core::SimpleCommand* FGHLGECDPMB; // 0x28
    ::Il2CppObject* m_RequirementInfos_k_u_BackingField; // 0x30
    ::DBHGOLFACFL* m_Partners_k_u_BackingField; // 0x38
    ::System::Action* ExitHandler; // 0x40
    ::KCJNGDLDKFG* m_FlowCoordinator_k_u_BackingField; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9FC8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FlowCoordinator = ::KCJNGDLDKFG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FlowCoordinator { static constexpr ::std::uintptr_t rva = 0xC9FC090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FlowCoordinator"; using Fn = Fn_get_FlowCoordinator; };
    ::KCJNGDLDKFG* get_FlowCoordinator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_GET_FLOWCOORDINATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCJNGDLDKFG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_GET_FLOWCOORDINATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FlowCoordinator = ::System::Void (*)(void*, ::KCJNGDLDKFG*, const ::MethodInfo*);
    struct Hook_set_FlowCoordinator { static constexpr ::std::uintptr_t rva = 0xC9FC0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FlowCoordinator"; using Fn = Fn_set_FlowCoordinator; };
    ::System::Void set_FlowCoordinator(::KCJNGDLDKFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_SET_FLOWCOORDINATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCJNGDLDKFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_SET_FLOWCOORDINATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Model = ::FIEEBCKMKDF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Model { static constexpr ::std::uintptr_t rva = 0xC9FC0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Model"; using Fn = Fn_get_Model; };
    ::FIEEBCKMKDF* get_Model(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_GET_MODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FIEEBCKMKDF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_GET_MODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Model = ::System::Void (*)(void*, ::FIEEBCKMKDF*, const ::MethodInfo*);
    struct Hook_set_Model { static constexpr ::std::uintptr_t rva = 0xC9FC0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Model"; using Fn = Fn_set_Model; };
    ::System::Void set_Model(::FIEEBCKMKDF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_SET_MODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FIEEBCKMKDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_SET_MODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RequirementInfos = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequirementInfos { static constexpr ::std::uintptr_t rva = 0xC9FC0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequirementInfos"; using Fn = Fn_get_RequirementInfos; };
    ::Il2CppObject* get_RequirementInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_GET_REQUIREMENTINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_GET_REQUIREMENTINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequirementInfos = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_RequirementInfos { static constexpr ::std::uintptr_t rva = 0xC9FC0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequirementInfos"; using Fn = Fn_set_RequirementInfos; };
    ::System::Void set_RequirementInfos(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_SET_REQUIREMENTINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_SET_REQUIREMENTINFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Partners = ::DBHGOLFACFL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Partners { static constexpr ::std::uintptr_t rva = 0xC9FC0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Partners"; using Fn = Fn_get_Partners; };
    ::DBHGOLFACFL* get_Partners(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_GET_PARTNERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DBHGOLFACFL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_GET_PARTNERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Partners = ::System::Void (*)(void*, ::DBHGOLFACFL*, const ::MethodInfo*);
    struct Hook_set_Partners { static constexpr ::std::uintptr_t rva = 0xC9FC100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Partners"; using Fn = Fn_set_Partners; };
    ::System::Void set_Partners(::DBHGOLFACFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_SET_PARTNERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBHGOLFACFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_SET_PARTNERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TalentEntrance = ::RPG::Client::MechCraft::ViewModel::MechCraftTalentTreeEntranceViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalentEntrance { static constexpr ::std::uintptr_t rva = 0xC9FC110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalentEntrance"; using Fn = Fn_get_TalentEntrance; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftTalentTreeEntranceViewModel* get_TalentEntrance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_GET_TALENTENTRANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftTalentTreeEntranceViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_GET_TALENTENTRANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TalentEntrance = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentTreeEntranceViewModel*, const ::MethodInfo*);
    struct Hook_set_TalentEntrance { static constexpr ::std::uintptr_t rva = 0xC9FC120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalentEntrance"; using Fn = Fn_set_TalentEntrance; };
    ::System::Void set_TalentEntrance(::RPG::Client::MechCraft::ViewModel::MechCraftTalentTreeEntranceViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_SET_TALENTENTRANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentTreeEntranceViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_SET_TALENTENTRANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIEAFKEGNJK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HIEAFKEGNJK { static constexpr ::std::uintptr_t rva = 0xC9FC130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIEAFKEGNJK"; using Fn = Fn_HIEAFKEGNJK; };
    ::Il2CppObject* HIEAFKEGNJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_HIEAFKEGNJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_HIEAFKEGNJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCHCCIGGIAD = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_LCHCCIGGIAD { static constexpr ::std::uintptr_t rva = 0xC9FC180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCHCCIGGIAD"; using Fn = Fn_LCHCCIGGIAD; };
    ::System::String* LCHCCIGGIAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_LCHCCIGGIAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_LCHCCIGGIAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BDEIJHFFFEM = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_BDEIJHFFFEM { static constexpr ::std::uintptr_t rva = 0xC9FC1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDEIJHFFFEM"; using Fn = Fn_BDEIJHFFFEM; };
    ::RPG::Client::TextID BDEIJHFFFEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_BDEIJHFFFEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_BDEIJHFFFEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MLMGEFIOION = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0xC9FC250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::RPG::Client::TextID MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_MLMGEFIOION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_ExitHandler = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_ExitHandler { static constexpr ::std::uintptr_t rva = 0xC9FC2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_ExitHandler"; using Fn = Fn_add_ExitHandler; };
    ::System::Void add_ExitHandler(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_ADD_EXITHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_ADD_EXITHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_ExitHandler = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_ExitHandler { static constexpr ::std::uintptr_t rva = 0xC9FC320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_ExitHandler"; using Fn = Fn_remove_ExitHandler; };
    ::System::Void remove_ExitHandler(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_REMOVE_EXITHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_REMOVE_EXITHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC9FC380u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MCOBCOLOFKN = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_MCOBCOLOFKN { static constexpr ::std::uintptr_t rva = 0xC9FC3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCOBCOLOFKN"; using Fn = Fn_MCOBCOLOFKN; };
    ::CEEGMMCFCBG* MCOBCOLOFKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_MCOBCOLOFKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_MCOBCOLOFKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BGCONAMFDOO = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_BGCONAMFDOO { static constexpr ::std::uintptr_t rva = 0xC9FC490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGCONAMFDOO"; using Fn = Fn_BGCONAMFDOO; };
    ::CEEGMMCFCBG* BGCONAMFDOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_BGCONAMFDOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_BGCONAMFDOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ONGFFOMPEIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ONGFFOMPEIH { static constexpr ::std::uintptr_t rva = 0xC9FC550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONGFFOMPEIH"; using Fn = Fn_ONGFFOMPEIH; };
    ::System::Void ONGFFOMPEIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_ONGFFOMPEIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_ONGFFOMPEIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBCCBPBBAIJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBCCBPBBAIJ { static constexpr ::std::uintptr_t rva = 0xC9FC5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBCCBPBBAIJ"; using Fn = Fn_JBCCBPBBAIJ; };
    ::System::Void JBCCBPBBAIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_JBCCBPBBAIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_JBCCBPBBAIJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MICELLDGGMA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MICELLDGGMA { static constexpr ::std::uintptr_t rva = 0xC9FC840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MICELLDGGMA"; using Fn = Fn_MICELLDGGMA; };
    ::System::Void MICELLDGGMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_MICELLDGGMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_MICELLDGGMA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GPCALFBEJIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPCALFBEJIN { static constexpr ::std::uintptr_t rva = 0xC9FC7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPCALFBEJIN"; using Fn = Fn_GPCALFBEJIN; };
    ::System::Void GPCALFBEJIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_GPCALFBEJIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_GPCALFBEJIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnConfirm_b_u_39_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_OnConfirm_b_u_39_0 { static constexpr ::std::uintptr_t rva = 0xC9FC8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnConfirm>b__39_0"; using Fn = Fn_u_u_OnConfirm_b_u_39_0; };
    ::System::Void u_u_OnConfirm_b_u_39_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_ONCONFIRM_B_39_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_ONCONFIRM_B_39_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLINDDMKFFA) == 0x50, "MLINDDMKFFA size mismatch");
static_assert(offsetof(MLINDDMKFFA, m_TalentEntrance_k_u_BackingField) == 0x10, "MLINDDMKFFA.m_TalentEntrance_k_u_BackingField offset mismatch");
static_assert(offsetof(MLINDDMKFFA, m_Model_k_u_BackingField) == 0x18, "MLINDDMKFFA.m_Model_k_u_BackingField offset mismatch");
static_assert(offsetof(MLINDDMKFFA, GDFKILNCNBC) == 0x20, "MLINDDMKFFA.GDFKILNCNBC offset mismatch");
static_assert(offsetof(MLINDDMKFFA, FGHLGECDPMB) == 0x28, "MLINDDMKFFA.FGHLGECDPMB offset mismatch");
static_assert(offsetof(MLINDDMKFFA, m_RequirementInfos_k_u_BackingField) == 0x30, "MLINDDMKFFA.m_RequirementInfos_k_u_BackingField offset mismatch");
static_assert(offsetof(MLINDDMKFFA, m_Partners_k_u_BackingField) == 0x38, "MLINDDMKFFA.m_Partners_k_u_BackingField offset mismatch");
static_assert(offsetof(MLINDDMKFFA, ExitHandler) == 0x40, "MLINDDMKFFA.ExitHandler offset mismatch");
static_assert(offsetof(MLINDDMKFFA, m_FlowCoordinator_k_u_BackingField) == 0x48, "MLINDDMKFFA.m_FlowCoordinator_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
