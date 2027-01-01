#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define GEIDBPKDFDC_CTOR_OFFSET UNITYSDK_OFFSET(0x17462320)

namespace offsets {
struct GEIDBPKDFDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72211u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODFEMKDMJCK = 0x10u;
    static constexpr ::std::size_t kField_DNJPLJFGEFK = 0x18u;
    static constexpr ::std::size_t kField_KEKMKCBCMGG = 0x19u;
    static constexpr ::std::size_t kField_FBLFFCNGHIH = 0x1Au;
    static constexpr ::std::size_t kField_LLPKBMADFLH = 0x1Bu;
    static constexpr ::std::size_t kField_DOJLEMPEBDI = 0x1Cu;
    static constexpr ::std::size_t kField_ABFIGOPLJEB = 0x1Du;
    static constexpr ::std::size_t kField_OCCFDKHILOP = 0x1Eu;
    static constexpr ::std::size_t kField_COKJLONOOFK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17462320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEIDBPKDFDC_TypeDefinitionIndex = 72211u;
#pragma pack(push, 1)
class GEIDBPKDFDC : public ::Il2CppObject {
public:
    ::UnityEngine::Vector2 ODFEMKDMJCK; // 0x10
    ::System::Boolean DNJPLJFGEFK; // 0x18
    ::System::Boolean KEKMKCBCMGG; // 0x19
    ::System::Boolean FBLFFCNGHIH; // 0x1A
    ::System::Boolean LLPKBMADFLH; // 0x1B
    ::System::Boolean DOJLEMPEBDI; // 0x1C
    ::System::Boolean ABFIGOPLJEB; // 0x1D
    ::System::Boolean OCCFDKHILOP; // 0x1E
    ::std::uint8_t _pad_0x1F[0x1];
    ::UnityEngine::Vector2 COKJLONOOFK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17462320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEIDBPKDFDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEIDBPKDFDC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEIDBPKDFDC) == 0x28, "GEIDBPKDFDC size mismatch");
static_assert(offsetof(GEIDBPKDFDC, ODFEMKDMJCK) == 0x10, "GEIDBPKDFDC.ODFEMKDMJCK offset mismatch");
static_assert(offsetof(GEIDBPKDFDC, DNJPLJFGEFK) == 0x18, "GEIDBPKDFDC.DNJPLJFGEFK offset mismatch");
static_assert(offsetof(GEIDBPKDFDC, KEKMKCBCMGG) == 0x19, "GEIDBPKDFDC.KEKMKCBCMGG offset mismatch");
static_assert(offsetof(GEIDBPKDFDC, FBLFFCNGHIH) == 0x1A, "GEIDBPKDFDC.FBLFFCNGHIH offset mismatch");
static_assert(offsetof(GEIDBPKDFDC, LLPKBMADFLH) == 0x1B, "GEIDBPKDFDC.LLPKBMADFLH offset mismatch");
static_assert(offsetof(GEIDBPKDFDC, DOJLEMPEBDI) == 0x1C, "GEIDBPKDFDC.DOJLEMPEBDI offset mismatch");
static_assert(offsetof(GEIDBPKDFDC, ABFIGOPLJEB) == 0x1D, "GEIDBPKDFDC.ABFIGOPLJEB offset mismatch");
static_assert(offsetof(GEIDBPKDFDC, OCCFDKHILOP) == 0x1E, "GEIDBPKDFDC.OCCFDKHILOP offset mismatch");
static_assert(offsetof(GEIDBPKDFDC, COKJLONOOFK) == 0x20, "GEIDBPKDFDC.COKJLONOOFK offset mismatch");
UNITYSDK_DIAG_POP
