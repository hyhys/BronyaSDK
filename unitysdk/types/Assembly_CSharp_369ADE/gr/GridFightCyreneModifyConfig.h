#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTCYRENEMODIFYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE42B530)
#define RPG_CLIENT_GRIDFIGHTCYRENEMODIFYCONFIG_GET_MODIFYSKILLID_OFFSET UNITYSDK_OFFSET(0xE42B540)
#define RPG_CLIENT_GRIDFIGHTCYRENEMODIFYCONFIG_GET_MODIFYSKILLINDEXS_OFFSET UNITYSDK_OFFSET(0xE42B590)
#define RPG_CLIENT_GRIDFIGHTCYRENEMODIFYCONFIG_GET_MODIFYOPS_OFFSET UNITYSDK_OFFSET(0xE42B5E0)
#define RPG_CLIENT_GRIDFIGHTCYRENEMODIFYCONFIG_GET_MODIFYVALUES_OFFSET UNITYSDK_OFFSET(0xE42B630)
#define RPG_CLIENT_GRIDFIGHTCYRENEMODIFYCONFIG_GET_VALUEKEY_OFFSET UNITYSDK_OFFSET(0xE42B680)
#define RPG_CLIENT_GRIDFIGHTCYRENEMODIFYCONFIG_GET_SKILLTYPE_OFFSET UNITYSDK_OFFSET(0xE42B6D0)

namespace RPG::Client {
namespace offsets {
struct GridFightCyreneModifyConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68004u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE42B530u;
    static constexpr ::std::uintptr_t kRva_get_ModifySkillID = 0xE42B540u;
    static constexpr ::std::uintptr_t kRva_get_ModifySkillIndexs = 0xE42B590u;
    static constexpr ::std::uintptr_t kRva_get_ModifyOps = 0xE42B5E0u;
    static constexpr ::std::uintptr_t kRva_get_ModifyValues = 0xE42B630u;
    static constexpr ::std::uintptr_t kRva_get_ValueKey = 0xE42B680u;
    static constexpr ::std::uintptr_t kRva_get_SkillType = 0xE42B6D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightCyreneModifyConfig_TypeDefinitionIndex = 68004u;
#pragma pack(push, 1)
class GridFightCyreneModifyConfig : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightCyreneModifyConfigRow* m_Row; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GridFightCyreneModifyConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE42B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GridFightCyreneModifyConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCYRENEMODIFYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightCyreneModifyConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCYRENEMODIFYCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModifySkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifySkillID { static constexpr ::std::uintptr_t rva = 0xE42B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifySkillID"; using Fn = Fn_get_ModifySkillID; };
    ::System::UInt32 get_ModifySkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCYRENEMODIFYCONFIG_GET_MODIFYSKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCYRENEMODIFYCONFIG_GET_MODIFYSKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModifySkillIndexs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifySkillIndexs { static constexpr ::std::uintptr_t rva = 0xE42B590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifySkillIndexs"; using Fn = Fn_get_ModifySkillIndexs; };
    ::Il2CppArray<::System::UInt32>* get_ModifySkillIndexs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCYRENEMODIFYCONFIG_GET_MODIFYSKILLINDEXS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCYRENEMODIFYCONFIG_GET_MODIFYSKILLINDEXS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModifyOps = ::Il2CppArray<::RPG::GameCore::ModifyCalcOpType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifyOps { static constexpr ::std::uintptr_t rva = 0xE42B5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifyOps"; using Fn = Fn_get_ModifyOps; };
    ::Il2CppArray<::RPG::GameCore::ModifyCalcOpType>* get_ModifyOps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCYRENEMODIFYCONFIG_GET_MODIFYOPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ModifyCalcOpType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCYRENEMODIFYCONFIG_GET_MODIFYOPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModifyValues = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifyValues { static constexpr ::std::uintptr_t rva = 0xE42B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifyValues"; using Fn = Fn_get_ModifyValues; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_ModifyValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCYRENEMODIFYCONFIG_GET_MODIFYVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCYRENEMODIFYCONFIG_GET_MODIFYVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ValueKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueKey { static constexpr ::std::uintptr_t rva = 0xE42B680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ValueKey"; using Fn = Fn_get_ValueKey; };
    ::System::String* get_ValueKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCYRENEMODIFYCONFIG_GET_VALUEKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCYRENEMODIFYCONFIG_GET_VALUEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillType = ::RPG::GameCore::GridFightSkillType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillType { static constexpr ::std::uintptr_t rva = 0xE42B6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillType"; using Fn = Fn_get_SkillType; };
    ::RPG::GameCore::GridFightSkillType get_SkillType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCYRENEMODIFYCONFIG_GET_SKILLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightSkillType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCYRENEMODIFYCONFIG_GET_SKILLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightCyreneModifyConfig) == 0x18, "GridFightCyreneModifyConfig size mismatch");
static_assert(offsetof(GridFightCyreneModifyConfig, m_Row) == 0x10, "GridFightCyreneModifyConfig.m_Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
