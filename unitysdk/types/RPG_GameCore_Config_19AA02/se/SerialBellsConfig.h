#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SERIALBELLSCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB46760)
#define RPG_GAMECORE_SERIALBELLSCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB46590)

namespace RPG::GameCore {
namespace offsets {
struct SerialBellsConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16976u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NoteMap = 0x10u;
    static constexpr ::std::size_t kField_EndCue = 0x18u;
    static constexpr ::std::size_t kField_EffectFrontPath = 0x20u;
    static constexpr ::std::size_t kField_EffectSidePath = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB46760u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB46590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SerialBellsConfig_TypeDefinitionIndex = 16976u;
#pragma pack(push, 1)
class SerialBellsConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::SerialBellsNoteConfig*>* NoteMap; // 0x10
    ::System::String* EndCue; // 0x18
    ::System::String* EffectFrontPath; // 0x20
    ::System::String* EffectSidePath; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB46760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERIALBELLSCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERIALBELLSCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SerialBellsConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB46590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SerialBellsConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERIALBELLSCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SerialBellsConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERIALBELLSCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SerialBellsConfig) == 0x30, "SerialBellsConfig size mismatch");
static_assert(offsetof(SerialBellsConfig, NoteMap) == 0x10, "SerialBellsConfig.NoteMap offset mismatch");
static_assert(offsetof(SerialBellsConfig, EndCue) == 0x18, "SerialBellsConfig.EndCue offset mismatch");
static_assert(offsetof(SerialBellsConfig, EffectFrontPath) == 0x20, "SerialBellsConfig.EffectFrontPath offset mismatch");
static_assert(offsetof(SerialBellsConfig, EffectSidePath) == 0x28, "SerialBellsConfig.EffectSidePath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
