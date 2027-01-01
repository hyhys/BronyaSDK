#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/na/NamedLevelObjectInfo.h"

#define RPG_GAMECORE_LEVELPATHWAYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8AC480)
#define RPG_GAMECORE_LEVELPATHWAYINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8AF3F0)
#define RPG_GAMECORE_LEVELPATHWAYINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8AC490)

namespace RPG::GameCore {
namespace offsets {
struct LevelPathwayInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18037u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WaypointIDList = 0x38u;
    static constexpr ::std::size_t kField_WaypointGraph = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8AC480u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8AF3F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8AC490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPathwayInfo_TypeDefinitionIndex = 18037u;
#pragma pack(push, 1)
class LevelPathwayInfo : public ::RPG::GameCore::NamedLevelObjectInfo {
public:
    ::Il2CppArray<::System::UInt32>* WaypointIDList; // 0x38
    ::Il2CppArray<::RPG::GameCore::LevelPathwayLinkInfo*>* WaypointGraph; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8AC480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPATHWAYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPATHWAYINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPathwayInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8AF3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPathwayInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPATHWAYINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPathwayInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPATHWAYINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPathwayInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8AC490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPathwayInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPATHWAYINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPathwayInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPATHWAYINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPathwayInfo) == 0x48, "LevelPathwayInfo size mismatch");
static_assert(offsetof(LevelPathwayInfo, WaypointIDList) == 0x38, "LevelPathwayInfo.WaypointIDList offset mismatch");
static_assert(offsetof(LevelPathwayInfo, WaypointGraph) == 0x40, "LevelPathwayInfo.WaypointGraph offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
