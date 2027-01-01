#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVSYSADJUSTLEVELPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x10AC40)

namespace RPGTools::Timeline::EnvironmentSyetem {
namespace offsets {
struct EnvSysAdjustLevelParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50536u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AdjustLevelOn = 0x0u;
    static constexpr ::std::size_t kField_LevelSkinColor = 0x4u;
    static constexpr ::std::size_t kField_LevelSkinShadowColor = 0x14u;
    static constexpr ::std::size_t kField_LevelHighLightColor = 0x24u;
    static constexpr ::std::size_t kField_LevelShadowColor = 0x34u;
    static constexpr ::std::size_t kField_LevelShadow = 0x44u;
    static constexpr ::std::size_t kField_LevelMid = 0x48u;
    static constexpr ::std::size_t kField_LevelLight = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10AC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvSysAdjustLevelParam_TypeDefinitionIndex = 50536u;
#pragma pack(push, 1)
struct EnvSysAdjustLevelParam {
    ::System::Boolean AdjustLevelOn; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::UnityEngine::Color LevelSkinColor; // 0x4
    ::UnityEngine::Color LevelSkinShadowColor; // 0x14
    ::UnityEngine::Color LevelHighLightColor; // 0x24
    ::UnityEngine::Color LevelShadowColor; // 0x34
    ::System::Single LevelShadow; // 0x44
    ::System::Single LevelMid; // 0x48
    ::System::Single LevelLight; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVSYSADJUSTLEVELPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVSYSADJUSTLEVELPARAM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvSysAdjustLevelParam) == 0x50, "EnvSysAdjustLevelParam size mismatch");
static_assert(offsetof(EnvSysAdjustLevelParam, AdjustLevelOn) == 0x0, "EnvSysAdjustLevelParam.AdjustLevelOn offset mismatch");
static_assert(offsetof(EnvSysAdjustLevelParam, LevelSkinColor) == 0x4, "EnvSysAdjustLevelParam.LevelSkinColor offset mismatch");
static_assert(offsetof(EnvSysAdjustLevelParam, LevelSkinShadowColor) == 0x14, "EnvSysAdjustLevelParam.LevelSkinShadowColor offset mismatch");
static_assert(offsetof(EnvSysAdjustLevelParam, LevelHighLightColor) == 0x24, "EnvSysAdjustLevelParam.LevelHighLightColor offset mismatch");
static_assert(offsetof(EnvSysAdjustLevelParam, LevelShadowColor) == 0x34, "EnvSysAdjustLevelParam.LevelShadowColor offset mismatch");
static_assert(offsetof(EnvSysAdjustLevelParam, LevelShadow) == 0x44, "EnvSysAdjustLevelParam.LevelShadow offset mismatch");
static_assert(offsetof(EnvSysAdjustLevelParam, LevelMid) == 0x48, "EnvSysAdjustLevelParam.LevelMid offset mismatch");
static_assert(offsetof(EnvSysAdjustLevelParam, LevelLight) == 0x4C, "EnvSysAdjustLevelParam.LevelLight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::EnvironmentSyetem
