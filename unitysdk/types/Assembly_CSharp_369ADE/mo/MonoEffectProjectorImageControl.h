#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEC182D0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectProjectorImageControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73931u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SwitchSpeed = 0x30u;
    static constexpr ::std::size_t kField_swithProgress = 0x38u;
    static constexpr ::std::size_t kField_ImageTexture2Ds = 0x40u;
    static constexpr ::std::size_t kField_MaleTextureReplaceArr = 0x48u;
    static constexpr ::std::size_t kField_ImageRenderer = 0x50u;
    static constexpr ::std::size_t kField_ImageSetNum = 0x58u;
    static constexpr ::std::size_t kField_EvSwitchPage = 0x60u;
    static constexpr ::std::size_t kField_Progress = 0x68u;
    static constexpr ::std::size_t kField_Timer = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC182D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectProjectorImageControl_TypeDefinitionIndex = 73931u;
#pragma pack(push, 1)
class MonoEffectProjectorImageControl : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Single SwitchSpeed; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::AnimationCurve* swithProgress; // 0x38
    ::Il2CppArray<::UnityEngine::Texture2D*>* ImageTexture2Ds; // 0x40
    ::Il2CppArray<::RPG::Client::TextureReplaceItem*>* MaleTextureReplaceArr; // 0x48
    ::UnityEngine::Renderer* ImageRenderer; // 0x50
    ::System::Int32 ImageSetNum; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::System::String* EvSwitchPage; // 0x60
    ::System::Single Progress; // 0x68
    ::System::Single Timer; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC182D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectProjectorImageControl) == 0x70, "MonoEffectProjectorImageControl size mismatch");
static_assert(offsetof(MonoEffectProjectorImageControl, SwitchSpeed) == 0x30, "MonoEffectProjectorImageControl.SwitchSpeed offset mismatch");
static_assert(offsetof(MonoEffectProjectorImageControl, swithProgress) == 0x38, "MonoEffectProjectorImageControl.swithProgress offset mismatch");
static_assert(offsetof(MonoEffectProjectorImageControl, ImageTexture2Ds) == 0x40, "MonoEffectProjectorImageControl.ImageTexture2Ds offset mismatch");
static_assert(offsetof(MonoEffectProjectorImageControl, MaleTextureReplaceArr) == 0x48, "MonoEffectProjectorImageControl.MaleTextureReplaceArr offset mismatch");
static_assert(offsetof(MonoEffectProjectorImageControl, ImageRenderer) == 0x50, "MonoEffectProjectorImageControl.ImageRenderer offset mismatch");
static_assert(offsetof(MonoEffectProjectorImageControl, ImageSetNum) == 0x58, "MonoEffectProjectorImageControl.ImageSetNum offset mismatch");
static_assert(offsetof(MonoEffectProjectorImageControl, EvSwitchPage) == 0x60, "MonoEffectProjectorImageControl.EvSwitchPage offset mismatch");
static_assert(offsetof(MonoEffectProjectorImageControl, Progress) == 0x68, "MonoEffectProjectorImageControl.Progress offset mismatch");
static_assert(offsetof(MonoEffectProjectorImageControl, Timer) == 0x6C, "MonoEffectProjectorImageControl.Timer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
