#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BONGEDMOKEL_PFMJMJOCGDN_CTOR_OFFSET UNITYSDK_OFFSET(0xD14C260)

namespace offsets {
struct BONGEDMOKEL__PFMJMJOCGDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75483u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DCKJKOOOALG = 0x10u;
    static constexpr ::std::size_t kField_LELGBGFCAJL = 0x11u;
    static constexpr ::std::size_t kField_MFEFCOMKJJH = 0x12u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD14C260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BONGEDMOKEL__PFMJMJOCGDN_TypeDefinitionIndex = 75483u;
#pragma pack(push, 1)
class BONGEDMOKEL__PFMJMJOCGDN : public ::Il2CppObject {
public:
    ::System::Boolean DCKJKOOOALG; // 0x10
    ::System::Boolean LELGBGFCAJL; // 0x11
    ::System::Boolean MFEFCOMKJJH; // 0x12
    ::std::uint8_t _tail_pad_0x13[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD14C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BONGEDMOKEL_PFMJMJOCGDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BONGEDMOKEL_PFMJMJOCGDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BONGEDMOKEL__PFMJMJOCGDN) == 0x18, "BONGEDMOKEL__PFMJMJOCGDN size mismatch");
static_assert(offsetof(BONGEDMOKEL__PFMJMJOCGDN, DCKJKOOOALG) == 0x10, "BONGEDMOKEL__PFMJMJOCGDN.DCKJKOOOALG offset mismatch");
static_assert(offsetof(BONGEDMOKEL__PFMJMJOCGDN, LELGBGFCAJL) == 0x11, "BONGEDMOKEL__PFMJMJOCGDN.LELGBGFCAJL offset mismatch");
static_assert(offsetof(BONGEDMOKEL__PFMJMJOCGDN, MFEFCOMKJJH) == 0x12, "BONGEDMOKEL__PFMJMJOCGDN.MFEFCOMKJJH offset mismatch");
UNITYSDK_DIAG_POP
