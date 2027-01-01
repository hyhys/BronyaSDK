#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tr/TriggerShape.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_LEVELTRIGGERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8BA240)
#define RPG_GAMECORE_LEVELTRIGGERINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F898010)

namespace RPG::GameCore {
namespace offsets {
struct LevelTriggerInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18013u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Shape = 0x10u;
    static constexpr ::std::size_t kField_Radius = 0x14u;
    static constexpr ::std::size_t kField_DimX = 0x18u;
    static constexpr ::std::size_t kField_DimY = 0x1Cu;
    static constexpr ::std::size_t kField_DimZ = 0x20u;
    static constexpr ::std::size_t kField_Offset = 0x24u;
    static constexpr ::std::size_t kField_PointList = 0x30u;
    static constexpr ::std::size_t kField_Server = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8BA240u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F898010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelTriggerInfo_TypeDefinitionIndex = 18013u;
#pragma pack(push, 1)
class LevelTriggerInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::TriggerShape Shape; // 0x10
    ::System::Single Radius; // 0x14
    ::System::Single DimX; // 0x18
    ::System::Single DimY; // 0x1C
    ::System::Single DimZ; // 0x20
    ::RPG::MVector3 Offset; // 0x24
    ::Il2CppArray<::RPG::MVector2>* PointList; // 0x30
    ::System::Boolean Server; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8BA240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTRIGGERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTRIGGERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelTriggerInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F898010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelTriggerInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTRIGGERINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelTriggerInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTRIGGERINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelTriggerInfo) == 0x40, "LevelTriggerInfo size mismatch");
static_assert(offsetof(LevelTriggerInfo, Shape) == 0x10, "LevelTriggerInfo.Shape offset mismatch");
static_assert(offsetof(LevelTriggerInfo, Radius) == 0x14, "LevelTriggerInfo.Radius offset mismatch");
static_assert(offsetof(LevelTriggerInfo, DimX) == 0x18, "LevelTriggerInfo.DimX offset mismatch");
static_assert(offsetof(LevelTriggerInfo, DimY) == 0x1C, "LevelTriggerInfo.DimY offset mismatch");
static_assert(offsetof(LevelTriggerInfo, DimZ) == 0x20, "LevelTriggerInfo.DimZ offset mismatch");
static_assert(offsetof(LevelTriggerInfo, Offset) == 0x24, "LevelTriggerInfo.Offset offset mismatch");
static_assert(offsetof(LevelTriggerInfo, PointList) == 0x30, "LevelTriggerInfo.PointList offset mismatch");
static_assert(offsetof(LevelTriggerInfo, Server) == 0x38, "LevelTriggerInfo.Server offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
