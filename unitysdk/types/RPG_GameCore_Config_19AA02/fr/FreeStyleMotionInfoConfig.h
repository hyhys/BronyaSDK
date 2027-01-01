#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FREESTYLEMOTIONINFOCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F794300)
#define RPG_GAMECORE_FREESTYLEMOTIONINFOCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7941B0)

namespace RPG::GameCore {
namespace offsets {
struct FreeStyleMotionInfoConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16896u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MotionID = 0x10u;
    static constexpr ::std::size_t kField_ExitTime = 0x14u;
    static constexpr ::std::size_t kField_TransitionDuration = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F794300u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7941B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FreeStyleMotionInfoConfig_TypeDefinitionIndex = 16896u;
#pragma pack(push, 1)
class FreeStyleMotionInfoConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 MotionID; // 0x10
    ::System::Single ExitTime; // 0x14
    ::System::Single TransitionDuration; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F794300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLEMOTIONINFOCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLEMOTIONINFOCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleMotionInfoConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7941B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FreeStyleMotionInfoConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLEMOTIONINFOCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleMotionInfoConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLEMOTIONINFOCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FreeStyleMotionInfoConfig) == 0x20, "FreeStyleMotionInfoConfig size mismatch");
static_assert(offsetof(FreeStyleMotionInfoConfig, MotionID) == 0x10, "FreeStyleMotionInfoConfig.MotionID offset mismatch");
static_assert(offsetof(FreeStyleMotionInfoConfig, ExitTime) == 0x14, "FreeStyleMotionInfoConfig.ExitTime offset mismatch");
static_assert(offsetof(FreeStyleMotionInfoConfig, TransitionDuration) == 0x18, "FreeStyleMotionInfoConfig.TransitionDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
