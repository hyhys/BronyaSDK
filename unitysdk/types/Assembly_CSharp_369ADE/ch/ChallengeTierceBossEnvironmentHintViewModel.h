#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBOSSENVIRONMENTHINTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBE0F00)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBOSSENVIRONMENTHINTVIEWMODEL_GET_CHALLENGEDATAREF_OFFSET UNITYSDK_OFFSET(0xDBE0E60)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBOSSENVIRONMENTHINTVIEWMODEL_SET_CHALLENGEDATAREF_OFFSET UNITYSDK_OFFSET(0xDBE0E70)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBOSSENVIRONMENTHINTVIEWMODEL_GET_CURRENTSTAGENUMBER_OFFSET UNITYSDK_OFFSET(0xDBE0E80)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBOSSENVIRONMENTHINTVIEWMODEL_SET_CURRENTSTAGENUMBER_OFFSET UNITYSDK_OFFSET(0xDBE0E90)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBOSSENVIRONMENTHINTVIEWMODEL_GET_CURRENTSTAGEBUFFID_OFFSET UNITYSDK_OFFSET(0xDBE0EA0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBOSSENVIRONMENTHINTVIEWMODEL_SET_CURRENTSTAGEBUFFID_OFFSET UNITYSDK_OFFSET(0xDBE0EB0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBOSSENVIRONMENTHINTVIEWMODEL_GET_BOSSMONSTERDATA_OFFSET UNITYSDK_OFFSET(0xDBE0EC0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBOSSENVIRONMENTHINTVIEWMODEL_SET_BOSSMONSTERDATA_OFFSET UNITYSDK_OFFSET(0xDBE0ED0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBOSSENVIRONMENTHINTVIEWMODEL_GET_BOSSMONSTERGUIDEDATA_OFFSET UNITYSDK_OFFSET(0xDBE0EE0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBOSSENVIRONMENTHINTVIEWMODEL_SET_BOSSMONSTERGUIDEDATA_OFFSET UNITYSDK_OFFSET(0xDBE0EF0)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceBossEnvironmentHintViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87049u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BossMonsterData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ChallengeDataRef_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BossMonsterGuideData_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentStageNumber_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CurrentStageBuffID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBE0F00u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeDataRef = 0xDBE0E60u;
    static constexpr int kSlot_get_ChallengeDataRef = 8;
    static constexpr ::std::uintptr_t kRva_set_ChallengeDataRef = 0xDBE0E70u;
    static constexpr ::std::uintptr_t kRva_get_CurrentStageNumber = 0xDBE0E80u;
    static constexpr int kSlot_get_CurrentStageNumber = 4;
    static constexpr ::std::uintptr_t kRva_set_CurrentStageNumber = 0xDBE0E90u;
    static constexpr ::std::uintptr_t kRva_get_CurrentStageBuffID = 0xDBE0EA0u;
    static constexpr int kSlot_get_CurrentStageBuffID = 5;
    static constexpr ::std::uintptr_t kRva_set_CurrentStageBuffID = 0xDBE0EB0u;
    static constexpr ::std::uintptr_t kRva_get_BossMonsterData = 0xDBE0EC0u;
    static constexpr int kSlot_get_BossMonsterData = 6;
    static constexpr ::std::uintptr_t kRva_set_BossMonsterData = 0xDBE0ED0u;
    static constexpr ::std::uintptr_t kRva_get_BossMonsterGuideData = 0xDBE0EE0u;
    static constexpr int kSlot_get_BossMonsterGuideData = 7;
    static constexpr ::std::uintptr_t kRva_set_BossMonsterGuideData = 0xDBE0EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceBossEnvironmentHintViewModel_TypeDefinitionIndex = 87049u;
#pragma pack(push, 1)
class ChallengeTierceBossEnvironmentHintViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::MonsterData* m_BossMonsterData_k_u_BackingField; // 0x10
    ::RPG::Client::ChallengeData* m_ChallengeDataRef_k_u_BackingField; // 0x18
    ::RPG::Client::MonsterGuideData* m_BossMonsterGuideData_k_u_BackingField; // 0x20
    ::System::Int32 m_CurrentStageNumber_k_u_BackingField; // 0x28
    ::std::uint8_t m_CurrentStageBuffID_k_u_BackingField[0x8]; // 0x2C (opaque: System.Nullable<System.UInt32>)
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBE0F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBOSSENVIRONMENTHINTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBOSSENVIRONMENTHINTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeDataRef = ::RPG::Client::ChallengeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeDataRef { static constexpr ::std::uintptr_t rva = 0xDBE0E60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ChallengeDataRef"; using Fn = Fn_get_ChallengeDataRef; };
    ::RPG::Client::ChallengeData* get_ChallengeDataRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBOSSENVIRONMENTHINTVIEWMODEL_GET_CHALLENGEDATAREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBOSSENVIRONMENTHINTVIEWMODEL_GET_CHALLENGEDATAREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ChallengeData* CallVirtual_get_ChallengeDataRef() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ChallengeData*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_ChallengeDataRef = ::System::Void (*)(void*, ::RPG::Client::ChallengeData*, const ::MethodInfo*);
    struct Hook_set_ChallengeDataRef { static constexpr ::std::uintptr_t rva = 0xDBE0E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeDataRef"; using Fn = Fn_set_ChallengeDataRef; };
    ::System::Void set_ChallengeDataRef(::RPG::Client::ChallengeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBOSSENVIRONMENTHINTVIEWMODEL_SET_CHALLENGEDATAREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBOSSENVIRONMENTHINTVIEWMODEL_SET_CHALLENGEDATAREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentStageNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStageNumber { static constexpr ::std::uintptr_t rva = 0xDBE0E80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_CurrentStageNumber"; using Fn = Fn_get_CurrentStageNumber; };
    ::System::Int32 get_CurrentStageNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBOSSENVIRONMENTHINTVIEWMODEL_GET_CURRENTSTAGENUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBOSSENVIRONMENTHINTVIEWMODEL_GET_CURRENTSTAGENUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CurrentStageNumber() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_CurrentStageNumber = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentStageNumber { static constexpr ::std::uintptr_t rva = 0xDBE0E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentStageNumber"; using Fn = Fn_set_CurrentStageNumber; };
    ::System::Void set_CurrentStageNumber(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBOSSENVIRONMENTHINTVIEWMODEL_SET_CURRENTSTAGENUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBOSSENVIRONMENTHINTVIEWMODEL_SET_CURRENTSTAGENUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentStageBuffID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStageBuffID { static constexpr ::std::uintptr_t rva = 0xDBE0EA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_CurrentStageBuffID"; using Fn = Fn_get_CurrentStageBuffID; };
    ::Il2CppObject* get_CurrentStageBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBOSSENVIRONMENTHINTVIEWMODEL_GET_CURRENTSTAGEBUFFID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBOSSENVIRONMENTHINTVIEWMODEL_GET_CURRENTSTAGEBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_CurrentStageBuffID() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_CurrentStageBuffID = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CurrentStageBuffID { static constexpr ::std::uintptr_t rva = 0xDBE0EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentStageBuffID"; using Fn = Fn_set_CurrentStageBuffID; };
    ::System::Void set_CurrentStageBuffID(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBOSSENVIRONMENTHINTVIEWMODEL_SET_CURRENTSTAGEBUFFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBOSSENVIRONMENTHINTVIEWMODEL_SET_CURRENTSTAGEBUFFID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BossMonsterData = ::RPG::Client::MonsterData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossMonsterData { static constexpr ::std::uintptr_t rva = 0xDBE0EC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_BossMonsterData"; using Fn = Fn_get_BossMonsterData; };
    ::RPG::Client::MonsterData* get_BossMonsterData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBOSSENVIRONMENTHINTVIEWMODEL_GET_BOSSMONSTERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBOSSENVIRONMENTHINTVIEWMODEL_GET_BOSSMONSTERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MonsterData* CallVirtual_get_BossMonsterData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MonsterData*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_BossMonsterData = ::System::Void (*)(void*, ::RPG::Client::MonsterData*, const ::MethodInfo*);
    struct Hook_set_BossMonsterData { static constexpr ::std::uintptr_t rva = 0xDBE0ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BossMonsterData"; using Fn = Fn_set_BossMonsterData; };
    ::System::Void set_BossMonsterData(::RPG::Client::MonsterData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBOSSENVIRONMENTHINTVIEWMODEL_SET_BOSSMONSTERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonsterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBOSSENVIRONMENTHINTVIEWMODEL_SET_BOSSMONSTERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BossMonsterGuideData = ::RPG::Client::MonsterGuideData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossMonsterGuideData { static constexpr ::std::uintptr_t rva = 0xDBE0EE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_BossMonsterGuideData"; using Fn = Fn_get_BossMonsterGuideData; };
    ::RPG::Client::MonsterGuideData* get_BossMonsterGuideData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBOSSENVIRONMENTHINTVIEWMODEL_GET_BOSSMONSTERGUIDEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterGuideData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBOSSENVIRONMENTHINTVIEWMODEL_GET_BOSSMONSTERGUIDEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MonsterGuideData* CallVirtual_get_BossMonsterGuideData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MonsterGuideData*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_BossMonsterGuideData = ::System::Void (*)(void*, ::RPG::Client::MonsterGuideData*, const ::MethodInfo*);
    struct Hook_set_BossMonsterGuideData { static constexpr ::std::uintptr_t rva = 0xDBE0EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BossMonsterGuideData"; using Fn = Fn_set_BossMonsterGuideData; };
    ::System::Void set_BossMonsterGuideData(::RPG::Client::MonsterGuideData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBOSSENVIRONMENTHINTVIEWMODEL_SET_BOSSMONSTERGUIDEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonsterGuideData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBOSSENVIRONMENTHINTVIEWMODEL_SET_BOSSMONSTERGUIDEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceBossEnvironmentHintViewModel) == 0x38, "ChallengeTierceBossEnvironmentHintViewModel size mismatch");
static_assert(offsetof(ChallengeTierceBossEnvironmentHintViewModel, m_BossMonsterData_k_u_BackingField) == 0x10, "ChallengeTierceBossEnvironmentHintViewModel.m_BossMonsterData_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceBossEnvironmentHintViewModel, m_ChallengeDataRef_k_u_BackingField) == 0x18, "ChallengeTierceBossEnvironmentHintViewModel.m_ChallengeDataRef_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceBossEnvironmentHintViewModel, m_BossMonsterGuideData_k_u_BackingField) == 0x20, "ChallengeTierceBossEnvironmentHintViewModel.m_BossMonsterGuideData_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceBossEnvironmentHintViewModel, m_CurrentStageNumber_k_u_BackingField) == 0x28, "ChallengeTierceBossEnvironmentHintViewModel.m_CurrentStageNumber_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceBossEnvironmentHintViewModel, m_CurrentStageBuffID_k_u_BackingField) == 0x2C, "ChallengeTierceBossEnvironmentHintViewModel.m_CurrentStageBuffID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
