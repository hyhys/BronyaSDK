#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnimZoneBaseConfig.h"

#define RPG_GAMECORE_ANIMZONEFOOTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4AE350)
#define RPG_GAMECORE_ANIMZONEFOOTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4AE630)
#define RPG_GAMECORE_ANIMZONEFOOTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4AE360)

namespace RPG::GameCore {
namespace offsets {
struct AnimZoneFootConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16916u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsStepL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4AE350u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4AE630u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4AE360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimZoneFootConfig_TypeDefinitionIndex = 16916u;
#pragma pack(push, 1)
class AnimZoneFootConfig : public ::RPG::GameCore::AnimZoneBaseConfig {
public:
    ::System::Boolean IsStepL; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4AE350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANIMZONEFOOTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANIMZONEFOOTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnimZoneFootConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4AE630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AnimZoneFootConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANIMZONEFOOTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnimZoneFootConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANIMZONEFOOTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnimZoneFootConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4AE360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AnimZoneFootConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANIMZONEFOOTCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnimZoneFootConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANIMZONEFOOTCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimZoneFootConfig) == 0x20, "AnimZoneFootConfig size mismatch");
static_assert(offsetof(AnimZoneFootConfig, IsStepL) == 0x18, "AnimZoneFootConfig.IsStepL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
