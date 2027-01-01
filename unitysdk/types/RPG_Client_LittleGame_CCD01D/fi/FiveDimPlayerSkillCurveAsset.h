#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FIVEDIMPLAYERSKILLCURVEASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA6F80)
#define FIVEDIMPLAYERSKILLCURVEASSET_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0x1EAA6B20)
#define FIVEDIMPLAYERSKILLCURVEASSET_CEHEDAPKGKG_OFFSET UNITYSDK_OFFSET(0x1EAA6BC0)
#define FIVEDIMPLAYERSKILLCURVEASSET_HKGEJOKIMDB_OFFSET UNITYSDK_OFFSET(0x1EAA6CB0)
#define FIVEDIMPLAYERSKILLCURVEASSET_FPLNBDNPECI_OFFSET UNITYSDK_OFFSET(0x1EAA6DA0)
#define FIVEDIMPLAYERSKILLCURVEASSET_JNHPHMBHNNC_OFFSET UNITYSDK_OFFSET(0x1EAA6E90)

namespace offsets {
struct FiveDimPlayerSkillCurveAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43544u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sourceClipName = 0x18u;
    static constexpr ::std::size_t kField_boneNodeName = 0x20u;
    static constexpr ::std::size_t kField_frameRate = 0x28u;
    static constexpr ::std::size_t kField_totalFrames = 0x2Cu;
    static constexpr ::std::size_t kField_duration = 0x30u;
    static constexpr ::std::size_t kField_positionXCurve = 0x38u;
    static constexpr ::std::size_t kField_positionYCurve = 0x40u;
    static constexpr ::std::size_t kField_positionZCurve = 0x48u;
    static constexpr ::std::size_t kField_rotationXCurve = 0x50u;
    static constexpr ::std::size_t kField_rotationYCurve = 0x58u;
    static constexpr ::std::size_t kField_rotationZCurve = 0x60u;
    static constexpr ::std::size_t kField_scaleXCurve = 0x68u;
    static constexpr ::std::size_t kField_scaleYCurve = 0x70u;
    static constexpr ::std::size_t kField_scaleZCurve = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAA6F80u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0x1EAA6B20u;
    static constexpr ::std::uintptr_t kRva_CEHEDAPKGKG = 0x1EAA6BC0u;
    static constexpr ::std::uintptr_t kRva_HKGEJOKIMDB = 0x1EAA6CB0u;
    static constexpr ::std::uintptr_t kRva_FPLNBDNPECI = 0x1EAA6DA0u;
    static constexpr ::std::uintptr_t kRva_JNHPHMBHNNC = 0x1EAA6E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimPlayerSkillCurveAsset_TypeDefinitionIndex = 43544u;
#pragma pack(push, 1)
class FiveDimPlayerSkillCurveAsset : public ::UnityEngine::ScriptableObject {
public:
    ::System::String* sourceClipName; // 0x18
    ::System::String* boneNodeName; // 0x20
    ::System::Single frameRate; // 0x28
    ::System::Int32 totalFrames; // 0x2C
    ::System::Single duration; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::AnimationCurve* positionXCurve; // 0x38
    ::UnityEngine::AnimationCurve* positionYCurve; // 0x40
    ::UnityEngine::AnimationCurve* positionZCurve; // 0x48
    ::UnityEngine::AnimationCurve* rotationXCurve; // 0x50
    ::UnityEngine::AnimationCurve* rotationYCurve; // 0x58
    ::UnityEngine::AnimationCurve* rotationZCurve; // 0x60
    ::UnityEngine::AnimationCurve* scaleXCurve; // 0x68
    ::UnityEngine::AnimationCurve* scaleYCurve; // 0x70
    ::UnityEngine::AnimationCurve* scaleZCurve; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAA6F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMPLAYERSKILLCURVEASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMPLAYERSKILLCURVEASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Single, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0x1EAA6B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(::System::String* a1, ::System::String* a2, ::System::Single a3, ::System::Int32 a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMPLAYERSKILLCURVEASSET_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Single, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMPLAYERSKILLCURVEASSET_OINBDMGFFJL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CEHEDAPKGKG = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_CEHEDAPKGKG { static constexpr ::std::uintptr_t rva = 0x1EAA6BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEHEDAPKGKG"; using Fn = Fn_CEHEDAPKGKG; };
    ::System::Void CEHEDAPKGKG(::UnityEngine::AnimationCurve* a1, ::UnityEngine::AnimationCurve* a2, ::UnityEngine::AnimationCurve* a3, ::UnityEngine::AnimationCurve* a4, ::UnityEngine::AnimationCurve* a5, ::UnityEngine::AnimationCurve* a6, ::UnityEngine::AnimationCurve* a7, ::UnityEngine::AnimationCurve* a8, ::UnityEngine::AnimationCurve* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMPLAYERSKILLCURVEASSET_CEHEDAPKGKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMPLAYERSKILLCURVEASSET_CEHEDAPKGKG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_HKGEJOKIMDB = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HKGEJOKIMDB { static constexpr ::std::uintptr_t rva = 0x1EAA6CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKGEJOKIMDB"; using Fn = Fn_HKGEJOKIMDB; };
    ::UnityEngine::Vector3 HKGEJOKIMDB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMPLAYERSKILLCURVEASSET_HKGEJOKIMDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMPLAYERSKILLCURVEASSET_HKGEJOKIMDB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FPLNBDNPECI = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FPLNBDNPECI { static constexpr ::std::uintptr_t rva = 0x1EAA6DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPLNBDNPECI"; using Fn = Fn_FPLNBDNPECI; };
    ::UnityEngine::Vector3 FPLNBDNPECI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMPLAYERSKILLCURVEASSET_FPLNBDNPECI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMPLAYERSKILLCURVEASSET_FPLNBDNPECI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNHPHMBHNNC = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JNHPHMBHNNC { static constexpr ::std::uintptr_t rva = 0x1EAA6E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNHPHMBHNNC"; using Fn = Fn_JNHPHMBHNNC; };
    ::UnityEngine::Vector3 JNHPHMBHNNC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMPLAYERSKILLCURVEASSET_JNHPHMBHNNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMPLAYERSKILLCURVEASSET_JNHPHMBHNNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimPlayerSkillCurveAsset) == 0x80, "FiveDimPlayerSkillCurveAsset size mismatch");
static_assert(offsetof(FiveDimPlayerSkillCurveAsset, sourceClipName) == 0x18, "FiveDimPlayerSkillCurveAsset.sourceClipName offset mismatch");
static_assert(offsetof(FiveDimPlayerSkillCurveAsset, boneNodeName) == 0x20, "FiveDimPlayerSkillCurveAsset.boneNodeName offset mismatch");
static_assert(offsetof(FiveDimPlayerSkillCurveAsset, frameRate) == 0x28, "FiveDimPlayerSkillCurveAsset.frameRate offset mismatch");
static_assert(offsetof(FiveDimPlayerSkillCurveAsset, totalFrames) == 0x2C, "FiveDimPlayerSkillCurveAsset.totalFrames offset mismatch");
static_assert(offsetof(FiveDimPlayerSkillCurveAsset, duration) == 0x30, "FiveDimPlayerSkillCurveAsset.duration offset mismatch");
static_assert(offsetof(FiveDimPlayerSkillCurveAsset, positionXCurve) == 0x38, "FiveDimPlayerSkillCurveAsset.positionXCurve offset mismatch");
static_assert(offsetof(FiveDimPlayerSkillCurveAsset, positionYCurve) == 0x40, "FiveDimPlayerSkillCurveAsset.positionYCurve offset mismatch");
static_assert(offsetof(FiveDimPlayerSkillCurveAsset, positionZCurve) == 0x48, "FiveDimPlayerSkillCurveAsset.positionZCurve offset mismatch");
static_assert(offsetof(FiveDimPlayerSkillCurveAsset, rotationXCurve) == 0x50, "FiveDimPlayerSkillCurveAsset.rotationXCurve offset mismatch");
static_assert(offsetof(FiveDimPlayerSkillCurveAsset, rotationYCurve) == 0x58, "FiveDimPlayerSkillCurveAsset.rotationYCurve offset mismatch");
static_assert(offsetof(FiveDimPlayerSkillCurveAsset, rotationZCurve) == 0x60, "FiveDimPlayerSkillCurveAsset.rotationZCurve offset mismatch");
static_assert(offsetof(FiveDimPlayerSkillCurveAsset, scaleXCurve) == 0x68, "FiveDimPlayerSkillCurveAsset.scaleXCurve offset mismatch");
static_assert(offsetof(FiveDimPlayerSkillCurveAsset, scaleYCurve) == 0x70, "FiveDimPlayerSkillCurveAsset.scaleYCurve offset mismatch");
static_assert(offsetof(FiveDimPlayerSkillCurveAsset, scaleZCurve) == 0x78, "FiveDimPlayerSkillCurveAsset.scaleZCurve offset mismatch");
UNITYSDK_DIAG_POP
