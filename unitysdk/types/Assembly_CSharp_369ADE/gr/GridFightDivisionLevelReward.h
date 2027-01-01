#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTDIVISIONLEVELREWARD_CTOR_OFFSET UNITYSDK_OFFSET(0xE42D910)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLEVELREWARD_GET_QUEST_OFFSET UNITYSDK_OFFSET(0xE42D990)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLEVELREWARD_GET_EXTRAQUEST_OFFSET UNITYSDK_OFFSET(0xE42DA40)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLEVELREWARD_GET_LEVELCONFIG_OFFSET UNITYSDK_OFFSET(0xE42DB00)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLEVELREWARD_SET_LEVELCONFIG_OFFSET UNITYSDK_OFFSET(0xE42DB10)

namespace RPG::Client {
namespace offsets {
struct GridFightDivisionLevelReward_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67259u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LevelConfig_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE42D910u;
    static constexpr ::std::uintptr_t kRva_get_Quest = 0xE42D990u;
    static constexpr ::std::uintptr_t kRva_get_ExtraQuest = 0xE42DA40u;
    static constexpr ::std::uintptr_t kRva_get_LevelConfig = 0xE42DB00u;
    static constexpr ::std::uintptr_t kRva_set_LevelConfig = 0xE42DB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightDivisionLevelReward_TypeDefinitionIndex = 67259u;
#pragma pack(push, 1)
class GridFightDivisionLevelReward : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightDivisionLevelConfig* m_LevelConfig_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE42D910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLEVELREWARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLEVELREWARD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Quest = ::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Quest { static constexpr ::std::uintptr_t rva = 0xE42D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Quest"; using Fn = Fn_get_Quest; };
    ::RPG::Client::QuestData* get_Quest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLEVELREWARD_GET_QUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLEVELREWARD_GET_QUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraQuest = ::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraQuest { static constexpr ::std::uintptr_t rva = 0xE42DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraQuest"; using Fn = Fn_get_ExtraQuest; };
    ::RPG::Client::QuestData* get_ExtraQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLEVELREWARD_GET_EXTRAQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLEVELREWARD_GET_EXTRAQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelConfig = ::RPG::Client::GridFightDivisionLevelConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelConfig { static constexpr ::std::uintptr_t rva = 0xE42DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelConfig"; using Fn = Fn_get_LevelConfig; };
    ::RPG::Client::GridFightDivisionLevelConfig* get_LevelConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLEVELREWARD_GET_LEVELCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightDivisionLevelConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLEVELREWARD_GET_LEVELCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelConfig = ::System::Void (*)(void*, ::RPG::Client::GridFightDivisionLevelConfig*, const ::MethodInfo*);
    struct Hook_set_LevelConfig { static constexpr ::std::uintptr_t rva = 0xE42DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelConfig"; using Fn = Fn_set_LevelConfig; };
    ::System::Void set_LevelConfig(::RPG::Client::GridFightDivisionLevelConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLEVELREWARD_SET_LEVELCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightDivisionLevelConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLEVELREWARD_SET_LEVELCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightDivisionLevelReward) == 0x18, "GridFightDivisionLevelReward size mismatch");
static_assert(offsetof(GridFightDivisionLevelReward, m_LevelConfig_k_u_BackingField) == 0x10, "GridFightDivisionLevelReward.m_LevelConfig_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
