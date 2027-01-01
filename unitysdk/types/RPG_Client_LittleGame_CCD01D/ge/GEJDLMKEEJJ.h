#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GEJDLMKEEJJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EABB220)

namespace offsets {
struct GEJDLMKEEJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43979u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGMFPKIBNGL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EABB220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEJDLMKEEJJ_TypeDefinitionIndex = 43979u;
#pragma pack(push, 1)
class GEJDLMKEEJJ : public ::Il2CppObject {
public:
    ::System::Single IGMFPKIBNGL; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EABB220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEJDLMKEEJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEJDLMKEEJJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEJDLMKEEJJ) == 0x18, "GEJDLMKEEJJ size mismatch");
static_assert(offsetof(GEJDLMKEEJJ, IGMFPKIBNGL) == 0x10, "GEJDLMKEEJJ.IGMFPKIBNGL offset mismatch");
UNITYSDK_DIAG_POP
