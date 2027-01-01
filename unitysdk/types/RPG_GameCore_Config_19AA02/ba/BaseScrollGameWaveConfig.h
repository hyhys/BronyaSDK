#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BASESCROLLGAMEWAVECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F50F200)
#define RPG_GAMECORE_BASESCROLLGAMEWAVECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F50F040)
#define RPG_GAMECORE_BASESCROLLGAMEWAVECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F50F210)

namespace RPG::GameCore {
namespace offsets {
struct BaseScrollGameWaveConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19589u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MiddleBlockCout = 0x10u;
    static constexpr ::std::size_t kField_StartScrollSpeed = 0x14u;
    static constexpr ::std::size_t kField_EndScrollSpeed = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F50F200u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F50F040u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F50F210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseScrollGameWaveConfig_TypeDefinitionIndex = 19589u;
#pragma pack(push, 1)
class BaseScrollGameWaveConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Int32 MiddleBlockCout; // 0x10
    ::System::Single StartScrollSpeed; // 0x14
    ::System::Single EndScrollSpeed; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F50F200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASESCROLLGAMEWAVECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASESCROLLGAMEWAVECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BaseScrollGameWaveConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F50F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BaseScrollGameWaveConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASESCROLLGAMEWAVECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BaseScrollGameWaveConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASESCROLLGAMEWAVECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BaseScrollGameWaveConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F50F210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BaseScrollGameWaveConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASESCROLLGAMEWAVECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BaseScrollGameWaveConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASESCROLLGAMEWAVECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseScrollGameWaveConfig) == 0x20, "BaseScrollGameWaveConfig size mismatch");
static_assert(offsetof(BaseScrollGameWaveConfig, MiddleBlockCout) == 0x10, "BaseScrollGameWaveConfig.MiddleBlockCout offset mismatch");
static_assert(offsetof(BaseScrollGameWaveConfig, StartScrollSpeed) == 0x14, "BaseScrollGameWaveConfig.StartScrollSpeed offset mismatch");
static_assert(offsetof(BaseScrollGameWaveConfig, EndScrollSpeed) == 0x18, "BaseScrollGameWaveConfig.EndScrollSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
