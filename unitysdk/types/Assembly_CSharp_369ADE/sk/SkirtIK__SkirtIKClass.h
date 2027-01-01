#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define SKIRTIK_SKIRTIKCLASS_CTOR_OFFSET UNITYSDK_OFFSET(0xFE65490)
#define SKIRTIK_SKIRTIKCLASS_GPOHHLEEMKC_OFFSET UNITYSDK_OFFSET(0xFE65410)
#define SKIRTIK_SKIRTIKCLASS_AIJFJPGLOAJ_OFFSET UNITYSDK_OFFSET(0xFE65450)

namespace offsets {
struct SkirtIK__SkirtIKClass_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49129u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_skirtBone = 0x10u;
    static constexpr ::std::size_t kField_skirtRotation = 0x18u;
    static constexpr ::std::size_t kField_skirtPosition = 0x28u;
    static constexpr ::std::size_t kField_oriSkirtRotation = 0x34u;
    static constexpr ::std::size_t kField_oriSkirPosition = 0x44u;
    static constexpr ::std::size_t kField_aniRatio = 0x50u;
    static constexpr ::std::size_t kField_RatioCurve = 0x58u;
    static constexpr ::std::size_t kField_CurveEnable = 0x60u;
    static constexpr ::std::size_t kField_SpPos = 0x61u;
    static constexpr ::std::size_t kField_REC = 0x62u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE65490u;
    static constexpr ::std::uintptr_t kRva_GPOHHLEEMKC = 0xFE65410u;
    static constexpr ::std::uintptr_t kRva_AIJFJPGLOAJ = 0xFE65450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkirtIK__SkirtIKClass_TypeDefinitionIndex = 49129u;
#pragma pack(push, 1)
class SkirtIK__SkirtIKClass : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* skirtBone; // 0x10
    ::UnityEngine::Quaternion skirtRotation; // 0x18
    ::UnityEngine::Vector3 skirtPosition; // 0x28
    ::UnityEngine::Quaternion oriSkirtRotation; // 0x34
    ::UnityEngine::Vector3 oriSkirPosition; // 0x44
    ::System::Single aniRatio; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::UnityEngine::AnimationCurve* RatioCurve; // 0x58
    ::System::Boolean CurveEnable; // 0x60
    ::System::Boolean SpPos; // 0x61
    ::System::Boolean REC; // 0x62
    ::std::uint8_t _tail_pad_0x63[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE65490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_SKIRTIKCLASS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_SKIRTIKCLASS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GPOHHLEEMKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPOHHLEEMKC { static constexpr ::std::uintptr_t rva = 0xFE65410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPOHHLEEMKC"; using Fn = Fn_GPOHHLEEMKC; };
    ::System::Void GPOHHLEEMKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_SKIRTIKCLASS_GPOHHLEEMKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_SKIRTIKCLASS_GPOHHLEEMKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AIJFJPGLOAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIJFJPGLOAJ { static constexpr ::std::uintptr_t rva = 0xFE65450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIJFJPGLOAJ"; using Fn = Fn_AIJFJPGLOAJ; };
    ::System::Void AIJFJPGLOAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_SKIRTIKCLASS_AIJFJPGLOAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_SKIRTIKCLASS_AIJFJPGLOAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkirtIK__SkirtIKClass) == 0x68, "SkirtIK__SkirtIKClass size mismatch");
static_assert(offsetof(SkirtIK__SkirtIKClass, skirtBone) == 0x10, "SkirtIK__SkirtIKClass.skirtBone offset mismatch");
static_assert(offsetof(SkirtIK__SkirtIKClass, skirtRotation) == 0x18, "SkirtIK__SkirtIKClass.skirtRotation offset mismatch");
static_assert(offsetof(SkirtIK__SkirtIKClass, skirtPosition) == 0x28, "SkirtIK__SkirtIKClass.skirtPosition offset mismatch");
static_assert(offsetof(SkirtIK__SkirtIKClass, oriSkirtRotation) == 0x34, "SkirtIK__SkirtIKClass.oriSkirtRotation offset mismatch");
static_assert(offsetof(SkirtIK__SkirtIKClass, oriSkirPosition) == 0x44, "SkirtIK__SkirtIKClass.oriSkirPosition offset mismatch");
static_assert(offsetof(SkirtIK__SkirtIKClass, aniRatio) == 0x50, "SkirtIK__SkirtIKClass.aniRatio offset mismatch");
static_assert(offsetof(SkirtIK__SkirtIKClass, RatioCurve) == 0x58, "SkirtIK__SkirtIKClass.RatioCurve offset mismatch");
static_assert(offsetof(SkirtIK__SkirtIKClass, CurveEnable) == 0x60, "SkirtIK__SkirtIKClass.CurveEnable offset mismatch");
static_assert(offsetof(SkirtIK__SkirtIKClass, SpPos) == 0x61, "SkirtIK__SkirtIKClass.SpPos offset mismatch");
static_assert(offsetof(SkirtIK__SkirtIKClass, REC) == 0x62, "SkirtIK__SkirtIKClass.REC offset mismatch");
UNITYSDK_DIAG_POP
