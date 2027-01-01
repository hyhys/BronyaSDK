#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMGLILNMKDP__AdditionalTransformAnim__Additi.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FMGLILNMKDP_ADDITIONALTRANSFORMANIM_CTOR_OFFSET UNITYSDK_OFFSET(0x172BC390)
#define FMGLILNMKDP_ADDITIONALTRANSFORMANIM_HNEADNPJHEB_OFFSET UNITYSDK_OFFSET(0x172BBEC0)
#define FMGLILNMKDP_ADDITIONALTRANSFORMANIM_BIECOAKLHOK_OFFSET UNITYSDK_OFFSET(0x172BC020)

namespace offsets {
struct FMGLILNMKDP__AdditionalTransformAnim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73515u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_RandomRotationAngleSpeedRange = 0x14u;
    static constexpr ::std::size_t kField_RandomRotationAxisXRange = 0x1Cu;
    static constexpr ::std::size_t kField_RandomRotationAxisYRange = 0x24u;
    static constexpr ::std::size_t kField_RandomRotationAxisZRange = 0x2Cu;
    static constexpr ::std::size_t kField_FadeScaleInOutPoint = 0x34u;
    static constexpr ::std::size_t kField_FadeScaleCurve = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172BC390u;
    static constexpr ::std::uintptr_t kRva_HNEADNPJHEB = 0x172BBEC0u;
    static constexpr ::std::uintptr_t kRva_BIECOAKLHOK = 0x172BC020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMGLILNMKDP__AdditionalTransformAnim_TypeDefinitionIndex = 73515u;
#pragma pack(push, 1)
class FMGLILNMKDP__AdditionalTransformAnim : public ::Il2CppObject {
public:
    using AdditionalTransformAnimType = ::FMGLILNMKDP__AdditionalTransformAnim__AdditionalTransformAnimType;
    ::FMGLILNMKDP__AdditionalTransformAnim__AdditionalTransformAnimType Type; // 0x10
    ::UnityEngine::Vector2 RandomRotationAngleSpeedRange; // 0x14
    ::UnityEngine::Vector2 RandomRotationAxisXRange; // 0x1C
    ::UnityEngine::Vector2 RandomRotationAxisYRange; // 0x24
    ::UnityEngine::Vector2 RandomRotationAxisZRange; // 0x2C
    ::UnityEngine::Vector2 FadeScaleInOutPoint; // 0x34
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::AnimationCurve* FadeScaleCurve; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172BC390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGLILNMKDP_ADDITIONALTRANSFORMANIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGLILNMKDP_ADDITIONALTRANSFORMANIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNEADNPJHEB = ::UnityEngine::Quaternion (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HNEADNPJHEB { static constexpr ::std::uintptr_t rva = 0x172BBEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNEADNPJHEB"; using Fn = Fn_HNEADNPJHEB; };
    ::UnityEngine::Quaternion HNEADNPJHEB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGLILNMKDP_ADDITIONALTRANSFORMANIM_HNEADNPJHEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGLILNMKDP_ADDITIONALTRANSFORMANIM_HNEADNPJHEB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIECOAKLHOK = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BIECOAKLHOK { static constexpr ::std::uintptr_t rva = 0x172BC020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIECOAKLHOK"; using Fn = Fn_BIECOAKLHOK; };
    ::UnityEngine::Vector3 BIECOAKLHOK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGLILNMKDP_ADDITIONALTRANSFORMANIM_BIECOAKLHOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGLILNMKDP_ADDITIONALTRANSFORMANIM_BIECOAKLHOK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMGLILNMKDP__AdditionalTransformAnim) == 0x48, "FMGLILNMKDP__AdditionalTransformAnim size mismatch");
static_assert(offsetof(FMGLILNMKDP__AdditionalTransformAnim, Type) == 0x10, "FMGLILNMKDP__AdditionalTransformAnim.Type offset mismatch");
static_assert(offsetof(FMGLILNMKDP__AdditionalTransformAnim, RandomRotationAngleSpeedRange) == 0x14, "FMGLILNMKDP__AdditionalTransformAnim.RandomRotationAngleSpeedRange offset mismatch");
static_assert(offsetof(FMGLILNMKDP__AdditionalTransformAnim, RandomRotationAxisXRange) == 0x1C, "FMGLILNMKDP__AdditionalTransformAnim.RandomRotationAxisXRange offset mismatch");
static_assert(offsetof(FMGLILNMKDP__AdditionalTransformAnim, RandomRotationAxisYRange) == 0x24, "FMGLILNMKDP__AdditionalTransformAnim.RandomRotationAxisYRange offset mismatch");
static_assert(offsetof(FMGLILNMKDP__AdditionalTransformAnim, RandomRotationAxisZRange) == 0x2C, "FMGLILNMKDP__AdditionalTransformAnim.RandomRotationAxisZRange offset mismatch");
static_assert(offsetof(FMGLILNMKDP__AdditionalTransformAnim, FadeScaleInOutPoint) == 0x34, "FMGLILNMKDP__AdditionalTransformAnim.FadeScaleInOutPoint offset mismatch");
static_assert(offsetof(FMGLILNMKDP__AdditionalTransformAnim, FadeScaleCurve) == 0x40, "FMGLILNMKDP__AdditionalTransformAnim.FadeScaleCurve offset mismatch");
UNITYSDK_DIAG_POP
