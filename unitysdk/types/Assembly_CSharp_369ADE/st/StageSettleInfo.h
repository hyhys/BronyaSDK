#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_STAGESETTLEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF549020)
#define RPG_CLIENT_STAGESETTLEINFO_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xF549460)
#define RPG_CLIENT_STAGESETTLEINFO_SET_STAGEID_OFFSET UNITYSDK_OFFSET(0xF549470)
#define RPG_CLIENT_STAGESETTLEINFO_GET_TOTALWAVE_OFFSET UNITYSDK_OFFSET(0xF549480)
#define RPG_CLIENT_STAGESETTLEINFO_SET_TOTALWAVE_OFFSET UNITYSDK_OFFSET(0xF549490)
#define RPG_CLIENT_STAGESETTLEINFO_GET_EARNEDPOINTS_OFFSET UNITYSDK_OFFSET(0xF5494A0)
#define RPG_CLIENT_STAGESETTLEINFO_SET_EARNEDPOINTS_OFFSET UNITYSDK_OFFSET(0xF5494B0)
#define RPG_CLIENT_STAGESETTLEINFO_GET_ISWIN_OFFSET UNITYSDK_OFFSET(0xF5494C0)
#define RPG_CLIENT_STAGESETTLEINFO_SET_ISWIN_OFFSET UNITYSDK_OFFSET(0xF5494D0)
#define RPG_CLIENT_STAGESETTLEINFO_GET_ISFIRSTPASS_OFFSET UNITYSDK_OFFSET(0xF5494E0)
#define RPG_CLIENT_STAGESETTLEINFO_SET_ISFIRSTPASS_OFFSET UNITYSDK_OFFSET(0xF5494F0)
#define RPG_CLIENT_STAGESETTLEINFO_GET_ISTEACHINGSTAGE_OFFSET UNITYSDK_OFFSET(0xF549500)
#define RPG_CLIENT_STAGESETTLEINFO_SET_ISTEACHINGSTAGE_OFFSET UNITYSDK_OFFSET(0xF549510)
#define RPG_CLIENT_STAGESETTLEINFO_GET_HP_OFFSET UNITYSDK_OFFSET(0xF549520)
#define RPG_CLIENT_STAGESETTLEINFO_SET_HP_OFFSET UNITYSDK_OFFSET(0xF549530)
#define RPG_CLIENT_STAGESETTLEINFO_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0xF549540)
#define RPG_CLIENT_STAGESETTLEINFO_SET_MAXHP_OFFSET UNITYSDK_OFFSET(0xF549550)
#define RPG_CLIENT_STAGESETTLEINFO_GET_SOLIDERDAMAGEINFOS_OFFSET UNITYSDK_OFFSET(0xF549560)
#define RPG_CLIENT_STAGESETTLEINFO_SET_SOLIDERDAMAGEINFOS_OFFSET UNITYSDK_OFFSET(0xF549570)

namespace RPG::Client {
namespace offsets {
struct StageSettleInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64003u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SoliderDamageInfos_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TotalWave_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Hp_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_MaxHp_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_StageID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_IsWin_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsFirstPass_k_u_BackingField = 0x29u;
    static constexpr ::std::size_t kField_m_IsTeachingStage_k_u_BackingField = 0x2Au;
    static constexpr ::std::size_t kField_m_EarnedPoints_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF549020u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0xF549460u;
    static constexpr ::std::uintptr_t kRva_set_StageID = 0xF549470u;
    static constexpr ::std::uintptr_t kRva_get_TotalWave = 0xF549480u;
    static constexpr ::std::uintptr_t kRva_set_TotalWave = 0xF549490u;
    static constexpr ::std::uintptr_t kRva_get_EarnedPoints = 0xF5494A0u;
    static constexpr ::std::uintptr_t kRva_set_EarnedPoints = 0xF5494B0u;
    static constexpr ::std::uintptr_t kRva_get_IsWin = 0xF5494C0u;
    static constexpr ::std::uintptr_t kRva_set_IsWin = 0xF5494D0u;
    static constexpr ::std::uintptr_t kRva_get_IsFirstPass = 0xF5494E0u;
    static constexpr ::std::uintptr_t kRva_set_IsFirstPass = 0xF5494F0u;
    static constexpr ::std::uintptr_t kRva_get_IsTeachingStage = 0xF549500u;
    static constexpr ::std::uintptr_t kRva_set_IsTeachingStage = 0xF549510u;
    static constexpr ::std::uintptr_t kRva_get_Hp = 0xF549520u;
    static constexpr ::std::uintptr_t kRva_set_Hp = 0xF549530u;
    static constexpr ::std::uintptr_t kRva_get_MaxHp = 0xF549540u;
    static constexpr ::std::uintptr_t kRva_set_MaxHp = 0xF549550u;
    static constexpr ::std::uintptr_t kRva_get_SoliderDamageInfos = 0xF549560u;
    static constexpr ::std::uintptr_t kRva_set_SoliderDamageInfos = 0xF549570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageSettleInfo_TypeDefinitionIndex = 64003u;
#pragma pack(push, 1)
class StageSettleInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::StageSettleInfo__u_u_c;
    ::Il2CppList<::RPG::Client::ChenLingDamageSettleInfo*>* m_SoliderDamageInfos_k_u_BackingField; // 0x10
    ::System::UInt32 m_TotalWave_k_u_BackingField; // 0x18
    ::System::UInt32 m_Hp_k_u_BackingField; // 0x1C
    ::System::UInt32 m_MaxHp_k_u_BackingField; // 0x20
    ::System::UInt32 m_StageID_k_u_BackingField; // 0x24
    ::System::Boolean m_IsWin_k_u_BackingField; // 0x28
    ::System::Boolean m_IsFirstPass_k_u_BackingField; // 0x29
    ::System::Boolean m_IsTeachingStage_k_u_BackingField; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::System::UInt32 m_EarnedPoints_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DFEGGFFOMKI*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF549020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DFEGGFFOMKI* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGESETTLEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFEGGFFOMKI*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGESETTLEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0xF549460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGESETTLEINFO_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGESETTLEINFO_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StageID { static constexpr ::std::uintptr_t rva = 0xF549470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageID"; using Fn = Fn_set_StageID; };
    ::System::Void set_StageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGESETTLEINFO_SET_STAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGESETTLEINFO_SET_STAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalWave = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalWave { static constexpr ::std::uintptr_t rva = 0xF549480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalWave"; using Fn = Fn_get_TotalWave; };
    ::System::UInt32 get_TotalWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGESETTLEINFO_GET_TOTALWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGESETTLEINFO_GET_TOTALWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalWave = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalWave { static constexpr ::std::uintptr_t rva = 0xF549490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalWave"; using Fn = Fn_set_TotalWave; };
    ::System::Void set_TotalWave(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGESETTLEINFO_SET_TOTALWAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGESETTLEINFO_SET_TOTALWAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EarnedPoints = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EarnedPoints { static constexpr ::std::uintptr_t rva = 0xF5494A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EarnedPoints"; using Fn = Fn_get_EarnedPoints; };
    ::System::UInt32 get_EarnedPoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGESETTLEINFO_GET_EARNEDPOINTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGESETTLEINFO_GET_EARNEDPOINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EarnedPoints = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EarnedPoints { static constexpr ::std::uintptr_t rva = 0xF5494B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EarnedPoints"; using Fn = Fn_set_EarnedPoints; };
    ::System::Void set_EarnedPoints(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGESETTLEINFO_SET_EARNEDPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGESETTLEINFO_SET_EARNEDPOINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsWin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWin { static constexpr ::std::uintptr_t rva = 0xF5494C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWin"; using Fn = Fn_get_IsWin; };
    ::System::Boolean get_IsWin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGESETTLEINFO_GET_ISWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGESETTLEINFO_GET_ISWIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWin { static constexpr ::std::uintptr_t rva = 0xF5494D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWin"; using Fn = Fn_set_IsWin; };
    ::System::Void set_IsWin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGESETTLEINFO_SET_ISWIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGESETTLEINFO_SET_ISWIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFirstPass = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFirstPass { static constexpr ::std::uintptr_t rva = 0xF5494E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFirstPass"; using Fn = Fn_get_IsFirstPass; };
    ::System::Boolean get_IsFirstPass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGESETTLEINFO_GET_ISFIRSTPASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGESETTLEINFO_GET_ISFIRSTPASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFirstPass = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFirstPass { static constexpr ::std::uintptr_t rva = 0xF5494F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFirstPass"; using Fn = Fn_set_IsFirstPass; };
    ::System::Void set_IsFirstPass(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGESETTLEINFO_SET_ISFIRSTPASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGESETTLEINFO_SET_ISFIRSTPASS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsTeachingStage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTeachingStage { static constexpr ::std::uintptr_t rva = 0xF549500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTeachingStage"; using Fn = Fn_get_IsTeachingStage; };
    ::System::Boolean get_IsTeachingStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGESETTLEINFO_GET_ISTEACHINGSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGESETTLEINFO_GET_ISTEACHINGSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsTeachingStage = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsTeachingStage { static constexpr ::std::uintptr_t rva = 0xF549510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsTeachingStage"; using Fn = Fn_set_IsTeachingStage; };
    ::System::Void set_IsTeachingStage(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGESETTLEINFO_SET_ISTEACHINGSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGESETTLEINFO_SET_ISTEACHINGSTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Hp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Hp { static constexpr ::std::uintptr_t rva = 0xF549520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Hp"; using Fn = Fn_get_Hp; };
    ::System::UInt32 get_Hp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGESETTLEINFO_GET_HP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGESETTLEINFO_GET_HP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Hp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Hp { static constexpr ::std::uintptr_t rva = 0xF549530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Hp"; using Fn = Fn_set_Hp; };
    ::System::Void set_Hp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGESETTLEINFO_SET_HP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGESETTLEINFO_SET_HP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxHp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHp { static constexpr ::std::uintptr_t rva = 0xF549540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxHp"; using Fn = Fn_get_MaxHp; };
    ::System::UInt32 get_MaxHp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGESETTLEINFO_GET_MAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGESETTLEINFO_GET_MAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxHp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxHp { static constexpr ::std::uintptr_t rva = 0xF549550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxHp"; using Fn = Fn_set_MaxHp; };
    ::System::Void set_MaxHp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGESETTLEINFO_SET_MAXHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGESETTLEINFO_SET_MAXHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SoliderDamageInfos = ::Il2CppList<::RPG::Client::ChenLingDamageSettleInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SoliderDamageInfos { static constexpr ::std::uintptr_t rva = 0xF549560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SoliderDamageInfos"; using Fn = Fn_get_SoliderDamageInfos; };
    ::Il2CppList<::RPG::Client::ChenLingDamageSettleInfo*>* get_SoliderDamageInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGESETTLEINFO_GET_SOLIDERDAMAGEINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChenLingDamageSettleInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGESETTLEINFO_GET_SOLIDERDAMAGEINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SoliderDamageInfos = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChenLingDamageSettleInfo*>*, const ::MethodInfo*);
    struct Hook_set_SoliderDamageInfos { static constexpr ::std::uintptr_t rva = 0xF549570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SoliderDamageInfos"; using Fn = Fn_set_SoliderDamageInfos; };
    ::System::Void set_SoliderDamageInfos(::Il2CppList<::RPG::Client::ChenLingDamageSettleInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGESETTLEINFO_SET_SOLIDERDAMAGEINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChenLingDamageSettleInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGESETTLEINFO_SET_SOLIDERDAMAGEINFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageSettleInfo) == 0x30, "StageSettleInfo size mismatch");
static_assert(offsetof(StageSettleInfo, m_SoliderDamageInfos_k_u_BackingField) == 0x10, "StageSettleInfo.m_SoliderDamageInfos_k_u_BackingField offset mismatch");
static_assert(offsetof(StageSettleInfo, m_TotalWave_k_u_BackingField) == 0x18, "StageSettleInfo.m_TotalWave_k_u_BackingField offset mismatch");
static_assert(offsetof(StageSettleInfo, m_Hp_k_u_BackingField) == 0x1C, "StageSettleInfo.m_Hp_k_u_BackingField offset mismatch");
static_assert(offsetof(StageSettleInfo, m_MaxHp_k_u_BackingField) == 0x20, "StageSettleInfo.m_MaxHp_k_u_BackingField offset mismatch");
static_assert(offsetof(StageSettleInfo, m_StageID_k_u_BackingField) == 0x24, "StageSettleInfo.m_StageID_k_u_BackingField offset mismatch");
static_assert(offsetof(StageSettleInfo, m_IsWin_k_u_BackingField) == 0x28, "StageSettleInfo.m_IsWin_k_u_BackingField offset mismatch");
static_assert(offsetof(StageSettleInfo, m_IsFirstPass_k_u_BackingField) == 0x29, "StageSettleInfo.m_IsFirstPass_k_u_BackingField offset mismatch");
static_assert(offsetof(StageSettleInfo, m_IsTeachingStage_k_u_BackingField) == 0x2A, "StageSettleInfo.m_IsTeachingStage_k_u_BackingField offset mismatch");
static_assert(offsetof(StageSettleInfo, m_EarnedPoints_k_u_BackingField) == 0x2C, "StageSettleInfo.m_EarnedPoints_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
