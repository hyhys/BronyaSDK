#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ROGUEADVROOMCANDYCRASHCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA93190)
#define RPG_GAMECORE_ROGUEADVROOMCANDYCRASHCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA93090)

namespace RPG::GameCore {
namespace offsets {
struct RogueAdvRoomCandyCrashConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18679u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupConfigs = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA93190u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA93090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueAdvRoomCandyCrashConfig_TypeDefinitionIndex = 18679u;
#pragma pack(push, 1)
class RogueAdvRoomCandyCrashConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::RogueAdvRoomCandyCrashGroup*>* GroupConfigs; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA93190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEADVROOMCANDYCRASHCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEADVROOMCANDYCRASHCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueAdvRoomCandyCrashConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA93090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueAdvRoomCandyCrashConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEADVROOMCANDYCRASHCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueAdvRoomCandyCrashConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEADVROOMCANDYCRASHCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueAdvRoomCandyCrashConfig) == 0x18, "RogueAdvRoomCandyCrashConfig size mismatch");
static_assert(offsetof(RogueAdvRoomCandyCrashConfig, GroupConfigs) == 0x10, "RogueAdvRoomCandyCrashConfig.GroupConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
