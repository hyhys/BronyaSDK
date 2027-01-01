#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BATTLELINEUPSKILLTREEPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F51EC30)
#define RPG_GAMECORE_BATTLELINEUPSKILLTREEPOINT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F51EB10)

namespace RPG::GameCore {
namespace offsets {
struct BattleLineupSkillTreePoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18903u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Id = 0x10u;
    static constexpr ::std::size_t kField_Level = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F51EC30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F51EB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleLineupSkillTreePoint_TypeDefinitionIndex = 18903u;
#pragma pack(push, 1)
class BattleLineupSkillTreePoint : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 Id; // 0x10
    ::System::Int32 Level; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F51EC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPSKILLTREEPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPSKILLTREEPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleLineupSkillTreePoint**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F51EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleLineupSkillTreePoint** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPSKILLTREEPOINT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleLineupSkillTreePoint**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPSKILLTREEPOINT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleLineupSkillTreePoint) == 0x18, "BattleLineupSkillTreePoint size mismatch");
static_assert(offsetof(BattleLineupSkillTreePoint, Id) == 0x10, "BattleLineupSkillTreePoint.Id offset mismatch");
static_assert(offsetof(BattleLineupSkillTreePoint, Level) == 0x14, "BattleLineupSkillTreePoint.Level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
