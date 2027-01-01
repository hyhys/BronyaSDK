#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HKDADFEOGKC_CTOR_OFFSET UNITYSDK_OFFSET(0x1780D0A0)

namespace offsets {
struct HKDADFEOGKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62416u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LOJFDBJKOEB = 0x10u;
    static constexpr ::std::size_t kField_DLKADOJENEI = 0x18u;
    static constexpr ::std::size_t kField_GCPFJEOJKLO = 0x20u;
    static constexpr ::std::size_t kField_JCMHOLDHPPH = 0x28u;
    static constexpr ::std::size_t kField_CCEPJAFEKHM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1780D0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKDADFEOGKC_TypeDefinitionIndex = 62416u;
#pragma pack(push, 1)
class HKDADFEOGKC : public ::Il2CppObject {
public:
    ::System::String* LOJFDBJKOEB; // 0x10
    ::System::String* DLKADOJENEI; // 0x18
    ::System::String* GCPFJEOJKLO; // 0x20
    ::System::String* JCMHOLDHPPH; // 0x28
    ::System::String* CCEPJAFEKHM; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1780D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKDADFEOGKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKDADFEOGKC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKDADFEOGKC) == 0x38, "HKDADFEOGKC size mismatch");
static_assert(offsetof(HKDADFEOGKC, LOJFDBJKOEB) == 0x10, "HKDADFEOGKC.LOJFDBJKOEB offset mismatch");
static_assert(offsetof(HKDADFEOGKC, DLKADOJENEI) == 0x18, "HKDADFEOGKC.DLKADOJENEI offset mismatch");
static_assert(offsetof(HKDADFEOGKC, GCPFJEOJKLO) == 0x20, "HKDADFEOGKC.GCPFJEOJKLO offset mismatch");
static_assert(offsetof(HKDADFEOGKC, JCMHOLDHPPH) == 0x28, "HKDADFEOGKC.JCMHOLDHPPH offset mismatch");
static_assert(offsetof(HKDADFEOGKC, CCEPJAFEKHM) == 0x30, "HKDADFEOGKC.CCEPJAFEKHM offset mismatch");
UNITYSDK_DIAG_POP
