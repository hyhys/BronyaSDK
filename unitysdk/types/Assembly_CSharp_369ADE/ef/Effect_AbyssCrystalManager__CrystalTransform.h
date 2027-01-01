#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_CRYSTALTRANSFORMSTRUCT_CTOR_OFFSET UNITYSDK_OFFSET(0xE071F80)

namespace RPG::Client {
namespace offsets {
struct Effect_AbyssCrystalManager__CrystalTransformStruct_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73604u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UINode = 0x10u;
    static constexpr ::std::size_t kField_CrystalAnimator = 0x18u;
    static constexpr ::std::size_t kField_ShineScript = 0x20u;
    static constexpr ::std::size_t kField_CrystalMat = 0x28u;
    static constexpr ::std::size_t kField_CrystalWeight = 0x30u;
    static constexpr ::std::size_t kField_ShineWeight = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE071F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_AbyssCrystalManager__CrystalTransformStruct_TypeDefinitionIndex = 73604u;
#pragma pack(push, 1)
class Effect_AbyssCrystalManager__CrystalTransformStruct : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* UINode; // 0x10
    ::UnityEngine::Animator* CrystalAnimator; // 0x18
    ::RPG::Client::Effect_AbyssShineControl* ShineScript; // 0x20
    ::UnityEngine::Material* CrystalMat; // 0x28
    ::System::Single CrystalWeight; // 0x30
    ::System::Single ShineWeight; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE071F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_CRYSTALTRANSFORMSTRUCT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_CRYSTALTRANSFORMSTRUCT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_AbyssCrystalManager__CrystalTransformStruct) == 0x38, "Effect_AbyssCrystalManager__CrystalTransformStruct size mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager__CrystalTransformStruct, UINode) == 0x10, "Effect_AbyssCrystalManager__CrystalTransformStruct.UINode offset mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager__CrystalTransformStruct, CrystalAnimator) == 0x18, "Effect_AbyssCrystalManager__CrystalTransformStruct.CrystalAnimator offset mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager__CrystalTransformStruct, ShineScript) == 0x20, "Effect_AbyssCrystalManager__CrystalTransformStruct.ShineScript offset mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager__CrystalTransformStruct, CrystalMat) == 0x28, "Effect_AbyssCrystalManager__CrystalTransformStruct.CrystalMat offset mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager__CrystalTransformStruct, CrystalWeight) == 0x30, "Effect_AbyssCrystalManager__CrystalTransformStruct.CrystalWeight offset mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager__CrystalTransformStruct, ShineWeight) == 0x34, "Effect_AbyssCrystalManager__CrystalTransformStruct.ShineWeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
