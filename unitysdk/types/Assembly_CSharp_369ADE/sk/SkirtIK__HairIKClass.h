#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define SKIRTIK_HAIRIKCLASS_CTOR_OFFSET UNITYSDK_OFFSET(0xFE65260)
#define SKIRTIK_HAIRIKCLASS_GPOHHLEEMKC_OFFSET UNITYSDK_OFFSET(0xFE651E0)
#define SKIRTIK_HAIRIKCLASS_AIJFJPGLOAJ_OFFSET UNITYSDK_OFFSET(0xFE65220)

namespace offsets {
struct SkirtIK__HairIKClass_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49131u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HairRotation = 0x10u;
    static constexpr ::std::size_t kField_HairPosition = 0x20u;
    static constexpr ::std::size_t kField_RatioCurve = 0x30u;
    static constexpr ::std::size_t kField_CE = 0x38u;
    static constexpr ::std::size_t kField_REC = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE65260u;
    static constexpr ::std::uintptr_t kRva_GPOHHLEEMKC = 0xFE651E0u;
    static constexpr ::std::uintptr_t kRva_AIJFJPGLOAJ = 0xFE65220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkirtIK__HairIKClass_TypeDefinitionIndex = 49131u;
#pragma pack(push, 1)
class SkirtIK__HairIKClass : public ::Il2CppObject {
public:
    ::UnityEngine::Quaternion HairRotation; // 0x10
    ::UnityEngine::Vector3 HairPosition; // 0x20
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::AnimationCurve* RatioCurve; // 0x30
    ::System::Boolean CE; // 0x38
    ::System::Boolean REC; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE65260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_HAIRIKCLASS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_HAIRIKCLASS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GPOHHLEEMKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPOHHLEEMKC { static constexpr ::std::uintptr_t rva = 0xFE651E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPOHHLEEMKC"; using Fn = Fn_GPOHHLEEMKC; };
    ::System::Void GPOHHLEEMKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_HAIRIKCLASS_GPOHHLEEMKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_HAIRIKCLASS_GPOHHLEEMKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AIJFJPGLOAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIJFJPGLOAJ { static constexpr ::std::uintptr_t rva = 0xFE65220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIJFJPGLOAJ"; using Fn = Fn_AIJFJPGLOAJ; };
    ::System::Void AIJFJPGLOAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_HAIRIKCLASS_AIJFJPGLOAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_HAIRIKCLASS_AIJFJPGLOAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkirtIK__HairIKClass) == 0x40, "SkirtIK__HairIKClass size mismatch");
static_assert(offsetof(SkirtIK__HairIKClass, HairRotation) == 0x10, "SkirtIK__HairIKClass.HairRotation offset mismatch");
static_assert(offsetof(SkirtIK__HairIKClass, HairPosition) == 0x20, "SkirtIK__HairIKClass.HairPosition offset mismatch");
static_assert(offsetof(SkirtIK__HairIKClass, RatioCurve) == 0x30, "SkirtIK__HairIKClass.RatioCurve offset mismatch");
static_assert(offsetof(SkirtIK__HairIKClass, CE) == 0x38, "SkirtIK__HairIKClass.CE offset mismatch");
static_assert(offsetof(SkirtIK__HairIKClass, REC) == 0x39, "SkirtIK__HairIKClass.REC offset mismatch");
UNITYSDK_DIAG_POP
