#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ov/OverrideTransform__ControlType.h"

#define RPGTOOLS_TIMELINE_OVERRIDETRANSFORMMIXER_EKIBOPLECIJ_CTOR_OFFSET UNITYSDK_OFFSET(0xFDC4400)

namespace RPGTools::Timeline {
namespace offsets {
struct OverrideTransformMixer__EKIBOPLECIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49877u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DEMFJAMDLFP = 0x10u;
    static constexpr ::std::size_t kField_LGIPANDLPFE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDC4400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverrideTransformMixer__EKIBOPLECIJ_TypeDefinitionIndex = 49877u;
#pragma pack(push, 1)
class OverrideTransformMixer__EKIBOPLECIJ : public ::Il2CppObject {
public:
    ::RPGTools::Timeline::OverrideTransform* DEMFJAMDLFP; // 0x10
    ::RPGTools::Timeline::OverrideTransform__ControlType LGIPANDLPFE; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDC4400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_OVERRIDETRANSFORMMIXER_EKIBOPLECIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_OVERRIDETRANSFORMMIXER_EKIBOPLECIJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverrideTransformMixer__EKIBOPLECIJ) == 0x20, "OverrideTransformMixer__EKIBOPLECIJ size mismatch");
static_assert(offsetof(OverrideTransformMixer__EKIBOPLECIJ, DEMFJAMDLFP) == 0x10, "OverrideTransformMixer__EKIBOPLECIJ.DEMFJAMDLFP offset mismatch");
static_assert(offsetof(OverrideTransformMixer__EKIBOPLECIJ, LGIPANDLPFE) == 0x18, "OverrideTransformMixer__EKIBOPLECIJ.LGIPANDLPFE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
