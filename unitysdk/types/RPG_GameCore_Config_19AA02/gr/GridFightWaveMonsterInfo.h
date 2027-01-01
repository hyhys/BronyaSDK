#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_GRIDFIGHTWAVEMONSTERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F837A70)
#define RPG_GAMECORE_GRIDFIGHTWAVEMONSTERINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F837860)

namespace RPG::GameCore {
namespace offsets {
struct GridFightWaveMonsterInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18949u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EliteGroup2 = 0x10u;
    static constexpr ::std::size_t kField_Level = 0x14u;
    static constexpr ::std::size_t kField_HardLevel = 0x18u;
    static constexpr ::std::size_t kField_FormationWaveID = 0x1Cu;
    static constexpr ::std::size_t kField_MonsterList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F837A70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F837860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightWaveMonsterInfo_TypeDefinitionIndex = 18949u;
#pragma pack(push, 1)
class GridFightWaveMonsterInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 EliteGroup2; // 0x10
    ::System::UInt32 Level; // 0x14
    ::System::UInt32 HardLevel; // 0x18
    ::System::UInt32 FormationWaveID; // 0x1C
    ::Il2CppArray<::RPG::GameCore::GridFightWaveMonsterEntry*>* MonsterList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F837A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTWAVEMONSTERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTWAVEMONSTERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightWaveMonsterInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F837860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightWaveMonsterInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTWAVEMONSTERINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightWaveMonsterInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTWAVEMONSTERINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightWaveMonsterInfo) == 0x28, "GridFightWaveMonsterInfo size mismatch");
static_assert(offsetof(GridFightWaveMonsterInfo, EliteGroup2) == 0x10, "GridFightWaveMonsterInfo.EliteGroup2 offset mismatch");
static_assert(offsetof(GridFightWaveMonsterInfo, Level) == 0x14, "GridFightWaveMonsterInfo.Level offset mismatch");
static_assert(offsetof(GridFightWaveMonsterInfo, HardLevel) == 0x18, "GridFightWaveMonsterInfo.HardLevel offset mismatch");
static_assert(offsetof(GridFightWaveMonsterInfo, FormationWaveID) == 0x1C, "GridFightWaveMonsterInfo.FormationWaveID offset mismatch");
static_assert(offsetof(GridFightWaveMonsterInfo, MonsterList) == 0x20, "GridFightWaveMonsterInfo.MonsterList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
