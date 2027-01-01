#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTRANKSKILLMODIFYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE5E32A0)
#define RPG_CLIENT_GRIDFIGHTRANKSKILLMODIFYCONFIG_GET_RANKID_OFFSET UNITYSDK_OFFSET(0xE5E3320)
#define RPG_CLIENT_GRIDFIGHTRANKSKILLMODIFYCONFIG_GET_RANK_OFFSET UNITYSDK_OFFSET(0xE5E3330)
#define RPG_CLIENT_GRIDFIGHTRANKSKILLMODIFYCONFIG_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xE5E3340)
#define RPG_CLIENT_GRIDFIGHTRANKSKILLMODIFYCONFIG_GET_MODIFYSKILLINDEXS_OFFSET UNITYSDK_OFFSET(0xE5E3350)
#define RPG_CLIENT_GRIDFIGHTRANKSKILLMODIFYCONFIG_GET_MODIFYOPS_OFFSET UNITYSDK_OFFSET(0xE5E3360)
#define RPG_CLIENT_GRIDFIGHTRANKSKILLMODIFYCONFIG_GET_MODIFYVALUES_OFFSET UNITYSDK_OFFSET(0xE5E3370)

namespace RPG::Client {
namespace offsets {
struct GridFightRankSkillModifyConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68002u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ModifySkillIndexs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ModifyOps_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ModifyValues_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RankID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SkillID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_Rank_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5E32A0u;
    static constexpr ::std::uintptr_t kRva_get_RankID = 0xE5E3320u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xE5E3330u;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xE5E3340u;
    static constexpr ::std::uintptr_t kRva_get_ModifySkillIndexs = 0xE5E3350u;
    static constexpr ::std::uintptr_t kRva_get_ModifyOps = 0xE5E3360u;
    static constexpr ::std::uintptr_t kRva_get_ModifyValues = 0xE5E3370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRankSkillModifyConfig_TypeDefinitionIndex = 68002u;
#pragma pack(push, 1)
class GridFightRankSkillModifyConfig : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* m_ModifySkillIndexs_k_u_BackingField; // 0x10
    ::Il2CppArray<::RPG::GameCore::ModifyCalcOpType>* m_ModifyOps_k_u_BackingField; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_ModifyValues_k_u_BackingField; // 0x20
    ::System::UInt32 m_RankID_k_u_BackingField; // 0x28
    ::System::UInt32 m_SkillID_k_u_BackingField; // 0x2C
    ::System::UInt32 m_Rank_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GridFightRankSkillModifyConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5E32A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GridFightRankSkillModifyConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTRANKSKILLMODIFYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightRankSkillModifyConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTRANKSKILLMODIFYCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankID { static constexpr ::std::uintptr_t rva = 0xE5E3320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankID"; using Fn = Fn_get_RankID; };
    ::System::UInt32 get_RankID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTRANKSKILLMODIFYCONFIG_GET_RANKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTRANKSKILLMODIFYCONFIG_GET_RANKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xE5E3330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::System::UInt32 get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTRANKSKILLMODIFYCONFIG_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTRANKSKILLMODIFYCONFIG_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xE5E3340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTRANKSKILLMODIFYCONFIG_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTRANKSKILLMODIFYCONFIG_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModifySkillIndexs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifySkillIndexs { static constexpr ::std::uintptr_t rva = 0xE5E3350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifySkillIndexs"; using Fn = Fn_get_ModifySkillIndexs; };
    ::Il2CppArray<::System::UInt32>* get_ModifySkillIndexs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTRANKSKILLMODIFYCONFIG_GET_MODIFYSKILLINDEXS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTRANKSKILLMODIFYCONFIG_GET_MODIFYSKILLINDEXS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModifyOps = ::Il2CppArray<::RPG::GameCore::ModifyCalcOpType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifyOps { static constexpr ::std::uintptr_t rva = 0xE5E3360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifyOps"; using Fn = Fn_get_ModifyOps; };
    ::Il2CppArray<::RPG::GameCore::ModifyCalcOpType>* get_ModifyOps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTRANKSKILLMODIFYCONFIG_GET_MODIFYOPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ModifyCalcOpType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTRANKSKILLMODIFYCONFIG_GET_MODIFYOPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModifyValues = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifyValues { static constexpr ::std::uintptr_t rva = 0xE5E3370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifyValues"; using Fn = Fn_get_ModifyValues; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_ModifyValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTRANKSKILLMODIFYCONFIG_GET_MODIFYVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTRANKSKILLMODIFYCONFIG_GET_MODIFYVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRankSkillModifyConfig) == 0x38, "GridFightRankSkillModifyConfig size mismatch");
static_assert(offsetof(GridFightRankSkillModifyConfig, m_ModifySkillIndexs_k_u_BackingField) == 0x10, "GridFightRankSkillModifyConfig.m_ModifySkillIndexs_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRankSkillModifyConfig, m_ModifyOps_k_u_BackingField) == 0x18, "GridFightRankSkillModifyConfig.m_ModifyOps_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRankSkillModifyConfig, m_ModifyValues_k_u_BackingField) == 0x20, "GridFightRankSkillModifyConfig.m_ModifyValues_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRankSkillModifyConfig, m_RankID_k_u_BackingField) == 0x28, "GridFightRankSkillModifyConfig.m_RankID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRankSkillModifyConfig, m_SkillID_k_u_BackingField) == 0x2C, "GridFightRankSkillModifyConfig.m_SkillID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRankSkillModifyConfig, m_Rank_k_u_BackingField) == 0x30, "GridFightRankSkillModifyConfig.m_Rank_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
