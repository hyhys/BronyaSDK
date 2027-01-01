#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GBLDMBDDIFJ_CTOR_OFFSET UNITYSDK_OFFSET(0x173CBDC0)
#define GBLDMBDDIFJ_NMICMPPACIH_OFFSET UNITYSDK_OFFSET(0x173CBE50)

namespace offsets {
struct GBLDMBDDIFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65159u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DCJCONLGILD = 0x10u;
    static constexpr ::std::size_t kField_PHODDKHPFEC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173CBDC0u;
    static constexpr ::std::uintptr_t kRva_NMICMPPACIH = 0x173CBE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBLDMBDDIFJ_TypeDefinitionIndex = 65159u;
#pragma pack(push, 1)
class GBLDMBDDIFJ : public ::Il2CppObject {
public:
    ::IPFNLCFACJH* DCJCONLGILD; // 0x10
    ::MGMOCEDAKBA* PHODDKHPFEC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IPFNLCFACJH*, ::MGMOCEDAKBA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173CBDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IPFNLCFACJH* a1, ::MGMOCEDAKBA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLDMBDDIFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IPFNLCFACJH*, ::MGMOCEDAKBA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLDMBDDIFJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NMICMPPACIH = ::OADLFAMLGPP* (*)(void*, ::APCGKBOPGJL*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NMICMPPACIH { static constexpr ::std::uintptr_t rva = 0x173CBE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMICMPPACIH"; using Fn = Fn_NMICMPPACIH; };
    ::OADLFAMLGPP* NMICMPPACIH(::APCGKBOPGJL* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLDMBDDIFJ_NMICMPPACIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OADLFAMLGPP* (*)(void*, ::APCGKBOPGJL*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLDMBDDIFJ_NMICMPPACIH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBLDMBDDIFJ) == 0x20, "GBLDMBDDIFJ size mismatch");
static_assert(offsetof(GBLDMBDDIFJ, DCJCONLGILD) == 0x10, "GBLDMBDDIFJ.DCJCONLGILD offset mismatch");
static_assert(offsetof(GBLDMBDDIFJ, PHODDKHPFEC) == 0x18, "GBLDMBDDIFJ.PHODDKHPFEC offset mismatch");
UNITYSDK_DIAG_POP
