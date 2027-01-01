#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYSUMMONBATTLERESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xD79C060)
#define RPG_CLIENT_ACTIVITYSUMMONBATTLERESULT_GET_STAGE_OFFSET UNITYSDK_OFFSET(0xD79BD60)
#define RPG_CLIENT_ACTIVITYSUMMONBATTLERESULT_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xD79BDA0)
#define RPG_CLIENT_ACTIVITYSUMMONBATTLERESULT_GET_STARS_OFFSET UNITYSDK_OFFSET(0xD79BDE0)
#define RPG_CLIENT_ACTIVITYSUMMONBATTLERESULT_SET_STARS_OFFSET UNITYSDK_OFFSET(0xD79BDF0)
#define RPG_CLIENT_ACTIVITYSUMMONBATTLERESULT_GET_ROUND_OFFSET UNITYSDK_OFFSET(0xD79BE00)
#define RPG_CLIENT_ACTIVITYSUMMONBATTLERESULT_SET_ROUND_OFFSET UNITYSDK_OFFSET(0xD79BE10)
#define RPG_CLIENT_ACTIVITYSUMMONBATTLERESULT_CREATE_OFFSET UNITYSDK_OFFSET(0xD79BE20)

namespace RPG::Client {
namespace offsets {
struct ActivitySummonBattleResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64509u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Stage = 0x10u;
    static constexpr ::std::size_t kField_m_Level = 0x18u;
    static constexpr ::std::size_t kField_m_Stars_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Round_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD79C060u;
    static constexpr ::std::uintptr_t kRva_get_Stage = 0xD79BD60u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xD79BDA0u;
    static constexpr ::std::uintptr_t kRva_get_Stars = 0xD79BDE0u;
    static constexpr ::std::uintptr_t kRva_set_Stars = 0xD79BDF0u;
    static constexpr ::std::uintptr_t kRva_get_Round = 0xD79BE00u;
    static constexpr ::std::uintptr_t kRva_set_Round = 0xD79BE10u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD79BE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivitySummonBattleResult_TypeDefinitionIndex = 64509u;
#pragma pack(push, 1)
class ActivitySummonBattleResult : public ::Il2CppObject {
public:
    ::RPG::Client::ActivitySummonStage* m_Stage; // 0x10
    ::RPG::Client::ActivitySummonLevel* m_Level; // 0x18
    ::System::UInt32 m_Stars_k_u_BackingField; // 0x20
    ::System::UInt32 m_Round_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivitySummonStage*, ::RPG::Client::ActivitySummonLevel*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD79C060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivitySummonStage* a1, ::RPG::Client::ActivitySummonLevel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONBATTLERESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivitySummonStage*, ::RPG::Client::ActivitySummonLevel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONBATTLERESULT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Stage = ::RPG::Client::ActivitySummonStage* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stage { static constexpr ::std::uintptr_t rva = 0xD79BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Stage"; using Fn = Fn_get_Stage; };
    ::RPG::Client::ActivitySummonStage* get_Stage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONBATTLERESULT_GET_STAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivitySummonStage* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONBATTLERESULT_GET_STAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::RPG::Client::ActivitySummonLevel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xD79BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::RPG::Client::ActivitySummonLevel* get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONBATTLERESULT_GET_LEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivitySummonLevel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONBATTLERESULT_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Stars = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stars { static constexpr ::std::uintptr_t rva = 0xD79BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Stars"; using Fn = Fn_get_Stars; };
    ::System::UInt32 get_Stars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONBATTLERESULT_GET_STARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONBATTLERESULT_GET_STARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Stars = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Stars { static constexpr ::std::uintptr_t rva = 0xD79BDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Stars"; using Fn = Fn_set_Stars; };
    ::System::Void set_Stars(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONBATTLERESULT_SET_STARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONBATTLERESULT_SET_STARS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Round = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Round { static constexpr ::std::uintptr_t rva = 0xD79BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Round"; using Fn = Fn_get_Round; };
    ::System::UInt32 get_Round(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONBATTLERESULT_GET_ROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONBATTLERESULT_GET_ROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Round = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Round { static constexpr ::std::uintptr_t rva = 0xD79BE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Round"; using Fn = Fn_set_Round; };
    ::System::Void set_Round(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONBATTLERESULT_SET_ROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONBATTLERESULT_SET_ROUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivitySummonBattleResult* (*)(::NAHLFIBEBHJ*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD79BE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivitySummonBattleResult* Create(::NAHLFIBEBHJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONBATTLERESULT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivitySummonBattleResult* (*)(::NAHLFIBEBHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONBATTLERESULT_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivitySummonBattleResult) == 0x28, "ActivitySummonBattleResult size mismatch");
static_assert(offsetof(ActivitySummonBattleResult, m_Stage) == 0x10, "ActivitySummonBattleResult.m_Stage offset mismatch");
static_assert(offsetof(ActivitySummonBattleResult, m_Level) == 0x18, "ActivitySummonBattleResult.m_Level offset mismatch");
static_assert(offsetof(ActivitySummonBattleResult, m_Stars_k_u_BackingField) == 0x20, "ActivitySummonBattleResult.m_Stars_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivitySummonBattleResult, m_Round_k_u_BackingField) == 0x24, "ActivitySummonBattleResult.m_Round_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
