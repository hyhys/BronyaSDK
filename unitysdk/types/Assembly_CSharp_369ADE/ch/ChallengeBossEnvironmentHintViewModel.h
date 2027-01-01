#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChallengeEnvironmentHintViewModelBase.h"

#define RPG_CLIENT_CHALLENGE_CHALLENGEBOSSENVIRONMENTHINTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBDAAC0)
#define RPG_CLIENT_CHALLENGE_CHALLENGEBOSSENVIRONMENTHINTVIEWMODEL_GET_CURRENTSTAGENUMBER_OFFSET UNITYSDK_OFFSET(0xDBDAA80)
#define RPG_CLIENT_CHALLENGE_CHALLENGEBOSSENVIRONMENTHINTVIEWMODEL_GET_CURRENTSTAGEBUFFID_OFFSET UNITYSDK_OFFSET(0xDBDAA90)
#define RPG_CLIENT_CHALLENGE_CHALLENGEBOSSENVIRONMENTHINTVIEWMODEL_GET_BOSSMONSTERDATA_OFFSET UNITYSDK_OFFSET(0xDBDAAA0)
#define RPG_CLIENT_CHALLENGE_CHALLENGEBOSSENVIRONMENTHINTVIEWMODEL_GET_BOSSMONSTERGUIDEDATA_OFFSET UNITYSDK_OFFSET(0xDBDAAB0)

namespace RPG::Client::Challenge {
namespace offsets {
struct ChallengeBossEnvironmentHintViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86882u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BossMonsterGuideData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BossMonsterData_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentStageBuffID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CurrentStageNumber_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBDAAC0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentStageNumber = 0xDBDAA80u;
    static constexpr int kSlot_get_CurrentStageNumber = 5;
    static constexpr ::std::uintptr_t kRva_get_CurrentStageBuffID = 0xDBDAA90u;
    static constexpr int kSlot_get_CurrentStageBuffID = 6;
    static constexpr ::std::uintptr_t kRva_get_BossMonsterData = 0xDBDAAA0u;
    static constexpr int kSlot_get_BossMonsterData = 7;
    static constexpr ::std::uintptr_t kRva_get_BossMonsterGuideData = 0xDBDAAB0u;
    static constexpr int kSlot_get_BossMonsterGuideData = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeBossEnvironmentHintViewModel_TypeDefinitionIndex = 86882u;
#pragma pack(push, 1)
class ChallengeBossEnvironmentHintViewModel : public ::RPG::Client::Challenge::ChallengeEnvironmentHintViewModelBase {
public:
    ::RPG::Client::MonsterGuideData* m_BossMonsterGuideData_k_u_BackingField; // 0x18
    ::RPG::Client::MonsterData* m_BossMonsterData_k_u_BackingField; // 0x20
    ::std::uint8_t m_CurrentStageBuffID_k_u_BackingField[0x8]; // 0x28 (opaque: System.Nullable<System.UInt32>)
    ::System::Int32 m_CurrentStageNumber_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChallengeBossInstance*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBDAAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChallengeBossInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEBOSSENVIRONMENTHINTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengeBossInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEBOSSENVIRONMENTHINTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentStageNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStageNumber { static constexpr ::std::uintptr_t rva = 0xDBDAA80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_CurrentStageNumber"; using Fn = Fn_get_CurrentStageNumber; };
    ::System::Int32 get_CurrentStageNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEBOSSENVIRONMENTHINTVIEWMODEL_GET_CURRENTSTAGENUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEBOSSENVIRONMENTHINTVIEWMODEL_GET_CURRENTSTAGENUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CurrentStageNumber() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_CurrentStageBuffID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStageBuffID { static constexpr ::std::uintptr_t rva = 0xDBDAA90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_CurrentStageBuffID"; using Fn = Fn_get_CurrentStageBuffID; };
    ::Il2CppObject* get_CurrentStageBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEBOSSENVIRONMENTHINTVIEWMODEL_GET_CURRENTSTAGEBUFFID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEBOSSENVIRONMENTHINTVIEWMODEL_GET_CURRENTSTAGEBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_CurrentStageBuffID() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_BossMonsterData = ::RPG::Client::MonsterData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossMonsterData { static constexpr ::std::uintptr_t rva = 0xDBDAAA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_BossMonsterData"; using Fn = Fn_get_BossMonsterData; };
    ::RPG::Client::MonsterData* get_BossMonsterData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEBOSSENVIRONMENTHINTVIEWMODEL_GET_BOSSMONSTERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEBOSSENVIRONMENTHINTVIEWMODEL_GET_BOSSMONSTERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MonsterData* CallVirtual_get_BossMonsterData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MonsterData*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_BossMonsterGuideData = ::RPG::Client::MonsterGuideData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossMonsterGuideData { static constexpr ::std::uintptr_t rva = 0xDBDAAB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_BossMonsterGuideData"; using Fn = Fn_get_BossMonsterGuideData; };
    ::RPG::Client::MonsterGuideData* get_BossMonsterGuideData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEBOSSENVIRONMENTHINTVIEWMODEL_GET_BOSSMONSTERGUIDEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterGuideData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEBOSSENVIRONMENTHINTVIEWMODEL_GET_BOSSMONSTERGUIDEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MonsterGuideData* CallVirtual_get_BossMonsterGuideData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MonsterGuideData*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeBossEnvironmentHintViewModel) == 0x38, "ChallengeBossEnvironmentHintViewModel size mismatch");
static_assert(offsetof(ChallengeBossEnvironmentHintViewModel, m_BossMonsterGuideData_k_u_BackingField) == 0x18, "ChallengeBossEnvironmentHintViewModel.m_BossMonsterGuideData_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeBossEnvironmentHintViewModel, m_BossMonsterData_k_u_BackingField) == 0x20, "ChallengeBossEnvironmentHintViewModel.m_BossMonsterData_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeBossEnvironmentHintViewModel, m_CurrentStageBuffID_k_u_BackingField) == 0x28, "ChallengeBossEnvironmentHintViewModel.m_CurrentStageBuffID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeBossEnvironmentHintViewModel, m_CurrentStageNumber_k_u_BackingField) == 0x30, "ChallengeBossEnvironmentHintViewModel.m_CurrentStageNumber_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge
