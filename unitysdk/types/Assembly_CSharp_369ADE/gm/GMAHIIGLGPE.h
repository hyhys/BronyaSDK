#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define GMAHIIGLGPE_CTOR_OFFSET UNITYSDK_OFFSET(0x17568E50)
#define GMAHIIGLGPE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x17568EB0)

namespace offsets {
struct GMAHIIGLGPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70649u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17568E50u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x17568EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMAHIIGLGPE_TypeDefinitionIndex = 70649u;
#pragma pack(push, 1)
class GMAHIIGLGPE : public ::System::Exception {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17568E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAHIIGLGPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAHIIGLGPE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::Exception*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x17568EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::Exception* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAHIIGLGPE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAHIIGLGPE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMAHIIGLGPE) == 0x88, "GMAHIIGLGPE size mismatch");
UNITYSDK_DIAG_POP
