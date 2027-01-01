#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/em/EmoMouthBakedBlendShapes__LipType.h"

#define RPG_CLIENT_EMOBLENDSHAPESCONFIG_BLENDSHAPESMOUTHCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE143B80)

namespace RPG::Client {
namespace offsets {
struct EmoBlendShapesConfig__BlendShapesMouthConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62459u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x10u;
    static constexpr ::std::size_t kField_paramList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE143B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmoBlendShapesConfig__BlendShapesMouthConfig_TypeDefinitionIndex = 62459u;
#pragma pack(push, 1)
class EmoBlendShapesConfig__BlendShapesMouthConfig : public ::Il2CppObject {
public:
    ::RPGTools::Timeline::Emotion::EmoMouthBakedBlendShapes__LipType type; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppList<::RPG::Client::EmoBlendShapesConfig__BlendShapeMouthParam*>* paramList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE143B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOBLENDSHAPESCONFIG_BLENDSHAPESMOUTHCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOBLENDSHAPESCONFIG_BLENDSHAPESMOUTHCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmoBlendShapesConfig__BlendShapesMouthConfig) == 0x20, "EmoBlendShapesConfig__BlendShapesMouthConfig size mismatch");
static_assert(offsetof(EmoBlendShapesConfig__BlendShapesMouthConfig, type) == 0x10, "EmoBlendShapesConfig__BlendShapesMouthConfig.type offset mismatch");
static_assert(offsetof(EmoBlendShapesConfig__BlendShapesMouthConfig, paramList) == 0x18, "EmoBlendShapesConfig__BlendShapesMouthConfig.paramList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
