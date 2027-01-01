#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MAINSTORYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8EBCE0)
#define RPG_GAMECORE_MAINSTORYCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8EBA60)

namespace RPG::GameCore {
namespace offsets {
struct MainStoryConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19773u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WaypointInfoPrefabPath = 0x10u;
    static constexpr ::std::size_t kField_IconColorIDToColor = 0x18u;
    static constexpr ::std::size_t kField_IconColorIDToIconPath = 0x20u;
    static constexpr ::std::size_t kField_WaypointLockColor = 0x28u;
    static constexpr ::std::size_t kField_WaypointMatList = 0x30u;
    static constexpr ::std::size_t kField_ShowUnpassEfxColorIDs = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8EBCE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8EBA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MainStoryConfig_TypeDefinitionIndex = 19773u;
#pragma pack(push, 1)
class MainStoryConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* WaypointInfoPrefabPath; // 0x10
    ::Il2CppDictionary<::System::String*, ::System::String*>* IconColorIDToColor; // 0x18
    ::Il2CppDictionary<::System::String*, ::System::String*>* IconColorIDToIconPath; // 0x20
    ::System::String* WaypointLockColor; // 0x28
    ::Il2CppArray<::RPG::GameCore::WaypointMaterial*>* WaypointMatList; // 0x30
    ::Il2CppArray<::System::UInt32>* ShowUnpassEfxColorIDs; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8EBCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAINSTORYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAINSTORYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MainStoryConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8EBA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MainStoryConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAINSTORYCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MainStoryConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAINSTORYCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MainStoryConfig) == 0x40, "MainStoryConfig size mismatch");
static_assert(offsetof(MainStoryConfig, WaypointInfoPrefabPath) == 0x10, "MainStoryConfig.WaypointInfoPrefabPath offset mismatch");
static_assert(offsetof(MainStoryConfig, IconColorIDToColor) == 0x18, "MainStoryConfig.IconColorIDToColor offset mismatch");
static_assert(offsetof(MainStoryConfig, IconColorIDToIconPath) == 0x20, "MainStoryConfig.IconColorIDToIconPath offset mismatch");
static_assert(offsetof(MainStoryConfig, WaypointLockColor) == 0x28, "MainStoryConfig.WaypointLockColor offset mismatch");
static_assert(offsetof(MainStoryConfig, WaypointMatList) == 0x30, "MainStoryConfig.WaypointMatList offset mismatch");
static_assert(offsetof(MainStoryConfig, ShowUnpassEfxColorIDs) == 0x38, "MainStoryConfig.ShowUnpassEfxColorIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
