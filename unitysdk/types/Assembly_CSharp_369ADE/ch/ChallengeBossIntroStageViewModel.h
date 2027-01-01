#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGEBOSSINTROSTAGEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDC15C40)
#define RPG_CLIENT_CHALLENGEBOSSINTROSTAGEVIEWMODEL_GET_MONSTERLEVEL_OFFSET UNITYSDK_OFFSET(0xDC15800)
#define RPG_CLIENT_CHALLENGEBOSSINTROSTAGEVIEWMODEL_GET_RECOMMENDDAMAGETYPES_OFFSET UNITYSDK_OFFSET(0xDC15810)
#define RPG_CLIENT_CHALLENGEBOSSINTROSTAGEVIEWMODEL_GET_VORACITYINVASIONLEVEL_OFFSET UNITYSDK_OFFSET(0xDC15820)
#define RPG_CLIENT_CHALLENGEBOSSINTROSTAGEVIEWMODEL_GET_HINTTIERCEFINAL_OFFSET UNITYSDK_OFFSET(0xDC15830)
#define RPG_CLIENT_CHALLENGEBOSSINTROSTAGEVIEWMODEL_SET_HINTTIERCEFINAL_OFFSET UNITYSDK_OFFSET(0xDC15840)
#define RPG_CLIENT_CHALLENGEBOSSINTROSTAGEVIEWMODEL_CREATEALL_OFFSET UNITYSDK_OFFSET(0xDC15850)
#define RPG_CLIENT_CHALLENGEBOSSINTROSTAGEVIEWMODEL_CREATENORMAL_OFFSET UNITYSDK_OFFSET(0xDC15900)
#define RPG_CLIENT_CHALLENGEBOSSINTROSTAGEVIEWMODEL_CREATETIERCE_OFFSET UNITYSDK_OFFSET(0xDC15C50)

namespace RPG::Client {
namespace offsets {
struct ChallengeBossIntroStageViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65694u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RecommendDamageTypes_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MonsterLevel_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_VoracityInvasionLevel_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_HintTierceFinal_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC15C40u;
    static constexpr ::std::uintptr_t kRva_get_MonsterLevel = 0xDC15800u;
    static constexpr ::std::uintptr_t kRva_get_RecommendDamageTypes = 0xDC15810u;
    static constexpr ::std::uintptr_t kRva_get_VoracityInvasionLevel = 0xDC15820u;
    static constexpr ::std::uintptr_t kRva_get_HintTierceFinal = 0xDC15830u;
    static constexpr ::std::uintptr_t kRva_set_HintTierceFinal = 0xDC15840u;
    static constexpr ::std::uintptr_t kRva_CreateAll = 0xDC15850u;
    static constexpr ::std::uintptr_t kRva_m_CreateNormal = 0xDC15900u;
    static constexpr ::std::uintptr_t kRva_m_CreateTierce = 0xDC15C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeBossIntroStageViewModel_TypeDefinitionIndex = 65694u;
#pragma pack(push, 1)
class ChallengeBossIntroStageViewModel : public ::Il2CppObject {
public:
    using m_CreateAll_d_u_13 = ::RPG::Client::ChallengeBossIntroStageViewModel__m_CreateAll_d_u_13;
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* m_RecommendDamageTypes_k_u_BackingField; // 0x10
    ::System::Int32 m_MonsterLevel_k_u_BackingField; // 0x18
    ::System::Int32 m_VoracityInvasionLevel_k_u_BackingField; // 0x1C
    ::System::Boolean m_HintTierceFinal_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::RPG::GameCore::AttackDamageType>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC15C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::Il2CppArray<::RPG::GameCore::AttackDamageType>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINTROSTAGEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::RPG::GameCore::AttackDamageType>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINTROSTAGEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_MonsterLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterLevel { static constexpr ::std::uintptr_t rva = 0xDC15800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterLevel"; using Fn = Fn_get_MonsterLevel; };
    ::System::Int32 get_MonsterLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINTROSTAGEVIEWMODEL_GET_MONSTERLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINTROSTAGEVIEWMODEL_GET_MONSTERLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendDamageTypes = ::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendDamageTypes { static constexpr ::std::uintptr_t rva = 0xDC15810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendDamageTypes"; using Fn = Fn_get_RecommendDamageTypes; };
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* get_RecommendDamageTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINTROSTAGEVIEWMODEL_GET_RECOMMENDDAMAGETYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINTROSTAGEVIEWMODEL_GET_RECOMMENDDAMAGETYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VoracityInvasionLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VoracityInvasionLevel { static constexpr ::std::uintptr_t rva = 0xDC15820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VoracityInvasionLevel"; using Fn = Fn_get_VoracityInvasionLevel; };
    ::System::Int32 get_VoracityInvasionLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINTROSTAGEVIEWMODEL_GET_VORACITYINVASIONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINTROSTAGEVIEWMODEL_GET_VORACITYINVASIONLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintTierceFinal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintTierceFinal { static constexpr ::std::uintptr_t rva = 0xDC15830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintTierceFinal"; using Fn = Fn_get_HintTierceFinal; };
    ::System::Boolean get_HintTierceFinal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINTROSTAGEVIEWMODEL_GET_HINTTIERCEFINAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINTROSTAGEVIEWMODEL_GET_HINTTIERCEFINAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HintTierceFinal = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HintTierceFinal { static constexpr ::std::uintptr_t rva = 0xDC15840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HintTierceFinal"; using Fn = Fn_set_HintTierceFinal; };
    ::System::Void set_HintTierceFinal(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINTROSTAGEVIEWMODEL_SET_HINTTIERCEFINAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINTROSTAGEVIEWMODEL_SET_HINTTIERCEFINAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateAll = ::Il2CppObject* (*)(::RPG::Client::ChallengeBossData*, const ::MethodInfo*);
    struct Hook_CreateAll { static constexpr ::std::uintptr_t rva = 0xDC15850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAll"; using Fn = Fn_CreateAll; };
    static ::Il2CppObject* CreateAll(::RPG::Client::ChallengeBossData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINTROSTAGEVIEWMODEL_CREATEALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::ChallengeBossData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINTROSTAGEVIEWMODEL_CREATEALL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateNormal = ::RPG::Client::ChallengeBossIntroStageViewModel* (*)(::RPG::Client::ChallengeBossData*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CreateNormal { static constexpr ::std::uintptr_t rva = 0xDC15900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateNormal"; using Fn = Fn_m_CreateNormal; };
    static ::RPG::Client::ChallengeBossIntroStageViewModel* m_CreateNormal(::RPG::Client::ChallengeBossData* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINTROSTAGEVIEWMODEL_CREATENORMAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeBossIntroStageViewModel* (*)(::RPG::Client::ChallengeBossData*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINTROSTAGEVIEWMODEL_CREATENORMAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CreateTierce = ::RPG::Client::ChallengeBossIntroStageViewModel* (*)(::RPG::Client::ChallengeBossData*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CreateTierce { static constexpr ::std::uintptr_t rva = 0xDC15C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateTierce"; using Fn = Fn_m_CreateTierce; };
    static ::RPG::Client::ChallengeBossIntroStageViewModel* m_CreateTierce(::RPG::Client::ChallengeBossData* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINTROSTAGEVIEWMODEL_CREATETIERCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeBossIntroStageViewModel* (*)(::RPG::Client::ChallengeBossData*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINTROSTAGEVIEWMODEL_CREATETIERCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeBossIntroStageViewModel) == 0x28, "ChallengeBossIntroStageViewModel size mismatch");
static_assert(offsetof(ChallengeBossIntroStageViewModel, m_RecommendDamageTypes_k_u_BackingField) == 0x10, "ChallengeBossIntroStageViewModel.m_RecommendDamageTypes_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeBossIntroStageViewModel, m_MonsterLevel_k_u_BackingField) == 0x18, "ChallengeBossIntroStageViewModel.m_MonsterLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeBossIntroStageViewModel, m_VoracityInvasionLevel_k_u_BackingField) == 0x1C, "ChallengeBossIntroStageViewModel.m_VoracityInvasionLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeBossIntroStageViewModel, m_HintTierceFinal_k_u_BackingField) == 0x20, "ChallengeBossIntroStageViewModel.m_HintTierceFinal_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
