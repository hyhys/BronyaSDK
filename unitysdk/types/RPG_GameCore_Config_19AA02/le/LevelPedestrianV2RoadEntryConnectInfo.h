#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELPEDESTRIANV2ROADENTRYCONNECTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B44F0)
#define RPG_GAMECORE_LEVELPEDESTRIANV2ROADENTRYCONNECTINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8B4430)

namespace RPG::GameCore {
namespace offsets {
struct LevelPedestrianV2RoadEntryConnectInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18081u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConnectPoints = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B44F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8B4430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPedestrianV2RoadEntryConnectInfo_TypeDefinitionIndex = 18081u;
#pragma pack(push, 1)
class LevelPedestrianV2RoadEntryConnectInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::MVector3>* ConnectPoints; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B44F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2ROADENTRYCONNECTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2ROADENTRYCONNECTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2RoadEntryConnectInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8B4430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianV2RoadEntryConnectInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2ROADENTRYCONNECTINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2RoadEntryConnectInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2ROADENTRYCONNECTINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPedestrianV2RoadEntryConnectInfo) == 0x18, "LevelPedestrianV2RoadEntryConnectInfo size mismatch");
static_assert(offsetof(LevelPedestrianV2RoadEntryConnectInfo, ConnectPoints) == 0x10, "LevelPedestrianV2RoadEntryConnectInfo.ConnectPoints offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
