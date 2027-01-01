#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF75B2C0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xF75D340)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_CREATEDEFAULTSKILL_OFFSET UNITYSDK_OFFSET(0xF75D350)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_CREATESKILLWITHLEVEL_OFFSET UNITYSDK_OFFSET(0xF75B5C0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_CLONE_OFFSET UNITYSDK_OFFSET(0xF75D3E0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xF75B2D0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_UPDATESKILL_OFFSET UNITYSDK_OFFSET(0xF75B340)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_GETDESCTEXT_OFFSET UNITYSDK_OFFSET(0xF75D460)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xF75D680)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_SET_SKILLID_OFFSET UNITYSDK_OFFSET(0xF75D690)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF75D6A0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF75D6B0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xF75D6C0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_SET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xF75D6D0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_GET_ISLEVELMAX_OFFSET UNITYSDK_OFFSET(0xF75D6E0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_GET_SKILLROW_OFFSET UNITYSDK_OFFSET(0xF7558B0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_GET_EFFECTIDARR_OFFSET UNITYSDK_OFFSET(0xF754D20)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyPassengerSkillInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77744u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MaxLevel_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_SkillID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF75B2C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xF75D340u;
    static constexpr ::std::uintptr_t kRva_CreateDefaultSkill = 0xF75D350u;
    static constexpr ::std::uintptr_t kRva_CreateSkillWithLevel = 0xF75B5C0u;
    static constexpr ::std::uintptr_t kRva_Clone = 0xF75D3E0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF75B2D0u;
    static constexpr ::std::uintptr_t kRva_UpdateSkill = 0xF75B340u;
    static constexpr ::std::uintptr_t kRva_GetDescText = 0xF75D460u;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xF75D680u;
    static constexpr ::std::uintptr_t kRva_set_SkillID = 0xF75D690u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xF75D6A0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xF75D6B0u;
    static constexpr ::std::uintptr_t kRva_get_MaxLevel = 0xF75D6C0u;
    static constexpr ::std::uintptr_t kRva_set_MaxLevel = 0xF75D6D0u;
    static constexpr ::std::uintptr_t kRva_get_IsLevelMax = 0xF75D6E0u;
    static constexpr ::std::uintptr_t kRva_get_SkillRow = 0xF7558B0u;
    static constexpr ::std::uintptr_t kRva_get_EffectIDArr = 0xF754D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyPassengerSkillInfo_TypeDefinitionIndex = 77744u;
#pragma pack(push, 1)
class TrainPartyPassengerSkillInfo : public ::Il2CppObject {
public:
    ::System::UInt32 m_Level_k_u_BackingField; // 0x10
    ::System::UInt32 m_MaxLevel_k_u_BackingField; // 0x14
    ::System::UInt32 m_SkillID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF75B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xF75D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateDefaultSkill = ::RPG::Client::TrainParty::TrainPartyPassengerSkillInfo* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateDefaultSkill { static constexpr ::std::uintptr_t rva = 0xF75D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDefaultSkill"; using Fn = Fn_CreateDefaultSkill; };
    static ::RPG::Client::TrainParty::TrainPartyPassengerSkillInfo* CreateDefaultSkill(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_CREATEDEFAULTSKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyPassengerSkillInfo* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_CREATEDEFAULTSKILL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateSkillWithLevel = ::RPG::Client::TrainParty::TrainPartyPassengerSkillInfo* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateSkillWithLevel { static constexpr ::std::uintptr_t rva = 0xF75B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSkillWithLevel"; using Fn = Fn_CreateSkillWithLevel; };
    static ::RPG::Client::TrainParty::TrainPartyPassengerSkillInfo* CreateSkillWithLevel(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_CREATESKILLWITHLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyPassengerSkillInfo* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_CREATESKILLWITHLEVEL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Clone = ::RPG::Client::TrainParty::TrainPartyPassengerSkillInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xF75D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::RPG::Client::TrainParty::TrainPartyPassengerSkillInfo* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyPassengerSkillInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::LMKECAPDMAC*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF75B2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::LMKECAPDMAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMKECAPDMAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateSkill = ::System::Void (*)(void*, ::LMKECAPDMAC*, const ::MethodInfo*);
    struct Hook_UpdateSkill { static constexpr ::std::uintptr_t rva = 0xF75B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSkill"; using Fn = Fn_UpdateSkill; };
    ::System::Void UpdateSkill(::LMKECAPDMAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_UPDATESKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMKECAPDMAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_UPDATESKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDescText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDescText { static constexpr ::std::uintptr_t rva = 0xF75D460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDescText"; using Fn = Fn_GetDescText; };
    ::System::String* GetDescText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_GETDESCTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_GETDESCTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xF75D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SkillID { static constexpr ::std::uintptr_t rva = 0xF75D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillID"; using Fn = Fn_set_SkillID; };
    ::System::Void set_SkillID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_SET_SKILLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_SET_SKILLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xF75D6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xF75D6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLevel { static constexpr ::std::uintptr_t rva = 0xF75D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLevel"; using Fn = Fn_get_MaxLevel; };
    ::System::UInt32 get_MaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_GET_MAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_GET_MAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxLevel { static constexpr ::std::uintptr_t rva = 0xF75D6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxLevel"; using Fn = Fn_set_MaxLevel; };
    ::System::Void set_MaxLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_SET_MAXLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_SET_MAXLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLevelMax = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLevelMax { static constexpr ::std::uintptr_t rva = 0xF75D6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLevelMax"; using Fn = Fn_get_IsLevelMax; };
    ::System::Boolean get_IsLevelMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_GET_ISLEVELMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_GET_ISLEVELMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillRow = ::RPG::GameCore::TrainPartySkillConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillRow { static constexpr ::std::uintptr_t rva = 0xF7558B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillRow"; using Fn = Fn_get_SkillRow; };
    ::RPG::GameCore::TrainPartySkillConfigRow* get_SkillRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_GET_SKILLROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TrainPartySkillConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_GET_SKILLROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectIDArr = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectIDArr { static constexpr ::std::uintptr_t rva = 0xF754D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectIDArr"; using Fn = Fn_get_EffectIDArr; };
    ::Il2CppArray<::System::UInt32>* get_EffectIDArr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_GET_EFFECTIDARR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLINFO_GET_EFFECTIDARR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyPassengerSkillInfo) == 0x20, "TrainPartyPassengerSkillInfo size mismatch");
static_assert(offsetof(TrainPartyPassengerSkillInfo, m_Level_k_u_BackingField) == 0x10, "TrainPartyPassengerSkillInfo.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyPassengerSkillInfo, m_MaxLevel_k_u_BackingField) == 0x14, "TrainPartyPassengerSkillInfo.m_MaxLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyPassengerSkillInfo, m_SkillID_k_u_BackingField) == 0x18, "TrainPartyPassengerSkillInfo.m_SkillID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
