#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDDBB8C0)
#define RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_GET_DEFAULTLEVELUPRULE_OFFSET UNITYSDK_OFFSET(0xDDBB860)
#define RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_GET_DEFAULTLEVELSKILLMAPPING_OFFSET UNITYSDK_OFFSET(0xDDBB870)
#define RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_GET_DEFAULTSELLRULE_OFFSET UNITYSDK_OFFSET(0xDDBB880)
#define RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_GET_COREFLAMEVESSELLEVELUPRULE_OFFSET UNITYSDK_OFFSET(0xDDBB890)
#define RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_GET_COREFLAMEVESSELLEVELSKILLMAPPING_OFFSET UNITYSDK_OFFSET(0xDDBB8A0)
#define RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_GET_COREFLAMEVESSELSELLRULE_OFFSET UNITYSDK_OFFSET(0xDDBB8B0)
#define RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDDBCBA0)
#define RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_GETLEVELUPRULE_OFFSET UNITYSDK_OFFSET(0xDDBA300)
#define RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_GETLEVELSKILLMAPPING_OFFSET UNITYSDK_OFFSET(0xDDBCBE0)
#define RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_GETSELLRULE_OFFSET UNITYSDK_OFFSET(0xDDBCCB0)
#define RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_GETDATA_OFFSET UNITYSDK_OFFSET(0xDDBCD80)
#define RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_GETDATA_OFFSET_2 UNITYSDK_OFFSET(0xDDBA630)
#define RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_CONVERTEXPTOATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xDDBCF20)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelChimeraLevelInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65971u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_CoreflameVesselLevelSkillMapping_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_u_u_DefaultLevelSkillMapping_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CoreflameVesselLevelUpRule_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DefaultSellRule_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CoreflameVesselSellRule_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_DefaultLevelUpRule_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ExpToAttributeDeltaScale = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDBB8C0u;
    static constexpr ::std::uintptr_t kRva_get_DefaultLevelUpRule = 0xDDBB860u;
    static constexpr ::std::uintptr_t kRva_get_u_DefaultLevelSkillMapping = 0xDDBB870u;
    static constexpr ::std::uintptr_t kRva_get_DefaultSellRule = 0xDDBB880u;
    static constexpr ::std::uintptr_t kRva_get_CoreflameVesselLevelUpRule = 0xDDBB890u;
    static constexpr ::std::uintptr_t kRva_get_u_CoreflameVesselLevelSkillMapping = 0xDDBB8A0u;
    static constexpr ::std::uintptr_t kRva_get_CoreflameVesselSellRule = 0xDDBB8B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDDBCBA0u;
    static constexpr ::std::uintptr_t kRva_GetLevelUpRule = 0xDDBA300u;
    static constexpr ::std::uintptr_t kRva_GetLevelSkillMapping = 0xDDBCBE0u;
    static constexpr ::std::uintptr_t kRva_GetSellRule = 0xDDBCCB0u;
    static constexpr ::std::uintptr_t kRva_GetData = 0xDDBCD80u;
    static constexpr ::std::uintptr_t kRva_GetData_2 = 0xDDBA630u;
    static constexpr ::std::uintptr_t kRva_ConvertExpToAttribute = 0xDDBCF20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelChimeraLevelInfo_TypeDefinitionIndex = 65971u;
#pragma pack(push, 1)
class ChimeraDuelChimeraLevelInfo : public ::Il2CppObject {
public:
    using LevelSkillMapping = ::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelSkillMapping;
    using LevelUpRule = ::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelUpRule;
    using SellRule = ::RPG::Client::ChimeraDuelChimeraLevelInfo__SellRule;
    ::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelSkillMapping* u_u_CoreflameVesselLevelSkillMapping_k_u_BackingField; // 0x10
    ::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelSkillMapping* u_u_DefaultLevelSkillMapping_k_u_BackingField; // 0x18
    ::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelUpRule* m_CoreflameVesselLevelUpRule_k_u_BackingField; // 0x20
    ::RPG::Client::ChimeraDuelChimeraLevelInfo__SellRule* m_DefaultSellRule_k_u_BackingField; // 0x28
    ::RPG::Client::ChimeraDuelChimeraLevelInfo__SellRule* m_CoreflameVesselSellRule_k_u_BackingField; // 0x30
    ::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelUpRule* m_DefaultLevelUpRule_k_u_BackingField; // 0x38
    ::System::Int32 m_ExpToAttributeDeltaScale; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDBB8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultLevelUpRule = ::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelUpRule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultLevelUpRule { static constexpr ::std::uintptr_t rva = 0xDDBB860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultLevelUpRule"; using Fn = Fn_get_DefaultLevelUpRule; };
    ::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelUpRule* get_DefaultLevelUpRule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_GET_DEFAULTLEVELUPRULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelUpRule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_GET_DEFAULTLEVELUPRULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_DefaultLevelSkillMapping = ::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelSkillMapping* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DefaultLevelSkillMapping { static constexpr ::std::uintptr_t rva = 0xDDBB870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DefaultLevelSkillMapping"; using Fn = Fn_get_u_DefaultLevelSkillMapping; };
    ::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelSkillMapping* get_u_DefaultLevelSkillMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_GET_DEFAULTLEVELSKILLMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelSkillMapping* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_GET_DEFAULTLEVELSKILLMAPPING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultSellRule = ::RPG::Client::ChimeraDuelChimeraLevelInfo__SellRule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultSellRule { static constexpr ::std::uintptr_t rva = 0xDDBB880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultSellRule"; using Fn = Fn_get_DefaultSellRule; };
    ::RPG::Client::ChimeraDuelChimeraLevelInfo__SellRule* get_DefaultSellRule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_GET_DEFAULTSELLRULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelChimeraLevelInfo__SellRule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_GET_DEFAULTSELLRULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CoreflameVesselLevelUpRule = ::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelUpRule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoreflameVesselLevelUpRule { static constexpr ::std::uintptr_t rva = 0xDDBB890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoreflameVesselLevelUpRule"; using Fn = Fn_get_CoreflameVesselLevelUpRule; };
    ::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelUpRule* get_CoreflameVesselLevelUpRule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_GET_COREFLAMEVESSELLEVELUPRULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelUpRule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_GET_COREFLAMEVESSELLEVELUPRULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_CoreflameVesselLevelSkillMapping = ::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelSkillMapping* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CoreflameVesselLevelSkillMapping { static constexpr ::std::uintptr_t rva = 0xDDBB8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CoreflameVesselLevelSkillMapping"; using Fn = Fn_get_u_CoreflameVesselLevelSkillMapping; };
    ::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelSkillMapping* get_u_CoreflameVesselLevelSkillMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_GET_COREFLAMEVESSELLEVELSKILLMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelSkillMapping* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_GET_COREFLAMEVESSELLEVELSKILLMAPPING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CoreflameVesselSellRule = ::RPG::Client::ChimeraDuelChimeraLevelInfo__SellRule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoreflameVesselSellRule { static constexpr ::std::uintptr_t rva = 0xDDBB8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoreflameVesselSellRule"; using Fn = Fn_get_CoreflameVesselSellRule; };
    ::RPG::Client::ChimeraDuelChimeraLevelInfo__SellRule* get_CoreflameVesselSellRule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_GET_COREFLAMEVESSELSELLRULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelChimeraLevelInfo__SellRule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_GET_COREFLAMEVESSELSELLRULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDDBCBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLevelUpRule = ::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelUpRule* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLevelUpRule { static constexpr ::std::uintptr_t rva = 0xDDBA300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelUpRule"; using Fn = Fn_GetLevelUpRule; };
    ::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelUpRule* GetLevelUpRule(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_GETLEVELUPRULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelUpRule* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_GETLEVELUPRULE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLevelSkillMapping = ::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelSkillMapping* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLevelSkillMapping { static constexpr ::std::uintptr_t rva = 0xDDBCBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelSkillMapping"; using Fn = Fn_GetLevelSkillMapping; };
    ::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelSkillMapping* GetLevelSkillMapping(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_GETLEVELSKILLMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelSkillMapping* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_GETLEVELSKILLMAPPING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSellRule = ::RPG::Client::ChimeraDuelChimeraLevelInfo__SellRule* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSellRule { static constexpr ::std::uintptr_t rva = 0xDDBCCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSellRule"; using Fn = Fn_GetSellRule; };
    ::RPG::Client::ChimeraDuelChimeraLevelInfo__SellRule* GetSellRule(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_GETSELLRULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelChimeraLevelInfo__SellRule* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_GETSELLRULE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetData = ::RPG::Client::IChimeraDuelChimeraLevelData* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0xDDBCD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    ::RPG::Client::IChimeraDuelChimeraLevelData* GetData(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_GETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IChimeraDuelChimeraLevelData* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_GETDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetData_2 = ::RPG::Client::IChimeraDuelChimeraLevelData* (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetData_2 { static constexpr ::std::uintptr_t rva = 0xDDBA630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData_2; };
    ::RPG::Client::IChimeraDuelChimeraLevelData* GetData_2(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_GETDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IChimeraDuelChimeraLevelData* (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_GETDATA_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ConvertExpToAttribute = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ConvertExpToAttribute { static constexpr ::std::uintptr_t rva = 0xDDBCF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertExpToAttribute"; using Fn = Fn_ConvertExpToAttribute; };
    ::System::Int32 ConvertExpToAttribute(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_CONVERTEXPTOATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_CONVERTEXPTOATTRIBUTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelChimeraLevelInfo) == 0x48, "ChimeraDuelChimeraLevelInfo size mismatch");
static_assert(offsetof(ChimeraDuelChimeraLevelInfo, u_u_CoreflameVesselLevelSkillMapping_k_u_BackingField) == 0x10, "ChimeraDuelChimeraLevelInfo.u_u_CoreflameVesselLevelSkillMapping_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraLevelInfo, u_u_DefaultLevelSkillMapping_k_u_BackingField) == 0x18, "ChimeraDuelChimeraLevelInfo.u_u_DefaultLevelSkillMapping_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraLevelInfo, m_CoreflameVesselLevelUpRule_k_u_BackingField) == 0x20, "ChimeraDuelChimeraLevelInfo.m_CoreflameVesselLevelUpRule_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraLevelInfo, m_DefaultSellRule_k_u_BackingField) == 0x28, "ChimeraDuelChimeraLevelInfo.m_DefaultSellRule_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraLevelInfo, m_CoreflameVesselSellRule_k_u_BackingField) == 0x30, "ChimeraDuelChimeraLevelInfo.m_CoreflameVesselSellRule_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraLevelInfo, m_DefaultLevelUpRule_k_u_BackingField) == 0x38, "ChimeraDuelChimeraLevelInfo.m_DefaultLevelUpRule_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraLevelInfo, m_ExpToAttributeDeltaScale) == 0x40, "ChimeraDuelChimeraLevelInfo.m_ExpToAttributeDeltaScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
