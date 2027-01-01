#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define BIPLDMJCFMH_CTOR_OFFSET UNITYSDK_OFFSET(0xC5706A0)
#define BIPLDMJCFMH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC5706B0)

namespace offsets {
struct BIPLDMJCFMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54278u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EKIJFPIPCKF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5706A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC5706B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIPLDMJCFMH_TypeDefinitionIndex = 54278u;
#pragma pack(push, 1)
class BIPLDMJCFMH : public ::System::Attribute {
public:
    ::System::String* EKIJFPIPCKF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5706A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIPLDMJCFMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIPLDMJCFMH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC5706B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIPLDMJCFMH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIPLDMJCFMH_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIPLDMJCFMH) == 0x18, "BIPLDMJCFMH size mismatch");
static_assert(offsetof(BIPLDMJCFMH, EKIJFPIPCKF) == 0x10, "BIPLDMJCFMH.EKIJFPIPCKF offset mismatch");
UNITYSDK_DIAG_POP
