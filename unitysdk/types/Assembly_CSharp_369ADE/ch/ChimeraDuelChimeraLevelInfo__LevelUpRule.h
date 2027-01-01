#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELUPRULE_CTOR_OFFSET UNITYSDK_OFFSET(0xDDBC6A0)
#define RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELUPRULE_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xDDBD090)
#define RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELUPRULE_GET_MAXGAINEDEXP_OFFSET UNITYSDK_OFFSET(0xDDBD0A0)
#define RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELUPRULE_READCONSTVALUEOFEXPBEFORELEVELUP_OFFSET UNITYSDK_OFFSET(0xDDBC3F0)
#define RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELUPRULE_CREATEWITHCONSTVALUES_OFFSET UNITYSDK_OFFSET(0xDDBBA70)
#define RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELUPRULE_CONVERTEXPTOLEVEL_OFFSET UNITYSDK_OFFSET(0xDDBD1D0)
#define RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELUPRULE_CONVERTLEVELTOEXP_OFFSET UNITYSDK_OFFSET(0xDDBD0F0)
#define RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELUPRULE_GETLEVELUPREQUIREDEXP_OFFSET UNITYSDK_OFFSET(0xDDBD280)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelChimeraLevelInfo__LevelUpRule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65973u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TotalExpAtLevel = 0x10u;
    static constexpr ::std::size_t kField_m_MaxLevel_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDBC6A0u;
    static constexpr ::std::uintptr_t kRva_get_MaxLevel = 0xDDBD090u;
    static constexpr ::std::uintptr_t kRva_get_MaxGainedExp = 0xDDBD0A0u;
    static constexpr ::std::uintptr_t kRva_ReadConstValueOfExpBeforeLevelUp = 0xDDBC3F0u;
    static constexpr ::std::uintptr_t kRva_CreateWithConstValues = 0xDDBBA70u;
    static constexpr ::std::uintptr_t kRva_ConvertExpToLevel = 0xDDBD1D0u;
    static constexpr ::std::uintptr_t kRva_ConvertLevelToExp = 0xDDBD0F0u;
    static constexpr ::std::uintptr_t kRva_GetLevelUpRequiredExp = 0xDDBD280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelChimeraLevelInfo__LevelUpRule_TypeDefinitionIndex = 65973u;
#pragma pack(push, 1)
class ChimeraDuelChimeraLevelInfo__LevelUpRule : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelUpRule__u_u_c;
    ::Il2CppList<::System::Int32>* m_TotalExpAtLevel; // 0x10
    ::System::Int32 m_MaxLevel_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDBC6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::Il2CppDictionary<::System::Int32, ::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELUPRULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELUPRULE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_MaxLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLevel { static constexpr ::std::uintptr_t rva = 0xDDBD090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLevel"; using Fn = Fn_get_MaxLevel; };
    ::System::Int32 get_MaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELUPRULE_GET_MAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELUPRULE_GET_MAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxGainedExp = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxGainedExp { static constexpr ::std::uintptr_t rva = 0xDDBD0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxGainedExp"; using Fn = Fn_get_MaxGainedExp; };
    ::System::Int32 get_MaxGainedExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELUPRULE_GET_MAXGAINEDEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELUPRULE_GET_MAXGAINEDEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadConstValueOfExpBeforeLevelUp = ::Il2CppDictionary<::System::Int32, ::System::Int32>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ReadConstValueOfExpBeforeLevelUp { static constexpr ::std::uintptr_t rva = 0xDDBC3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadConstValueOfExpBeforeLevelUp"; using Fn = Fn_ReadConstValueOfExpBeforeLevelUp; };
    static ::Il2CppDictionary<::System::Int32, ::System::Int32>* ReadConstValueOfExpBeforeLevelUp(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELUPRULE_READCONSTVALUEOFEXPBEFORELEVELUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::System::Int32>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELUPRULE_READCONSTVALUEOFEXPBEFORELEVELUP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateWithConstValues = ::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelUpRule* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateWithConstValues { static constexpr ::std::uintptr_t rva = 0xDDBBA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateWithConstValues"; using Fn = Fn_CreateWithConstValues; };
    static ::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelUpRule* CreateWithConstValues(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELUPRULE_CREATEWITHCONSTVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelUpRule* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELUPRULE_CREATEWITHCONSTVALUES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ConvertExpToLevel = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ConvertExpToLevel { static constexpr ::std::uintptr_t rva = 0xDDBD1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertExpToLevel"; using Fn = Fn_ConvertExpToLevel; };
    ::System::Int32 ConvertExpToLevel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELUPRULE_CONVERTEXPTOLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELUPRULE_CONVERTEXPTOLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConvertLevelToExp = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ConvertLevelToExp { static constexpr ::std::uintptr_t rva = 0xDDBD0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertLevelToExp"; using Fn = Fn_ConvertLevelToExp; };
    ::System::Int32 ConvertLevelToExp(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELUPRULE_CONVERTLEVELTOEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELUPRULE_CONVERTLEVELTOEXP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLevelUpRequiredExp = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLevelUpRequiredExp { static constexpr ::std::uintptr_t rva = 0xDDBD280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelUpRequiredExp"; using Fn = Fn_GetLevelUpRequiredExp; };
    ::System::Int32 GetLevelUpRequiredExp(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELUPRULE_GETLEVELUPREQUIREDEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELUPRULE_GETLEVELUPREQUIREDEXP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelChimeraLevelInfo__LevelUpRule) == 0x20, "ChimeraDuelChimeraLevelInfo__LevelUpRule size mismatch");
static_assert(offsetof(ChimeraDuelChimeraLevelInfo__LevelUpRule, m_TotalExpAtLevel) == 0x10, "ChimeraDuelChimeraLevelInfo__LevelUpRule.m_TotalExpAtLevel offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraLevelInfo__LevelUpRule, m_MaxLevel_k_u_BackingField) == 0x18, "ChimeraDuelChimeraLevelInfo__LevelUpRule.m_MaxLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
