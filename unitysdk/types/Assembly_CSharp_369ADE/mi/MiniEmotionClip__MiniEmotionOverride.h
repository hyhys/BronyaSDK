#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPGTOOLS_TIMELINE_VFX_MINIEMOTIONCLIP_MINIEMOTIONOVERRIDE_CTOR_OFFSET UNITYSDK_OFFSET(0xFE458A0)
#define RPGTOOLS_TIMELINE_VFX_MINIEMOTIONCLIP_MINIEMOTIONOVERRIDE_AGICCCBFNJM_OFFSET UNITYSDK_OFFSET(0xFE455D0)

namespace RPGTools::Timeline::VFX {
namespace offsets {
struct MiniEmotionClip__MiniEmotionOverride_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50567u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Override_OffsetPosition = 0x10u;
    static constexpr ::std::size_t kField_OffsetPosition = 0x14u;
    static constexpr ::std::size_t kField_Override_OffsetRotation = 0x20u;
    static constexpr ::std::size_t kField_OffsetRotation = 0x24u;
    static constexpr ::std::size_t kField_Override_AttachTarget = 0x30u;
    static constexpr ::std::size_t kField_AttachPoint = 0x38u;
    static constexpr ::std::size_t kField_Override_NodeVisible = 0x40u;
    static constexpr ::std::size_t kField_NodeVisible = 0x48u;
    static constexpr ::std::size_t kField_Override_Speed = 0x50u;
    static constexpr ::std::size_t kField_Speed = 0x54u;
    static constexpr ::std::size_t kField_Override_Scale = 0x58u;
    static constexpr ::std::size_t kField_Scale = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE458A0u;
    static constexpr ::std::uintptr_t kRva_AGICCCBFNJM = 0xFE455D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiniEmotionClip__MiniEmotionOverride_TypeDefinitionIndex = 50567u;
#pragma pack(push, 1)
class MiniEmotionClip__MiniEmotionOverride : public ::Il2CppObject {
public:
    ::System::Boolean Override_OffsetPosition; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::MVector3 OffsetPosition; // 0x14
    ::System::Boolean Override_OffsetRotation; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::MVector3 OffsetRotation; // 0x24
    ::System::Boolean Override_AttachTarget; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::System::String* AttachPoint; // 0x38
    ::System::Boolean Override_NodeVisible; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::Il2CppArray<::RPGTools::Timeline::VFX::MiniEmotionClip__MiniEmoEffectNode*>* NodeVisible; // 0x48
    ::System::Boolean Override_Speed; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Single Speed; // 0x54
    ::System::Boolean Override_Scale; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::RPG::MVector3 Scale; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE458A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_MINIEMOTIONCLIP_MINIEMOTIONOVERRIDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_MINIEMOTIONCLIP_MINIEMOTIONOVERRIDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AGICCCBFNJM = ::RPG::GameCore::MiniEmoEffectOverride* (*)(void*, const ::MethodInfo*);
    struct Hook_AGICCCBFNJM { static constexpr ::std::uintptr_t rva = 0xFE455D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGICCCBFNJM"; using Fn = Fn_AGICCCBFNJM; };
    ::RPG::GameCore::MiniEmoEffectOverride* AGICCCBFNJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_MINIEMOTIONCLIP_MINIEMOTIONOVERRIDE_AGICCCBFNJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MiniEmoEffectOverride* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_MINIEMOTIONCLIP_MINIEMOTIONOVERRIDE_AGICCCBFNJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiniEmotionClip__MiniEmotionOverride) == 0x68, "MiniEmotionClip__MiniEmotionOverride size mismatch");
static_assert(offsetof(MiniEmotionClip__MiniEmotionOverride, Override_OffsetPosition) == 0x10, "MiniEmotionClip__MiniEmotionOverride.Override_OffsetPosition offset mismatch");
static_assert(offsetof(MiniEmotionClip__MiniEmotionOverride, OffsetPosition) == 0x14, "MiniEmotionClip__MiniEmotionOverride.OffsetPosition offset mismatch");
static_assert(offsetof(MiniEmotionClip__MiniEmotionOverride, Override_OffsetRotation) == 0x20, "MiniEmotionClip__MiniEmotionOverride.Override_OffsetRotation offset mismatch");
static_assert(offsetof(MiniEmotionClip__MiniEmotionOverride, OffsetRotation) == 0x24, "MiniEmotionClip__MiniEmotionOverride.OffsetRotation offset mismatch");
static_assert(offsetof(MiniEmotionClip__MiniEmotionOverride, Override_AttachTarget) == 0x30, "MiniEmotionClip__MiniEmotionOverride.Override_AttachTarget offset mismatch");
static_assert(offsetof(MiniEmotionClip__MiniEmotionOverride, AttachPoint) == 0x38, "MiniEmotionClip__MiniEmotionOverride.AttachPoint offset mismatch");
static_assert(offsetof(MiniEmotionClip__MiniEmotionOverride, Override_NodeVisible) == 0x40, "MiniEmotionClip__MiniEmotionOverride.Override_NodeVisible offset mismatch");
static_assert(offsetof(MiniEmotionClip__MiniEmotionOverride, NodeVisible) == 0x48, "MiniEmotionClip__MiniEmotionOverride.NodeVisible offset mismatch");
static_assert(offsetof(MiniEmotionClip__MiniEmotionOverride, Override_Speed) == 0x50, "MiniEmotionClip__MiniEmotionOverride.Override_Speed offset mismatch");
static_assert(offsetof(MiniEmotionClip__MiniEmotionOverride, Speed) == 0x54, "MiniEmotionClip__MiniEmotionOverride.Speed offset mismatch");
static_assert(offsetof(MiniEmotionClip__MiniEmotionOverride, Override_Scale) == 0x58, "MiniEmotionClip__MiniEmotionOverride.Override_Scale offset mismatch");
static_assert(offsetof(MiniEmotionClip__MiniEmotionOverride, Scale) == 0x5C, "MiniEmotionClip__MiniEmotionOverride.Scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::VFX
