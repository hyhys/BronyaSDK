#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CLOCKPARKSTORYSWITCHBACKGROUND_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6950C0)
#define RPG_GAMECORE_CLOCKPARKSTORYSWITCHBACKGROUND_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F695080)
#define RPG_GAMECORE_CLOCKPARKSTORYSWITCHBACKGROUND_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6950D0)

namespace RPG::GameCore {
namespace offsets {
struct ClockParkStorySwitchBackground_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21933u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BackgroundPrefabPath = 0x18u;
    static constexpr ::std::size_t kField_BackgroundFrontPrefabPath = 0x20u;
    static constexpr ::std::size_t kField_BackgroundFrontVisible = 0x28u;
    static constexpr ::std::size_t kField_WaitFinish = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6950C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F695080u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6950D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkStorySwitchBackground_TypeDefinitionIndex = 21933u;
#pragma pack(push, 1)
class ClockParkStorySwitchBackground : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* BackgroundPrefabPath; // 0x18
    ::System::String* BackgroundFrontPrefabPath; // 0x20
    ::System::Boolean BackgroundFrontVisible; // 0x28
    ::System::Boolean WaitFinish; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6950C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKSTORYSWITCHBACKGROUND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKSTORYSWITCHBACKGROUND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkStorySwitchBackground**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F695080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ClockParkStorySwitchBackground** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKSTORYSWITCHBACKGROUND_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkStorySwitchBackground**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKSTORYSWITCHBACKGROUND_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkStorySwitchBackground*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6950D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ClockParkStorySwitchBackground* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKSTORYSWITCHBACKGROUND_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkStorySwitchBackground*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKSTORYSWITCHBACKGROUND_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkStorySwitchBackground) == 0x30, "ClockParkStorySwitchBackground size mismatch");
static_assert(offsetof(ClockParkStorySwitchBackground, BackgroundPrefabPath) == 0x18, "ClockParkStorySwitchBackground.BackgroundPrefabPath offset mismatch");
static_assert(offsetof(ClockParkStorySwitchBackground, BackgroundFrontPrefabPath) == 0x20, "ClockParkStorySwitchBackground.BackgroundFrontPrefabPath offset mismatch");
static_assert(offsetof(ClockParkStorySwitchBackground, BackgroundFrontVisible) == 0x28, "ClockParkStorySwitchBackground.BackgroundFrontVisible offset mismatch");
static_assert(offsetof(ClockParkStorySwitchBackground, WaitFinish) == 0x29, "ClockParkStorySwitchBackground.WaitFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
