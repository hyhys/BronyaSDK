#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelDataExportTarget.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/na/NamedLevelObjectInfo.h"

#define RPG_GAMECORE_LEVELGROUPINSTANCEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F89E120)
#define RPG_GAMECORE_LEVELGROUPINSTANCEINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F89E0D0)
#define RPG_GAMECORE_LEVELGROUPINSTANCEINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F89E130)

namespace RPG::GameCore {
namespace offsets {
struct LevelGroupInstanceInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18027u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupGUID = 0x38u;
    static constexpr ::std::size_t kField_GroupPath = 0x40u;
    static constexpr ::std::size_t kField_ExportTarget = 0x48u;
    static constexpr ::std::size_t kField_DimensionFilter = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F89E120u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F89E0D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F89E130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelGroupInstanceInfo_TypeDefinitionIndex = 18027u;
#pragma pack(push, 1)
class LevelGroupInstanceInfo : public ::RPG::GameCore::NamedLevelObjectInfo {
public:
    ::System::String* GroupGUID; // 0x38
    ::System::String* GroupPath; // 0x40
    ::RPG::GameCore::LevelDataExportTarget ExportTarget; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::GameCore::LevelDimensionFilter* DimensionFilter; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F89E120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGROUPINSTANCEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGROUPINSTANCEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelGroupInstanceInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F89E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelGroupInstanceInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGROUPINSTANCEINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelGroupInstanceInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGROUPINSTANCEINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelGroupInstanceInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F89E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelGroupInstanceInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGROUPINSTANCEINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelGroupInstanceInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGROUPINSTANCEINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelGroupInstanceInfo) == 0x58, "LevelGroupInstanceInfo size mismatch");
static_assert(offsetof(LevelGroupInstanceInfo, GroupGUID) == 0x38, "LevelGroupInstanceInfo.GroupGUID offset mismatch");
static_assert(offsetof(LevelGroupInstanceInfo, GroupPath) == 0x40, "LevelGroupInstanceInfo.GroupPath offset mismatch");
static_assert(offsetof(LevelGroupInstanceInfo, ExportTarget) == 0x48, "LevelGroupInstanceInfo.ExportTarget offset mismatch");
static_assert(offsetof(LevelGroupInstanceInfo, DimensionFilter) == 0x50, "LevelGroupInstanceInfo.DimensionFilter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
