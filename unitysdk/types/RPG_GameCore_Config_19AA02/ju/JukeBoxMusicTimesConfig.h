#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_JUKEBOXMUSICTIMESCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F890070)
#define RPG_GAMECORE_JUKEBOXMUSICTIMESCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F88FF90)

namespace RPG::GameCore {
namespace offsets {
struct JukeBoxMusicTimesConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16996u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MusicTimes = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F890070u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F88FF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JukeBoxMusicTimesConfig_TypeDefinitionIndex = 16996u;
#pragma pack(push, 1)
class JukeBoxMusicTimesConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::String*, ::System::Int32>* MusicTimes; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F890070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JUKEBOXMUSICTIMESCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JUKEBOXMUSICTIMESCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::JukeBoxMusicTimesConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F88FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::JukeBoxMusicTimesConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JUKEBOXMUSICTIMESCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::JukeBoxMusicTimesConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JUKEBOXMUSICTIMESCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JukeBoxMusicTimesConfig) == 0x18, "JukeBoxMusicTimesConfig size mismatch");
static_assert(offsetof(JukeBoxMusicTimesConfig, MusicTimes) == 0x10, "JukeBoxMusicTimesConfig.MusicTimes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
