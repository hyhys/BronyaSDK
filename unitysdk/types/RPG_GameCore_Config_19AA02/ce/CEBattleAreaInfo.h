#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CEBATTLEAREAINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F604CD0)
#define RPG_GAMECORE_CEBATTLEAREAINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F604B20)

namespace RPG::GameCore {
namespace offsets {
struct CEBattleAreaInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18921u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlaneId = 0x10u;
    static constexpr ::std::size_t kField_FloorId = 0x14u;
    static constexpr ::std::size_t kField_GroupId = 0x18u;
    static constexpr ::std::size_t kField_BattleAreaId = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F604CD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F604B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEBattleAreaInfo_TypeDefinitionIndex = 18921u;
#pragma pack(push, 1)
class CEBattleAreaInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 PlaneId; // 0x10
    ::System::UInt32 FloorId; // 0x14
    ::System::UInt32 GroupId; // 0x18
    ::System::UInt32 BattleAreaId; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F604CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CEBATTLEAREAINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CEBATTLEAREAINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CEBattleAreaInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F604B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CEBattleAreaInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CEBATTLEAREAINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CEBattleAreaInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CEBATTLEAREAINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEBattleAreaInfo) == 0x20, "CEBattleAreaInfo size mismatch");
static_assert(offsetof(CEBattleAreaInfo, PlaneId) == 0x10, "CEBattleAreaInfo.PlaneId offset mismatch");
static_assert(offsetof(CEBattleAreaInfo, FloorId) == 0x14, "CEBattleAreaInfo.FloorId offset mismatch");
static_assert(offsetof(CEBattleAreaInfo, GroupId) == 0x18, "CEBattleAreaInfo.GroupId offset mismatch");
static_assert(offsetof(CEBattleAreaInfo, BattleAreaId) == 0x1C, "CEBattleAreaInfo.BattleAreaId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
