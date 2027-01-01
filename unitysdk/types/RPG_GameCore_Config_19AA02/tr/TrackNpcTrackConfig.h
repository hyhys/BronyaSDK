#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_TRACKNPCTRACKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCE8090)
#define RPG_GAMECORE_TRACKNPCTRACKCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCE7F60)

namespace RPG::GameCore {
namespace offsets {
struct TrackNpcTrackConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23233u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VisibleDelta = 0x10u;
    static constexpr ::std::size_t kField_InvisibleDelta = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCE8090u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCE7F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackNpcTrackConfig_TypeDefinitionIndex = 23233u;
#pragma pack(push, 1)
class TrackNpcTrackConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single VisibleDelta; // 0x10
    ::System::Single InvisibleDelta; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCE8090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCTRACKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCTRACKCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrackNpcTrackConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCE7F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrackNpcTrackConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCTRACKCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrackNpcTrackConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCTRACKCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackNpcTrackConfig) == 0x18, "TrackNpcTrackConfig size mismatch");
static_assert(offsetof(TrackNpcTrackConfig, VisibleDelta) == 0x10, "TrackNpcTrackConfig.VisibleDelta offset mismatch");
static_assert(offsetof(TrackNpcTrackConfig, InvisibleDelta) == 0x14, "TrackNpcTrackConfig.InvisibleDelta offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
