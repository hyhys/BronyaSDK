#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MMMFONOLFAE_CHOBOPIMHLF_CTOR_OFFSET UNITYSDK_OFFSET(0xCA2AC20)

namespace offsets {
struct MMMFONOLFAE__CHOBOPIMHLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71595u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEHPALPMDPG = 0x10u;
    static constexpr ::std::size_t kField_JMJOBHDKNBC = 0x18u;
    static constexpr ::std::size_t kField_APAKCBFMCAB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA2AC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMMFONOLFAE__CHOBOPIMHLF_TypeDefinitionIndex = 71595u;
#pragma pack(push, 1)
class MMMFONOLFAE__CHOBOPIMHLF : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* EEHPALPMDPG; // 0x10
    ::RootMotion::FinalIK::RotationLimit* JMJOBHDKNBC; // 0x18
    ::System::Single APAKCBFMCAB; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA2AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMMFONOLFAE_CHOBOPIMHLF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMMFONOLFAE_CHOBOPIMHLF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMMFONOLFAE__CHOBOPIMHLF) == 0x28, "MMMFONOLFAE__CHOBOPIMHLF size mismatch");
static_assert(offsetof(MMMFONOLFAE__CHOBOPIMHLF, EEHPALPMDPG) == 0x10, "MMMFONOLFAE__CHOBOPIMHLF.EEHPALPMDPG offset mismatch");
static_assert(offsetof(MMMFONOLFAE__CHOBOPIMHLF, JMJOBHDKNBC) == 0x18, "MMMFONOLFAE__CHOBOPIMHLF.JMJOBHDKNBC offset mismatch");
static_assert(offsetof(MMMFONOLFAE__CHOBOPIMHLF, APAKCBFMCAB) == 0x20, "MMMFONOLFAE__CHOBOPIMHLF.APAKCBFMCAB offset mismatch");
UNITYSDK_DIAG_POP
