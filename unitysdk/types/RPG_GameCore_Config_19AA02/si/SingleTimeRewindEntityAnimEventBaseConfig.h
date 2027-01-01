#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SINGLETIMEREWINDENTITYANIMEVENTBASECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC455C0)
#define RPG_GAMECORE_SINGLETIMEREWINDENTITYANIMEVENTBASECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC455D0)
#define RPG_GAMECORE_SINGLETIMEREWINDENTITYANIMEVENTBASECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC45780)

namespace RPG::GameCore {
namespace offsets {
struct SingleTimeRewindEntityAnimEventBaseConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17382u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NormalizeTime = 0x10u;
    static constexpr ::std::size_t kField_TimeRewindEffConfigs = 0x18u;
    static constexpr ::std::size_t kField_TimeRewindAudioConfigs = 0x20u;
    static constexpr ::std::size_t kField_TimeRewindCameraShakeConfigs = 0x28u;
    static constexpr ::std::size_t kField_TimeRewindEntityEventConfigs = 0x30u;
    static constexpr ::std::size_t kField_ShowSpecularMat = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC455C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC455D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC45780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SingleTimeRewindEntityAnimEventBaseConfig_TypeDefinitionIndex = 17382u;
#pragma pack(push, 1)
class SingleTimeRewindEntityAnimEventBaseConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single NormalizeTime; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::TimeRewindEffConfig*>* TimeRewindEffConfigs; // 0x18
    ::Il2CppArray<::RPG::GameCore::TimeRewindAudioConfig*>* TimeRewindAudioConfigs; // 0x20
    ::Il2CppArray<::RPG::GameCore::TimeRewindCameraShakeConfig*>* TimeRewindCameraShakeConfigs; // 0x28
    ::Il2CppArray<::RPG::GameCore::TimeRewindEntityEventConfig*>* TimeRewindEntityEventConfigs; // 0x30
    ::System::Boolean ShowSpecularMat; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC455C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SINGLETIMEREWINDENTITYANIMEVENTBASECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SINGLETIMEREWINDENTITYANIMEVENTBASECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SingleTimeRewindEntityAnimEventBaseConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC455D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SingleTimeRewindEntityAnimEventBaseConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SINGLETIMEREWINDENTITYANIMEVENTBASECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SingleTimeRewindEntityAnimEventBaseConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SINGLETIMEREWINDENTITYANIMEVENTBASECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SingleTimeRewindEntityAnimEventBaseConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC45780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SingleTimeRewindEntityAnimEventBaseConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SINGLETIMEREWINDENTITYANIMEVENTBASECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SingleTimeRewindEntityAnimEventBaseConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SINGLETIMEREWINDENTITYANIMEVENTBASECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SingleTimeRewindEntityAnimEventBaseConfig) == 0x40, "SingleTimeRewindEntityAnimEventBaseConfig size mismatch");
static_assert(offsetof(SingleTimeRewindEntityAnimEventBaseConfig, NormalizeTime) == 0x10, "SingleTimeRewindEntityAnimEventBaseConfig.NormalizeTime offset mismatch");
static_assert(offsetof(SingleTimeRewindEntityAnimEventBaseConfig, TimeRewindEffConfigs) == 0x18, "SingleTimeRewindEntityAnimEventBaseConfig.TimeRewindEffConfigs offset mismatch");
static_assert(offsetof(SingleTimeRewindEntityAnimEventBaseConfig, TimeRewindAudioConfigs) == 0x20, "SingleTimeRewindEntityAnimEventBaseConfig.TimeRewindAudioConfigs offset mismatch");
static_assert(offsetof(SingleTimeRewindEntityAnimEventBaseConfig, TimeRewindCameraShakeConfigs) == 0x28, "SingleTimeRewindEntityAnimEventBaseConfig.TimeRewindCameraShakeConfigs offset mismatch");
static_assert(offsetof(SingleTimeRewindEntityAnimEventBaseConfig, TimeRewindEntityEventConfigs) == 0x30, "SingleTimeRewindEntityAnimEventBaseConfig.TimeRewindEntityEventConfigs offset mismatch");
static_assert(offsetof(SingleTimeRewindEntityAnimEventBaseConfig, ShowSpecularMat) == 0x38, "SingleTimeRewindEntityAnimEventBaseConfig.ShowSpecularMat offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
