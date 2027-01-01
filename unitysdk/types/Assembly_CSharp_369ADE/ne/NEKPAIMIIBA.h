#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define NEKPAIMIIBA_CTOR_OFFSET UNITYSDK_OFFSET(0xCBECDB0)

namespace offsets {
struct NEKPAIMIIBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59904u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EKMEAGHNCDH = 0x10u;
    static constexpr ::std::size_t kField_LLPKBMADFLH = 0x14u;
    static constexpr ::std::size_t kField_ABFIGOPLJEB = 0x15u;
    static constexpr ::std::size_t kField_FBLFFCNGHIH = 0x16u;
    static constexpr ::std::size_t kField_DNJPLJFGEFK = 0x17u;
    static constexpr ::std::size_t kField_BACEJJFFPOL = 0x18u;
    static constexpr ::std::size_t kField_ODFEMKDMJCK = 0x20u;
    static constexpr ::std::size_t kField_LKFPCBFPPGP = 0x28u;
    static constexpr ::std::size_t kField_OCCFDKHILOP = 0x29u;
    static constexpr ::std::size_t kField_HAIJMANJPFL = 0x2Au;
    static constexpr ::std::size_t kField_KEKMKCBCMGG = 0x2Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBECDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEKPAIMIIBA_TypeDefinitionIndex = 59904u;
#pragma pack(push, 1)
class NEKPAIMIIBA : public ::Il2CppObject {
public:
    ::System::Single EKMEAGHNCDH; // 0x10
    ::System::Boolean LLPKBMADFLH; // 0x14
    ::System::Boolean ABFIGOPLJEB; // 0x15
    ::System::Boolean FBLFFCNGHIH; // 0x16
    ::System::Boolean DNJPLJFGEFK; // 0x17
    ::UnityEngine::Vector2 BACEJJFFPOL; // 0x18
    ::UnityEngine::Vector2 ODFEMKDMJCK; // 0x20
    ::System::Boolean LKFPCBFPPGP; // 0x28
    ::System::Boolean OCCFDKHILOP; // 0x29
    ::System::Boolean HAIJMANJPFL; // 0x2A
    ::System::Boolean KEKMKCBCMGG; // 0x2B
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBECDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEKPAIMIIBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEKPAIMIIBA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEKPAIMIIBA) == 0x30, "NEKPAIMIIBA size mismatch");
static_assert(offsetof(NEKPAIMIIBA, EKMEAGHNCDH) == 0x10, "NEKPAIMIIBA.EKMEAGHNCDH offset mismatch");
static_assert(offsetof(NEKPAIMIIBA, LLPKBMADFLH) == 0x14, "NEKPAIMIIBA.LLPKBMADFLH offset mismatch");
static_assert(offsetof(NEKPAIMIIBA, ABFIGOPLJEB) == 0x15, "NEKPAIMIIBA.ABFIGOPLJEB offset mismatch");
static_assert(offsetof(NEKPAIMIIBA, FBLFFCNGHIH) == 0x16, "NEKPAIMIIBA.FBLFFCNGHIH offset mismatch");
static_assert(offsetof(NEKPAIMIIBA, DNJPLJFGEFK) == 0x17, "NEKPAIMIIBA.DNJPLJFGEFK offset mismatch");
static_assert(offsetof(NEKPAIMIIBA, BACEJJFFPOL) == 0x18, "NEKPAIMIIBA.BACEJJFFPOL offset mismatch");
static_assert(offsetof(NEKPAIMIIBA, ODFEMKDMJCK) == 0x20, "NEKPAIMIIBA.ODFEMKDMJCK offset mismatch");
static_assert(offsetof(NEKPAIMIIBA, LKFPCBFPPGP) == 0x28, "NEKPAIMIIBA.LKFPCBFPPGP offset mismatch");
static_assert(offsetof(NEKPAIMIIBA, OCCFDKHILOP) == 0x29, "NEKPAIMIIBA.OCCFDKHILOP offset mismatch");
static_assert(offsetof(NEKPAIMIIBA, HAIJMANJPFL) == 0x2A, "NEKPAIMIIBA.HAIJMANJPFL offset mismatch");
static_assert(offsetof(NEKPAIMIIBA, KEKMKCBCMGG) == 0x2B, "NEKPAIMIIBA.KEKMKCBCMGG offset mismatch");
UNITYSDK_DIAG_POP
