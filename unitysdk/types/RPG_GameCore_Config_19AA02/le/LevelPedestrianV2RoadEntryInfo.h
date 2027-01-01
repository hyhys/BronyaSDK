#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELPEDESTRIANV2ROADENTRYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B4500)
#define RPG_GAMECORE_LEVELPEDESTRIANV2ROADENTRYINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8B0380)

namespace RPG::GameCore {
namespace offsets {
struct LevelPedestrianV2RoadEntryInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18079u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RoadIndex = 0x10u;
    static constexpr ::std::size_t kField_Reverse = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B4500u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8B0380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPedestrianV2RoadEntryInfo_TypeDefinitionIndex = 18079u;
#pragma pack(push, 1)
class LevelPedestrianV2RoadEntryInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Int32 RoadIndex; // 0x10
    ::System::Boolean Reverse; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B4500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2ROADENTRYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2ROADENTRYINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2RoadEntryInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8B0380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianV2RoadEntryInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2ROADENTRYINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2RoadEntryInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2ROADENTRYINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPedestrianV2RoadEntryInfo) == 0x18, "LevelPedestrianV2RoadEntryInfo size mismatch");
static_assert(offsetof(LevelPedestrianV2RoadEntryInfo, RoadIndex) == 0x10, "LevelPedestrianV2RoadEntryInfo.RoadIndex offset mismatch");
static_assert(offsetof(LevelPedestrianV2RoadEntryInfo, Reverse) == 0x14, "LevelPedestrianV2RoadEntryInfo.Reverse offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
