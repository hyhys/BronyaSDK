#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MinimapAreaType.h"

#define RPG_GAMECORE_LEVELNAVMAPSUBMAPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8AB840)
#define RPG_GAMECORE_LEVELNAVMAPSUBMAPCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8AB650)

namespace RPG::GameCore {
namespace offsets {
struct LevelNavmapSubmapConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18010u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_Type = 0x14u;
    static constexpr ::std::size_t kField_AreaID = 0x18u;
    static constexpr ::std::size_t kField_DefaultLayer = 0x1Cu;
    static constexpr ::std::size_t kField_ParentSubmapID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8AB840u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8AB650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelNavmapSubmapConfig_TypeDefinitionIndex = 18010u;
#pragma pack(push, 1)
class LevelNavmapSubmapConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ID; // 0x10
    ::RPG::GameCore::MinimapAreaType Type; // 0x14
    ::System::UInt32 AreaID; // 0x18
    ::System::Int32 DefaultLayer; // 0x1C
    ::System::UInt32 ParentSubmapID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8AB840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNAVMAPSUBMAPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNAVMAPSUBMAPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNavmapSubmapConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8AB650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelNavmapSubmapConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNAVMAPSUBMAPCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNavmapSubmapConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNAVMAPSUBMAPCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelNavmapSubmapConfig) == 0x28, "LevelNavmapSubmapConfig size mismatch");
static_assert(offsetof(LevelNavmapSubmapConfig, ID) == 0x10, "LevelNavmapSubmapConfig.ID offset mismatch");
static_assert(offsetof(LevelNavmapSubmapConfig, Type) == 0x14, "LevelNavmapSubmapConfig.Type offset mismatch");
static_assert(offsetof(LevelNavmapSubmapConfig, AreaID) == 0x18, "LevelNavmapSubmapConfig.AreaID offset mismatch");
static_assert(offsetof(LevelNavmapSubmapConfig, DefaultLayer) == 0x1C, "LevelNavmapSubmapConfig.DefaultLayer offset mismatch");
static_assert(offsetof(LevelNavmapSubmapConfig, ParentSubmapID) == 0x20, "LevelNavmapSubmapConfig.ParentSubmapID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
