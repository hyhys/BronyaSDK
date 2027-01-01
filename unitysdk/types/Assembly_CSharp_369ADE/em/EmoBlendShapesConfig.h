#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_EMOBLENDSHAPESCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE143BD0)
#define RPG_CLIENT_EMOBLENDSHAPESCONFIG_GET_MOUTHDEFAULTCONFIG_OFFSET UNITYSDK_OFFSET(0xE1436B0)

namespace RPG::Client {
namespace offsets {
struct EmoBlendShapesConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62455u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mouthConfigs = 0x18u;
    static constexpr ::std::size_t kField__mouthDefaultConfig = 0x20u;
    static constexpr ::std::size_t kField_emoConfigs = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE143BD0u;
    static constexpr ::std::uintptr_t kRva_get_MouthDefaultConfig = 0xE1436B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmoBlendShapesConfig_TypeDefinitionIndex = 62455u;
#pragma pack(push, 1)
class EmoBlendShapesConfig : public ::UnityEngine::ScriptableObject {
public:
    using BlendShapeParam = ::RPG::Client::EmoBlendShapesConfig__BlendShapeParam;
    using BlendShapeMouthParam = ::RPG::Client::EmoBlendShapesConfig__BlendShapeMouthParam;
    using BlendShapesConfig = ::RPG::Client::EmoBlendShapesConfig__BlendShapesConfig;
    using BlendShapesMouthConfig = ::RPG::Client::EmoBlendShapesConfig__BlendShapesMouthConfig;
    ::Il2CppList<::RPG::Client::EmoBlendShapesConfig__BlendShapesMouthConfig*>* mouthConfigs; // 0x18
    ::RPG::Client::EmoBlendShapesConfig__BlendShapesMouthConfig* _mouthDefaultConfig; // 0x20
    ::Il2CppList<::RPG::Client::EmoBlendShapesConfig__BlendShapesConfig*>* emoConfigs; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE143BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOBLENDSHAPESCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOBLENDSHAPESCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MouthDefaultConfig = ::RPG::Client::EmoBlendShapesConfig__BlendShapesMouthConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MouthDefaultConfig { static constexpr ::std::uintptr_t rva = 0xE1436B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MouthDefaultConfig"; using Fn = Fn_get_MouthDefaultConfig; };
    ::RPG::Client::EmoBlendShapesConfig__BlendShapesMouthConfig* get_MouthDefaultConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOBLENDSHAPESCONFIG_GET_MOUTHDEFAULTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EmoBlendShapesConfig__BlendShapesMouthConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOBLENDSHAPESCONFIG_GET_MOUTHDEFAULTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmoBlendShapesConfig) == 0x30, "EmoBlendShapesConfig size mismatch");
static_assert(offsetof(EmoBlendShapesConfig, mouthConfigs) == 0x18, "EmoBlendShapesConfig.mouthConfigs offset mismatch");
static_assert(offsetof(EmoBlendShapesConfig, _mouthDefaultConfig) == 0x20, "EmoBlendShapesConfig._mouthDefaultConfig offset mismatch");
static_assert(offsetof(EmoBlendShapesConfig, emoConfigs) == 0x28, "EmoBlendShapesConfig.emoConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
