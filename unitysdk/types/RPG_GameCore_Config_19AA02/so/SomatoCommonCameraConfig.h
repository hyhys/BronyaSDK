#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterSomatoType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SOMATOCOMMONCAMERACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC4AC80)
#define RPG_GAMECORE_SOMATOCOMMONCAMERACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC4AB10)

namespace RPG::GameCore {
namespace offsets {
struct SomatoCommonCameraConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17027u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SomatoType = 0x10u;
    static constexpr ::std::size_t kField_KeyName = 0x18u;
    static constexpr ::std::size_t kField_OnStart = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC4AC80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC4AB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SomatoCommonCameraConfig_TypeDefinitionIndex = 17027u;
#pragma pack(push, 1)
class SomatoCommonCameraConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::CharacterSomatoType SomatoType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* KeyName; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnStart; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC4AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SOMATOCOMMONCAMERACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SOMATOCOMMONCAMERACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SomatoCommonCameraConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC4AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SomatoCommonCameraConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SOMATOCOMMONCAMERACONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SomatoCommonCameraConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SOMATOCOMMONCAMERACONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SomatoCommonCameraConfig) == 0x28, "SomatoCommonCameraConfig size mismatch");
static_assert(offsetof(SomatoCommonCameraConfig, SomatoType) == 0x10, "SomatoCommonCameraConfig.SomatoType offset mismatch");
static_assert(offsetof(SomatoCommonCameraConfig, KeyName) == 0x18, "SomatoCommonCameraConfig.KeyName offset mismatch");
static_assert(offsetof(SomatoCommonCameraConfig, OnStart) == 0x20, "SomatoCommonCameraConfig.OnStart offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
