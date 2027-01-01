#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BENEFICIALBUFFVIEWDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA75C20)
#define RPG_CLIENT_BENEFICIALBUFFVIEWDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDA75B60)
#define RPG_CLIENT_BENEFICIALBUFFVIEWDATA_GETISEMPTY_OFFSET UNITYSDK_OFFSET(0xDA75F90)
#define RPG_CLIENT_BENEFICIALBUFFVIEWDATA_GETHASNORMALBUFF_OFFSET UNITYSDK_OFFSET(0xDA761C0)
#define RPG_CLIENT_BENEFICIALBUFFVIEWDATA_GETALLBUFFCOUNT_OFFSET UNITYSDK_OFFSET(0xDA75FE0)
#define RPG_CLIENT_BENEFICIALBUFFVIEWDATA_GET_NORMALBUFFLIST_OFFSET UNITYSDK_OFFSET(0xDA76230)
#define RPG_CLIENT_BENEFICIALBUFFVIEWDATA_SET_NORMALBUFFLIST_OFFSET UNITYSDK_OFFSET(0xDA76240)
#define RPG_CLIENT_BENEFICIALBUFFVIEWDATA_GET_ELATIONBUFFGROUP_OFFSET UNITYSDK_OFFSET(0xDA76250)
#define RPG_CLIENT_BENEFICIALBUFFVIEWDATA_SET_ELATIONBUFFGROUP_OFFSET UNITYSDK_OFFSET(0xDA76260)
#define RPG_CLIENT_BENEFICIALBUFFVIEWDATA_GET_BLOCKDATA_OFFSET UNITYSDK_OFFSET(0xDA76270)
#define RPG_CLIENT_BENEFICIALBUFFVIEWDATA_SET_BLOCKDATA_OFFSET UNITYSDK_OFFSET(0xDA76280)

namespace RPG::Client {
namespace offsets {
struct BeneficialBuffViewData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74381u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ElationBuffGroup_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BlockData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_NormalBuffList_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA75C20u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDA75B60u;
    static constexpr ::std::uintptr_t kRva_GetIsEmpty = 0xDA75F90u;
    static constexpr ::std::uintptr_t kRva_GetHasNormalBuff = 0xDA761C0u;
    static constexpr ::std::uintptr_t kRva_GetAllBuffCount = 0xDA75FE0u;
    static constexpr ::std::uintptr_t kRva_get_NormalBuffList = 0xDA76230u;
    static constexpr ::std::uintptr_t kRva_set_NormalBuffList = 0xDA76240u;
    static constexpr ::std::uintptr_t kRva_get_ElationBuffGroup = 0xDA76250u;
    static constexpr ::std::uintptr_t kRva_set_ElationBuffGroup = 0xDA76260u;
    static constexpr ::std::uintptr_t kRva_get_BlockData = 0xDA76270u;
    static constexpr ::std::uintptr_t kRva_set_BlockData = 0xDA76280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BeneficialBuffViewData_TypeDefinitionIndex = 74381u;
#pragma pack(push, 1)
class BeneficialBuffViewData : public ::Il2CppObject {
public:
    using InitData = ::RPG::Client::BeneficialBuffViewData__InitData;
    ::RPG::Client::ElationBattleBuffGroupViewData* m_ElationBuffGroup_k_u_BackingField; // 0x10
    ::NEADDHNBPHB* m_BlockData_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* m_NormalBuffList_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::ElationCharacterUIConfig*, ::RPG::Client::BattleUITeamBlockData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA75C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* a1, ::RPG::GameCore::TurnBasedAbilityComponent* a2, ::RPG::GameCore::ElationCharacterUIConfig* a3, ::RPG::Client::BattleUITeamBlockData* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BENEFICIALBUFFVIEWDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::ElationCharacterUIConfig*, ::RPG::Client::BattleUITeamBlockData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BENEFICIALBUFFVIEWDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BeneficialBuffViewData* (*)(::RPG::Client::BeneficialBuffViewData__InitData*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDA75B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BeneficialBuffViewData* Create(::RPG::Client::BeneficialBuffViewData__InitData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BENEFICIALBUFFVIEWDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BeneficialBuffViewData* (*)(::RPG::Client::BeneficialBuffViewData__InitData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BENEFICIALBUFFVIEWDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetIsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIsEmpty { static constexpr ::std::uintptr_t rva = 0xDA75F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsEmpty"; using Fn = Fn_GetIsEmpty; };
    ::System::Boolean GetIsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BENEFICIALBUFFVIEWDATA_GETISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BENEFICIALBUFFVIEWDATA_GETISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHasNormalBuff = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_GetHasNormalBuff { static constexpr ::std::uintptr_t rva = 0xDA761C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHasNormalBuff"; using Fn = Fn_GetHasNormalBuff; };
    ::System::Boolean GetHasNormalBuff(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BENEFICIALBUFFVIEWDATA_GETHASNORMALBUFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BENEFICIALBUFFVIEWDATA_GETHASNORMALBUFF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllBuffCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllBuffCount { static constexpr ::std::uintptr_t rva = 0xDA75FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllBuffCount"; using Fn = Fn_GetAllBuffCount; };
    ::System::Int32 GetAllBuffCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BENEFICIALBUFFVIEWDATA_GETALLBUFFCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BENEFICIALBUFFVIEWDATA_GETALLBUFFCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NormalBuffList = ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NormalBuffList { static constexpr ::std::uintptr_t rva = 0xDA76230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NormalBuffList"; using Fn = Fn_get_NormalBuffList; };
    ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* get_NormalBuffList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BENEFICIALBUFFVIEWDATA_GET_NORMALBUFFLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BENEFICIALBUFFVIEWDATA_GET_NORMALBUFFLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NormalBuffList = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, const ::MethodInfo*);
    struct Hook_set_NormalBuffList { static constexpr ::std::uintptr_t rva = 0xDA76240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NormalBuffList"; using Fn = Fn_set_NormalBuffList; };
    ::System::Void set_NormalBuffList(::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BENEFICIALBUFFVIEWDATA_SET_NORMALBUFFLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BENEFICIALBUFFVIEWDATA_SET_NORMALBUFFLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ElationBuffGroup = ::RPG::Client::ElationBattleBuffGroupViewData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElationBuffGroup { static constexpr ::std::uintptr_t rva = 0xDA76250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElationBuffGroup"; using Fn = Fn_get_ElationBuffGroup; };
    ::RPG::Client::ElationBattleBuffGroupViewData* get_ElationBuffGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BENEFICIALBUFFVIEWDATA_GET_ELATIONBUFFGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElationBattleBuffGroupViewData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BENEFICIALBUFFVIEWDATA_GET_ELATIONBUFFGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ElationBuffGroup = ::System::Void (*)(void*, ::RPG::Client::ElationBattleBuffGroupViewData*, const ::MethodInfo*);
    struct Hook_set_ElationBuffGroup { static constexpr ::std::uintptr_t rva = 0xDA76260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ElationBuffGroup"; using Fn = Fn_set_ElationBuffGroup; };
    ::System::Void set_ElationBuffGroup(::RPG::Client::ElationBattleBuffGroupViewData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BENEFICIALBUFFVIEWDATA_SET_ELATIONBUFFGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ElationBattleBuffGroupViewData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BENEFICIALBUFFVIEWDATA_SET_ELATIONBUFFGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BlockData = ::NEADDHNBPHB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockData { static constexpr ::std::uintptr_t rva = 0xDA76270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlockData"; using Fn = Fn_get_BlockData; };
    ::NEADDHNBPHB* get_BlockData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BENEFICIALBUFFVIEWDATA_GET_BLOCKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NEADDHNBPHB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BENEFICIALBUFFVIEWDATA_GET_BLOCKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlockData = ::System::Void (*)(void*, ::NEADDHNBPHB*, const ::MethodInfo*);
    struct Hook_set_BlockData { static constexpr ::std::uintptr_t rva = 0xDA76280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlockData"; using Fn = Fn_set_BlockData; };
    ::System::Void set_BlockData(::NEADDHNBPHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BENEFICIALBUFFVIEWDATA_SET_BLOCKDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NEADDHNBPHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BENEFICIALBUFFVIEWDATA_SET_BLOCKDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BeneficialBuffViewData) == 0x28, "BeneficialBuffViewData size mismatch");
static_assert(offsetof(BeneficialBuffViewData, m_ElationBuffGroup_k_u_BackingField) == 0x10, "BeneficialBuffViewData.m_ElationBuffGroup_k_u_BackingField offset mismatch");
static_assert(offsetof(BeneficialBuffViewData, m_BlockData_k_u_BackingField) == 0x18, "BeneficialBuffViewData.m_BlockData_k_u_BackingField offset mismatch");
static_assert(offsetof(BeneficialBuffViewData, m_NormalBuffList_k_u_BackingField) == 0x20, "BeneficialBuffViewData.m_NormalBuffList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
