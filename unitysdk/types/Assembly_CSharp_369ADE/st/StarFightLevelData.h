#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_STARFIGHTLEVELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF54D370)
#define RPG_CLIENT_STARFIGHTLEVELDATA_GETMONSTERDATA_OFFSET UNITYSDK_OFFSET(0xF54E050)
#define RPG_CLIENT_STARFIGHTLEVELDATA_GET_QUESTLIST_OFFSET UNITYSDK_OFFSET(0xF54E2A0)
#define RPG_CLIENT_STARFIGHTLEVELDATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xF54E2F0)
#define RPG_CLIENT_STARFIGHTLEVELDATA_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xF54E3D0)

namespace RPG::Client {
namespace offsets {
struct StarFightLevelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71130u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LevelRow = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF54D370u;
    static constexpr ::std::uintptr_t kRva_GetMonsterData = 0xF54E050u;
    static constexpr ::std::uintptr_t kRva_get_QuestList = 0xF54E2A0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xF54E2F0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xF54E3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StarFightLevelData_TypeDefinitionIndex = 71130u;
#pragma pack(push, 1)
class StarFightLevelData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::StarFightLevelData__u_u_c;
    ::RPG::GameCore::ActivityStarFightStageConfigRow* m_LevelRow; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF54D370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTLEVELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTLEVELDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMonsterData = ::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMonsterData { static constexpr ::std::uintptr_t rva = 0xF54E050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterData"; using Fn = Fn_GetMonsterData; };
    ::Il2CppList<::RPG::Client::MonsterData*>* GetMonsterData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTLEVELDATA_GETMONSTERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTLEVELDATA_GETMONSTERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuestList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestList { static constexpr ::std::uintptr_t rva = 0xF54E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestList"; using Fn = Fn_get_QuestList; };
    ::Il2CppArray<::System::UInt32>* get_QuestList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTLEVELDATA_GET_QUESTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTLEVELDATA_GET_QUESTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xF54E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTLEVELDATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTLEVELDATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xF54E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTLEVELDATA_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTLEVELDATA_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StarFightLevelData) == 0x18, "StarFightLevelData size mismatch");
static_assert(offsetof(StarFightLevelData, m_LevelRow) == 0x10, "StarFightLevelData.m_LevelRow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
