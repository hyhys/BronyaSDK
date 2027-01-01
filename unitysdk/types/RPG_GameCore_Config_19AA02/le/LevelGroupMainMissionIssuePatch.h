#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELGROUPMAINMISSIONISSUEPATCH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F89E650)
#define RPG_GAMECORE_LEVELGROUPMAINMISSIONISSUEPATCH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F89E4B0)

namespace RPG::GameCore {
namespace offsets {
struct LevelGroupMainMissionIssuePatch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18152u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlaneID = 0x10u;
    static constexpr ::std::size_t kField_FloorID = 0x14u;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::size_t kField_MainMissionIDList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F89E650u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F89E4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelGroupMainMissionIssuePatch_TypeDefinitionIndex = 18152u;
#pragma pack(push, 1)
class LevelGroupMainMissionIssuePatch : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 PlaneID; // 0x10
    ::System::UInt32 FloorID; // 0x14
    ::System::UInt32 GroupID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::System::UInt32>* MainMissionIDList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F89E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGROUPMAINMISSIONISSUEPATCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGROUPMAINMISSIONISSUEPATCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelGroupMainMissionIssuePatch**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F89E4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelGroupMainMissionIssuePatch** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGROUPMAINMISSIONISSUEPATCH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelGroupMainMissionIssuePatch**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGROUPMAINMISSIONISSUEPATCH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelGroupMainMissionIssuePatch) == 0x28, "LevelGroupMainMissionIssuePatch size mismatch");
static_assert(offsetof(LevelGroupMainMissionIssuePatch, PlaneID) == 0x10, "LevelGroupMainMissionIssuePatch.PlaneID offset mismatch");
static_assert(offsetof(LevelGroupMainMissionIssuePatch, FloorID) == 0x14, "LevelGroupMainMissionIssuePatch.FloorID offset mismatch");
static_assert(offsetof(LevelGroupMainMissionIssuePatch, GroupID) == 0x18, "LevelGroupMainMissionIssuePatch.GroupID offset mismatch");
static_assert(offsetof(LevelGroupMainMissionIssuePatch, MainMissionIDList) == 0x20, "LevelGroupMainMissionIssuePatch.MainMissionIDList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
