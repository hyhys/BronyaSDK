#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SWITCHCHARACTERANCHORV2_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC9A4A0)
#define RPG_GAMECORE_SWITCHCHARACTERANCHORV2_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC9A470)
#define RPG_GAMECORE_SWITCHCHARACTERANCHORV2_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC9A4B0)

namespace RPG::GameCore {
namespace offsets {
struct SwitchCharacterAnchorV2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21554u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SwitchCharacterAnchorConfig = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC9A4A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC9A470u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC9A4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchCharacterAnchorV2_TypeDefinitionIndex = 21554u;
#pragma pack(push, 1)
class SwitchCharacterAnchorV2 : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::SwitchCharacterAnchor* SwitchCharacterAnchorConfig; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC9A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHCHARACTERANCHORV2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHCHARACTERANCHORV2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchCharacterAnchorV2**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC9A470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchCharacterAnchorV2** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHCHARACTERANCHORV2_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchCharacterAnchorV2**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHCHARACTERANCHORV2_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchCharacterAnchorV2*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC9A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchCharacterAnchorV2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHCHARACTERANCHORV2_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchCharacterAnchorV2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHCHARACTERANCHORV2_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchCharacterAnchorV2) == 0x20, "SwitchCharacterAnchorV2 size mismatch");
static_assert(offsetof(SwitchCharacterAnchorV2, SwitchCharacterAnchorConfig) == 0x18, "SwitchCharacterAnchorV2.SwitchCharacterAnchorConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
