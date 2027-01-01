#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OEAJBKAIPKB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9A1400)

namespace offsets {
struct OEAJBKAIPKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44529u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDOFEECPCCI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9A1400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEAJBKAIPKB_TypeDefinitionIndex = 44529u;
#pragma pack(push, 1)
class OEAJBKAIPKB : public ::Il2CppObject {
public:
    ::OADEJAABALE* CDOFEECPCCI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9A1400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEAJBKAIPKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEAJBKAIPKB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEAJBKAIPKB) == 0x18, "OEAJBKAIPKB size mismatch");
static_assert(offsetof(OEAJBKAIPKB, CDOFEECPCCI) == 0x10, "OEAJBKAIPKB.CDOFEECPCCI offset mismatch");
UNITYSDK_DIAG_POP
