#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PLFMKIDHJEB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA13D70)

namespace offsets {
struct PLFMKIDHJEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45377u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EKEFPDFCNOM = 0x10u;
    static constexpr ::std::size_t kField_EHDGNHHPNMK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA13D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLFMKIDHJEB_TypeDefinitionIndex = 45377u;
#pragma pack(push, 1)
class PLFMKIDHJEB : public ::Il2CppObject {
public:
    ::DDILGBNCFNM* EKEFPDFCNOM; // 0x10
    ::System::Int32 EHDGNHHPNMK; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA13D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLFMKIDHJEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLFMKIDHJEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLFMKIDHJEB) == 0x20, "PLFMKIDHJEB size mismatch");
static_assert(offsetof(PLFMKIDHJEB, EKEFPDFCNOM) == 0x10, "PLFMKIDHJEB.EKEFPDFCNOM offset mismatch");
static_assert(offsetof(PLFMKIDHJEB, EHDGNHHPNMK) == 0x18, "PLFMKIDHJEB.EHDGNHHPNMK offset mismatch");
UNITYSDK_DIAG_POP
