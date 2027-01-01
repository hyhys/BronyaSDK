#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GBJCIJBLDIG_CTOR_OFFSET UNITYSDK_OFFSET(0x173CAF40)

namespace offsets {
struct GBJCIJBLDIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62333u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAMHKPALGEG = 0x10u;
    static constexpr ::std::size_t kField_CNJCEOEHOIP = 0x18u;
    static constexpr ::std::size_t kField_FOPCFKFAGPM = 0x20u;
    static constexpr ::std::size_t kField_CONJJBPOJEE = 0x28u;
    static constexpr ::std::size_t kField_NFNOPGABILG = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173CAF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBJCIJBLDIG_TypeDefinitionIndex = 62333u;
#pragma pack(push, 1)
class GBJCIJBLDIG : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* KAMHKPALGEG; // 0x10
    ::System::String* CNJCEOEHOIP; // 0x18
    ::UnityEngine::Animation* FOPCFKFAGPM; // 0x20
    ::System::String* CONJJBPOJEE; // 0x28
    ::System::Boolean NFNOPGABILG; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173CAF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJCIJBLDIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJCIJBLDIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBJCIJBLDIG) == 0x38, "GBJCIJBLDIG size mismatch");
static_assert(offsetof(GBJCIJBLDIG, KAMHKPALGEG) == 0x10, "GBJCIJBLDIG.KAMHKPALGEG offset mismatch");
static_assert(offsetof(GBJCIJBLDIG, CNJCEOEHOIP) == 0x18, "GBJCIJBLDIG.CNJCEOEHOIP offset mismatch");
static_assert(offsetof(GBJCIJBLDIG, FOPCFKFAGPM) == 0x20, "GBJCIJBLDIG.FOPCFKFAGPM offset mismatch");
static_assert(offsetof(GBJCIJBLDIG, CONJJBPOJEE) == 0x28, "GBJCIJBLDIG.CONJJBPOJEE offset mismatch");
static_assert(offsetof(GBJCIJBLDIG, NFNOPGABILG) == 0x30, "GBJCIJBLDIG.NFNOPGABILG offset mismatch");
UNITYSDK_DIAG_POP
