#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_EFFECT_PATCHIPSMATCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xE0AABF0)
#define RPG_CLIENT_EFFECT_PATCHIPSMATCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xE0AA790)

namespace RPG::Client {
namespace offsets {
struct Effect_PATChipsMatController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73705u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PATRenderer = 0x18u;
    static constexpr ::std::size_t kField_HBIDGELDJFH = 0x20u;
    static constexpr ::std::size_t kField_DissolveUpValue = 0x30u;
    static constexpr ::std::size_t kField_DissolveDownValue = 0x34u;
    static constexpr ::std::size_t kField_DissolveRate = 0x38u;
    static constexpr ::std::size_t kField_DissolveDirection = 0x3Cu;
    static constexpr ::std::size_t kField_DissolveMask = 0x40u;
    static constexpr ::std::size_t kField_ScanHeight = 0x44u;
    static constexpr ::std::size_t kField_ScanAlpha = 0x48u;
    static constexpr ::std::size_t kField_GlobalGradientRange = 0x4Cu;
    static constexpr ::std::size_t kField_GradientIntensity = 0x50u;
    static constexpr ::std::size_t kField_GradientDarken = 0x54u;
    static constexpr ::std::size_t kField_FDFNDNBDHCO = 0x58u;
    static constexpr ::std::size_t kField_CustomLight = 0x68u;
    static constexpr ::std::size_t kField_BMCPFHADPKJ = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0AABF0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE0AA790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_PATChipsMatController_TypeDefinitionIndex = 73705u;
#pragma pack(push, 1)
class Effect_PATChipsMatController : public ::UnityEngine::MonoBehaviour {
public:
    ::PATRenderer* PATRenderer; // 0x18
    ::UnityEngine::Vector4 HBIDGELDJFH; // 0x20
    ::System::Single DissolveUpValue; // 0x30
    ::System::Single DissolveDownValue; // 0x34
    ::System::Single DissolveRate; // 0x38
    ::System::Single DissolveDirection; // 0x3C
    ::System::Single DissolveMask; // 0x40
    ::System::Single ScanHeight; // 0x44
    ::System::Single ScanAlpha; // 0x48
    ::System::Single GlobalGradientRange; // 0x4C
    ::System::Single GradientIntensity; // 0x50
    ::System::Single GradientDarken; // 0x54
    ::UnityEngine::Vector4 FDFNDNBDHCO; // 0x58
    ::UnityEngine::Transform* CustomLight; // 0x68
    ::UnityEngine::MaterialPropertyBlock* BMCPFHADPKJ; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0AABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PATCHIPSMATCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PATCHIPSMATCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE0AA790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PATCHIPSMATCONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PATCHIPSMATCONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_PATChipsMatController) == 0x78, "Effect_PATChipsMatController size mismatch");
static_assert(offsetof(Effect_PATChipsMatController, PATRenderer) == 0x18, "Effect_PATChipsMatController.PATRenderer offset mismatch");
static_assert(offsetof(Effect_PATChipsMatController, HBIDGELDJFH) == 0x20, "Effect_PATChipsMatController.HBIDGELDJFH offset mismatch");
static_assert(offsetof(Effect_PATChipsMatController, DissolveUpValue) == 0x30, "Effect_PATChipsMatController.DissolveUpValue offset mismatch");
static_assert(offsetof(Effect_PATChipsMatController, DissolveDownValue) == 0x34, "Effect_PATChipsMatController.DissolveDownValue offset mismatch");
static_assert(offsetof(Effect_PATChipsMatController, DissolveRate) == 0x38, "Effect_PATChipsMatController.DissolveRate offset mismatch");
static_assert(offsetof(Effect_PATChipsMatController, DissolveDirection) == 0x3C, "Effect_PATChipsMatController.DissolveDirection offset mismatch");
static_assert(offsetof(Effect_PATChipsMatController, DissolveMask) == 0x40, "Effect_PATChipsMatController.DissolveMask offset mismatch");
static_assert(offsetof(Effect_PATChipsMatController, ScanHeight) == 0x44, "Effect_PATChipsMatController.ScanHeight offset mismatch");
static_assert(offsetof(Effect_PATChipsMatController, ScanAlpha) == 0x48, "Effect_PATChipsMatController.ScanAlpha offset mismatch");
static_assert(offsetof(Effect_PATChipsMatController, GlobalGradientRange) == 0x4C, "Effect_PATChipsMatController.GlobalGradientRange offset mismatch");
static_assert(offsetof(Effect_PATChipsMatController, GradientIntensity) == 0x50, "Effect_PATChipsMatController.GradientIntensity offset mismatch");
static_assert(offsetof(Effect_PATChipsMatController, GradientDarken) == 0x54, "Effect_PATChipsMatController.GradientDarken offset mismatch");
static_assert(offsetof(Effect_PATChipsMatController, FDFNDNBDHCO) == 0x58, "Effect_PATChipsMatController.FDFNDNBDHCO offset mismatch");
static_assert(offsetof(Effect_PATChipsMatController, CustomLight) == 0x68, "Effect_PATChipsMatController.CustomLight offset mismatch");
static_assert(offsetof(Effect_PATChipsMatController, BMCPFHADPKJ) == 0x70, "Effect_PATChipsMatController.BMCPFHADPKJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
