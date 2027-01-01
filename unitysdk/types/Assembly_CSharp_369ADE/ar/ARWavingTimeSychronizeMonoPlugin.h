#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ARWAVINGTIMESYCHRONIZEMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xD54C120)
#define RPG_CLIENT_ARWAVINGTIMESYCHRONIZEMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xD54C0D0)

namespace RPG::Client {
namespace offsets {
struct ARWavingTimeSychronizeMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73532u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_timeScale = 0x30u;
    static constexpr ::std::size_t kField_timePerRound = 0x34u;
    static constexpr ::std::size_t kField_starPosition = 0x38u;
    static constexpr ::std::size_t kField_positionOffset = 0x44u;
    static constexpr ::std::size_t kField_positionOffsetRateX = 0x50u;
    static constexpr ::std::size_t kField_positionOffsetRateY = 0x58u;
    static constexpr ::std::size_t kField_positionOffsetRateZ = 0x60u;
    static constexpr ::std::size_t kField_RendererObj = 0x68u;
    static constexpr ::std::size_t kField_sychronizeTarget = 0x70u;
    static constexpr ::std::size_t kField_timer = 0x78u;
    static constexpr ::std::size_t kField_timerDebug = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD54C120u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xD54C0D0u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ARWavingTimeSychronizeMonoPlugin_TypeDefinitionIndex = 73532u;
#pragma pack(push, 1)
class ARWavingTimeSychronizeMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Single timeScale; // 0x30
    ::System::Single timePerRound; // 0x34
    ::UnityEngine::Vector3 starPosition; // 0x38
    ::UnityEngine::Vector3 positionOffset; // 0x44
    ::UnityEngine::AnimationCurve* positionOffsetRateX; // 0x50
    ::UnityEngine::AnimationCurve* positionOffsetRateY; // 0x58
    ::UnityEngine::AnimationCurve* positionOffsetRateZ; // 0x60
    ::UnityEngine::GameObject* RendererObj; // 0x68
    ::UnityEngine::GameObject* sychronizeTarget; // 0x70
    ::System::Single timer; // 0x78
    ::System::Boolean timerDebug; // 0x7C
    ::std::uint8_t _tail_pad_0x7D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD54C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARWAVINGTIMESYCHRONIZEMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARWAVINGTIMESYCHRONIZEMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xD54C0D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARWAVINGTIMESYCHRONIZEMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARWAVINGTIMESYCHRONIZEMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ARWavingTimeSychronizeMonoPlugin) == 0x80, "ARWavingTimeSychronizeMonoPlugin size mismatch");
static_assert(offsetof(ARWavingTimeSychronizeMonoPlugin, timeScale) == 0x30, "ARWavingTimeSychronizeMonoPlugin.timeScale offset mismatch");
static_assert(offsetof(ARWavingTimeSychronizeMonoPlugin, timePerRound) == 0x34, "ARWavingTimeSychronizeMonoPlugin.timePerRound offset mismatch");
static_assert(offsetof(ARWavingTimeSychronizeMonoPlugin, starPosition) == 0x38, "ARWavingTimeSychronizeMonoPlugin.starPosition offset mismatch");
static_assert(offsetof(ARWavingTimeSychronizeMonoPlugin, positionOffset) == 0x44, "ARWavingTimeSychronizeMonoPlugin.positionOffset offset mismatch");
static_assert(offsetof(ARWavingTimeSychronizeMonoPlugin, positionOffsetRateX) == 0x50, "ARWavingTimeSychronizeMonoPlugin.positionOffsetRateX offset mismatch");
static_assert(offsetof(ARWavingTimeSychronizeMonoPlugin, positionOffsetRateY) == 0x58, "ARWavingTimeSychronizeMonoPlugin.positionOffsetRateY offset mismatch");
static_assert(offsetof(ARWavingTimeSychronizeMonoPlugin, positionOffsetRateZ) == 0x60, "ARWavingTimeSychronizeMonoPlugin.positionOffsetRateZ offset mismatch");
static_assert(offsetof(ARWavingTimeSychronizeMonoPlugin, RendererObj) == 0x68, "ARWavingTimeSychronizeMonoPlugin.RendererObj offset mismatch");
static_assert(offsetof(ARWavingTimeSychronizeMonoPlugin, sychronizeTarget) == 0x70, "ARWavingTimeSychronizeMonoPlugin.sychronizeTarget offset mismatch");
static_assert(offsetof(ARWavingTimeSychronizeMonoPlugin, timer) == 0x78, "ARWavingTimeSychronizeMonoPlugin.timer offset mismatch");
static_assert(offsetof(ARWavingTimeSychronizeMonoPlugin, timerDebug) == 0x7C, "ARWavingTimeSychronizeMonoPlugin.timerDebug offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
