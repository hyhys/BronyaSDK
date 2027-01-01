#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BOGLEMMMDAC_CBLEFLKKENP_CTOR_OFFSET UNITYSDK_OFFSET(0xD141E10)

namespace offsets {
struct BOGLEMMMDAC__CBLEFLKKENP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73058u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BMLFFCLALIC = 0x10u;
    static constexpr ::std::size_t kField_FFHGLILNAHO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD141E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOGLEMMMDAC__CBLEFLKKENP_TypeDefinitionIndex = 73058u;
#pragma pack(push, 1)
class BOGLEMMMDAC__CBLEFLKKENP : public ::Il2CppObject {
public:
    ::UnityEngine::ParticleSystem* BMLFFCLALIC; // 0x10
    ::Il2CppList<::BOGLEMMMDAC__ALEMACGPADN*>* FFHGLILNAHO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD141E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOGLEMMMDAC_CBLEFLKKENP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOGLEMMMDAC_CBLEFLKKENP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOGLEMMMDAC__CBLEFLKKENP) == 0x20, "BOGLEMMMDAC__CBLEFLKKENP size mismatch");
static_assert(offsetof(BOGLEMMMDAC__CBLEFLKKENP, BMLFFCLALIC) == 0x10, "BOGLEMMMDAC__CBLEFLKKENP.BMLFFCLALIC offset mismatch");
static_assert(offsetof(BOGLEMMMDAC__CBLEFLKKENP, FFHGLILNAHO) == 0x18, "BOGLEMMMDAC__CBLEFLKKENP.FFHGLILNAHO offset mismatch");
UNITYSDK_DIAG_POP
