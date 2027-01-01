#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MAPROTATIONGROUPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8F5030)
#define RPG_GAMECORE_MAPROTATIONGROUPCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8F4EA0)

namespace RPG::GameCore {
namespace offsets {
struct MapRotationGroupConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17825u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x10u;
    static constexpr ::std::size_t kField_IsPermanent = 0x14u;
    static constexpr ::std::size_t kField_IsPermanentPropTrigger = 0x15u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8F5030u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8F4EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapRotationGroupConfig_TypeDefinitionIndex = 17825u;
#pragma pack(push, 1)
class MapRotationGroupConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 GroupID; // 0x10
    ::System::Boolean IsPermanent; // 0x14
    ::System::Boolean IsPermanentPropTrigger; // 0x15
    ::std::uint8_t _tail_pad_0x16[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8F5030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPROTATIONGROUPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPROTATIONGROUPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapRotationGroupConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8F4EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MapRotationGroupConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPROTATIONGROUPCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapRotationGroupConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPROTATIONGROUPCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapRotationGroupConfig) == 0x18, "MapRotationGroupConfig size mismatch");
static_assert(offsetof(MapRotationGroupConfig, GroupID) == 0x10, "MapRotationGroupConfig.GroupID offset mismatch");
static_assert(offsetof(MapRotationGroupConfig, IsPermanent) == 0x14, "MapRotationGroupConfig.IsPermanent offset mismatch");
static_assert(offsetof(MapRotationGroupConfig, IsPermanentPropTrigger) == 0x15, "MapRotationGroupConfig.IsPermanentPropTrigger offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
