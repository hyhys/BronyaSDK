#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CGLNLALCNLM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA388F0)

namespace offsets {
struct CGLNLALCNLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45592u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x10u;
    static constexpr ::std::size_t kField_LDDFFGJMJLH = 0x14u;
    static constexpr ::std::size_t kField_BMADCDDCFDN = 0x18u;
    static constexpr ::std::size_t kField_DAAFIEEFPDH = 0x1Cu;
    static constexpr ::std::size_t kField_MOJBOFMNEOL = 0x28u;
    static constexpr ::std::size_t kField_PMHMEGEJDGP = 0x34u;
    static constexpr ::std::size_t kField_KAPFPAKBGOK = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA388F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGLNLALCNLM_TypeDefinitionIndex = 45592u;
#pragma pack(push, 1)
class CGLNLALCNLM : public ::Il2CppObject {
public:
    ::System::Single IEHPFADHJFD; // 0x10
    ::System::Single LDDFFGJMJLH; // 0x14
    ::System::Single BMADCDDCFDN; // 0x18
    ::UnityEngine::Vector3 DAAFIEEFPDH; // 0x1C
    ::UnityEngine::Vector3 MOJBOFMNEOL; // 0x28
    ::System::Single PMHMEGEJDGP; // 0x34
    ::System::Int32 KAPFPAKBGOK; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA388F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGLNLALCNLM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGLNLALCNLM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGLNLALCNLM) == 0x40, "CGLNLALCNLM size mismatch");
static_assert(offsetof(CGLNLALCNLM, IEHPFADHJFD) == 0x10, "CGLNLALCNLM.IEHPFADHJFD offset mismatch");
static_assert(offsetof(CGLNLALCNLM, LDDFFGJMJLH) == 0x14, "CGLNLALCNLM.LDDFFGJMJLH offset mismatch");
static_assert(offsetof(CGLNLALCNLM, BMADCDDCFDN) == 0x18, "CGLNLALCNLM.BMADCDDCFDN offset mismatch");
static_assert(offsetof(CGLNLALCNLM, DAAFIEEFPDH) == 0x1C, "CGLNLALCNLM.DAAFIEEFPDH offset mismatch");
static_assert(offsetof(CGLNLALCNLM, MOJBOFMNEOL) == 0x28, "CGLNLALCNLM.MOJBOFMNEOL offset mismatch");
static_assert(offsetof(CGLNLALCNLM, PMHMEGEJDGP) == 0x34, "CGLNLALCNLM.PMHMEGEJDGP offset mismatch");
static_assert(offsetof(CGLNLALCNLM, KAPFPAKBGOK) == 0x38, "CGLNLALCNLM.KAPFPAKBGOK offset mismatch");
UNITYSDK_DIAG_POP
