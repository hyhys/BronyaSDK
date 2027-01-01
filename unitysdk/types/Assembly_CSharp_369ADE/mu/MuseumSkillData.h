#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mu/MuseumItemSkillType.h"

#define RPG_CLIENT_MUSEUMSKILLDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xED0C900)
#define RPG_CLIENT_MUSEUMSKILLDATA_GETGAINFUNDS_OFFSET UNITYSDK_OFFSET(0xED0C9D0)
#define RPG_CLIENT_MUSEUMSKILLDATA_GETSTATSNEEDVALUE_OFFSET UNITYSDK_OFFSET(0xED0CF40)
#define RPG_CLIENT_MUSEUMSKILLDATA_GETBASESTATSINCPERCENT_OFFSET UNITYSDK_OFFSET(0xED0D2B0)
#define RPG_CLIENT_MUSEUMSKILLDATA_ISSTATNEEDSKILL_OFFSET UNITYSDK_OFFSET(0xED0D260)
#define RPG_CLIENT_MUSEUMSKILLDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xED0D420)
#define RPG_CLIENT_MUSEUMSKILLDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xED0D430)
#define RPG_CLIENT_MUSEUMSKILLDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xED0C970)

namespace RPG::Client {
namespace offsets {
struct MuseumSkillData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69475u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED0C900u;
    static constexpr ::std::uintptr_t kRva_GetGainFunds = 0xED0C9D0u;
    static constexpr ::std::uintptr_t kRva_GetStatsNeedValue = 0xED0CF40u;
    static constexpr ::std::uintptr_t kRva_GetBaseStatsIncPercent = 0xED0D2B0u;
    static constexpr ::std::uintptr_t kRva_m_IsStatNeedSkill = 0xED0D260u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xED0D420u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xED0D430u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xED0C970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumSkillData_TypeDefinitionIndex = 69475u;
#pragma pack(push, 1)
class MuseumSkillData : public ::Il2CppObject {
public:
    ::RPG::GameCore::MuseumItemSkillType Type; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED0C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMSKILLDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMSKILLDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGainFunds = ::System::UInt32 (*)(void*, ::RPG::Client::MuseumAreaData*, const ::MethodInfo*);
    struct Hook_GetGainFunds { static constexpr ::std::uintptr_t rva = 0xED0C9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGainFunds"; using Fn = Fn_GetGainFunds; };
    ::System::UInt32 GetGainFunds(::RPG::Client::MuseumAreaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMSKILLDATA_GETGAINFUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::MuseumAreaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMSKILLDATA_GETGAINFUNDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStatsNeedValue = ::System::UInt32 (*)(void*, ::RPG::GameCore::MuseumItemSkillType, ::RPG::GameCore::StuffStats, const ::MethodInfo*);
    struct Hook_GetStatsNeedValue { static constexpr ::std::uintptr_t rva = 0xED0CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatsNeedValue"; using Fn = Fn_GetStatsNeedValue; };
    ::System::UInt32 GetStatsNeedValue(::RPG::GameCore::MuseumItemSkillType a1, ::RPG::GameCore::StuffStats a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMSKILLDATA_GETSTATSNEEDVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::MuseumItemSkillType, ::RPG::GameCore::StuffStats, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMSKILLDATA_GETSTATSNEEDVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetBaseStatsIncPercent = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBaseStatsIncPercent { static constexpr ::std::uintptr_t rva = 0xED0D2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBaseStatsIncPercent"; using Fn = Fn_GetBaseStatsIncPercent; };
    ::System::UInt32 GetBaseStatsIncPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMSKILLDATA_GETBASESTATSINCPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMSKILLDATA_GETBASESTATSINCPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsStatNeedSkill = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsStatNeedSkill { static constexpr ::std::uintptr_t rva = 0xED0D260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsStatNeedSkill"; using Fn = Fn_m_IsStatNeedSkill; };
    ::System::Boolean m_IsStatNeedSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMSKILLDATA_ISSTATNEEDSKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMSKILLDATA_ISSTATNEEDSKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xED0D420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMSKILLDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMSKILLDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xED0D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMSKILLDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMSKILLDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::MuseumItemSkillConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xED0C970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::MuseumItemSkillConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMSKILLDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MuseumItemSkillConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMSKILLDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumSkillData) == 0x18, "MuseumSkillData size mismatch");
static_assert(offsetof(MuseumSkillData, Type) == 0x10, "MuseumSkillData.Type offset mismatch");
static_assert(offsetof(MuseumSkillData, m_ID_k_u_BackingField) == 0x14, "MuseumSkillData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
