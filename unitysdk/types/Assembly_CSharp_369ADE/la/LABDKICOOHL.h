#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define LABDKICOOHL_CTOR_OFFSET UNITYSDK_OFFSET(0xC59C230)
#define LABDKICOOHL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC59C240)

namespace offsets {
struct LABDKICOOHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76779u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC59C230u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC59C240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LABDKICOOHL_TypeDefinitionIndex = 76779u;
#pragma pack(push, 1)
class LABDKICOOHL : public ::System::Exception {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KLGICPNPKIC*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC59C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KLGICPNPKIC* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LABDKICOOHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLGICPNPKIC*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LABDKICOOHL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::KLGICPNPKIC*, ::System::String*, ::System::Exception*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC59C240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::KLGICPNPKIC* a1, ::System::String* a2, ::System::Exception* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LABDKICOOHL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLGICPNPKIC*, ::System::String*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LABDKICOOHL_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LABDKICOOHL) == 0x88, "LABDKICOOHL size mismatch");
UNITYSDK_DIAG_POP
