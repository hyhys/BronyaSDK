#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELVALIDNAVMAPSUBMAPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8BA520)
#define RPG_GAMECORE_LEVELVALIDNAVMAPSUBMAPCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8BA3C0)

namespace RPG::GameCore {
namespace offsets {
struct LevelValidNavmapSubmapConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18129u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SubmapID = 0x10u;
    static constexpr ::std::size_t kField_NearbyTeleportMappingInfoID = 0x14u;
    static constexpr ::std::size_t kField_FiveDimInstances = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8BA520u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8BA3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelValidNavmapSubmapConfig_TypeDefinitionIndex = 18129u;
#pragma pack(push, 1)
class LevelValidNavmapSubmapConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 SubmapID; // 0x10
    ::System::UInt32 NearbyTeleportMappingInfoID; // 0x14
    ::Il2CppArray<::RPG::GameCore::LevelEntityRef*>* FiveDimInstances; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8BA520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELVALIDNAVMAPSUBMAPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELVALIDNAVMAPSUBMAPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelValidNavmapSubmapConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8BA3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelValidNavmapSubmapConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELVALIDNAVMAPSUBMAPCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelValidNavmapSubmapConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELVALIDNAVMAPSUBMAPCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelValidNavmapSubmapConfig) == 0x20, "LevelValidNavmapSubmapConfig size mismatch");
static_assert(offsetof(LevelValidNavmapSubmapConfig, SubmapID) == 0x10, "LevelValidNavmapSubmapConfig.SubmapID offset mismatch");
static_assert(offsetof(LevelValidNavmapSubmapConfig, NearbyTeleportMappingInfoID) == 0x14, "LevelValidNavmapSubmapConfig.NearbyTeleportMappingInfoID offset mismatch");
static_assert(offsetof(LevelValidNavmapSubmapConfig, FiveDimInstances) == 0x18, "LevelValidNavmapSubmapConfig.FiveDimInstances offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
