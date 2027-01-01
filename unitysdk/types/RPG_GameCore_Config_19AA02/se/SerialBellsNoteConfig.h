#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SERIALBELLSNOTECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB46910)
#define RPG_GAMECORE_SERIALBELLSNOTECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB46770)

namespace RPG::GameCore {
namespace offsets {
struct SerialBellsNoteConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16975u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ControllerNote = 0x10u;
    static constexpr ::std::size_t kField_EffectAttachPoint = 0x18u;
    static constexpr ::std::size_t kField_IsEffectOnSide = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB46910u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB46770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SerialBellsNoteConfig_TypeDefinitionIndex = 16975u;
#pragma pack(push, 1)
class SerialBellsNoteConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Int32 ControllerNote; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* EffectAttachPoint; // 0x18
    ::System::Boolean IsEffectOnSide; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB46910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERIALBELLSNOTECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERIALBELLSNOTECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SerialBellsNoteConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB46770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SerialBellsNoteConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERIALBELLSNOTECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SerialBellsNoteConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERIALBELLSNOTECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SerialBellsNoteConfig) == 0x28, "SerialBellsNoteConfig size mismatch");
static_assert(offsetof(SerialBellsNoteConfig, ControllerNote) == 0x10, "SerialBellsNoteConfig.ControllerNote offset mismatch");
static_assert(offsetof(SerialBellsNoteConfig, EffectAttachPoint) == 0x18, "SerialBellsNoteConfig.EffectAttachPoint offset mismatch");
static_assert(offsetof(SerialBellsNoteConfig, IsEffectOnSide) == 0x20, "SerialBellsNoteConfig.IsEffectOnSide offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
