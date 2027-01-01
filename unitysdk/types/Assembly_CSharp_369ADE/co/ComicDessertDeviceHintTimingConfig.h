#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTTIMINGCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE83C070)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTTIMINGCONFIG_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0xE83BFC0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTTIMINGCONFIG_GET_MOMENTARYHOLDSECONDS_OFFSET UNITYSDK_OFFSET(0xE83C060)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertDeviceHintTimingConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81325u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MomentaryHoldSeconds = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE83C070u;
    static constexpr ::std::uintptr_t kRva_HKEPJLDBGIG = 0xE83BFC0u;
    static constexpr ::std::uintptr_t kRva_get_MomentaryHoldSeconds = 0xE83C060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertDeviceHintTimingConfig_TypeDefinitionIndex = 81325u;
#pragma pack(push, 1)
class ComicDessertDeviceHintTimingConfig : public ::UnityEngine::ScriptableObject {
public:
    ::System::Single m_MomentaryHoldSeconds; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE83C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTTIMINGCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTTIMINGCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKEPJLDBGIG = ::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceHintTimingConfig* (*)(const ::MethodInfo*);
    struct Hook_HKEPJLDBGIG { static constexpr ::std::uintptr_t rva = 0xE83BFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKEPJLDBGIG"; using Fn = Fn_HKEPJLDBGIG; };
    static ::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceHintTimingConfig* HKEPJLDBGIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTTIMINGCONFIG_HKEPJLDBGIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceHintTimingConfig* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTTIMINGCONFIG_HKEPJLDBGIG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_MomentaryHoldSeconds = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MomentaryHoldSeconds { static constexpr ::std::uintptr_t rva = 0xE83C060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MomentaryHoldSeconds"; using Fn = Fn_get_MomentaryHoldSeconds; };
    ::System::Single get_MomentaryHoldSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTTIMINGCONFIG_GET_MOMENTARYHOLDSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTTIMINGCONFIG_GET_MOMENTARYHOLDSECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertDeviceHintTimingConfig) == 0x20, "ComicDessertDeviceHintTimingConfig size mismatch");
static_assert(offsetof(ComicDessertDeviceHintTimingConfig, m_MomentaryHoldSeconds) == 0x18, "ComicDessertDeviceHintTimingConfig.m_MomentaryHoldSeconds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
