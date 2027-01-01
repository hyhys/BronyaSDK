#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_VFX_MINIEMOTIONCLIP_MINIEMOEFFECTNODE_CTOR_OFFSET UNITYSDK_OFFSET(0xFE45890)
#define RPGTOOLS_TIMELINE_VFX_MINIEMOTIONCLIP_MINIEMOEFFECTNODE_AGICCCBFNJM_OFFSET UNITYSDK_OFFSET(0xFE45800)

namespace RPGTools::Timeline::VFX {
namespace offsets {
struct MiniEmotionClip__MiniEmoEffectNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50568u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NodePath = 0x10u;
    static constexpr ::std::size_t kField_Visible = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE45890u;
    static constexpr ::std::uintptr_t kRva_AGICCCBFNJM = 0xFE45800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiniEmotionClip__MiniEmoEffectNode_TypeDefinitionIndex = 50568u;
#pragma pack(push, 1)
class MiniEmotionClip__MiniEmoEffectNode : public ::Il2CppObject {
public:
    ::System::String* NodePath; // 0x10
    ::System::Boolean Visible; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE45890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_MINIEMOTIONCLIP_MINIEMOEFFECTNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_MINIEMOTIONCLIP_MINIEMOEFFECTNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AGICCCBFNJM = ::RPG::GameCore::MiniEmoEffectNodeVisible* (*)(void*, const ::MethodInfo*);
    struct Hook_AGICCCBFNJM { static constexpr ::std::uintptr_t rva = 0xFE45800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGICCCBFNJM"; using Fn = Fn_AGICCCBFNJM; };
    ::RPG::GameCore::MiniEmoEffectNodeVisible* AGICCCBFNJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_MINIEMOTIONCLIP_MINIEMOEFFECTNODE_AGICCCBFNJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MiniEmoEffectNodeVisible* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_MINIEMOTIONCLIP_MINIEMOEFFECTNODE_AGICCCBFNJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiniEmotionClip__MiniEmoEffectNode) == 0x20, "MiniEmotionClip__MiniEmoEffectNode size mismatch");
static_assert(offsetof(MiniEmotionClip__MiniEmoEffectNode, NodePath) == 0x10, "MiniEmotionClip__MiniEmoEffectNode.NodePath offset mismatch");
static_assert(offsetof(MiniEmotionClip__MiniEmoEffectNode, Visible) == 0x18, "MiniEmotionClip__MiniEmoEffectNode.Visible offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::VFX
