#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define EFFECT_SETWEAPONOBJCENTER_CTOR_OFFSET UNITYSDK_OFFSET(0x16FD0780)
#define EFFECT_SETWEAPONOBJCENTER_START_OFFSET UNITYSDK_OFFSET(0x16FCFF10)
#define EFFECT_SETWEAPONOBJCENTER_UPDATE_OFFSET UNITYSDK_OFFSET(0x16FCFF70)

namespace offsets {
struct Effect_SetWeaponObjCenter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49332u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Rend = 0x18u;
    static constexpr ::std::size_t kField_MaterialIndex = 0x20u;
    static constexpr ::std::size_t kField_Offset = 0x24u;
    static constexpr ::std::size_t kField_TargetStr0 = 0x30u;
    static constexpr ::std::size_t kField_IsSetOffsetRelativeToCenter = 0x38u;
    static constexpr ::std::size_t kField_TargetStr1 = 0x40u;
    static constexpr ::std::size_t kField_isCatHead = 0x48u;
    static constexpr ::std::size_t kField_RefractionTexTilingOffset_CatHead = 0x4Cu;
    static constexpr ::std::size_t kField_RefractionTintColor_CatHead = 0x5Cu;
    static constexpr ::std::size_t kField_Angle_CatHead = 0x6Cu;
    static constexpr ::std::size_t kField_FinalOffset_CatHead = 0x70u;
    static constexpr ::std::size_t kField_KeyProperties = 0x80u;
    static constexpr ::std::size_t kField_FresnelColorCatHead = 0x84u;
    static constexpr ::std::size_t kField_FresnelBSICatHead = 0x94u;
    static constexpr ::std::size_t kField_FresnelColorStrengthCatHead = 0xA4u;
    static constexpr ::std::size_t kField_SpecularShininessCatHead = 0xA8u;
    static constexpr ::std::size_t kField_SpecularIntensityCatHead = 0xACu;
    static constexpr ::std::size_t kField_BOLCOLOBNKF = 0xB0u;
    static constexpr ::std::size_t kField_LLIBNPFMOJL = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FD0780u;
    static constexpr ::std::uintptr_t kRva_Start = 0x16FCFF10u;
    static constexpr ::std::uintptr_t kRva_Update = 0x16FCFF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_SetWeaponObjCenter_TypeDefinitionIndex = 49332u;
#pragma pack(push, 1)
class Effect_SetWeaponObjCenter : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Renderer* Rend; // 0x18
    ::System::Int32 MaterialIndex; // 0x20
    ::UnityEngine::Vector3 Offset; // 0x24
    ::System::String* TargetStr0; // 0x30
    ::System::Boolean IsSetOffsetRelativeToCenter; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::System::String* TargetStr1; // 0x40
    ::System::Boolean isCatHead; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::UnityEngine::Vector4 RefractionTexTilingOffset_CatHead; // 0x4C
    ::UnityEngine::Color RefractionTintColor_CatHead; // 0x5C
    ::System::Single Angle_CatHead; // 0x6C
    ::UnityEngine::Vector4 FinalOffset_CatHead; // 0x70
    ::System::Boolean KeyProperties; // 0x80
    ::std::uint8_t _pad_0x81[0x3];
    ::UnityEngine::Color FresnelColorCatHead; // 0x84
    ::UnityEngine::Vector4 FresnelBSICatHead; // 0x94
    ::System::Single FresnelColorStrengthCatHead; // 0xA4
    ::System::Single SpecularShininessCatHead; // 0xA8
    ::System::Single SpecularIntensityCatHead; // 0xAC
    ::UnityEngine::Vector4 BOLCOLOBNKF; // 0xB0
    ::UnityEngine::MaterialPropertyBlock* LLIBNPFMOJL; // 0xC0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FD0780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECT_SETWEAPONOBJCENTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECT_SETWEAPONOBJCENTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x16FCFF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECT_SETWEAPONOBJCENTER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECT_SETWEAPONOBJCENTER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x16FCFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECT_SETWEAPONOBJCENTER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECT_SETWEAPONOBJCENTER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_SetWeaponObjCenter) == 0xC8, "Effect_SetWeaponObjCenter size mismatch");
static_assert(offsetof(Effect_SetWeaponObjCenter, Rend) == 0x18, "Effect_SetWeaponObjCenter.Rend offset mismatch");
static_assert(offsetof(Effect_SetWeaponObjCenter, MaterialIndex) == 0x20, "Effect_SetWeaponObjCenter.MaterialIndex offset mismatch");
static_assert(offsetof(Effect_SetWeaponObjCenter, Offset) == 0x24, "Effect_SetWeaponObjCenter.Offset offset mismatch");
static_assert(offsetof(Effect_SetWeaponObjCenter, TargetStr0) == 0x30, "Effect_SetWeaponObjCenter.TargetStr0 offset mismatch");
static_assert(offsetof(Effect_SetWeaponObjCenter, IsSetOffsetRelativeToCenter) == 0x38, "Effect_SetWeaponObjCenter.IsSetOffsetRelativeToCenter offset mismatch");
static_assert(offsetof(Effect_SetWeaponObjCenter, TargetStr1) == 0x40, "Effect_SetWeaponObjCenter.TargetStr1 offset mismatch");
static_assert(offsetof(Effect_SetWeaponObjCenter, isCatHead) == 0x48, "Effect_SetWeaponObjCenter.isCatHead offset mismatch");
static_assert(offsetof(Effect_SetWeaponObjCenter, RefractionTexTilingOffset_CatHead) == 0x4C, "Effect_SetWeaponObjCenter.RefractionTexTilingOffset_CatHead offset mismatch");
static_assert(offsetof(Effect_SetWeaponObjCenter, RefractionTintColor_CatHead) == 0x5C, "Effect_SetWeaponObjCenter.RefractionTintColor_CatHead offset mismatch");
static_assert(offsetof(Effect_SetWeaponObjCenter, Angle_CatHead) == 0x6C, "Effect_SetWeaponObjCenter.Angle_CatHead offset mismatch");
static_assert(offsetof(Effect_SetWeaponObjCenter, FinalOffset_CatHead) == 0x70, "Effect_SetWeaponObjCenter.FinalOffset_CatHead offset mismatch");
static_assert(offsetof(Effect_SetWeaponObjCenter, KeyProperties) == 0x80, "Effect_SetWeaponObjCenter.KeyProperties offset mismatch");
static_assert(offsetof(Effect_SetWeaponObjCenter, FresnelColorCatHead) == 0x84, "Effect_SetWeaponObjCenter.FresnelColorCatHead offset mismatch");
static_assert(offsetof(Effect_SetWeaponObjCenter, FresnelBSICatHead) == 0x94, "Effect_SetWeaponObjCenter.FresnelBSICatHead offset mismatch");
static_assert(offsetof(Effect_SetWeaponObjCenter, FresnelColorStrengthCatHead) == 0xA4, "Effect_SetWeaponObjCenter.FresnelColorStrengthCatHead offset mismatch");
static_assert(offsetof(Effect_SetWeaponObjCenter, SpecularShininessCatHead) == 0xA8, "Effect_SetWeaponObjCenter.SpecularShininessCatHead offset mismatch");
static_assert(offsetof(Effect_SetWeaponObjCenter, SpecularIntensityCatHead) == 0xAC, "Effect_SetWeaponObjCenter.SpecularIntensityCatHead offset mismatch");
static_assert(offsetof(Effect_SetWeaponObjCenter, BOLCOLOBNKF) == 0xB0, "Effect_SetWeaponObjCenter.BOLCOLOBNKF offset mismatch");
static_assert(offsetof(Effect_SetWeaponObjCenter, LLIBNPFMOJL) == 0xC0, "Effect_SetWeaponObjCenter.LLIBNPFMOJL offset mismatch");
UNITYSDK_DIAG_POP
