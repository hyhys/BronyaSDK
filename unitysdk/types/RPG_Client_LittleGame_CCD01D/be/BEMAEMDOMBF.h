#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BEMAEMDOMBF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8874E0)

namespace offsets {
struct BEMAEMDOMBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45470u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EMLJHOCGNCC = 0x10u;
    static constexpr ::std::size_t kField_FAHLGFCIDMN = 0x18u;
    static constexpr ::std::size_t kField_ANLGGOHJFMK = 0x20u;
    static constexpr ::std::size_t kField_KFCELIGJDAD = 0x28u;
    static constexpr ::std::size_t kField_BDACPPLKLGL = 0x30u;
    static constexpr ::std::size_t kField_MCEAIMBIHGH = 0x38u;
    static constexpr ::std::size_t kField_BMDHDNGHOFA = 0x3Cu;
    static constexpr ::std::size_t kField_FPINAFPKKOM = 0x4Cu;
    static constexpr ::std::size_t kField_DNOBGFPPFLI = 0x58u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x64u;
    static constexpr ::std::size_t kField_PMHMEGEJDGP = 0x68u;
    static constexpr ::std::size_t kField_JMODBAACABL = 0x6Cu;
    static constexpr ::std::size_t kField_FJBPOFJPFNP = 0x7Cu;
    static constexpr ::std::size_t kField_KLDJPNDKLMI = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8874E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEMAEMDOMBF_TypeDefinitionIndex = 45470u;
#pragma pack(push, 1)
class BEMAEMDOMBF : public ::Il2CppObject {
public:
    ::System::Action* EMLJHOCGNCC; // 0x10
    ::UnityEngine::Transform* FAHLGFCIDMN; // 0x18
    ::UnityEngine::AnimationCurve* ANLGGOHJFMK; // 0x20
    ::UnityEngine::AnimationCurve* KFCELIGJDAD; // 0x28
    ::System::String* BDACPPLKLGL; // 0x30
    ::System::Single MCEAIMBIHGH; // 0x38
    ::UnityEngine::Quaternion BMDHDNGHOFA; // 0x3C
    ::UnityEngine::Vector3 FPINAFPKKOM; // 0x4C
    ::UnityEngine::Vector3 DNOBGFPPFLI; // 0x58
    ::System::Single IEHPFADHJFD; // 0x64
    ::System::Single PMHMEGEJDGP; // 0x68
    ::UnityEngine::Quaternion JMODBAACABL; // 0x6C
    ::UnityEngine::Vector3 FJBPOFJPFNP; // 0x7C
    ::UnityEngine::Vector3 KLDJPNDKLMI; // 0x88
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8874E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEMAEMDOMBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEMAEMDOMBF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEMAEMDOMBF) == 0x98, "BEMAEMDOMBF size mismatch");
static_assert(offsetof(BEMAEMDOMBF, EMLJHOCGNCC) == 0x10, "BEMAEMDOMBF.EMLJHOCGNCC offset mismatch");
static_assert(offsetof(BEMAEMDOMBF, FAHLGFCIDMN) == 0x18, "BEMAEMDOMBF.FAHLGFCIDMN offset mismatch");
static_assert(offsetof(BEMAEMDOMBF, ANLGGOHJFMK) == 0x20, "BEMAEMDOMBF.ANLGGOHJFMK offset mismatch");
static_assert(offsetof(BEMAEMDOMBF, KFCELIGJDAD) == 0x28, "BEMAEMDOMBF.KFCELIGJDAD offset mismatch");
static_assert(offsetof(BEMAEMDOMBF, BDACPPLKLGL) == 0x30, "BEMAEMDOMBF.BDACPPLKLGL offset mismatch");
static_assert(offsetof(BEMAEMDOMBF, MCEAIMBIHGH) == 0x38, "BEMAEMDOMBF.MCEAIMBIHGH offset mismatch");
static_assert(offsetof(BEMAEMDOMBF, BMDHDNGHOFA) == 0x3C, "BEMAEMDOMBF.BMDHDNGHOFA offset mismatch");
static_assert(offsetof(BEMAEMDOMBF, FPINAFPKKOM) == 0x4C, "BEMAEMDOMBF.FPINAFPKKOM offset mismatch");
static_assert(offsetof(BEMAEMDOMBF, DNOBGFPPFLI) == 0x58, "BEMAEMDOMBF.DNOBGFPPFLI offset mismatch");
static_assert(offsetof(BEMAEMDOMBF, IEHPFADHJFD) == 0x64, "BEMAEMDOMBF.IEHPFADHJFD offset mismatch");
static_assert(offsetof(BEMAEMDOMBF, PMHMEGEJDGP) == 0x68, "BEMAEMDOMBF.PMHMEGEJDGP offset mismatch");
static_assert(offsetof(BEMAEMDOMBF, JMODBAACABL) == 0x6C, "BEMAEMDOMBF.JMODBAACABL offset mismatch");
static_assert(offsetof(BEMAEMDOMBF, FJBPOFJPFNP) == 0x7C, "BEMAEMDOMBF.FJBPOFJPFNP offset mismatch");
static_assert(offsetof(BEMAEMDOMBF, KLDJPNDKLMI) == 0x88, "BEMAEMDOMBF.KLDJPNDKLMI offset mismatch");
UNITYSDK_DIAG_POP
