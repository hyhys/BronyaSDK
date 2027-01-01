#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ADVENTURECHARACTERFLOATINGCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F482000)
#define RPG_GAMECORE_ADVENTURECHARACTERFLOATINGCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F481E00)

namespace RPG::GameCore {
namespace offsets {
struct AdventureCharacterFloatingConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18275u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ForceUseWorldUp = 0x10u;
    static constexpr ::std::size_t kField_Height = 0x14u;
    static constexpr ::std::size_t kField_Offset = 0x18u;
    static constexpr ::std::size_t kField_LoopDuration = 0x1Cu;
    static constexpr ::std::size_t kField_CurveName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F482000u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F481E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureCharacterFloatingConfig_TypeDefinitionIndex = 18275u;
#pragma pack(push, 1)
class AdventureCharacterFloatingConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean ForceUseWorldUp; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single Height; // 0x14
    ::System::Single Offset; // 0x18
    ::System::Single LoopDuration; // 0x1C
    ::System::String* CurveName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F482000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERFLOATINGCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERFLOATINGCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureCharacterFloatingConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F481E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureCharacterFloatingConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERFLOATINGCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureCharacterFloatingConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERFLOATINGCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureCharacterFloatingConfig) == 0x28, "AdventureCharacterFloatingConfig size mismatch");
static_assert(offsetof(AdventureCharacterFloatingConfig, ForceUseWorldUp) == 0x10, "AdventureCharacterFloatingConfig.ForceUseWorldUp offset mismatch");
static_assert(offsetof(AdventureCharacterFloatingConfig, Height) == 0x14, "AdventureCharacterFloatingConfig.Height offset mismatch");
static_assert(offsetof(AdventureCharacterFloatingConfig, Offset) == 0x18, "AdventureCharacterFloatingConfig.Offset offset mismatch");
static_assert(offsetof(AdventureCharacterFloatingConfig, LoopDuration) == 0x1C, "AdventureCharacterFloatingConfig.LoopDuration offset mismatch");
static_assert(offsetof(AdventureCharacterFloatingConfig, CurveName) == 0x20, "AdventureCharacterFloatingConfig.CurveName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
